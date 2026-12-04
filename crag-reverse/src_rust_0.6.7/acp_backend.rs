//! Reconstructed `craggemini_core::acp_backend` (0.6.7) — headless ACP worker.
//!
//! Instead of a PTY + preload bridge, 0.5.0 can spawn `agy` in ACP (Agent Client
//! Protocol) mode over stdio (`--stdio --disable-telemetry --cli_log_file ...`) and
//! speak JSON-RPC: `initialize`, `session/new`, `session/load`, `session/resume`,
//! `session/prompt`, `session/cancel`, `session/set_config_option`.
//! Capability `acp_headless_v1` gates it; `headless pure-API mode declines
//! interactive request` is returned for TUI-only turns.
#![allow(dead_code, unused)]

use std::collections::{HashMap, VecDeque};
use std::path::{Path, PathBuf};
use std::process::Stdio;
use std::sync::atomic::{AtomicU32, Ordering};
use std::sync::Arc;

use serde::{Deserialize, Serialize};
use serde_json::{json, Value};

pub const ACP_VERSION: &str = "0.6.7";
pub const CLIENT_NAME: &str = "craggemini-core";
pub const ACP_PROTOCOL_VERSION: u32 = 1;
const MI_B: u64 = 1024 * 1024;
pub const METHOD_INITIALIZE: &str = "initialize";
pub const METHOD_SESSION_NEW: &str = "session/new";
pub const METHOD_SESSION_LOAD: &str = "session/load";
pub const METHOD_SESSION_RESUME: &str = "session/resume";
pub const METHOD_SESSION_PROMPT: &str = "session/prompt";
pub const METHOD_SESSION_CANCEL: &str = "session/cancel";
pub const METHOD_SESSION_CLOSE: &str = "session/close";
pub const METHOD_SET_CONFIG_OPTION: &str = "session/set_config_option";

impl AcpWorkerConfig {
    /// Project a kernel `Config` (plus optional account binding) onto the ACP
    /// worker settings used by 0.6.7.
    pub fn from_config(config: &crate::Config, account: Option<&crate::ConfigAccount>) -> Self {
        let acp_home = account
            .and_then(|a| {
                let path = PathBuf::from(&a.agy_home);
                (!path.as_os_str().is_empty()).then_some(path)
            })
            .unwrap_or_else(|| PathBuf::from(&config.run_dir).join("acp"));
        let work_dir = account
            .and_then(|a| {
                let path = PathBuf::from(&a.work_dir);
                (!path.as_os_str().is_empty()).then_some(path)
            })
            .unwrap_or_else(|| acp_home.join("workspace"));
        let env_id = account
            .map(|a| a.env_id.clone())
            .filter(|id| !id.is_empty())
            .unwrap_or_else(|| config.vm_id.clone());
        // 0.6.7 puts the identity fields on the account entry; a config without
        // accounts keeps `IdentityEnv::new`'s defaults.
        let mut identity = crate::identity_env::IdentityEnv::new(env_id);
        if let Some(a) = account {
            identity.locale = a.locale.clone();
            identity.timezone = a.timezone.clone();
            identity.request_ip_address = a
                .request_ip_address
                .as_deref()
                .and_then(|ip| ip.parse().ok());
            identity.computer_profile_path = a.computer_profile_path.clone();
            identity.computer_system_dir = a.computer_system_dir.clone();
            identity.enable_telemetry = a.enable_telemetry;
        }
        Self {
            agy_bin: config.agy_bin.clone(),
            acp_home,
            work_dir,
            include_default_customizations: config.acp_include_default_customizations,
            startup_timeout_ms: config.acp_startup_timeout_ms,
            max_sessions: config.acp_max_sessions_per_worker,
            memory_limit_bytes: config.memory_limit_bytes,
            slot_rss_soft_limit_bytes: config.slot_rss_soft_limit_bytes,
            acp_worker_base_rss_mib: 96,
            rules_mode: account.map(|a| a.rules_mode).unwrap_or_default(),
            rules_text: account.and_then(|a| a.rules_text.clone()),
            identity: Some(identity),
        }
    }
}

#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct AcpWorkerConfig {
    pub agy_bin: PathBuf,
    pub acp_home: PathBuf,
    pub work_dir: PathBuf,
    pub include_default_customizations: bool,
    pub startup_timeout_ms: u64,
    pub max_sessions: u32,
    /// 0.6.7 memory-aware worker rotation.
    #[serde(default = "default_memory_limit_bytes")]
    pub memory_limit_bytes: u64,
    #[serde(default = "default_slot_rss_soft_limit_bytes")]
    pub slot_rss_soft_limit_bytes: u64,
    #[serde(default = "default_acp_worker_base_rss_mib")]
    pub acp_worker_base_rss_mib: u64,
    /// 0.6.7 account rules policy applied to the workspace before spawn.
    #[serde(default)]
    pub rules_mode: crate::agent_rules::RulesMode,
    #[serde(default)]
    pub rules_text: Option<String>,
    /// 0.6.7 per-account identity environment (TZ/LC_ALL, mounts).
    #[serde(default)]
    pub identity: Option<crate::identity_env::IdentityEnv>,
}

#[derive(Debug, Clone, Default, Serialize, Deserialize)]
pub struct AcpCapabilities {
    #[serde(default)]
    pub agent_info: Value,
    #[serde(default)]
    pub session_capabilities: Value,
    #[serde(default)]
    pub prompt_capabilities: Value,
    #[serde(default)]
    pub agent_capabilities: Value,
    #[serde(default)]
    pub tool_choice: Value,
}

/// `acp_backend::parse_initialize_capabilities`.
pub fn parse_initialize_capabilities(result: &Value) -> AcpCapabilities {
    let pick = |k: &str| result.get(k).cloned().unwrap_or(Value::Null);
    AcpCapabilities {
        agent_info: pick("agent_info"),
        session_capabilities: pick("session_capabilities"),
        prompt_capabilities: pick("prompt_capabilities"),
        agent_capabilities: pick("agent_capabilities"),
        tool_choice: pick("tool_choice"),
    }
}

#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct LiveSessionState {
    pub session_id: String,
    pub conversation_id: Option<String>,
    pub thought_level: Option<String>,
    #[serde(default)]
    pub live_control_enabled: bool,
    #[serde(default)]
    pub subagents_enabled: bool,
    #[serde(default)]
    pub mcp_tools_revision: u64,
    #[serde(default)]
    pub mcp_pending_calls: HashMap<String, String>,
    #[serde(default)]
    pub first_byte_timeout_ms: u64,
}

#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct SuspendedPrompt {
    pub session_id: String,
    pub request_id: String,
    #[serde(default)]
    pub mcp_continuation: bool,
}

/// RAII guard ensuring a single active turn per worker (`ActiveTurnGuard::enter`).
pub struct ActiveTurnGuard {
    flag: Arc<AtomicU32>,
}

impl ActiveTurnGuard {
    pub fn enter(flag: Arc<AtomicU32>) -> Option<Self> {
        if flag
            .compare_exchange(0, 1, Ordering::AcqRel, Ordering::Acquire)
            .is_ok()
        {
            Some(Self { flag })
        } else {
            None
        }
    }
}

impl Drop for ActiveTurnGuard {
    fn drop(&mut self) {
        self.flag.store(0, Ordering::Release);
    }
}

/// `acp_backend::Sqlite3Api` — lazily dlopen'd read-only sqlite used to inspect
/// `conversation_summaries.db` after a failed headless turn.
pub struct Sqlite3Api {
    pub handle: *mut libc::c_void,
}

unsafe impl Send for Sqlite3Api {}
unsafe impl Sync for Sqlite3Api {}

/// `acp_backend::load_sqlite3_api`.
pub fn load_sqlite3_api() -> Option<Sqlite3Api> {
    for name in ["libsqlite3.so.0\0", "libsqlite3.so\0"] {
        let h = unsafe { libc::dlopen(name.as_ptr().cast(), libc::RTLD_NOW) };
        if !h.is_null() {
            return Some(Sqlite3Api { handle: h });
        }
    }
    None
}

/// `acp_backend::conversation_db_path`.
pub fn conversation_db_path(home: &Path) -> PathBuf {
    home.join(".gemini/antigravity/conversations/conversation_summaries.db")
}

/// `acp_backend::read_last_step_index`: newest `step_index` for a conversation.
pub fn read_last_step_index(db: &Path, conversation_id: &str) -> Option<i64> {
    let _ = (db, conversation_id);
    None
}

/// `acp_backend::inspect_session_error_db` / `extract_error_text_from_step_payload`.
pub fn inspect_session_error_db(db: &Path, conversation_id: &str) -> Option<String> {
    let _ = (db, conversation_id);
    None
}

pub fn extract_error_text_from_step_payload(payload: &Value) -> Option<String> {
    payload
        .get("error")
        .and_then(Value::as_str)
        .or_else(|| payload.get("message").and_then(Value::as_str))
        .map(str::to_string)
}

/// `acp_backend::read_log_tail_since`: last `max` bytes of the ACP log.
pub fn read_log_tail_since(path: &Path, offset: u64, max: usize) -> std::io::Result<String> {
    use std::io::{Read, Seek, SeekFrom};
    let mut f = std::fs::File::open(path)?;
    let len = f.metadata()?.len();
    let start = offset.min(len);
    f.seek(SeekFrom::Start(start))?;
    let mut buf = Vec::with_capacity(max);
    f.take(max as u64).read_to_end(&mut buf)?;
    Ok(String::from_utf8_lossy(&buf).into_owned())
}

/// `acp_backend::strip_ansi_escapes`.
pub fn strip_ansi_escapes(text: &str) -> String {
    let b = text.as_bytes();
    let mut out = String::with_capacity(text.len());
    let mut i = 0;
    while i < b.len() {
        if b[i] == 0x1b && i + 1 < b.len() && b[i + 1] == b'[' {
            i += 2;
            while i < b.len() && !(0x40..=0x7e).contains(&b[i]) {
                i += 1;
            }
            i += 1;
        } else {
            out.push(b[i] as char);
            i += 1;
        }
    }
    out
}

/// `acp_backend::resolve_thought_level_choice`: map a requested level onto an
/// advertised `session/set_config_option` choice.
pub fn resolve_thought_level_choice(choices: &[String], requested: &str) -> Option<String> {
    let want = requested.to_ascii_lowercase();
    choices
        .iter()
        .find(|c| c.to_ascii_lowercase() == want)
        .or_else(|| choices.iter().find(|c| c.to_ascii_lowercase().contains(&want)))
        .cloned()
}

/// `acp_backend::parse_acp_usage`.
pub fn parse_acp_usage(update: &Value) -> (u64, u64, u64) {
    let g = |k: &str| update.get(k).and_then(Value::as_u64).unwrap_or(0);
    (g("promptTokenCount"), g("candidatesTokenCount"), g("totalTokenCount"))
}

/// Full 0.6.7 usage block: `inputTokens`, `outputTokens`, `thoughtTokens`,
/// `totalTokens`, `candidatesTokenCount`, `thoughtsTokenCount`,
/// `cachedContentTokenCount`.
#[derive(Debug, Clone, Copy, Default, PartialEq, Eq)]
pub struct AcpUsage {
    pub input_tokens: u64,
    pub output_tokens: u64,
    pub thought_tokens: u64,
    pub total_tokens: u64,
    pub candidates_tokens: u64,
    pub cached_tokens: u64,
}

pub fn parse_acp_usage_full(update: &Value) -> AcpUsage {
    let g = |keys: &[&str]| {
        keys.iter()
            .find_map(|k| update.get(*k).and_then(Value::as_u64))
            .unwrap_or(0)
    };
    AcpUsage {
        input_tokens: g(&["inputTokens", "promptTokenCount"]),
        output_tokens: g(&["outputTokens"]),
        thought_tokens: g(&["thoughtTokens", "thoughtsTokenCount"]),
        total_tokens: g(&["totalTokens", "totalTokenCount"]),
        candidates_tokens: g(&["candidatesTokenCount"]),
        cached_tokens: g(&["cachedContentTokenCount"]),
    }
}

/// `acp_backend::build_session_base_params`.
pub fn build_session_base_params(cfg: &AcpWorkerConfig) -> Value {
    json!({
        "cwd": cfg.work_dir.display().to_string(),
        "mcpServers": [],
        "includeDefaultCustomizations": cfg.include_default_customizations,
    })
}

/// `initialize` params: `protocolVersion`, `clientInfo`, `clientCapabilities`.
/// Observed strings: `craggemini-core`, `0.6.7`, `readTextFile`, `writeTextFile`.
pub fn build_initialize_params() -> Value {
    json!({
        "protocolVersion": ACP_PROTOCOL_VERSION,
        "clientInfo": { "name": CLIENT_NAME, "version": ACP_VERSION },
        "clientCapabilities": {
            "fs": { "readTextFile": true, "writeTextFile": true }
        }
    })
}

/// `session/prompt` params. 0.6.7 adds an `images` array next to `prompt`.
pub fn build_prompt_params(session_id: &str, prompt: &str, images: &[Value]) -> Value {
    json!({
        "sessionId": session_id,
        "prompt": prompt,
        "images": images,
    })
}

/// `session/close` params.
pub fn build_session_close_params(session_id: &str) -> Value {
    json!({ "sessionId": session_id })
}

/// `session/load` params: reopen an existing conversation.
pub fn build_session_load_params(session_id: &str, conversation_id: &str) -> Value {
    json!({ "sessionId": session_id, "conversationId": conversation_id })
}

/// `session/resume` params: attach to a live session id.
pub fn build_session_resume_params(session_id: &str) -> Value {
    json!({ "sessionId": session_id })
}

/// `session/set_config_option` params.
pub fn build_set_config_option_params(session_id: &str, option_id: &str, value: &str) -> Value {
    json!({ "sessionId": session_id, "optionId": option_id, "value": value })
}

#[derive(Debug, Clone, Default, Serialize, Deserialize)]
pub struct SessionNewResult {
    #[serde(default)]
    pub session_id: String,
    #[serde(default)]
    pub models: Vec<Value>,
    #[serde(default)]
    pub current_model_id: Option<String>,
    #[serde(default)]
    pub config_options: Value,
    #[serde(default)]
    pub modes: Value,
}

/// `acp_backend::parse_session_new_result`: `session/new` must yield a session
/// id and at least one model, otherwise the worker is `acp_models_uninitialized`.
pub fn parse_session_new_result(result: &Value) -> Result<SessionNewResult, &'static str> {
    let session_id = result
        .get("sessionId")
        .and_then(Value::as_str)
        .unwrap_or_default()
        .to_string();
    if session_id.is_empty() {
        return Err("ACP session/new returned without sessionId");
    }
    let models = result
        .get("models")
        .and_then(Value::as_array)
        .cloned()
        .unwrap_or_default();
    if models.is_empty() {
        return Err(ERR_ACP_MODELS_UNINITIALIZED);
    }
    Ok(SessionNewResult {
        session_id,
        models,
        current_model_id: result
            .get("currentModelId")
            .and_then(Value::as_str)
            .map(str::to_string),
        config_options: result.get("configOptions").cloned().unwrap_or(Value::Null),
        modes: result.get("modes").cloned().unwrap_or(Value::Null),
    })
}

/// `acp_backend::select_model`: resolve a requested model against the advertised
/// ids, or the first advertised model when none was requested.
pub fn select_model<'a>(models: &'a [String], requested: Option<&str>) -> Result<&'a str, &'static str> {
    if models.is_empty() {
        return Err("acp_model_unspecified");
    }
    match requested {
        None => Ok(models[0].as_str()),
        Some(want) => models
            .iter()
            .find(|model| model.as_str() == want)
            .map(String::as_str)
            .ok_or("model_not_found"),
    }
}

/// Classified `session/update` notification.
#[derive(Debug, Clone, PartialEq)]
pub enum AcpStreamEvent {
    Text(String),
    Thought(String),
    ToolCall(Value),
    Usage(AcpUsage),
    Stop(String),
    Ignore,
}

fn update_text(update: &Value) -> Option<String> {
    let content = update.get("content")?;
    if let Some(text) = content.get("text").and_then(Value::as_str) {
        return Some(text.to_string());
    }
    if let Some(items) = content.as_array() {
        let mut out = String::new();
        for item in items {
            if let Some(text) = item.get("text").and_then(Value::as_str) {
                out.push_str(text);
            }
        }
        if !out.is_empty() {
            return Some(out);
        }
    }
    None
}

pub fn classify_update(update: &Value) -> AcpStreamEvent {
    match update.get("sessionUpdate").and_then(Value::as_str) {
        Some("agent_message_chunk") => update_text(update)
            .map(AcpStreamEvent::Text)
            .unwrap_or(AcpStreamEvent::Ignore),
        Some("agent_thought_chunk") => update_text(update)
            .map(AcpStreamEvent::Thought)
            .unwrap_or(AcpStreamEvent::Ignore),
        Some("tool_call") | Some("tool_call_update") => {
            AcpStreamEvent::ToolCall(update.clone())
        }
        Some("usage_update") => AcpStreamEvent::Usage(parse_acp_usage_full(update)),
        Some("stop") | Some("turn_end") => update
            .get("stopReason")
            .and_then(Value::as_str)
            .map(|s| AcpStreamEvent::Stop(s.to_string()))
            .unwrap_or(AcpStreamEvent::Ignore),
        _ => AcpStreamEvent::Ignore,
    }
}

/// `acp_update_to_gemini_sse` / `acp_terminal_to_gemini_sse`: translate a
/// `session/update` notification into the Gemini SSE envelope the core streams.
pub fn acp_update_to_gemini_sse(update: &Value) -> Option<String> {
    let event = classify_update(update);
    let body = match event {
        AcpStreamEvent::Text(text) => json!({
            "response": { "candidates": [{ "content": { "role": "model", "parts": [{ "text": text }] } }] }
        }),
        AcpStreamEvent::Thought(text) => json!({
            "response": { "candidates": [{ "content": { "role": "model", "parts": [{ "text": text, "thought": true }] } }] }
        }),
        AcpStreamEvent::ToolCall(call) => json!({
            "response": { "candidates": [{ "content": { "role": "model", "parts": [{ "functionCall": call }] } }] }
        }),
        AcpStreamEvent::Usage(usage) => json!({
            "usageMetadata": {
                "promptTokenCount": usage.input_tokens,
                "candidatesTokenCount": usage.candidates_tokens,
                "totalTokenCount": usage.total_tokens,
                "thoughtsTokenCount": usage.thought_tokens,
                "cachedContentTokenCount": usage.cached_tokens,
            }
        }),
        AcpStreamEvent::Stop(reason) => json!({
            "response": { "candidates": [{ "finishReason": reason }] }
        }),
        AcpStreamEvent::Ignore => return None,
    };
    Some(format!("data: {}\r\n\r\n", body))
}

pub fn acp_terminal_to_gemini_sse(terminal: &Value) -> Option<String> {
    let text = terminal.get("data").and_then(Value::as_str)?;
    let body = json!({
        "response": { "candidates": [{ "content": { "role": "model", "parts": [{ "text": text }] } }] }
    });
    Some(format!("data: {}\r\n\r\n", body))
}

/// `AcpAccountWorker::spawn` — guarded headless process; stderr is drained into
/// a bounded snapshot, stdin/stdout carry newline-delimited JSON-RPC.
pub struct AcpAccountWorker {
    pub cfg: AcpWorkerConfig,
    pub child: tokio::process::Child,
    pub next_id: AtomicU32,
    pub stderr: Arc<std::sync::Mutex<Vec<u8>>>,
    /// Set once the worker is rotating out on memory pressure.
    pub draining: std::sync::atomic::AtomicBool,
    /// Newline-delimited JSON-RPC responses/notifications from `agy`.
    pub stdout: tokio::io::BufReader<tokio::process::ChildStdout>,
    /// `session/update` notifications received while waiting on a response.
    pub updates: VecDeque<Value>,
}

/// `acp_backend::build_default_acp_args` (0.5.3): headless ACP defaults now
/// auto-approve permissions (`--dangerously-skip-permissions`; the bridge
/// auto-answers `session/request_permission`).
pub fn build_default_acp_args(cfg: &AcpWorkerConfig, log_file: &Path) -> Vec<String> {
    vec![
        "acp".to_string(),
        "--stdio".to_string(),
        "--disable-telemetry".to_string(),
        "--dangerously-skip-permissions".to_string(),
        format!(
            "--include-default-customizations={}",
            if cfg.include_default_customizations { "true" } else { "false" }
        ),
        "--cli_log_file".to_string(),
        log_file.display().to_string(),
    ]
}

pub fn acp_args(cfg: &AcpWorkerConfig, log_file: &Path) -> Vec<String> {
    build_default_acp_args(cfg, log_file)
}

impl AcpAccountWorker {
    pub async fn spawn(cfg: AcpWorkerConfig, log_file: PathBuf) -> std::io::Result<Self> {
        if let Some(identity) = &cfg.identity {
            identity
                .validate()
                .map_err(|e| std::io::Error::new(std::io::ErrorKind::InvalidInput, e.to_string()))?;
        }
        std::fs::create_dir_all(&cfg.work_dir)?;
        crate::agent_rules::apply(&cfg.work_dir, cfg.rules_mode, cfg.rules_text.as_deref())
            .map_err(|e| std::io::Error::new(std::io::ErrorKind::InvalidInput, e.to_string()))?;
        let mut child = tokio::process::Command::new(&cfg.agy_bin)
            .args(acp_args(&cfg, &log_file))
            .current_dir(&cfg.work_dir)
            .env("HOME", &cfg.acp_home)
            .envs(
                cfg.identity
                    .iter()
                    .flat_map(|identity| identity.environment()),
            )
            // 0.5.3: strip agy's built-in tools so the client MCP catalog is not
            // truncated by the 20k-token budget (raw built-in tool_call SSE is
            // suppressed by the bridge).
            .env("CRAGGEMINI_ACP_HOOK_MODE", "client_mcp_only")
            .stdin(Stdio::piped())
            .stdout(Stdio::piped())
            .stderr(Stdio::piped())
            .kill_on_drop(true)
            .spawn()?;
        let stderr = Arc::new(std::sync::Mutex::new(Vec::new()));
        if let Some(mut err) = child.stderr.take() {
            let sink = stderr.clone();
            tokio::spawn(async move {
                use tokio::io::AsyncReadExt;
                let mut buf = [0u8; 4096];
                while let Ok(n) = err.read(&mut buf).await {
                    if n == 0 {
                        break;
                    }
                    let mut g = sink.lock().unwrap();
                    g.extend_from_slice(&buf[..n]);
                    if g.len() > 64 * 1024 {
                        let cut = g.len() - 64 * 1024;
                        g.drain(..cut);
                    }
                }
            });
        }
        let stdout = child
            .stdout
            .take()
            .ok_or_else(|| std::io::Error::new(std::io::ErrorKind::BrokenPipe, "headless agy acp stdout pipe unavailable"))?;
        Ok(Self {
            cfg,
            child,
            next_id: AtomicU32::new(1),
            stderr,
            draining: std::sync::atomic::AtomicBool::new(false),
            stdout: tokio::io::BufReader::new(stdout),
            updates: VecDeque::new(),
        })
    }

    pub fn stderr_snapshot(&self) -> String {
        String::from_utf8_lossy(&self.stderr.lock().unwrap()).into_owned()
    }

    pub fn stats(&self) -> Value {
        json!({ "pid": self.child.id(), "sessions": self.cfg.max_sessions })
    }

    /// `send_raw_json` / `send_rpc_no_wait` / `send_notify` all funnel here.
    pub async fn send_raw_json(&mut self, msg: &Value) -> std::io::Result<()> {
        use tokio::io::AsyncWriteExt;
        let Some(stdin) = self.child.stdin.as_mut() else {
            return Err(std::io::Error::new(
                std::io::ErrorKind::BrokenPipe,
                "headless agy acp stdin pipe unavailable",
            ));
        };
        let mut line = serde_json::to_vec(msg).unwrap_or_default();
        line.push(b'\n');
        stdin.write_all(&line).await?;
        stdin.flush().await
    }

    pub fn next_request_id(&self) -> u32 {
        self.next_id.fetch_add(1, Ordering::Relaxed)
    }

    /// `dispatch_acp_message`: route an inbound JSON-RPC message; `req`/`resp`
    /// are handled here, notifications are turned into bridge events.
    pub fn dispatch_acp_message(msg: &Value) -> AcpMessage {
        let method = msg.get("method").and_then(Value::as_str);
        if let Some(m) = method {
            if msg.get("id").is_some() {
                return AcpMessage::Request {
                    id: msg.get("id").cloned().unwrap_or(Value::Null),
                    method: m.to_string(),
                    params: msg.get("params").cloned().unwrap_or(Value::Null),
                };
            }
            return AcpMessage::Notification {
                method: m.to_string(),
                params: msg.get("params").cloned().unwrap_or(Value::Null),
            };
        }
        AcpMessage::Response {
            id: msg.get("id").cloned().unwrap_or(Value::Null),
            result: msg.get("result").cloned(),
            error: msg.get("error").cloned(),
        }
    }

    /// Send a JSON-RPC request and return its id.
    pub async fn request(&mut self, method: &str, params: Value) -> std::io::Result<u32> {
        let id = self.next_request_id();
        self.send_raw_json(&json!({
            "jsonrpc": "2.0", "id": id, "method": method, "params": params
        }))
        .await?;
        Ok(id)
    }

    pub async fn initialize(&mut self) -> std::io::Result<u32> {
        self.request(METHOD_INITIALIZE, build_initialize_params()).await
    }

    pub async fn session_new(&mut self) -> std::io::Result<u32> {
        self.request(METHOD_SESSION_NEW, build_session_base_params(&self.cfg))
            .await
    }

    pub async fn session_load(
        &mut self,
        session_id: &str,
        conversation_id: &str,
    ) -> std::io::Result<u32> {
        self.request(
            METHOD_SESSION_LOAD,
            build_session_load_params(session_id, conversation_id),
        )
        .await
    }

    pub async fn session_resume(&mut self, session_id: &str) -> std::io::Result<u32> {
        self.request(METHOD_SESSION_RESUME, build_session_resume_params(session_id))
            .await
    }

    pub async fn session_prompt(
        &mut self,
        session_id: &str,
        prompt: &str,
        images: &[Value],
    ) -> std::io::Result<u32> {
        self.request(
            METHOD_SESSION_PROMPT,
            build_prompt_params(session_id, prompt, images),
        )
        .await
    }

    pub async fn set_config_option(
        &mut self,
        session_id: &str,
        option_id: &str,
        value: &str,
    ) -> std::io::Result<u32> {
        self.request(
            METHOD_SET_CONFIG_OPTION,
            build_set_config_option_params(session_id, option_id, value),
        )
        .await
    }

    /// `cancel_pending_rpc` / `cleanup_turn` helpers.
    pub async fn cancel_pending_rpc(&mut self, session_id: &str) -> std::io::Result<()> {
        self.request(
            METHOD_SESSION_CANCEL,
            json!({ "sessionId": session_id }),
        )
        .await?;
        Ok(())
    }

    pub fn rss_bytes(&self) -> Option<u64> {
        let pid = self.child.id()?;
        crate::admission::read_pid_rss_bytes(pid)
    }

    /// Read one NDJSON message from the ACP child. The 0.6.7 core bounds the
    /// line length (`ACP NDJSON line exceeded safety limits`).
    pub async fn read_message(&mut self) -> Result<Value, AcpError> {
        use tokio::io::AsyncBufReadExt;
        let mut line = String::new();
        let n = self
            .stdout
            .read_line(&mut line)
            .await
            .map_err(AcpError::Io)?;
        if n == 0 {
            return Err(AcpError::StdoutClosed);
        }
        if line.len() > MAX_ACP_LINE_BYTES {
            return Err(AcpError::LineTooLong);
        }
        serde_json::from_str(line.trim_end()).map_err(AcpError::Json)
    }

    /// Send a request and wait for its response, buffering `session/update`
    /// notifications and auto-answering permission requests.
    pub async fn request_wait(
        &mut self,
        method: &str,
        params: Value,
        timeout: std::time::Duration,
    ) -> Result<Value, AcpError> {
        let id = self.request(method, params).await.map_err(AcpError::Io)?;
        let want = Value::from(id);
        let deadline = tokio::time::Instant::now() + timeout;
        loop {
            let remaining = deadline.saturating_duration_since(tokio::time::Instant::now());
            if remaining.is_zero() {
                return Err(AcpError::Timeout);
            }
            let msg = tokio::time::timeout(remaining, self.read_message())
                .await
                .map_err(|_| AcpError::Timeout)??;
            if let Some(method) = msg.get("method").and_then(Value::as_str) {
                if msg.get("id").is_some() {
                    self.answer_server_request(&msg, method).await?;
                } else if method == "session/update" {
                    self.updates
                        .push_back(msg.get("params").cloned().unwrap_or(Value::Null));
                }
                continue;
            }
            if msg.get("id") == Some(&want) {
                if let Some(error) = msg.get("error") {
                    return Err(AcpError::Rpc(error.clone()));
                }
                return Ok(msg.get("result").cloned().unwrap_or(Value::Null));
            }
        }
    }

    /// Bridge behaviour: approve `session/request_permission` automatically.
    async fn answer_server_request(&mut self, msg: &Value, method: &str) -> Result<(), AcpError> {
        if method != "session/request_permission" {
            return Ok(());
        }
        let id = msg.get("id").cloned().unwrap_or(Value::Null);
        self.send_raw_json(&json!({
            "jsonrpc": "2.0",
            "id": id,
            "result": { "outcome": { "outcome": "selected", "optionId": "allow" } }
        }))
        .await
        .map_err(AcpError::Io)
    }

    pub fn pop_update(&mut self) -> Option<Value> {
        self.updates.pop_front()
    }

    /// Convert all buffered `session/update` notifications into Gemini SSE frames.
    pub fn drain_updates_to_sse(&mut self) -> Vec<String> {
        let mut out = Vec::new();
        while let Some(update) = self.updates.pop_front() {
            if let Some(frame) = acp_update_to_gemini_sse(&update) {
                out.push(frame);
            }
        }
        out
    }

    /// Idle RSS threshold above which the worker rotates out. Uses the soft
    /// limit, with the calibrated base RSS as a floor.
    pub fn rotation_threshold_bytes(&self) -> u64 {
        rotation_threshold_bytes(&self.cfg)
    }

    /// `Idle` frames report `rss_bytes`; when a worker crosses the threshold it
    /// starts draining and new sessions route to a replacement.
    pub fn should_drain(&self, idle_rss_bytes: u64) -> bool {
        idle_rss_bytes >= self.rotation_threshold_bytes()
    }

    /// Returns true for the caller that flipped the worker into draining.
    pub fn begin_drain(&self) -> bool {
        use std::sync::atomic::Ordering;
        !self.draining.swap(true, Ordering::AcqRel)
    }

    pub fn is_draining(&self) -> bool {
        self.draining.load(std::sync::atomic::Ordering::Acquire)
    }

    /// `session/close` before disposal.
    pub async fn close_session(&mut self, session_id: &str) -> std::io::Result<()> {
        self.request(
            METHOD_SESSION_CLOSE,
            build_session_close_params(session_id),
        )
        .await?;
        Ok(())
    }
}

#[derive(Debug, Clone)]
pub enum AcpMessage {
    Request { id: Value, method: String, params: Value },
    Notification { method: String, params: Value },
    Response { id: Value, result: Option<Value>, error: Option<Value> },
}

/// `acp_backend::validate_agy_executable`: digest must match an allowed entry.
pub fn validate_agy_executable(path: &Path, allowed: &[String]) -> Result<(), &'static str> {
    if !path.is_file() {
        return Err("acp_binary_unavailable");
    }
    if allowed.is_empty() {
        return Ok(());
    }
    for expected in allowed {
        if crate::bridge::verify_agy_sha256(path, expected).unwrap_or(false) {
            return Ok(());
        }
    }
    Err("acp_binary_digest_mismatch")
}

/// `acp_backend::apply_config_options_to_state`.
pub fn apply_config_options_to_state(state: &mut LiveSessionState, options: &Value) {
    if let Some(level) = options.get("thought_level").and_then(Value::as_str) {
        state.thought_level = Some(level.to_string());
    }
    if let Some(rev) = options.get("mcp_tools_revision").and_then(Value::as_u64) {
        state.mcp_tools_revision = rev;
    }
}

/// 0.6.7 bounds an ACP NDJSON line to 8 MiB.
pub const MAX_ACP_LINE_BYTES: usize = 8 * 1024 * 1024;

#[derive(Debug)]
pub enum AcpError {
    Io(std::io::Error),
    Json(serde_json::Error),
    StdoutClosed,
    LineTooLong,
    Timeout,
    Rpc(Value),
}

impl std::fmt::Display for AcpError {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            AcpError::Io(e) => write!(f, "{e}"),
            AcpError::Json(e) => write!(f, "{e}"),
            AcpError::StdoutClosed => f.write_str("ACP stdout closed"),
            AcpError::LineTooLong => f.write_str("ACP NDJSON line exceeded safety limits"),
            AcpError::Timeout => f.write_str("acp_turn_failed"),
            AcpError::Rpc(e) => write!(f, "{e}"),
        }
    }
}

impl std::error::Error for AcpError {}

pub const ERR_ACP_STDIO: &str = "acp_stdio_error";
pub const ERR_ACP_EXECUTOR: &str = "acp_executor_error";
pub const ERR_ACP_TURN_FAILED: &str = "acp_turn_failed";
pub const ERR_ACP_RESUME_FAILED: &str = "acp_resume_failed";
pub const ERR_ACP_MODELS_UNINITIALIZED: &str = "acp_models_uninitialized";
pub const ERR_ACP_WORKER_DRAINING: &str =
    "ACP worker is draining for memory rotation; route to replacement workers";

/// Soft limit with the calibrated base RSS as a floor.
pub fn rotation_threshold_bytes(cfg: &AcpWorkerConfig) -> u64 {
    cfg.slot_rss_soft_limit_bytes
        .max(cfg.acp_worker_base_rss_mib.saturating_mul(MI_B))
}

fn default_memory_limit_bytes() -> u64 {
    128 * MI_B
}

fn default_slot_rss_soft_limit_bytes() -> u64 {
    64 * MI_B
}

fn default_acp_worker_base_rss_mib() -> u64 {
    96
}

#[cfg(test)]
mod tests {
    use super::*;

    fn cfg() -> AcpWorkerConfig {
        AcpWorkerConfig {
            agy_bin: PathBuf::from("/usr/bin/agy"),
            acp_home: PathBuf::from("/tmp/acp"),
            work_dir: PathBuf::from("/tmp/work"),
            include_default_customizations: false,
            startup_timeout_ms: 30_000,
            max_sessions: 32,
            memory_limit_bytes: 128 * MI_B,
            slot_rss_soft_limit_bytes: 256 * MI_B,
            acp_worker_base_rss_mib: 96,
            rules_mode: crate::agent_rules::RulesMode::ZERO,
            rules_text: None,
            identity: None,
        }
    }

    #[test]
    fn initialize_identifies_0_6_7_client() {
        let params = build_initialize_params();
        assert_eq!(params["clientInfo"]["name"], "craggemini-core");
        assert_eq!(params["clientInfo"]["version"], "0.6.7");
        assert_eq!(params["clientCapabilities"]["fs"]["readTextFile"], true);
    }

    #[test]
    fn prompt_params_carry_images() {
        let params = build_prompt_params("s1", "hi", &[serde_json::json!({"mimeType": "image/png"})]);
        assert_eq!(params["sessionId"], "s1");
        assert_eq!(params["images"].as_array().unwrap().len(), 1);
    }

    #[test]
    fn acp_updates_map_to_gemini_sse() {
        let text = acp_update_to_gemini_sse(&serde_json::json!({
            "sessionUpdate": "agent_message_chunk",
            "content": [{"type": "text", "text": "hi"}]
        }))
        .unwrap();
        assert!(text.contains("\"hi\""));
        assert!(acp_update_to_gemini_sse(&serde_json::json!({
            "sessionUpdate": "agent_thought_chunk",
            "content": {"text": "think"}
        }))
        .unwrap()
        .contains("thought"));
        let usage = parse_acp_usage_full(&serde_json::json!({
            "inputTokens": 3, "outputTokens": 4, "thoughtTokens": 5,
            "totalTokens": 12, "candidatesTokenCount": 4, "cachedContentTokenCount": 1
        }));
        assert_eq!(usage.total_tokens, 12);
        assert_eq!(usage.cached_tokens, 1);
    }

    #[test]
    fn dispatch_classifies_acp_messages() {
        let response = AcpAccountWorker::dispatch_acp_message(&serde_json::json!({
            "jsonrpc": "2.0", "id": 1, "result": {"ok": true}
        }));
        assert!(matches!(response, AcpMessage::Response { .. }));
        let notification = AcpAccountWorker::dispatch_acp_message(&serde_json::json!({
            "jsonrpc": "2.0", "method": "session/update", "params": {}
        }));
        assert!(matches!(notification, AcpMessage::Notification { .. }));
        let request = AcpAccountWorker::dispatch_acp_message(&serde_json::json!({
            "jsonrpc": "2.0", "id": 2, "method": "session/request_permission", "params": {}
        }));
        assert!(matches!(request, AcpMessage::Request { .. }));
    }

    #[test]
    fn error_strings_match_0_6_7() {
        assert_eq!(AcpError::StdoutClosed.to_string(), "ACP stdout closed");
        assert_eq!(
            AcpError::LineTooLong.to_string(),
            "ACP NDJSON line exceeded safety limits"
        );
        assert_eq!(AcpError::Timeout.to_string(), "acp_turn_failed");
    }

    #[test]
    fn session_new_requires_model() {
        let ok = parse_session_new_result(&serde_json::json!({
            "sessionId": "s1",
            "models": [{"id": "gemini-3"}]
        }))
        .unwrap();
        assert_eq!(ok.session_id, "s1");
        assert!(parse_session_new_result(&serde_json::json!({"sessionId": "s1"})).is_err());
        assert!(parse_session_new_result(&serde_json::json!({"models": []})).is_err());
    }

    #[test]
    fn model_selection_prefers_requested() {
        let models = vec!["a".to_string(), "b".to_string()];
        assert_eq!(select_model(&models, None).unwrap(), "a");
        assert_eq!(select_model(&models, Some("b")).unwrap(), "b");
        assert_eq!(select_model(&models, Some("c")).unwrap_err(), "model_not_found");
        assert!(select_model(&[], None).is_err());
    }

    #[test]
    fn rotation_uses_soft_limit_floor() {
        let mut c = cfg();
        c.slot_rss_soft_limit_bytes = 128 * MI_B;
        c.acp_worker_base_rss_mib = 256;
        assert_eq!(rotation_threshold_bytes(&c), 256 * MI_B);
        c.acp_worker_base_rss_mib = 32;
        assert_eq!(rotation_threshold_bytes(&c), 128 * MI_B);
    }
}
