//! Reconstructed `craggemini_core::identity_env` (0.6.7).
//!
//! Evidence: binary path string `src/identity_env.rs`; config keys `env_id`,
//! `computer_profile_path`, `computer_system_dir`, `installation_id_prefix`,
//! `request_ip_address`; identity mounts `etc/hostname`, `etc/machine-id`,
//! `etc/localtime`, `etc/timezone`, `dmi/id`, `etc/kin-dmi`; bwrap arguments
//! `--die-with-parent`, `--dev-bind`, `--unshare-uts`, `--hostname crag-probe`;
//! defaults `antigravity-id`; validation strings `computer_system_dir_missing`,
//! `bwrap_namespace_unavailable`, `no_applicable_identity_mounts`,
//! `computer_profile_loaded`, `locale must be a valid POSIX/BCP-47 identifier
//! (e.g. en_US.UTF-8)`, `timezone must be a valid 1..=64 byte ASCII IANA
//! identifier`, `timezone must contain 1 to 3 '/' separated IANA segments`,
//! `timezone segment contains invalid characters or path traversal`,
//! `request_ip_address must be a valid IPv4 or IPv6 address`,
//! `computer_profile_path must be an absolute path`,
//! `computer_system_dir must be an absolute path`.

use std::ffi::OsString;
use std::net::IpAddr;
use std::path::{Path, PathBuf};

use serde::{Deserialize, Serialize};
use sha2::{Digest, Sha256};

pub const DEFAULT_INSTALLATION_ID_PREFIX: &str = "antigravity-id";
pub const DEFAULT_HOSTNAME: &str = "crag-probe";

/// Host identity files bind-mounted into the sandbox, relative to the
/// computer system root. Missing entries are skipped.
pub const IDENTITY_MOUNT_PATHS: [&str; 6] = [
    "etc/hostname",
    "etc/machine-id",
    "etc/localtime",
    "etc/timezone",
    "dmi/id",
    "etc/kin-dmi",
];

#[derive(Debug, Clone, Serialize, Deserialize)]
pub struct IdentityEnv {
    pub env_id: String,
    #[serde(default = "default_installation_id_prefix")]
    pub installation_id_prefix: String,
    #[serde(default)]
    pub computer_profile_path: Option<PathBuf>,
    #[serde(default)]
    pub computer_system_dir: Option<PathBuf>,
    #[serde(default)]
    pub locale: Option<String>,
    #[serde(default)]
    pub timezone: Option<String>,
    #[serde(default)]
    pub request_ip_address: Option<IpAddr>,
    /// 0.6.7 `AccountBindingConfig::enable_telemetry`: gates the telemetry
    /// opt-out env vars applied to the spawned `agy`.
    #[serde(default)]
    pub enable_telemetry: bool,
}

impl IdentityEnv {
    pub fn new(env_id: impl Into<String>) -> Self {
        Self {
            env_id: env_id.into(),
            installation_id_prefix: default_installation_id_prefix(),
            computer_profile_path: None,
            computer_system_dir: None,
            locale: None,
            timezone: None,
            request_ip_address: None,
            enable_telemetry: false,
        }
    }

    pub fn validate(&self) -> Result<(), IdentityError> {
        if self.env_id.trim().is_empty() {
            return Err(IdentityError::InvalidEnvId);
        }
        if let Some(path) = &self.computer_profile_path {
            if !path.is_absolute() {
                return Err(IdentityError::ProfilePathRelative(path.clone()));
            }
        }
        if let Some(path) = &self.computer_system_dir {
            if !path.is_absolute() {
                return Err(IdentityError::SystemDirRelative(path.clone()));
            }
        }
        if let Some(locale) = &self.locale {
            validate_locale(locale)?;
        }
        if let Some(timezone) = &self.timezone {
            validate_timezone(timezone)?;
        }
        Ok(())
    }

    /// `antigravity-id` + hash of the host machine id keeps the installation
    /// id stable without exposing the raw `/etc/machine-id` value.
    pub fn installation_id(&self, machine_id: &str) -> String {
        let digest = Sha256::digest(machine_id.trim().as_bytes());
        let mut suffix = String::with_capacity(16);
        for byte in &digest[..8] {
            use std::fmt::Write;
            let _ = write!(suffix, "{byte:02x}");
        }
        format!("{}-{suffix}", self.installation_id_prefix)
    }

    /// Existing host identity files under `computer_system_dir`.
    pub fn identity_mounts(&self) -> Result<Vec<PathBuf>, IdentityError> {
        let root = self
            .computer_system_dir
            .as_ref()
            .ok_or(IdentityError::ComputerSystemDirMissing)?;
        if !root.is_dir() {
            return Err(IdentityError::ComputerSystemDirMissing);
        }
        let mounts: Vec<PathBuf> = IDENTITY_MOUNT_PATHS
            .iter()
            .map(|rel| root.join(rel))
            .filter(|path| path.exists())
            .collect();
        if mounts.is_empty() {
            return Err(IdentityError::NoApplicableIdentityMounts);
        }
        Ok(mounts)
    }

    /// Bubblewrap arguments for an ACP worker sandbox. UTS is unshared so the
    /// per-account hostname (`crag-probe`) is visible to `agy`.
    pub fn bwrap_args(&self, workspace: &Path) -> Result<Vec<OsString>, IdentityError> {
        let mut args: Vec<OsString> = vec![
            "--die-with-parent".into(),
            "--unshare-uts".into(),
            "--hostname".into(),
            DEFAULT_HOSTNAME.into(),
        ];
        for mount in self.identity_mounts()? {
            let rel = mount
                .strip_prefix(self.computer_system_dir.as_ref().unwrap())
                .unwrap_or(&mount);
            args.push("--dev-bind".into());
            args.push(mount.clone().into_os_string());
            args.push(Path::new("/").join(rel).into_os_string());
        }
        args.push("--dev-bind".into());
        args.push(workspace.as_os_str().to_owned());
        args.push(workspace.as_os_str().to_owned());
        Ok(args)
    }

    /// Environment variables applied to the ACP child.
    pub fn environment(&self) -> Vec<(String, String)> {
        let mut env = Vec::new();
        if let Some(timezone) = &self.timezone {
            env.push(("TZ".into(), timezone.clone()));
        }
        if let Some(locale) = &self.locale {
            env.push(("LC_ALL".into(), locale.clone()));
        }
        env
    }
}

#[derive(Debug)]
pub enum IdentityError {
    InvalidEnvId,
    ProfilePathRelative(PathBuf),
    SystemDirRelative(PathBuf),
    ComputerSystemDirMissing,
    BwrapNamespaceUnavailable,
    NoApplicableIdentityMounts,
    InvalidLocale,
    InvalidTimezone,
    InvalidRequestIp,
}

impl std::fmt::Display for IdentityError {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        match self {
            IdentityError::InvalidEnvId => f.write_str("env_id must not be empty"),
            IdentityError::ProfilePathRelative(p) => {
                write!(f, "computer_profile_path must be an absolute path: {}", p.display())
            }
            IdentityError::SystemDirRelative(p) => {
                write!(f, "computer_system_dir must be an absolute path: {}", p.display())
            }
            IdentityError::ComputerSystemDirMissing => f.write_str("computer_system_dir_missing"),
            IdentityError::BwrapNamespaceUnavailable => f.write_str("bwrap_namespace_unavailable"),
            IdentityError::NoApplicableIdentityMounts => {
                f.write_str("no_applicable_identity_mounts")
            }
            IdentityError::InvalidLocale => f.write_str(
                "locale must be a valid POSIX/BCP-47 identifier (e.g. en_US.UTF-8)",
            ),
            IdentityError::InvalidTimezone => {
                f.write_str("timezone must be a valid 1..=64 byte ASCII IANA identifier")
            }
            IdentityError::InvalidRequestIp => {
                f.write_str("request_ip_address must be a valid IPv4 or IPv6 address")
            }
        }
    }
}

impl std::error::Error for IdentityError {}

pub fn validate_locale(locale: &str) -> Result<(), IdentityError> {
    let base = locale.split('.').next().unwrap_or("");
    let valid = (2..=64).contains(&locale.len())
        && locale.bytes().all(|b| b.is_ascii_graphic())
        && base
            .bytes()
            .all(|b| b.is_ascii_alphanumeric() || b == b'_' || b == b'-');
    if valid {
        Ok(())
    } else {
        Err(IdentityError::InvalidLocale)
    }
}

pub fn validate_timezone(timezone: &str) -> Result<(), IdentityError> {
    if timezone.is_empty()
        || timezone.len() > 64
        || !timezone.is_ascii()
        || timezone.starts_with('/')
        || timezone.ends_with('/')
    {
        return Err(IdentityError::InvalidTimezone);
    }
    let segments: Vec<&str> = timezone.split('/').collect();
    if segments.is_empty() || segments.len() > 3 {
        return Err(IdentityError::InvalidTimezone);
    }
    for segment in segments {
        if segment.is_empty()
            || segment == "."
            || segment == ".."
            || !segment
                .bytes()
                .all(|b| b.is_ascii_alphanumeric() || b == b'_' || b == b'-' || b == b'+')
        {
            return Err(IdentityError::InvalidTimezone);
        }
    }
    Ok(())
}

pub fn validate_request_ip(value: &str) -> Result<IpAddr, IdentityError> {
    value
        .parse()
        .map_err(|_| IdentityError::InvalidRequestIp)
}

fn default_installation_id_prefix() -> String {
    DEFAULT_INSTALLATION_ID_PREFIX.to_string()
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn timezone_validation() {
        assert!(validate_timezone("Asia/Shanghai").is_ok());
        assert!(validate_timezone("UTC").is_ok());
        assert!(validate_timezone("/etc/passwd").is_err());
        assert!(validate_timezone("Asia/../etc").is_err());
        assert!(validate_timezone("A/B/C/D").is_err());
        assert!(validate_timezone("Asia/Shang hai").is_err());
    }

    #[test]
    fn locale_validation() {
        assert!(validate_locale("en_US.UTF-8").is_ok());
        assert!(validate_locale("zh_CN").is_ok());
        assert!(validate_locale("!!").is_err());
        assert!(validate_locale("").is_err());
    }

    #[test]
    fn installation_id_is_prefixed_and_stable() {
        let env = IdentityEnv::new("acct");
        let a = env.installation_id("machine-1");
        assert!(a.starts_with("antigravity-id-"));
        assert_eq!(a, env.installation_id("machine-1"));
    }
}
