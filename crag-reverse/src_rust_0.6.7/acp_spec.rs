//! Reconstructed `craggemini_core::acp_spec` (0.6.7).
//!
//! Evidence: binary path string `src/acp_spec.rs`, the panic strings
//! `parse acp_spec.json: `, `unsupported acp_spec schema_version `,
//! `acp_spec missing calibrated_agy_version`, `acp_spec media.allowed_inline_image_mimes
//! must not be empty`, `embedded acp_spec.json must be valid`, and
//! `craggemini: warning: failed to load override ACP spec (…); falling back to
//! embedded acp_spec.json`. The serde metadata reports `RawAcpSpec` with 7
//! elements, `RawMedia` with 4 and `RawTopLevelFields` with 3, which pins the
//! split below: the top-level fields are parsed separately from the calibration
//! document.

use std::path::Path;

use serde::{Deserialize, Serialize};
use serde_json::Value;

/// Schema version understood by this build.
pub const SCHEMA_VERSION: u32 = 1;

/// Default single-part ACP prompt budget (observed literal in the config dump).
pub const DEFAULT_MAX_ACP_PROMPT_TEXT_BYTES: usize = 190_000;

/// Last-resort calibration document. Mirrors the field names observed in the
/// binary's serde metadata.
pub const EMBEDDED_ACP_SPEC: &str = r#"{
  "schema_version": 1,
  "min_agy_version": "1.0.0",
  "calibrated_agy_version": "1.0.0",
  "limits": {
    "max_acp_prompt_text_bytes": 190000,
    "prompt_overflow_policy": "split",
    "max_system_prompt_append_bytes": 65536,
    "max_tool_name_chars": 128
  },
  "media": {
    "allowed_inline_image_mimes": ["image/png"],
    "decodable_text_mime_prefixes": ["text/", "application/json", "application/xml"],
    "decodable_text_exact_mimes": ["text/plain; charset=utf-8"],
    "decodable_text_app_suffixes": ["bin", "pdf", "gif", "jpg", "png"]
  },
  "escape_slash_in_acp": true,
  "text_hygiene": {
    "strip_ansi": true,
    "strip_control_chars": true,
    "normalize_rules": true
  },
  "unknown_policy": "observe",
  "allowed_body_keys": [],
  "extra_allowed_body_keys": []
}"#;

/// `RawTopLevelFields` (3 elements).
#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct RawTopLevelFields {
    pub schema_version: u32,
    #[serde(default)]
    pub allowed_body_keys: Vec<String>,
    #[serde(default)]
    pub extra_allowed_body_keys: Vec<String>,
}

/// `RawAcpSpec` (7 elements).
#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct RawAcpSpec {
    #[serde(default)]
    pub min_agy_version: Option<String>,
    pub calibrated_agy_version: String,
    #[serde(default)]
    pub limits: Limits,
    #[serde(default)]
    pub media: Media,
    #[serde(default)]
    pub text_hygiene: Value,
    #[serde(default)]
    pub unknown_policy: Value,
    #[serde(default = "default_true")]
    pub escape_slash_in_acp: bool,
}

/// Parsed spec: the top-level fields plus the calibration document.
#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct AcpSpec {
    #[serde(flatten)]
    pub top_level: RawTopLevelFields,
    #[serde(flatten)]
    pub spec: RawAcpSpec,
}

#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct Limits {
    #[serde(default = "default_max_acp_prompt_text_bytes")]
    pub max_acp_prompt_text_bytes: usize,
    #[serde(default = "default_prompt_overflow_policy")]
    pub prompt_overflow_policy: String,
    #[serde(default = "default_max_system_prompt_append_bytes")]
    pub max_system_prompt_append_bytes: usize,
    #[serde(default = "default_max_tool_name_chars")]
    pub max_tool_name_chars: usize,
}

impl Default for Limits {
    fn default() -> Self {
        Self {
            max_acp_prompt_text_bytes: default_max_acp_prompt_text_bytes(),
            prompt_overflow_policy: default_prompt_overflow_policy(),
            max_system_prompt_append_bytes: default_max_system_prompt_append_bytes(),
            max_tool_name_chars: default_max_tool_name_chars(),
        }
    }
}

/// `RawMedia` (4 elements).
#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct Media {
    #[serde(default = "default_allowed_inline_image_mimes")]
    pub allowed_inline_image_mimes: Vec<String>,
    #[serde(default)]
    pub decodable_text_mime_prefixes: Vec<String>,
    #[serde(default)]
    pub decodable_text_exact_mimes: Vec<String>,
    #[serde(default)]
    pub decodable_text_app_suffixes: Vec<String>,
}

impl Default for Media {
    fn default() -> Self {
        Self {
            allowed_inline_image_mimes: default_allowed_inline_image_mimes(),
            decodable_text_mime_prefixes: vec![
                "text/".into(),
                "application/json".into(),
                "application/xml".into(),
            ],
            decodable_text_exact_mimes: vec!["text/plain; charset=utf-8".into()],
            decodable_text_app_suffixes: vec![
                "bin".into(),
                "pdf".into(),
                "gif".into(),
                "jpg".into(),
                "png".into(),
            ],
        }
    }
}

#[derive(Debug)]
pub enum SpecError {
    Io(std::io::Error),
    Parse(serde_json::Error),
    UnsupportedSchema(u32),
    MissingCalibratedVersion,
    EmptyImageMimes,
}

impl std::fmt::Display for SpecError {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            SpecError::Io(e) => write!(f, "read acp_spec.json: {e}"),
            SpecError::Parse(e) => write!(f, "parse acp_spec.json: {e}"),
            SpecError::UnsupportedSchema(v) => {
                write!(f, "unsupported acp_spec schema_version {v}")
            }
            SpecError::MissingCalibratedVersion => {
                f.write_str("acp_spec missing calibrated_agy_version")
            }
            SpecError::EmptyImageMimes => {
                f.write_str("acp_spec media.allowed_inline_image_mimes must not be empty")
            }
        }
    }
}

impl std::error::Error for SpecError {}

impl AcpSpec {
    /// Parse and validate a candidate spec document.
    pub fn parse(raw: &[u8]) -> Result<Self, SpecError> {
        let top_level: RawTopLevelFields =
            serde_json::from_slice(raw).map_err(SpecError::Parse)?;
        let spec: RawAcpSpec = serde_json::from_slice(raw).map_err(SpecError::Parse)?;
        if top_level.schema_version != SCHEMA_VERSION {
            return Err(SpecError::UnsupportedSchema(top_level.schema_version));
        }
        if spec.calibrated_agy_version.trim().is_empty() {
            return Err(SpecError::MissingCalibratedVersion);
        }
        if spec.media.allowed_inline_image_mimes.is_empty() {
            return Err(SpecError::EmptyImageMimes);
        }
        Ok(Self { top_level, spec })
    }

    /// Load an override file when present, otherwise fall back to the embedded
    /// document. A broken override is reported and ignored.
    pub fn load(override_path: Option<&Path>) -> Self {
        if let Some(path) = override_path {
            match std::fs::read(path)
                .map_err(SpecError::from)
                .and_then(|raw| Self::parse(&raw))
            {
                Ok(spec) => return spec,
                Err(err) => eprintln!(
                    "craggemini: warning: failed to load override ACP spec ({err}); \
                     falling back to embedded acp_spec.json"
                ),
            }
        }
        Self::parse(EMBEDDED_ACP_SPEC.as_bytes())
            .expect("embedded acp_spec.json must be valid")
    }

    pub fn schema_version(&self) -> u32 {
        self.top_level.schema_version
    }

    pub fn calibrated_agy_version(&self) -> &str {
        &self.spec.calibrated_agy_version
    }

    pub fn max_prompt_text_bytes(&self) -> usize {
        self.spec.limits.max_acp_prompt_text_bytes
    }

    pub fn image_mime_allowed(&self, mime: &str) -> bool {
        self.spec
            .media
            .allowed_inline_image_mimes
            .iter()
            .any(|allowed| allowed.eq_ignore_ascii_case(mime))
    }

    pub fn text_mime_decodable(&self, mime: &str) -> bool {
        let lower = mime.to_ascii_lowercase();
        self.spec
            .media
            .decodable_text_exact_mimes
            .iter()
            .any(|exact| exact.eq_ignore_ascii_case(mime))
            || self
                .spec
                .media
                .decodable_text_mime_prefixes
                .iter()
                .any(|prefix| lower.starts_with(&prefix.to_ascii_lowercase()))
            || self
                .spec
                .media
                .decodable_text_app_suffixes
                .iter()
                .any(|suffix| lower.ends_with(&suffix.to_ascii_lowercase()))
    }
}

impl From<std::io::Error> for SpecError {
    fn from(err: std::io::Error) -> Self {
        SpecError::Io(err)
    }
}

impl From<serde_json::Error> for SpecError {
    fn from(err: serde_json::Error) -> Self {
        SpecError::Parse(err)
    }
}

fn default_max_acp_prompt_text_bytes() -> usize {
    DEFAULT_MAX_ACP_PROMPT_TEXT_BYTES
}

fn default_prompt_overflow_policy() -> String {
    "split".into()
}

fn default_max_system_prompt_append_bytes() -> usize {
    65_536
}

fn default_max_tool_name_chars() -> usize {
    128
}

fn default_allowed_inline_image_mimes() -> Vec<String> {
    vec!["image/png".into()]
}

fn default_true() -> bool {
    true
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn embedded_spec_parses() {
        let spec = AcpSpec::load(None);
        assert_eq!(spec.schema_version(), SCHEMA_VERSION);
        assert_eq!(spec.max_prompt_text_bytes(), 190_000);
        assert!(spec.image_mime_allowed("image/png"));
        assert!(spec.text_mime_decodable("text/plain"));
    }

    #[test]
    fn rejects_bad_schema_and_empty_mimes() {
        let raw = br#"{"schema_version":2,"calibrated_agy_version":"x","media":{"allowed_inline_image_mimes":["image/png"]}}"#;
        assert!(matches!(
            AcpSpec::parse(raw),
            Err(SpecError::UnsupportedSchema(2))
        ));
        let raw = br#"{"schema_version":1,"calibrated_agy_version":"x","media":{"allowed_inline_image_mimes":[]}}"#;
        assert!(matches!(AcpSpec::parse(raw), Err(SpecError::EmptyImageMimes)));
        let raw = br#"{"schema_version":1,"calibrated_agy_version":" ","media":{"allowed_inline_image_mimes":["image/png"]}}"#;
        assert!(matches!(
            AcpSpec::parse(raw),
            Err(SpecError::MissingCalibratedVersion)
        ));
    }
}
