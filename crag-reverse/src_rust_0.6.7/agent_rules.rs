//! Reconstructed `craggemini_core::agent_rules` (0.6.7).
//!
//! Evidence: binary path string `src/agent_rules.rs`; rule-file names
//! `AGENTS.md`, `GEMINI.md`, `.agents/rules`, `.gemini/AGENTS.md`,
//! `.gemini/GEMINI.md`; validation strings `rules_text is not permitted when
//! rules_mode is zero`, `rules_text cannot be combined with rules_mode zero`,
//! `rules_text must be non-empty text of at most 24000 bytes without control
//! characters`, `workspace_base exists and is not a real directory`,
//! `settings.json root must be a JSON object`, `settings.json is not a regular
//! file`, `rule path is a directory`, `nested directory inside .agents/rules
//! cannot be safely unlinked` and `failed to apply account rules policy`.

use std::fs;
use std::path::{Path, PathBuf};

use serde::{Deserialize, Serialize};

pub const MAX_RULES_TEXT_BYTES: usize = 24_000;

pub const RULE_FILE_NAMES: [&str; 2] = ["AGENTS.md", "GEMINI.md"];
pub const RULES_DIR: &str = ".agents/rules";
pub const GEMINI_DIR: &str = ".gemini";
pub const SETTINGS_FILE: &str = "settings.json";

#[derive(Debug, Clone, Copy, PartialEq, Eq, Serialize, Deserialize)]
#[serde(transparent)]
pub struct RulesMode(pub u8);

impl Default for RulesMode {
    fn default() -> Self {
        Self::ZERO
    }
}

impl RulesMode {
    /// No rule injection. `rules_text` must be absent in this mode.
    pub const ZERO: RulesMode = RulesMode(0);
    /// Inject `rules_text` as the account's rule documents.
    pub const TEXT: RulesMode = RulesMode(1);
    /// Mirror pre-existing workspace rule files into `.gemini/`.
    pub const MIRROR: RulesMode = RulesMode(2);

    pub fn is_zero(self) -> bool {
        self.0 == 0
    }
}

#[derive(Debug)]
pub enum RulesError {
    WorkspaceNotDirectory,
    SettingsNotRegular,
    SettingsNotObject,
    RulePathIsDirectory(PathBuf),
    NestedRulesDirectory(PathBuf),
    TextNotPermitted,
    TextInvalid,
    Io(std::io::Error),
}

impl std::fmt::Display for RulesError {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            RulesError::WorkspaceNotDirectory => {
                f.write_str("workspace_base exists and is not a real directory")
            }
            RulesError::SettingsNotRegular => f.write_str("settings.json is not a regular file"),
            RulesError::SettingsNotObject => {
                f.write_str("settings.json root must be a JSON object")
            }
            RulesError::RulePathIsDirectory(p) => {
                write!(f, "rule path is a directory: {}", p.display())
            }
            RulesError::NestedRulesDirectory(p) => write!(
                f,
                "nested directory inside .agents/rules cannot be safely unlinked: {}",
                p.display()
            ),
            RulesError::TextNotPermitted => {
                f.write_str("rules_text is not permitted when rules_mode is zero")
            }
            RulesError::TextInvalid => f.write_str(
                "rules_text must be non-empty text of at most 24000 bytes without control characters",
            ),
            RulesError::Io(err) => write!(f, "failed to apply account rules policy: {err}"),
        }
    }
}

impl std::error::Error for RulesError {}

impl From<std::io::Error> for RulesError {
    fn from(err: std::io::Error) -> Self {
        RulesError::Io(err)
    }
}

/// Config-time validation. Matches the two observed rejection strings.
pub fn validate(mode: RulesMode, rules_text: Option<&str>) -> Result<(), RulesError> {
    match (mode.is_zero(), rules_text) {
        (true, Some(_)) => Err(RulesError::TextNotPermitted),
        (true, None) => Ok(()),
        (false, None) => Ok(()),
        (false, Some(text)) if valid_text(text) => Ok(()),
        (false, Some(_)) => Err(RulesError::TextInvalid),
    }
}

fn valid_text(text: &str) -> bool {
    !text.is_empty()
        && text.len() <= MAX_RULES_TEXT_BYTES
        && !text.chars().any(|c| c.is_control() && c != '\n' && c != '\t' && c != '\r')
}

/// Apply the account rule policy inside an ACP workspace.
///
/// * `TEXT` writes the supplied text to `AGENTS.md` and `GEMINI.md`.
/// * `MIRROR` copies existing rule documents into their `.gemini/` mirrors.
/// * A `settings.json` at the workspace root must be a JSON object.
pub fn apply(workspace: &Path, mode: RulesMode, rules_text: Option<&str>) -> Result<(), RulesError> {
    validate(mode, rules_text)?;

    match fs::symlink_metadata(workspace) {
        Ok(meta) if meta.is_dir() => {}
        _ => return Err(RulesError::WorkspaceNotDirectory),
    }

    validate_settings(workspace)?;

    if mode.is_zero() {
        return Ok(());
    }

    let agents = workspace.join(RULE_FILE_NAMES[0]);
    let gemini = workspace.join(RULE_FILE_NAMES[1]);
    ensure_regular_or_absent(&agents)?;
    ensure_regular_or_absent(&gemini)?;

    if let Some(text) = rules_text {
        fs::write(&agents, text)?;
        fs::write(&gemini, text)?;
    }

    let rules_dir = workspace.join(RULES_DIR);
    if rules_dir.exists() {
        clean_rules_dir(&rules_dir)?;
    } else {
        fs::create_dir_all(&rules_dir)?;
    }

    let gemini_dir = workspace.join(GEMINI_DIR);
    fs::create_dir_all(&gemini_dir)?;
    for name in RULE_FILE_NAMES {
        let source = workspace.join(name);
        if source.is_file() {
            fs::copy(&source, gemini_dir.join(name))?;
        }
    }
    Ok(())
}

fn validate_settings(workspace: &Path) -> Result<(), RulesError> {
    let path = workspace.join(SETTINGS_FILE);
    match fs::symlink_metadata(&path) {
        Ok(meta) if !meta.file_type().is_file() => Err(RulesError::SettingsNotRegular),
        Ok(_) => {
            let raw = fs::read(&path)?;
            match serde_json::from_slice::<serde_json::Value>(&raw) {
                Ok(serde_json::Value::Object(_)) => Ok(()),
                Ok(_) => Err(RulesError::SettingsNotObject),
                Err(err) => Err(RulesError::Io(std::io::Error::new(
                    std::io::ErrorKind::InvalidData,
                    err,
                ))),
            }
        }
        Err(_) => Ok(()),
    }
}

fn ensure_regular_or_absent(path: &Path) -> Result<(), RulesError> {
    match fs::symlink_metadata(path) {
        Ok(meta) if meta.is_dir() => Err(RulesError::RulePathIsDirectory(path.into())),
        _ => Ok(()),
    }
}

/// Only flat entries are removed; a nested directory means the tree was not
/// created by us, so refuse rather than deleting user data.
fn clean_rules_dir(dir: &Path) -> Result<(), RulesError> {
    for entry in fs::read_dir(dir)? {
        let entry = entry?;
        let path = entry.path();
        if entry.file_type()?.is_dir() {
            return Err(RulesError::NestedRulesDirectory(path));
        }
        fs::remove_file(path)?;
    }
    Ok(())
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn zero_mode_forbids_text() {
        assert!(validate(RulesMode::ZERO, Some("hello")).is_err());
        assert!(validate(RulesMode::ZERO, None).is_ok());
    }

    #[test]
    fn text_mode_limits_length_and_controls() {
        assert!(validate(RulesMode::TEXT, Some("hello")).is_ok());
        assert!(validate(RulesMode::TEXT, Some("")).is_err());
        assert!(validate(RulesMode::TEXT, Some("bad\u{7}bell")).is_err());
        let long = "a".repeat(MAX_RULES_TEXT_BYTES + 1);
        assert!(validate(RulesMode::TEXT, Some(&long)).is_err());
    }

    #[test]
    fn apply_writes_rule_documents() {
        let dir = std::env::temp_dir().join(format!("rules-{}", std::process::id()));
        let _ = fs::remove_dir_all(&dir);
        fs::create_dir_all(&dir).unwrap();
        apply(&dir, RulesMode::TEXT, Some("be nice")).unwrap();
        assert_eq!(fs::read_to_string(dir.join("AGENTS.md")).unwrap(), "be nice");
        assert_eq!(fs::read_to_string(dir.join("GEMINI.md")).unwrap(), "be nice");
        assert!(dir.join(".agents/rules").is_dir());
        assert_eq!(
            fs::read_to_string(dir.join(".gemini/AGENTS.md")).unwrap(),
            "be nice"
        );
        fs::remove_dir_all(&dir).unwrap();
    }
}
