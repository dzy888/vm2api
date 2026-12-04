//! Reconstructed `craggemini_core` 0.5.4 (baseline 0.4.13 + upstream deltas). Compiles only approximately; see `README.md`.
#![allow(dead_code, unused, non_snake_case)]

use std::path::PathBuf;

use serde::{Deserialize, Serialize};

pub mod acp_backend;
pub mod acp_spec;
pub mod agent_rules;
pub mod identity_env;
pub mod mcp_stdio;
pub mod admission;
pub mod binding;
pub mod bridge;
pub mod cooldown;
pub mod credential;
pub mod date;
pub mod guard;
pub mod journal;
pub mod license;
pub mod mcp;
pub mod models;
pub mod multiprotocol;
pub mod oauth;
pub mod pool;
pub mod private_file;
pub mod protocol;
pub mod raw;
pub mod resume;
pub mod schema;
pub mod server;
pub mod shm;
pub mod subagents;
pub mod syscompat;
pub mod tools;

#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct Config {
    #[serde(default)]
    pub run_dir: String,
    #[serde(default)]
    pub internal_token: String,
    #[serde(default)]
    pub external_api_token: Option<String>,
    #[serde(default)]
    pub session_id: String,
    #[serde(default)]
    pub model: String,
    #[serde(default)]
    pub agy_sha256: String,
    #[serde(default)]
    pub timeout_ms: u64,
    #[serde(default)]
    pub first_byte_timeout_ms: u64,
    #[serde(default)]
    pub idle_timeout_ms: u64,
    #[serde(default)]
    pub max_queue: usize,
    pub vm_id: String,
    pub license_dir: PathBuf,
    #[serde(default)]
    pub shm_request_bytes: usize,
    #[serde(default)]
    pub shm_response_bytes: usize,
    #[serde(default)]
    pub mcp_tool_timeout_ms: u64,
    #[serde(default)]
    pub mcp_config_path: Option<PathBuf>,
    #[serde(default)]
    pub resume_conversation_id: Option<String>,
    #[serde(default)]
    pub agy_bin: PathBuf,
    #[serde(default)]
    pub bridge_so: Option<PathBuf>,
    #[serde(default)]
    pub verify_agy_sha256: bool,
    #[serde(default)]
    pub strict_unique_proxy: bool,
    #[serde(default)]
    pub require_proxy_calibration: bool,
    #[serde(default)]
    pub auto_calibrate_on_start: bool,
    #[serde(default = "default_concurrency")]
    pub max_concurrency: u32,
    #[serde(default = "default_idle_ttl")]
    pub session_idle_ttl_secs: u64,
    #[serde(default)]
    pub system_prompt_mode: protocol::SystemPromptMode,
    #[serde(default)]
    pub max_accounts: usize,
    #[serde(default)]
    pub sticky_enabled: bool,
    #[serde(default)]
    pub sticky_ttl_secs: u64,
    #[serde(default)]
    pub require_shm: bool,
    #[serde(default = "default_circuit")]
    pub circuit_failure_threshold: u32,
    #[serde(default = "default_circuit_ms")]
    pub circuit_open_ms: u64,
    #[serde(default)]
    pub queue_timeout_ms: u64,
    #[serde(default)]
    pub host_license_dir: Option<PathBuf>,
    #[serde(default)]
    pub prewarm: bool,
    #[serde(default)]
    pub min_warm_slots: u32,
    #[serde(default)]
    pub netns: String,
    /// Pool mode: per-account bindings the control plane projects into
    /// `kernel.json`. The first enabled entry supplies home, work dir, args and
    /// egress settings for spawned slots.
    #[serde(default)]
    pub accounts: Vec<ConfigAccount>,
    // ---- 0.5.0 ---------------------------------------------------------
    /// Extra allowed agy digests (rotation while a release rolls out).
    #[serde(default)]
    pub allowed_agy_sha256s: Vec<String>,
    #[serde(default)]
    pub acp_include_default_customizations: bool,
    #[serde(default = "default_acp_startup")]
    pub acp_startup_timeout_ms: u64,
    #[serde(default = "default_acp_sessions")]
    pub acp_max_sessions_per_worker: u32,
    /// 0.6.7: per-account live ACP session cap (`1..=256`, manifest default 32).
    #[serde(default = "default_live_acp_sessions")]
    pub max_live_acp_sessions_per_account: u32,
    #[serde(default = "default_global_slots")]
    pub global_max_slots: u32,
    #[serde(default = "default_memory_limit")]
    pub memory_limit_bytes: u64,
    #[serde(default = "default_memory_reserve")]
    pub memory_reserve_bytes: u64,
    #[serde(default = "default_slot_estimate")]
    pub slot_memory_estimate_bytes: u64,
    #[serde(default = "default_slot_rss")]
    pub slot_rss_soft_limit_bytes: u64,
    // ---- 0.6.7 account policy ------------------------------------------
    #[serde(default)]
    pub rules_mode: agent_rules::RulesMode,
    #[serde(default)]
    pub rules_text: Option<String>,
    #[serde(default)]
    pub locale: Option<String>,
    #[serde(default)]
    pub timezone: Option<String>,
    #[serde(default)]
    pub request_ip_address: Option<String>,
    #[serde(default)]
    pub computer_profile_path: Option<PathBuf>,
    #[serde(default)]
    pub computer_system_dir: Option<PathBuf>,
    #[serde(default = "default_installation_prefix")]
    pub installation_id_prefix: String,
}

#[derive(Debug, Clone, Default, Serialize, Deserialize)]
pub struct ConfigAccount {
    #[serde(default)]
    pub account_id: String,
    #[serde(default)]
    pub env_id: String,
    #[serde(default)]
    pub agy_home: String,
    #[serde(default)]
    pub work_dir: String,
    #[serde(default)]
    pub run_dir: String,
    #[serde(default)]
    pub proxy_id: String,
    #[serde(default)]
    pub proxy_url: String,
    #[serde(default)]
    pub proxy_sha256: String,
    #[serde(default)]
    pub license_dir: Option<PathBuf>,
    #[serde(default)]
    pub netns: String,
    #[serde(default)]
    pub netns_transparent_egress: bool,
    #[serde(default)]
    pub oauth_proxy_required: bool,
    #[serde(default)]
    pub allow_loopback_proxy: bool,
    #[serde(default)]
    pub max_concurrency: Option<u32>,
    #[serde(default)]
    pub min_warm_slots: Option<u32>,
    #[serde(default)]
    pub session_idle_ttl_secs: Option<u64>,
    #[serde(default)]
    pub model: String,
    #[serde(default)]
    pub agy_args: Vec<String>,
    #[serde(default = "default_true")]
    pub enabled: bool,
}

fn default_true() -> bool {
    true
}

fn default_installation_prefix() -> String {
    identity_env::DEFAULT_INSTALLATION_ID_PREFIX.to_string()
}

fn default_acp_startup() -> u64 {
    45_000
}
fn default_acp_sessions() -> u32 {
    8
}
fn default_live_acp_sessions() -> u32 {
    32
}
fn default_global_slots() -> u32 {
    128
}
fn default_memory_limit() -> u64 {
    8 * 1024 * 1024 * 1024
}
fn default_memory_reserve() -> u64 {
    512 * 1024 * 1024
}
fn default_slot_estimate() -> u64 {
    512 * 1024 * 1024
}
fn default_slot_rss() -> u64 {
    1024 * 1024 * 1024
}

impl Config {
    /// `Config::allowed_agy_digests` (0.5.3): the pinned digest plus every
    /// rotation digest, de-duplicated.
    pub fn allowed_agy_digests(&self) -> Vec<String> {
        let mut out = Vec::new();
        if !self.agy_sha256.is_empty() {
            out.push(self.agy_sha256.clone());
        }
        for digest in &self.allowed_agy_sha256s {
            if !digest.is_empty() && !out.contains(digest) {
                out.push(digest.clone());
            }
        }
        out
    }

    /// `Config::memory_policy` (0.5.0): admission tunables in one place.
    pub fn memory_policy(&self) -> admission::MemoryAdmission {
        admission::MemoryAdmission {
            limit_bytes: self.memory_limit_bytes,
            reserve_bytes: self.memory_reserve_bytes,
            estimate_bytes: self.slot_memory_estimate_bytes,
        }
    }

    /// `Config::acp_mode` was removed in favour of per-account workers; a config
    /// is headless-capable when an ACP session limit is configured.
    pub fn acp_enabled(&self) -> bool {
        self.acp_max_sessions_per_worker > 0
    }
}

fn default_concurrency() -> u32 {
    20
}
fn default_idle_ttl() -> u64 {
    600
}
fn default_circuit() -> u32 {
    5
}
fn default_circuit_ms() -> u64 {
    30_000
}

impl Default for Config {
    fn default() -> Self {
        Self {
            run_dir: "/tmp/craggemini".into(),
            internal_token: String::new(),
            external_api_token: None,
            session_id: String::new(),
            model: String::new(),
            agy_sha256: String::new(),
            timeout_ms: 0,
            first_byte_timeout_ms: 600_000,
            idle_timeout_ms: 300_000,
            max_queue: 40,
            vm_id: String::new(),
            license_dir: PathBuf::from("/run/kin/crag-license"),
            shm_request_bytes: 0,
            shm_response_bytes: 0,
            mcp_tool_timeout_ms: 300_000,
            mcp_config_path: None,
            resume_conversation_id: None,
            agy_bin: PathBuf::new(),
            bridge_so: None,
            verify_agy_sha256: true,
            strict_unique_proxy: false,
            require_proxy_calibration: false,
            auto_calibrate_on_start: false,
            max_concurrency: default_concurrency(),
            session_idle_ttl_secs: default_idle_ttl(),
            system_prompt_mode: protocol::SystemPromptMode::OfficialFull,
            max_accounts: 0,
            sticky_enabled: false,
            sticky_ttl_secs: 0,
            require_shm: false,
            circuit_failure_threshold: default_circuit(),
            circuit_open_ms: default_circuit_ms(),
            queue_timeout_ms: 30_000,
            host_license_dir: None,
            prewarm: false,
            min_warm_slots: 1,
            netns: String::new(),
            accounts: Vec::new(),
            allowed_agy_sha256s: Vec::new(),
            acp_include_default_customizations: false,
            acp_startup_timeout_ms: default_acp_startup(),
            acp_max_sessions_per_worker: default_acp_sessions(),
            max_live_acp_sessions_per_account: default_live_acp_sessions(),
            global_max_slots: default_global_slots(),
            memory_limit_bytes: default_memory_limit(),
            memory_reserve_bytes: default_memory_reserve(),
            slot_memory_estimate_bytes: default_slot_estimate(),
            slot_rss_soft_limit_bytes: default_slot_rss(),
            rules_mode: agent_rules::RulesMode::ZERO,
            rules_text: None,
            locale: None,
            timezone: None,
            request_ip_address: None,
            computer_profile_path: None,
            computer_system_dir: None,
            installation_id_prefix: default_installation_prefix(),
        }
    }
}

pub fn now_secs() -> i64 {
    std::time::SystemTime::now()
        .duration_since(std::time::UNIX_EPOCH)
        .map(|d| d.as_secs() as i64)
        .unwrap_or(0)
}

pub const MAX_CONFIG_BYTES: usize = 256 * 1024;

impl Config {
    /// 0.6.7 rejects configurations over 256 KiB before parsing.
    pub fn from_json(raw: &[u8]) -> Result<Self, String> {
        if raw.len() > MAX_CONFIG_BYTES {
            return Err("configuration exceeds 256 KiB".into());
        }
        serde_json::from_slice(raw).map_err(|e| e.to_string())
    }

    /// `Config::validate`: strings recovered from the 0.6.7 binary.
    pub fn validate(&self) -> Result<(), String> {
        if !std::path::Path::new(&self.run_dir).is_absolute() {
            return Err("invalid craggemini configuration: run_dir must be absolute".into());
        }
        if !self.license_dir.is_absolute() {
            return Err(
                "invalid craggemini configuration: license directories must be absolute".into(),
            );
        }
        if let Some(host) = &self.host_license_dir {
            if !host.is_absolute() {
                return Err(
                    "invalid craggemini configuration: license directories must be absolute".into(),
                );
            }
        }
        if !crate::license::valid_vm_id(&self.vm_id) {
            return Err("invalid craggemini configuration: invalid vm_id".into());
        }
        if !is_internal_token(&self.internal_token) {
            return Err("invalid craggemini configuration: internal_token must be 24..=4096 ASCII graphic chars".into());
        }
        if let Some(token) = &self.external_api_token {
            if token == &self.internal_token || !is_external_token(token) {
                return Err("external_api_token must be distinct from internal_token and match [A-Za-z0-9_-]{32,128}".into());
            }
        }
        if !crate::license::valid_vm_id(&self.session_id) {
            return Err("invalid craggemini configuration: invalid session_id".into());
        }
        if self.model.trim().is_empty() {
            return Err("invalid craggemini configuration: model must not be empty".into());
        }
        if !self.agy_sha256.is_empty() && !is_lower_hex64(&self.agy_sha256) {
            return Err("invalid craggemini configuration: agy_sha256 must be 64 lowercase hex chars".into());
        }
        if self.max_queue > 64 {
            return Err("invalid craggemini configuration: max_queue must be <= 64".into());
        }
        for value in [self.timeout_ms, self.first_byte_timeout_ms, self.idle_timeout_ms] {
            if !(100..=600_000).contains(&value) {
                return Err("invalid craggemini configuration: timeout values must be in 100..=600000 ms".into());
            }
        }
        for digest in &self.allowed_agy_sha256s {
            if !is_lower_hex64(digest) {
                return Err("invalid craggemini configuration: allowed_agy_sha256s entries must be 64 lowercase hex chars".into());
            }
        }
        if let Some(id) = &self.resume_conversation_id {
            if !crate::protocol::valid_id(id) {
                return Err("invalid craggemini configuration: invalid resume_conversation_id".into());
            }
        }
        if !(1..=256).contains(&self.max_live_acp_sessions_per_account) {
            return Err("invalid craggemini configuration: max_live_acp_sessions_per_account must be in 1..=256".into());
        }
        if !(1..=256).contains(&self.acp_max_sessions_per_worker) {
            return Err("invalid craggemini configuration: acp_max_sessions_per_worker must be in 1..=256".into());
        }
        if !(1..=1024).contains(&self.global_max_slots) {
            return Err("invalid craggemini configuration: global_max_slots must be in 1..=1024".into());
        }
        if self.slot_rss_soft_limit_bytes < 64 * 1024 * 1024 {
            return Err("invalid craggemini configuration: slot_rss_soft_limit_bytes must be >= 64 MiB".into());
        }
        if !(32 * 1024 * 1024..=8 * 1024 * 1024 * 1024).contains(&self.slot_memory_estimate_bytes) {
            return Err("invalid craggemini configuration: slot_memory_estimate_bytes must be in 32 MiB..=8 GiB".into());
        }
        if self.memory_reserve_bytes > 16 * 1024 * 1024 * 1024 {
            return Err("invalid craggemini configuration: memory_reserve_bytes exceeds 16 GiB".into());
        }
        if self.memory_limit_bytes < 128 * 1024 * 1024 {
            return Err("invalid craggemini configuration: memory_limit_bytes must be >= 128 MiB".into());
        }
        if !(100..=600_000).contains(&self.circuit_open_ms) {
            return Err("invalid craggemini configuration: circuit_open_ms must be in 100..=600000".into());
        }
        if self.circuit_failure_threshold > 20 {
            return Err("invalid craggemini configuration: circuit_failure_threshold must be <= 20".into());
        }
        if self.sticky_ttl_secs > 604_800 {
            return Err("invalid craggemini configuration: sticky_ttl_secs must be <= 604800".into());
        }
        if !(1..=256).contains(&self.max_accounts) {
            return Err("invalid craggemini configuration: max_accounts out of range".into());
        }
        if !(10..=86_400).contains(&self.session_idle_ttl_secs) {
            return Err("invalid craggemini configuration: session_idle_ttl_secs must be in 10..=86400".into());
        }
        if !(1..=1024).contains(&self.max_concurrency) {
            return Err("invalid craggemini configuration: max_concurrency out of range".into());
        }
        crate::agent_rules::validate(self.rules_mode, self.rules_text.as_deref()).map_err(
            |err| match err {
                crate::agent_rules::RulesError::TextNotPermitted => {
                    "rules_text cannot be combined with rules_mode zero".to_string()
                }
                crate::agent_rules::RulesError::TextInvalid => "rules_text must be non-empty text of at most 24000 bytes without control characters".to_string(),
                _ => "invalid_rules_config".to_string(),
            },
        )?;
        if let Some(path) = &self.computer_profile_path {
            if !path.is_absolute() {
                return Err("computer_profile_path must be an absolute path".into());
            }
        }
        if let Some(path) = &self.computer_system_dir {
            if !path.is_absolute() {
                return Err("computer_system_dir must be an absolute path".into());
            }
        }
        if let Some(locale) = &self.locale {
            crate::identity_env::validate_locale(locale)
                .map_err(|e| e.to_string())?;
        }
        if let Some(timezone) = &self.timezone {
            crate::identity_env::validate_timezone(timezone)
                .map_err(|e| e.to_string())?;
        }
        if let Some(ip) = &self.request_ip_address {
            crate::identity_env::validate_request_ip(ip)
                .map_err(|e| e.to_string())?;
        }
        for account in &self.accounts {
            if let Some(dir) = &account.license_dir {
                if !dir.is_absolute() {
                    return Err("account license_dir must be an absolute path".into());
                }
            }
            if !account.proxy_sha256.is_empty() && !is_lower_hex64(&account.proxy_sha256) {
                return Err("proxy_sha256 must be lowercase 64-character hex".into());
            }
        }
        check_run_dir(&self.run_dir)?;
        Ok(())
    }
}

fn is_lower_hex64(value: &str) -> bool {
    value.len() == 64
        && value
            .bytes()
            .all(|b| b.is_ascii_digit() || (b'a'..=b'f').contains(&b))
}

fn is_internal_token(value: &str) -> bool {
    (24..=4096).contains(&value.len()) && value.bytes().all(|b| (0x21..=0x7e).contains(&b))
}

fn is_external_token(value: &str) -> bool {
    (32..=128).contains(&value.len())
        && value
            .bytes()
            .all(|b| b.is_ascii_alphanumeric() || b == b'_' || b == b'-')
}

fn check_run_dir(path: &str) -> Result<(), String> {
    use std::os::unix::fs::MetadataExt;
    let meta = std::fs::metadata(path)
        .map_err(|_| "run_dir must be an owned 0700 directory".to_string())?;
    if !meta.is_dir() || meta.uid() != unsafe { libc::geteuid() } || meta.mode() & 0o777 != 0o700 {
        return Err("run_dir must be an owned 0700 directory".into());
    }
    Ok(())
}

#[cfg(test)]
mod config_tests {
    use super::*;

    fn base() -> Config {
        use std::os::unix::fs::PermissionsExt;
        let run_dir = std::env::temp_dir().join(format!("cfg-{}", std::process::id()));
        std::fs::create_dir_all(&run_dir).unwrap();
        std::fs::set_permissions(&run_dir, std::fs::Permissions::from_mode(0o700)).unwrap();
        Config {
            run_dir: run_dir.display().to_string(),
            internal_token: "a".repeat(24),
            external_api_token: None,
            session_id: "sess".into(),
            model: "gemini-3".into(),
            agy_sha256: String::new(),
            timeout_ms: 30_000,
            first_byte_timeout_ms: 30_000,
            idle_timeout_ms: 30_000,
            max_queue: 8,
            vm_id: "vm".into(),
            license_dir: "/tmp/lic".into(),
            shm_request_bytes: 0,
            shm_response_bytes: 0,
            mcp_tool_timeout_ms: 30_000,
            mcp_config_path: None,
            resume_conversation_id: None,
            agy_bin: PathBuf::from("/usr/bin/agy"),
            bridge_so: None,
            verify_agy_sha256: false,
            strict_unique_proxy: false,
            require_proxy_calibration: false,
            auto_calibrate_on_start: false,
            max_concurrency: 4,
            session_idle_ttl_secs: 300,
            system_prompt_mode: protocol::SystemPromptMode::default(),
            max_accounts: 4,
            sticky_enabled: false,
            sticky_ttl_secs: 0,
            require_shm: false,
            circuit_failure_threshold: 3,
            circuit_open_ms: 30_000,
            queue_timeout_ms: 0,
            host_license_dir: None,
            prewarm: false,
            min_warm_slots: 0,
            netns: String::new(),
            accounts: Vec::new(),
            allowed_agy_sha256s: Vec::new(),
            acp_include_default_customizations: false,
            acp_startup_timeout_ms: 45_000,
            acp_max_sessions_per_worker: 8,
            max_live_acp_sessions_per_account: 32,
            global_max_slots: 128,
            memory_limit_bytes: 8 * 1024 * 1024 * 1024,
            memory_reserve_bytes: 0,
            slot_memory_estimate_bytes: 256 * 1024 * 1024,
            slot_rss_soft_limit_bytes: 256 * 1024 * 1024,
            rules_mode: agent_rules::RulesMode::ZERO,
            rules_text: None,
            locale: None,
            timezone: None,
            request_ip_address: None,
            computer_profile_path: None,
            computer_system_dir: None,
            installation_id_prefix: default_installation_prefix(),
        }
    }

    #[test]
    fn rejects_oversized_config() {
        let raw = vec![b' '; MAX_CONFIG_BYTES + 1];
        assert!(Config::from_json(&raw).is_err());
    }

    #[test]
    fn validates_rules_and_timezone() {
        let mut cfg = base();
        cfg.rules_text = Some("hello".into());
        assert_eq!(
            cfg.validate().unwrap_err(),
            "rules_text cannot be combined with rules_mode zero"
        );
        cfg.rules_text = None;
        cfg.timezone = Some("Asia/Shanghai".into());
        assert!(cfg.validate().is_ok());
        cfg.timezone = Some("../etc".into());
        assert!(cfg.validate().is_err());
    }
}
