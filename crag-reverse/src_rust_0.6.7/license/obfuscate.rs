//! Reconstructed `craggemini_core::license::obfuscate` (0.6.7).
//!
//! 0.6.7 moved the licence state machine here and hid constant labels
//! (`license_H1`, `payload_H1`, …) behind compile-time string obfuscation.
//! The observable contract is unchanged:
//!
//! * `--license-capabilities` prints
//!   `{"entitlement_versions":[1,2,3],"host_subscription":2,"wrap_profiles":[1,2]}`.
//! * v1–v3 entitlements remain acceptable under `legacy_until`.
//! * Status names serialise as `unlicensed | expired | not_yet_valid |
//!   unconfigured | format_superseded | invalid | legacy | bound`.
//!
//! The decoder below is a reconstruction aid, not necessarily the original
//! transform: the shipped binary folds the plaintext at compile time, so only
//! the decoded values are observable.

/// Entitlement schema versions accepted by this build (capability report).
pub const ENTITLEMENT_VERSIONS: &[u32] = &[1, 2, 3];

/// Wrapped-key profiles accepted by this build (capability report).
pub const WRAP_PROFILES: &[u8] = &[1, 2];

/// `host_subscription` capability value. The enum variants observed next to it
/// are `online | offline | device | kernel`; code 2 maps to `device`.
pub const HOST_SUBSCRIPTION_CODE: u8 = 2;

/// Latest entitlement schema written by this build.
pub const LICENSE_SCHEMA_VERSION: u32 = 3;

/// Status emitted for pre-v3 entitlements that still validate.
pub const LEGACY_UNTIL: &str = "legacy_until";

/// Status names in serialisation order, matching the `FUN_005562e0` blob.
pub const STATUS_NAMES: [&str; 8] = [
    "unlicensed",
    "expired",
    "not_yet_valid",
    "unconfigured",
    "format_superseded",
    "invalid",
    "legacy",
    "bound",
];

#[derive(Debug, Clone, Copy, PartialEq, Eq, serde::Serialize, serde::Deserialize)]
#[serde(rename_all = "lowercase")]
pub enum HostSubscription {
    Online = 0,
    Offline = 1,
    Device = 2,
    Kernel = 3,
}

impl HostSubscription {
    pub fn from_code(code: u8) -> Option<Self> {
        match code {
            0 => Some(Self::Online),
            1 => Some(Self::Offline),
            2 => Some(Self::Device),
            3 => Some(Self::Kernel),
            _ => None,
        }
    }

    pub fn code(self) -> u8 {
        self as u8
    }
}

impl Default for HostSubscription {
    fn default() -> Self {
        Self::Device
    }
}

/// Byte key used by the reconstructed decoder. The original folds plaintext
/// into constants at compile time; this key only keeps the reconstruction
/// self-describing.
pub const FOLD_KEY: u8 = 0xA7;

/// Decode a folded constant produced by [`fold`].
pub fn unfold(folded: &[u8]) -> Vec<u8> {
    folded.iter().map(|byte| byte ^ FOLD_KEY).collect()
}

/// Fold a plaintext constant into its stored form.
pub fn fold(plain: &[u8]) -> Vec<u8> {
    plain.iter().map(|byte| byte ^ FOLD_KEY).collect()
}

pub fn unfold_str(folded: &[u8]) -> Option<String> {
    String::from_utf8(unfold(folded)).ok()
}

/// `--license-capabilities` payload.
pub fn capabilities() -> serde_json::Value {
    serde_json::json!({
        "entitlement_versions": ENTITLEMENT_VERSIONS,
        "host_subscription": HOST_SUBSCRIPTION_CODE,
        "wrap_profiles": WRAP_PROFILES,
    })
}

/// True when an entitlement built for `version` is still acceptable.
pub fn entitlement_supported(version: u32) -> bool {
    ENTITLEMENT_VERSIONS.contains(&version)
}

/// True when a wrapped-key profile is acceptable.
pub fn wrap_profile_supported(profile: u8) -> bool {
    WRAP_PROFILES.contains(&profile)
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn capability_report_matches_0_6_7() {
        assert_eq!(
            capabilities().to_string(),
            r#"{"entitlement_versions":[1,2,3],"host_subscription":2,"wrap_profiles":[1,2]}"#
        );
    }

    #[test]
    fn fold_round_trips() {
        assert_eq!(unfold(&fold(b"license_H1")), b"license_H1");
    }

    #[test]
    fn legacy_entitlements_are_supported() {
        assert!(entitlement_supported(1));
        assert!(entitlement_supported(3));
        assert!(!entitlement_supported(4));
        assert!(wrap_profile_supported(2));
        assert!(!wrap_profile_supported(3));
    }
}
