#!/bin/sh
set -eu

case "${TARGETARCH:-$(uname -m)}" in
  amd64|x86_64) platform=linux-x64 ;;
  arm64|aarch64) platform=linux-arm64 ;;
  *) echo 'Unsupported Claude Code architecture' >&2; exit 1 ;;
esac
version=${CLAUDE_CODE_VERSION:?}
base=${CLAUDE_CODE_BASE:?}
if ! printf '%s\n' "$version" | awk '/^[0-9]+\.[0-9]+\.[0-9]+$/ { ok=1 } END { exit !ok }'; then
  echo 'CLAUDE_CODE_VERSION must be a fixed release version' >&2
  exit 1
fi
scratch=$(mktemp -d)
trap 'rm -rf "$scratch"' EXIT
download() {
  curl --disable --fail --silent --show-error --location --proto '=https' --proto-redir '=https' \
    --retry 3 --connect-timeout 15 --max-time 300 --output "$2" "$1"
}
release="${base%/}/$version"
download "$release/manifest.json" "$scratch/manifest.json"
record=$(jq -er --arg version "$version" --arg platform "$platform" '
  select(.version == $version) | .platforms[$platform]
  | select(.binary == "claude" and (.checksum | test("^[a-f0-9]{64}$")))
  | select((.size | type == "number") and .size > 0 and .size == (.size | floor))
  | [.checksum, .size] | @tsv
' "$scratch/manifest.json")
read -r checksum size <<EOF_RECORD
$record
EOF_RECORD
download "$release/$platform/claude" "$scratch/claude"
test "$(wc -c < "$scratch/claude" | tr -d ' ')" = "$size"
printf '%s  %s\n' "$checksum" "$scratch/claude" | sha256sum -c -
install -m 0755 "$scratch/claude" /usr/local/bin/claude
