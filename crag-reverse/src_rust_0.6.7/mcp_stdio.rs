//! Reconstructed `craggemini_core::mcp_stdio` (0.6.7 split out of `mcp`).
//! Evidence: `src/mcp_stdio.rs` in binary path strings and the MCP bridge
//! strings `craggemini-mcp-stdout`, `/internal/mcp/{tools,listed,call,cancel,events}`.

//! `craggemini_core::mcp_stdio` — JSON-RPC over stdio.

use serde_json::{json, Value};
use std::io::{BufRead, Read, Write};

pub const DEFAULT_SERVER_NAME: &str = "craggemini-mcp";
pub const MAX_MESSAGE: usize = 8 * 1024 * 1024;

/// `mcp_stdio::parse_content_length`.
pub fn parse_content_length(header: &str) -> Option<usize> {
    for line in header.lines() {
        if let Some(value) = line.strip_prefix("Content-Length:") {
            return value.trim().parse().ok().filter(|n| *n <= MAX_MESSAGE);
        }
    }
    None
}

pub fn default_server_name() -> &'static str {
    DEFAULT_SERVER_NAME
}

#[derive(Debug)]
pub enum RpcMessage {
    List {
        id: Value,
    },
    Call {
        id: Value,
        name: String,
        arguments: Value,
    },
    Cancel {
        id: Value,
    },
    Ready,
}

pub fn decode(value: &Value) -> Option<RpcMessage> {
    match value.get("method")?.as_str()? {
        "tools/list" => Some(RpcMessage::List {
            id: value.get("id")?.clone(),
        }),
        "tools/call" => Some(RpcMessage::Call {
            id: value.get("id")?.clone(),
            name: value.pointer("/params/name")?.as_str()?.to_string(),
            arguments: value
                .pointer("/params/arguments")
                .cloned()
                .unwrap_or(Value::Null),
        }),
        "notifications/cancelled" => Some(RpcMessage::Cancel {
            id: value.get("id")?.clone(),
        }),
        "notifications/tools/list_changed" => Some(RpcMessage::Ready),
        _ => None,
    }
}

/// `mcp_stdio::unix_http_json_sync`: POST JSON to the kernel control socket.
pub fn unix_http_json_sync(
    socket: &std::path::Path,
    path: &str,
    body: &Value,
) -> std::io::Result<Value> {
    use std::os::unix::net::UnixStream;
    let payload = serde_json::to_vec(body)?;
    let mut stream = UnixStream::connect(socket)?;
    write!(
        stream,
        "POST /{path} HTTP/1.1\r\nHost: localhost\r\nContent-Type: application/json\r\nContent-Length: {}\r\n\r\n",
        payload.len()
    )?;
    stream.write_all(&payload)?;
    let mut reader = std::io::BufReader::new(stream);
    let mut status = String::new();
    reader.read_line(&mut status)?;
    loop {
        let mut line = String::new();
        reader.read_line(&mut line)?;
        if line == "\r\n" || line.is_empty() {
            break;
        }
    }
    let mut body = Vec::new();
    reader.read_to_end(&mut body)?;
    serde_json::from_slice(&body)
        .map_err(|e| std::io::Error::new(std::io::ErrorKind::InvalidData, e))
}

/// `mcp_stdio::run_internal_mcp_stdio`: Content-Length framed request loop.
pub fn run_internal_mcp_stdio(socket: &std::path::Path) {
    let stdin = std::io::stdin();
    let mut reader = std::io::BufReader::new(stdin.lock());
    loop {
        let mut content_length = None;
        loop {
            let mut line = String::new();
            if reader.read_line(&mut line).unwrap_or(0) == 0 {
                return;
            }
            let trimmed = line.trim_end();
            if trimmed.is_empty() {
                break;
            }
            if let Some(n) = parse_content_length(trimmed) {
                content_length = Some(n);
            }
        }
        let Some(len) = content_length else { continue };
        let mut buf = vec![0u8; len];
        if reader.read_exact(&mut buf).is_err() {
            return;
        }
        let Ok(value) = serde_json::from_slice::<Value>(&buf) else {
            continue;
        };
        let Some(message) = decode(&value) else {
            continue;
        };
        let response = match message {
            RpcMessage::List { id } => {
                unix_http_json_sync(socket, "internal/mcp/tools", &json!({}))
                    .unwrap_or_else(|e| json!({"error": e.to_string()}))
            }
            RpcMessage::Call {
                id,
                name,
                arguments,
            } => unix_http_json_sync(
                socket,
                "internal/mcp/call",
                &json!({"id": id, "name": name, "arguments": arguments}),
            )
            .unwrap_or_else(|e| json!({"error": e.to_string()})),
            RpcMessage::Cancel { id } => {
                unix_http_json_sync(socket, "internal/mcp/cancel", &json!({"id": id}))
                    .unwrap_or_else(|e| json!({"error": e.to_string()}))
            }
            RpcMessage::Ready => continue,
        };
        let out = serde_json::to_vec(&response).unwrap_or_default();
        let mut stdout = std::io::stdout();
        let _ = write!(stdout, "Content-Length: {}\r\n\r\n", out.len());
        let _ = stdout.write_all(&out);
        let _ = stdout.flush();
    }
}
