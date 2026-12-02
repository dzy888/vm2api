#!/usr/bin/env bash
# Publish versioned Magpie and AgY store payloads from existing binaries/resources.
set -euo pipefail
SCRIPT_DIR="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
REPO_ROOT="$(cd -- "$SCRIPT_DIR/.." && pwd)"
STORE_DIR="${KIN_SHARED_STORE_DIR:-${REPO_ROOT}/store}"
VERSION=''
CLAUDE_VERSION=''
MAGPIE_KERNEL_BINARY=''
MAGPIE_BINARY=''
AGY_VERSION=''
AGY_BINARY=''
ASSETS_DIR=''
die() { printf 'build-magpie-store: %s\n' "$*" >&2; exit 1; }
while [ "$#" -gt 0 ]; do
  case "$1" in
    --version) VERSION=${2:?}; shift 2 ;;
    --claude-version) CLAUDE_VERSION=${2:?}; shift 2 ;;
    --magpie-kernel-binary) MAGPIE_KERNEL_BINARY=${2:?}; shift 2 ;;
    --magpie-binary) MAGPIE_BINARY=${2:?}; shift 2 ;;
    --agy-version) AGY_VERSION=${2:?}; shift 2 ;;
    --agy-binary) AGY_BINARY=${2:?}; shift 2 ;;
    --assets-dir) ASSETS_DIR=${2:?}; shift 2 ;;
    --store-dir) STORE_DIR=${2:?}; shift 2 ;;
    --help|-h) printf '%s\n' '用法: build-magpie-store.sh --version VERSION --claude-version VERSION --magpie-kernel-binary FILE --magpie-binary FILE --agy-version VERSION --agy-binary FILE [--assets-dir DIR] [--store-dir STORE]'; exit 0 ;;
    *) die "未知参数: $1" ;;
  esac
done
for value in "$VERSION" "$CLAUDE_VERSION" "$AGY_VERSION"; do [[ "$value" =~ ^[A-Za-z0-9][A-Za-z0-9._+-]{0,63}$ ]] || die 'version 参数格式无效'; done
[ -f "$MAGPIE_KERNEL_BINARY" ] && [ -x "$MAGPIE_KERNEL_BINARY" ] || die 'Magpie kernel binary 必须来自 --magpie-kernel-binary 且可执行'
[ -f "$MAGPIE_BINARY" ] && [ -x "$MAGPIE_BINARY" ] || die 'Magpie binary 必须来自 --magpie-binary 且可执行'
[ -f "$AGY_BINARY" ] && [ -x "$AGY_BINARY" ] || die 'AgY binary 必须来自 --agy-binary 且可执行'
if [ -n "$ASSETS_DIR" ] && [ ! -d "$ASSETS_DIR" ]; then die '--assets-dir 必须是目录'; fi
command -v python3 >/dev/null || die '缺少工具: python3'
mkdir -p "$STORE_DIR/magpie" "$STORE_DIR/agy" "$STORE_DIR/claude"
WORK="$(mktemp -d "$STORE_DIR/.magpie-build.XXXXXX")"
cleanup() { rm -rf -- "$WORK"; }
trap cleanup EXIT
MAGPIE="$WORK/magpie/$VERSION"
AGY="$WORK/agy/$AGY_VERSION"
mkdir -p "$MAGPIE/bin" "$MAGPIE/assets" "$AGY"
install -m 0755 "$MAGPIE_KERNEL_BINARY" "$MAGPIE/bin/magpie-kernel"
install -m 0755 "$MAGPIE_BINARY" "$MAGPIE/magpie"
if [ -n "$ASSETS_DIR" ]; then cp -R "$ASSETS_DIR"/. "$MAGPIE/assets/"; fi
install -m 0755 "$AGY_BINARY" "$AGY/agy"
CLAUDE_CURRENT="$STORE_DIR/claude/current/claude"
[ -f "$CLAUDE_CURRENT" ] || die "Claude 必须预先发布在 $CLAUDE_CURRENT"
python3 - "$MAGPIE" "$AGY" "$CLAUDE_CURRENT" "$VERSION" "$CLAUDE_VERSION" "$AGY_VERSION" <<'PY'
import hashlib, json, pathlib, sys
magpie, agy = map(pathlib.Path, sys.argv[1:3])
claude = pathlib.Path(sys.argv[3])
version, claude_version, agy_version = sys.argv[4:]
def sha(path):
    h = hashlib.sha256()
    with path.open('rb') as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b''):
            h.update(chunk)
    return h.hexdigest()
sha256 = {
    'bin/magpie-kernel': sha(magpie / 'bin/magpie-kernel'),
    'magpie': sha(magpie / 'magpie'),
    'claude/current/claude': sha(claude),
}
for item in sorted((magpie / 'assets').rglob('*')):
    if item.is_file():
        sha256[item.relative_to(magpie).as_posix()] = sha(item)
agy_digest = sha(agy / 'agy')
manifest = {
    'version': version,
    'format': 'magpie-store-v1',
    'claude_version': claude_version,
    'sha256': sha256,
    'agy_sha256': agy_digest,
}
(magpie / 'manifest.json').write_text(json.dumps(manifest, indent=2) + '\n')
(agy / 'manifest.json').write_text(json.dumps({
    'version': agy_version,
    'format': 'agy-store-v1',
    'agy_sha256': agy_digest,
}, indent=2) + '\n')
PY
for pair in "magpie:$VERSION" "agy:$AGY_VERSION"; do
  name=${pair%%:*}; version=${pair#*:}
  target="$STORE_DIR/$name/$version"
  [ ! -e "$target" ] && [ ! -L "$target" ] || die "版本目录已存在: $target"
done
mv "$MAGPIE" "$STORE_DIR/magpie/$VERSION"
mv "$AGY" "$STORE_DIR/agy/$AGY_VERSION"
for pair in "magpie:$VERSION" "agy:$AGY_VERSION"; do
  name=${pair%%:*}; version=${pair#*:}
  current="$STORE_DIR/$name/current"
  temporary="$STORE_DIR/$name/.current.$$"
  ln -s "$version" "$temporary"
  mv -f -- "$temporary" "$current"
done
printf 'Magpie %s 和 AgY %s 已发布到 store\n' "$VERSION" "$AGY_VERSION"
