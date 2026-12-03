# 0.6.7 license-free notes

The 0.5.x bypass does not need a new crypto break: the payload format and payload
key are unchanged, and 0.6.7 still accepts entitlement v1–v3 (`wrap_profiles 1,2`)
under `legacy_until`.

What changed is the licence state machine. `FUN_00627810` maps a status variant to
the API error code:

| index | variant | code |
|---|---|---|
| 1 | expired | `license_expired` |
| 2 | not_yet_valid | `license_not_yet_valid` |
| 3 | invalid | `license_invalid` |
| 4 | binding_mismatch | `license_binding_mismatch` |
| 5 | payload_key_mismatch | `license_payload_key_mismatch` |
| 6 | unconfigured | `license_unconfigured` |
| 7 | format_superseded | `license_format_superseded` |
| 8 | legacy / bound | valid |

`FUN_005562e0` serialises the status (variant-name blob
`expired|not_yet_valid|unconfigured|format_superseded|invalid|legacy|bound`),
`FUN_004e9750` builds the binding scope (`127.0.0.1,localhost,::1`). Status
evaluation now lives in `src/license/mod.rs` with obfuscated constants in
`src/license/obfuscate.rs`.

Port plan for the reconstruction: keep the existing
`CRAGGEMINI_LICENSE_BYPASS` / empty-device short-circuit, but return a synthetic
`Bound` status in the new `license` module instead of the old struct, and keep the
payload-key path intact (it still decrypts 0.6.7 with the stored key).
