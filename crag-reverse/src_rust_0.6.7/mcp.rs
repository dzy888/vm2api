//! Reconstructed `craggemini_core::mcp` — MCP coordinator, parked calls, event stream.
//! Addresses: `handle_mcp_call` 0x1110e0, `handle_mcp_cancel` 0x1115f0,
//! `write_slot_mcp_config_files`, `McpToolResult::text` 0x2abbe0.
#![allow(dead_code, unused)]

use std::collections::HashMap;
use std::path::Path;
use std::sync::{Arc, OnceLock};
use std::time::{Duration, SystemTime, UNIX_EPOCH};

use serde::{Deserialize, Serialize};
use serde_json::{json, Value};
use tokio::sync::{broadcast, oneshot, Mutex};

pub static MCP_CONFIG_LOCK: OnceLock<std::sync::Mutex<()>> = OnceLock::new();
pub const EVENT_CHANNEL: usize = 64;
pub const EVENT_LOG_CAPACITY: usize = 256;
pub const DEFAULT_MAX_SESSION_BRIDGES: usize = 32;
pub const EVICTED_LRU: &str = "session MCP evicted (LRU)";

pub const ROUTE_TOOLS: &str = "/internal/mcp/tools";
pub const ROUTE_LISTED: &str = "/internal/mcp/listed";
pub const ROUTE_CALL: &str = "/internal/mcp/call";
pub const ROUTE_CANCEL: &str = "/internal/mcp/cancel";
pub const ROUTE_EVENTS: &str = "/internal/mcp/events";

#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct McpToolSpec {
    pub name: String,
    #[serde(default)]
    pub description: String,
    #[serde(default)]
    pub input_schema: Value,
}

#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct McpIncomingCall {
    pub id: Value,
    pub name: String,
    #[serde(default)]
    pub arguments: Value,
    #[serde(default)]
    pub slot_id: String,
}

#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct McpToolResult {
    #[serde(default)]
    pub content: Vec<Value>,
    #[serde(default)]
    pub is_error: bool,
}

impl McpToolResult {
    /// `McpToolResult::text` @ 0x2abbe0.
    pub fn text(value: &str) -> Self {
        Self {
            content: vec![json!({"type": "text", "text": value})],
            is_error: false,
        }
    }
    pub fn error(value: &str) -> Self {
        Self {
            content: vec![json!({"type": "text", "text": value})],
            is_error: true,
        }
    }
}

#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct PendingToolCallSummary {
    pub tool_use_id: String,
    pub name: String,
    pub hash: String,
}

pub struct ParkedCall {
    pub call: McpIncomingCall,
    pub created_at: i64,
    pub tx: Option<oneshot::Sender<McpToolResult>>,
}

#[derive(Default)]
pub struct McpState {
    pub tools_revision: u64,
    pub tools: HashMap<String, McpToolSpec>,
    pub pending_calls: HashMap<String, PendingToolCallSummary>,
    pub parked: HashMap<String, ParkedCall>,
}

/// Waits for a client to claim a parked MCP call (`/internal/mcp/listed` or
/// `/internal/mcp/call`), or for the call timeout. Every state change is also
/// broadcast as an SSE event for `/internal/mcp/events`.
#[derive(Debug, Clone)]
pub struct McpEvent {
    pub seq: u64,
    pub event: String,
    pub data: Value,
}

pub struct McpCoordinator {
    pub state: Arc<Mutex<McpState>>,
    pub events: broadcast::Sender<McpEvent>,
    seq: std::sync::atomic::AtomicU64,
    log: std::sync::Mutex<std::collections::VecDeque<McpEvent>>,
}

impl Default for McpCoordinator {
    fn default() -> Self {
        let (events, _) = broadcast::channel(EVENT_CHANNEL);
        Self {
            state: Arc::new(Mutex::new(McpState::default())),
            events,
            seq: std::sync::atomic::AtomicU64::new(0),
            log: std::sync::Mutex::new(std::collections::VecDeque::with_capacity(
                EVENT_LOG_CAPACITY,
            )),
        }
    }
}

impl McpCoordinator {
    pub fn new() -> Self {
        Self::default()
    }

    fn emit(&self, event: &str, data: Value) {
        use std::sync::atomic::Ordering;
        let seq = self.seq.fetch_add(1, Ordering::AcqRel) + 1;
        let event = McpEvent {
            seq,
            event: event.to_string(),
            data,
        };
        {
            let mut log = self.log.lock().unwrap();
            if log.len() == EVENT_LOG_CAPACITY {
                log.pop_front();
            }
            log.push_back(event.clone());
        }
        let _ = self.events.send(event);
    }

    /// `/internal/mcp/events?since=` replay: events with `seq > since`.
    pub fn events_since(&self, since: u64) -> Vec<McpEvent> {
        let log = self.log.lock().unwrap();
        log.iter()
            .filter(|event| event.seq > since)
            .cloned()
            .collect()
    }

    pub fn last_event_seq(&self) -> u64 {
        self.seq.load(std::sync::atomic::Ordering::Acquire)
    }

    /// `/internal/mcp/tools?defer_ack=1`.
    pub async fn tools_response(&self, defer_ack: bool) -> Value {
        let (revision, tools) = self.tools().await;
        json!({ "revision": revision, "tools": tools, "defer_ack": defer_ack })
    }

    /// `server::handle_mcp_call` 0x1110e0: park and return the completion receiver.
    pub async fn park(
        &self,
        call: McpIncomingCall,
    ) -> Result<oneshot::Receiver<McpToolResult>, String> {
        if call.slot_id.is_empty() {
            return Err("missing slot id".into());
        }
        if !crate::protocol::valid_id(&call.name) {
            return Err("invalid tool name".into());
        }
        let now = SystemTime::now()
            .duration_since(UNIX_EPOCH)
            .map(|d| d.as_secs() as i64)
            .unwrap_or(0);
        let (tx, rx) = oneshot::channel();
        let id = call.id.to_string();
        self.state.lock().await.parked.insert(
            id.clone(),
            ParkedCall {
                call: call.clone(),
                created_at: now,
                tx: Some(tx),
            },
        );
        self.emit(
            "mcp_tool_call",
            json!({"id": call.id, "name": call.name, "arguments": call.arguments}),
        );
        Ok(rx)
    }

    /// Resolve a parked call with a tool result.
    pub async fn resolve(&self, id: &str, result: McpToolResult) -> bool {
        let parked = self.state.lock().await.parked.remove(id);
        let Some(mut parked) = parked else {
            return false;
        };
        if let Some(tx) = parked.tx.take() {
            let _ = tx.send(result.clone());
        }
        self.emit("mcp_result", json!({"id": id, "result": result}));
        true
    }

    /// `server::handle_mcp_cancel` 0x1115f0.
    pub async fn cancel(&self, id: &str) -> bool {
        let parked = self.state.lock().await.parked.remove(id);
        let Some(mut parked) = parked else {
            return false;
        };
        if let Some(tx) = parked.tx.take() {
            let _ = tx.send(McpToolResult::error("cancelled"));
        }
        self.emit("mcp_cancel", json!({"id": id}));
        true
    }

    /// `server::handle_mcp_listed`: replace the visible tool revision.
    pub async fn listed(&self, tools: Vec<McpToolSpec>) -> u64 {
        let mut state = self.state.lock().await;
        state.tools_revision = state.tools_revision.wrapping_add(1);
        state.tools = tools.iter().map(|t| (t.name.clone(), t.clone())).collect();
        let revision = state.tools_revision;
        drop(state);
        self.emit(
            "tools_list_changed",
            json!({"revision": revision, "tools": tools}),
        );
        revision
    }

    /// `McpCoordinator::tool_count` (0.5.3).
    pub async fn tool_count(&self) -> usize {
        self.state.lock().await.tools.len()
    }

    pub async fn tools(&self) -> (u64, Vec<McpToolSpec>) {
        let state = self.state.lock().await;
        (
            state.tools_revision,
            state.tools.values().cloned().collect(),
        )
    }

    pub fn subscribe(&self) -> broadcast::Receiver<McpEvent> {
        self.events.subscribe()
    }

    /// Drop calls older than the tool timeout.
    pub async fn expire(&self, timeout: Duration) {
        let now = SystemTime::now()
            .duration_since(UNIX_EPOCH)
            .map(|d| d.as_secs() as i64)
            .unwrap_or(0);
        let cutoff = now - timeout.as_secs() as i64;
        let mut state = self.state.lock().await;
        let expired: Vec<String> = state
            .parked
            .iter()
            .filter(|(_, p)| p.created_at < cutoff)
            .map(|(id, _)| id.clone())
            .collect();
        for id in expired {
            if let Some(mut p) = state.parked.remove(&id) {
                if let Some(tx) = p.tx.take() {
                    let _ = tx.send(McpToolResult::error("mcp tool timeout"));
                }
            }
        }
    }
}

/// `mcp::write_slot_mcp_config_files`: atomically write `mcp-bridge.json` and the
/// Claude `mcp_config.json` under the global config lock.
pub fn write_slot_mcp_config_files(
    slot_dir: &Path,
    bridge: &Value,
    claude_config: &Value,
) -> std::io::Result<()> {
    let _guard = MCP_CONFIG_LOCK
        .get_or_init(|| std::sync::Mutex::new(()))
        .lock()
        .unwrap();
    write_atomic(&slot_dir.join("mcp-bridge.json"), bridge)?;
    write_atomic(&slot_dir.join("mcp_config.json"), claude_config)
}

fn write_atomic(path: &Path, value: &Value) -> std::io::Result<()> {
    let tmp = path.with_extension(format!("tmp-{}", std::process::id()));
    std::fs::write(&tmp, serde_json::to_vec(value)?)?;
    std::fs::rename(tmp, path)
}

/// `?defer_ack=1` / `?defer_ack=true` on `/internal/mcp/tools`.
pub fn parse_defer_ack(query: Option<&str>) -> bool {
    query
        .map(|q| {
            q.split('&').any(|pair| {
                matches!(
                    pair.split_once('='),
                    Some(("defer_ack", "1" | "true" | "yes"))
                )
            })
        })
        .unwrap_or(false)
}

#[derive(Debug, Clone, Default)]
pub struct SessionMcpBridge {
    pub slot_id: String,
    pub tools_revision: u64,
    pub tools: HashMap<String, McpToolSpec>,
    pub pending_calls: HashMap<String, PendingToolCallSummary>,
    pub last_used: u64,
}

impl SessionMcpBridge {
    pub fn new(slot_id: impl Into<String>) -> Self {
        Self {
            slot_id: slot_id.into(),
            ..Self::default()
        }
    }
}

/// LRU registry for `per_session_mcp_v1`. New sessions evict the least-recently
/// used bridge once `max` is exceeded (`session MCP evicted (LRU)`).
pub struct SessionMcpRegistry {
    max: usize,
    entries: HashMap<String, SessionMcpBridge>,
    lru: std::collections::VecDeque<String>,
    clock: u64,
}

impl Default for SessionMcpRegistry {
    fn default() -> Self {
        Self::new(DEFAULT_MAX_SESSION_BRIDGES)
    }
}

impl SessionMcpRegistry {
    pub fn new(max: usize) -> Self {
        Self {
            max: max.max(1),
            entries: HashMap::new(),
            lru: std::collections::VecDeque::new(),
            clock: 0,
        }
    }

    fn touch(&mut self, slot_id: &str) {
        if let Some(pos) = self.lru.iter().position(|id| id == slot_id) {
            self.lru.remove(pos);
        }
        self.lru.push_back(slot_id.to_string());
        self.clock += 1;
        if let Some(entry) = self.entries.get_mut(slot_id) {
            entry.last_used = self.clock;
        }
    }

    /// Insert or refresh a bridge. Returns the evicted slot id, if any.
    pub fn insert(&mut self, mut bridge: SessionMcpBridge) -> Option<String> {
        let slot_id = bridge.slot_id.clone();
        let evicted = if !self.entries.contains_key(&slot_id) && self.entries.len() >= self.max {
            let victim = self.lru.pop_front();
            if let Some(id) = &victim {
                self.entries.remove(id);
            }
            victim
        } else {
            None
        };
        self.clock += 1;
        bridge.last_used = self.clock;
        self.entries.insert(slot_id.clone(), bridge);
        self.touch(&slot_id);
        evicted
    }

    pub fn get(&mut self, slot_id: &str) -> Option<&SessionMcpBridge> {
        if !self.entries.contains_key(slot_id) {
            return None;
        }
        self.touch(slot_id);
        self.entries.get(slot_id)
    }

    pub fn remove(&mut self, slot_id: &str) -> Option<SessionMcpBridge> {
        if let Some(pos) = self.lru.iter().position(|id| id == slot_id) {
            self.lru.remove(pos);
        }
        self.entries.remove(slot_id)
    }

    pub fn len(&self) -> usize {
        self.entries.len()
    }

    pub fn is_empty(&self) -> bool {
        self.entries.is_empty()
    }
}

pub use crate::mcp_stdio as stdio;

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn defer_ack_query_is_recognised() {
        assert!(parse_defer_ack(Some("defer_ack=1")));
        assert!(parse_defer_ack(Some("x=2&defer_ack=true")));
        assert!(!parse_defer_ack(Some("defer_ack=0")));
        assert!(!parse_defer_ack(None));
    }

    #[test]
    fn session_registry_evicts_lru() {
        let mut reg = SessionMcpRegistry::new(2);
        assert_eq!(reg.insert(SessionMcpBridge::new("a")), None);
        assert_eq!(reg.insert(SessionMcpBridge::new("b")), None);
        reg.get("a");
        assert_eq!(reg.insert(SessionMcpBridge::new("c")), Some("b".into()));
        assert!(reg.get("a").is_some());
        assert!(reg.get("b").is_none());
        assert_eq!(reg.len(), 2);
    }
}
