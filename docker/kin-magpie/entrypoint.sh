#!/bin/bash
set -eu
umask 077
export DISABLE_AUTOUPDATER=1 DISABLE_TELEMETRY=1 DISABLE_ERROR_REPORTING=1 DO_NOT_TRACK=1
unset CLAUDE_CODE_DISABLE_NONESSENTIAL_TRAFFIC
export PATH=/usr/local/bin:/usr/bin:/bin
backend=${MAGPIE_BACKEND:-claude}
case "$backend" in
  claude)
    if ! test -x /usr/local/bin/claude; then
      echo 'Claude Code CLI missing from Magpie slot image' >&2
      exit 1
    fi
    version=$(/usr/local/bin/claude --version)
    if [ "${version%% *}" != "${VM2API_CLAUDE_CODE_VERSION:?}" ]; then
      echo 'Claude Code CLI version differs from the image pin' >&2
      exit 1
    fi
    cli=/usr/local/bin/claude
    cli_label=Claude
    ;;
  agy-cli)
    if ! test -x /usr/local/bin/agy; then
      echo 'Managed agy-cli requires a configured executable /usr/local/bin/agy' >&2
      exit 1
    fi
    auth_file="$HOME/.gemini/antigravity-cli/antigravity-oauth-token"
    if ! jq -e '.token | (.access_token | strings | length > 0) and (.refresh_token | strings | length > 0) and (.expiry | strings | length > 0)' "$auth_file" >/dev/null 2>&1; then
      echo 'Managed agy-cli requires a valid Antigravity OAuth token file' >&2
      exit 1
    fi
    cli=/usr/local/bin/agy
    cli_label=agy
    ;;
  *)
    echo "Unsupported managed Magpie backend: $backend" >&2
    exit 1
    ;;
esac
test -d "${TMPDIR:?}" && test -w "$TMPDIR"
mkdir -p "${CLAUDE_CODE_TMPDIR:?}" "$HOME" "$XDG_CACHE_HOME" "$XDG_DATA_HOME" "$XDG_STATE_HOME"
test -w "$CLAUDE_CODE_TMPDIR"
cd "$HOME"
if [ "$backend" = claude ] && ! magpie claude-code | awk '$2 == "Claude" && $3 == "Code" && $4 == "/usr/local/bin/claude" { found=1 } END { exit !found }'; then
  echo 'Magpie did not select the pinned Claude Code binary' >&2
  exit 1
fi
for var in HTTP_PROXY HTTPS_PROXY ALL_PROXY http_proxy https_proxy all_proxy; do
  if [ -n "${!var}" ]; then
    echo 'Managed Magpie must use the slot egress network' >&2
    exit 1
  fi
done
adapter=/run/kin/adapter
slot="$KIN_VM_ID"
export MAGPIE_WEB_KEY="$(cat "$adapter/$slot.web-key")"

# Configure the key before the gateway reads its store. Re-running an
# interrupted bootstrap picks up the same key by name.
find_key_id() {
  printf '%s\n' "$2" | awk -v name="$1" '
    NR == 1 && ($1 != "ID" || $2 != "NAME") { exit 1 }
    $2 == name {
      if (NF < 4 || ++matches > 1) exit 1
      print $1
    }
  ' || { echo "Cannot parse the Magpie gateway key list for $1" >&2; return 1; }
}

ensure_key() {
  name=$1
  file=$2
  keys=$(magpie gateway-key list)
  id=$(find_key_id "$name" "$keys")
  if [ -z "$id" ]; then
    magpie gateway-key add "$name" --key - < "$file" >/dev/null
    keys=$(magpie gateway-key list)
    id=$(find_key_id "$name" "$keys")
  else
    suffix=$(tr -d '\n' < "$file" | tail -c 6)
    if ! printf '%s\n' "$keys" | awk -v id="$id" -v suffix="$suffix" '$1 == id && $4 ~ (suffix "$") { found = 1 } END { exit !found }'; then
      magpie gateway-key rotate "$id" --key - < "$file" >/dev/null
    fi
  fi
  test -n "$id"
}
ensure_key vm2api-admin "$adapter/$slot.admin-key"
magpie gateway-key admin "$id" local >/dev/null
magpie gateway-key mcp "$id" none >/dev/null
ensure_key vm2api-slot "$adapter/$slot.gateway-key"
magpie gateway-key models "$id" "$VM2API_MAGPIE_MODEL" >/dev/null
magpie gateway-key mcp "$id" none >/dev/null
/usr/sbin/nginx -c /etc/vm2api-magpie-web.conf -g 'daemon off;' &
web_pid=$!
magpie-kernel -managed-dir "$adapter" -managed-state-dir /run/kin/adapter-state -managed-slot "$slot" &
adapter_pid=$!
/magpie "$@" &
magpie_pid=$!
stop() {
  kill -TERM "$magpie_pid" "$adapter_pid" "$web_pid" 2>/dev/null || true
  wait "$magpie_pid" "$adapter_pid" "$web_pid" 2>/dev/null || true
}
trap 'stop; exit 0' TERM INT
set +e
wait -n "$magpie_pid" "$adapter_pid" "$web_pid"
status=$?
stop
# Even a clean child exit is an unexpected stop of the managed service.
if [ "$status" -eq 0 ]; then status=1; fi
exit "$status"
