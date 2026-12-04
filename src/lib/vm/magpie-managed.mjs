import { createHash, randomBytes } from 'node:crypto'
import fs from 'node:fs'
import http from 'node:http'
import path from 'node:path'
import { setTimeout as delay } from 'node:timers/promises'
import { runtimeFileOwner } from '../oauth/oauth-credentials.mjs'
import { invalidateReadCache, withVmLock } from './vm-file.mjs'

const GUEST_STORE = '/opt/kin/store'
const webLoginTokens = new Map()

function failure(code, message) {
  return Object.assign(new Error(message), { code })
}

function withPrivateFile(file, callback) {
  const fd = fs.openSync(file, fs.constants.O_RDONLY | fs.constants.O_NOFOLLOW | fs.constants.O_NONBLOCK)
  try {
    if (!fs.fstatSync(fd).isFile()) throw failure('magpie_file_invalid', `Expected regular file: ${file}`)
    return callback(fd)
  } finally {
    fs.closeSync(fd)
  }
}

function readSecret(file) {
  return withPrivateFile(file, (fd) => {
    if (fs.fstatSync(fd).size > 128) throw failure('magpie_secret_invalid', 'Secret exceeds maximum size')
    const value = fs.readFileSync(fd, 'utf8').trim()
    if (!/^[a-f0-9]{64}$/.test(value)) throw failure('magpie_secret_invalid', 'Invalid Magpie secret')
    return value
  })
}

const AGY_CREDENTIAL_PARTS = ['cli-home', '.gemini', 'antigravity-cli']
const AGY_CREDENTIAL_NAME = 'antigravity-oauth-token'
// The KVM slot agent accepts the same credential as Docker.
const MAX_AGY_CREDENTIAL_BYTES = 256 * 1024

function readAgYCredential(fd) {
  const data = Buffer.alloc(MAX_AGY_CREDENTIAL_BYTES + 1)
  let size = 0
  while (size < data.length) {
    const count = fs.readSync(fd, data, size, data.length - size)
    if (!count) break
    size += count
  }
  return validateAgYCredential(data.subarray(0, size))
}

function validateAgYCredential(content) {
  if (content.length < 1 || content.length > MAX_AGY_CREDENTIAL_BYTES) {
    throw failure('magpie_agy_auth_invalid', 'AgY OAuth 凭据必须为 1 到 256 KiB')
  }
  let document
  try {
    document = JSON.parse(content.toString('utf8'))
  } catch {
    throw failure('magpie_agy_auth_invalid', 'AgY OAuth 凭据不是有效的 JSON')
  }
  const token = document?.token
  if (![token?.access_token, token?.refresh_token, token?.expiry].every((value) =>
    typeof value === 'string' && value.trim()
  )) {
    throw failure('magpie_agy_auth_invalid', 'AgY OAuth 凭据缺少 access_token、refresh_token 或 expiry')
  }
  return content
}

function agyCredentialPath(projectRoot, vm, owner) {
  let directory = path.join(projectRoot, 'vms', vm.id)
  for (const part of ['', ...AGY_CREDENTIAL_PARTS]) {
    directory = path.join(directory, part)
    if (part && owner) {
      try {
        fs.mkdirSync(directory, { mode: 0o700 })
      } catch (error) {
        if (error.code !== 'EEXIST') throw error
      }
    }
    if (!fs.lstatSync(directory).isDirectory()) {
      throw failure('magpie_agy_auth_invalid', 'AgY 凭据目录必须是真实目录')
    }
    if (part && owner) {
      fs.chmodSync(directory, 0o700)
      if (owner.privileged) fs.chownSync(directory, owner.uid, owner.gid)
    }
  }
  return path.join(directory, AGY_CREDENTIAL_NAME)
}

export function hasManagedMagpieAgyCredential(projectRoot, vm) {
  try {
    withPrivateFile(agyCredentialPath(projectRoot, vm), readAgYCredential)
    return true
  } catch {
    return false
  }
}

function stageAgYCredential(projectRoot, vm, { uid, gid, privileged, sourceFile, oauthCredential, required = false, force = false }) {
  if (!force) {
    try {
      const destination = agyCredentialPath(projectRoot, vm)
      withPrivateFile(destination, (fd) => {
        readAgYCredential(fd)
        fs.fchmodSync(fd, 0o600)
        if (privileged) fs.fchownSync(fd, uid, gid)
      })
      return destination
    } catch (error) {
      if (!['ENOENT', 'ELOOP', 'magpie_file_invalid', 'magpie_agy_auth_invalid'].includes(error.code)) throw error
    }
  }

  let credential
  try {
    if (typeof oauthCredential === 'string') {
      credential = validateAgYCredential(Buffer.from(oauthCredential, 'utf8'))
    } else {
      if (!sourceFile) throw failure('magpie_agy_auth_missing', '请在 Gemini 环境中完成 Google 授权')
      credential = withPrivateFile(sourceFile, readAgYCredential)
    }
  } catch (error) {
    if (!required) return null
    if (error.code === 'ENOENT') throw failure('magpie_agy_auth_missing', 'KIN_MAGPIE_AGY_AUTH_FILE 指向的凭据文件不存在')
    if (error.code?.startsWith('magpie_agy_auth_')) throw error
    throw failure('magpie_agy_auth_invalid', '无法读取 KIN_MAGPIE_AGY_AUTH_FILE 指向的凭据文件')
  }

  const destination = agyCredentialPath(projectRoot, vm, { uid, gid, privileged })
  const temporary = path.join(path.dirname(destination), '.agy-auth-' + randomBytes(16).toString('hex'))
  const fd = fs.openSync(temporary, 'wx', 0o600)
  try {
    try {
      fs.writeFileSync(fd, credential)
      if (privileged) fs.fchownSync(fd, uid, gid)
    } finally {
      fs.closeSync(fd)
    }
    // Only login may replace an existing token. Startup never overwrites a
    // file the CLI may have just refreshed or that login may be installing.
    if (required) fs.renameSync(temporary, destination)
    else {
      try {
        fs.linkSync(temporary, destination)
      } catch (error) {
        if (error.code !== 'EEXIST') throw error
        return null
      }
    }
    return destination
  } finally {
    fs.rmSync(temporary, { force: true })
  }
}

export function installManagedMagpieAgyCredential(projectRoot, vm, {
  agyAuthFile = process.env.KIN_MAGPIE_AGY_AUTH_FILE,
  oauthCredential,
} = {}) {
  const sourceFile = String(agyAuthFile ?? '').trim()
  return stageAgYCredential(projectRoot, vm, {
    ...runtimeFileOwner(vm),
    privileged: process.getuid?.() === 0,
    sourceFile,
    oauthCredential,
    required: true,
    force: Boolean(sourceFile || oauthCredential),
  })
}

export function managedKvmMagpieSharedStoreRoot(projectRoot) {
  return path.resolve(process.env.KIN_SHARED_STORE_DIR || path.join(projectRoot, 'store'))
}

export function managedKvmMagpieArtifactDir(projectRoot) {
  return path.join(managedKvmMagpieSharedStoreRoot(projectRoot), 'magpie', 'current')
}

export function managedMagpieVersion(vm = {}) {
  const version = vm.magpie_version ?? vm.magpie?.version ?? ''
  return String(version || '').trim()
}

export function currentManagedMagpieVersion(projectRoot) {
  try {
    const store = fs.realpathSync(managedKvmMagpieSharedStoreRoot(projectRoot))
    const magpieRoot = path.join(store, 'magpie')
    const current = fs.realpathSync(path.join(magpieRoot, 'current'))
    const manifest = JSON.parse(fs.readFileSync(path.join(current, 'manifest.json'), 'utf8'))
    const version = typeof manifest.version === 'string' ? manifest.version.trim() : ''
    return path.dirname(current) === magpieRoot && path.basename(current) === version ? version : null
  } catch {
    return null
  }
}

export function managedMagpieVersions(projectRoot) {
  try {
    const store = fs.realpathSync(managedKvmMagpieSharedStoreRoot(projectRoot))
    const root = path.join(store, 'magpie')
    const current = currentManagedMagpieVersion(projectRoot)
    return fs.readdirSync(root, { withFileTypes: true })
      .filter((entry) => entry.isDirectory() && /^\d+\.\d+\.\d+(?:[-+][A-Za-z0-9.-]+)?$/.test(entry.name))
      .map((entry) => {
        const payload = validateManagedMagpiePayload(projectRoot, { managed: true, magpie_version: entry.name })
        return payload.ok
          ? {
              version: entry.name,
              magpie_cli_version: payload.manifest.magpie_cli_version || entry.name,
              agy_version: payload.agy_version,
              claude_version: payload.manifest.claude_version,
              current: entry.name === current,
            }
          : null
      })
      .filter(Boolean)
      .sort((left, right) => right.version.localeCompare(left.version, undefined, { numeric: true }))
  } catch {
    return []
  }
}

function releaseName(version) {
  const value = String(version || 'current').trim()
  if (value === 'current') return value
  if (!/^\d+\.\d+\.\d+(?:[-+][A-Za-z0-9.-]+)?$/.test(value)) throw failure('magpie_store_version_missing', `Invalid Magpie store version: ${value}`)
  return value
}

function contained(root, file) {
  const relative = path.relative(root, file)
  return relative !== '' && relative !== '..' && !relative.startsWith(`..${path.sep}`) && !path.isAbsolute(relative)
}

function payloadFile(store, root, name, { executable = false, directory = false } = {}) {
  const file = path.join(root, name)
  const real = fs.realpathSync(file)
  if (!contained(store, real) || !contained(root, real)) throw failure('magpie_payload_path_escape', `Payload escapes release/store: ${name}`)
  const stat = fs.statSync(real)
  if (directory ? !stat.isDirectory() : !stat.isFile() || stat.size === 0 || (executable && !(stat.mode & 0o111))) {
    throw failure('magpie_payload_file_invalid', `Invalid payload file: ${name}`)
  }
  return real
}

function digest(file) {
  return withPrivateFile(file, (fd) => {
    const hash = createHash('sha256')
    const buffer = Buffer.allocUnsafe(1024 * 1024)
    let count
    while ((count = fs.readSync(fd, buffer, 0, buffer.length, null)) > 0) hash.update(buffer.subarray(0, count))
    return hash.digest('hex')
  })
}

function releaseManifest(store, name, version = 'current') {
  const selected = releaseName(version)
  const releasePath = path.join(store, name, selected)
  const root = fs.realpathSync(releasePath)
  if (!contained(store, root)) throw failure('magpie_payload_path_escape', `${name}/${selected} escapes shared store`)
  const manifest = withPrivateFile(payloadFile(store, root, 'manifest.json'), (fd) => {
    if (fs.fstatSync(fd).size > 1024 * 1024) throw failure('magpie_manifest_invalid', 'Manifest exceeds 1 MiB')
    return JSON.parse(fs.readFileSync(fd, 'utf8'))
  })
  if (!manifest || Array.isArray(manifest) || typeof manifest.version !== 'string' || !manifest.version.trim()) {
    throw failure('magpie_manifest_invalid', `${name} manifest requires a nonempty version`)
  }
  if (selected !== 'current' && manifest.version.trim() !== selected) {
    throw failure('magpie_store_version_missing', `${name} release manifest version does not match ${selected}`)
  }
  const manifestVersion = manifest.version.trim()
  const releaseVersion = selected === 'current' && path.basename(root) !== manifestVersion ? 'current' : manifestVersion
  return { root, manifest, version: releaseVersion, selected }
}

function verifyDigest(file, expected, label) {
  if (!/^[a-f0-9]{64}$/.test(expected || '')) throw failure('magpie_manifest_invalid', `Missing/invalid SHA-256: ${label}`)
  if (digest(file) !== expected) throw failure('magpie_payload_digest_mismatch', `Payload digest mismatch: ${label}`)
}

function managedMagpieArchitecture(vm = {}) {
  const explicit = String(vm.runtime?.arch || vm.node_arch || vm.arch || '').toLowerCase()
  if (['arm64', 'aarch64', 'armv8'].includes(explicit)) return 'arm64'
  if (['amd64', 'x86_64', 'x64', 'x86-64'].includes(explicit)) return 'amd64'
  if ((vm.runtime?.type || vm.runtime_type) === 'kvm') return 'amd64'
  const platform = String(process.env.DOCKER_DEFAULT_PLATFORM || '').trim().toLowerCase()
  const parts = platform.split('/').filter(Boolean)
  const requested = parts.length > 1 ? parts[1] : parts[0]
  if (requested) {
    if (['amd64', 'x64', 'x86_64'].includes(requested)) return 'amd64'
    if (['arm64', 'aarch64'].includes(requested)) return 'arm64'
    throw failure('magpie_arch_unsupported', `当前 Docker 槽位架构不支持托管 Magpie: ${platform}`)
  }
  return process.arch === 'arm64' ? 'arm64' : 'amd64'
}

function managedClaudeFile(store, manifest) {
  const versioned = `claude/${manifest.claude_version}/claude`
  try {
    return payloadFile(store, store, versioned, { executable: true })
  } catch (error) {
    if (error.code !== 'ENOENT') throw error
    return payloadFile(store, store, 'claude/current/claude', { executable: true })
  }
}

export function validateManagedMagpiePayload(projectRoot, vm = {}) {
  try {
    const store = fs.realpathSync(managedKvmMagpieSharedStoreRoot(projectRoot))
    const { root, manifest, version } = releaseManifest(store, 'magpie', managedMagpieVersion(vm) || 'current')
    if (!/^\d+\.\d+\.\d+$/.test(manifest.claude_version || '')) throw failure('magpie_manifest_invalid', 'Missing/invalid claude_version')
    const architecture = managedMagpieArchitecture(vm)
    if (manifest.runtime_arch && manifest.runtime_arch !== architecture) {
      throw failure('magpie_arch_unsupported', `托管 Magpie 运行资源仅支持 ${manifest.runtime_arch}，当前槽位需要 ${architecture}`)
    }
    const files = {
      kernel: payloadFile(store, root, 'bin/magpie-kernel', { executable: true }),
      magpie: payloadFile(store, root, 'magpie', { executable: true }),
      assets: payloadFile(store, root, 'assets', { directory: true }),
      claude: managedClaudeFile(store, manifest),
    }
    if (!manifest.sha256 || typeof manifest.sha256 !== 'object' || Array.isArray(manifest.sha256)) throw failure('magpie_manifest_invalid', 'sha256 must map relative payload files to digests')
    const claudeDigestPath = `claude/${manifest.claude_version}/claude`
    const hasClaudeDigest = Object.hasOwn(manifest.sha256, claudeDigestPath) ||
      Object.hasOwn(manifest.sha256, 'claude/current/claude')
    for (const required of ['bin/magpie-kernel', 'magpie']) {
      if (!Object.hasOwn(manifest.sha256, required)) throw failure('magpie_manifest_invalid', `Missing SHA-256: ${required}`)
    }
    if (!hasClaudeDigest) throw failure('magpie_manifest_invalid', `Missing SHA-256: ${claudeDigestPath}`)
    if (vm.magpie?.cli_bin && ![
      `${GUEST_STORE}/claude/current/claude`,
      `${GUEST_STORE}/claude/${manifest.claude_version}/claude`,
    ].includes(vm.magpie.cli_bin)) {
      throw failure('magpie_payload_path_invalid', 'cli_bin must select the verified shared Claude executable')
    }
    const pending = ['assets']
    const visited = new Set()
    while (pending.length) {
      const rel = pending.pop()
      const file = payloadFile(store, root, rel, { directory: true })
      if (visited.has(file)) throw failure('magpie_payload_path_invalid', 'Payload directory cycle detected')
      visited.add(file)
      for (const entry of fs.readdirSync(file, { withFileTypes: true })) {
        const child = `${rel}/${entry.name}`
        if (entry.isDirectory()) pending.push(child)
        else {
          const actual = payloadFile(store, root, child)
          verifyDigest(actual, manifest.sha256[child], child)
        }
      }
    }
    for (const [name, expected] of Object.entries(manifest.sha256)) {
      if (path.isAbsolute(name) || name.split(/[\\/]/).includes('..')) throw failure('magpie_manifest_invalid', `Invalid digest path: ${name}`)
      const isClaudeFile = name === 'claude/current/claude' || name.startsWith('claude/')
      const digestPath = name === 'claude/current/claude' && fs.existsSync(path.join(store, claudeDigestPath))
        ? claudeDigestPath
        : name
      verifyDigest(payloadFile(store, isClaudeFile ? store : root, digestPath), expected, name)
    }
    const agyVersion = vm.magpie_agy_version || vm.magpie?.agy_version || manifest.agy_version || 'current'
    const release = releaseManifest(store, 'agy', agyVersion)
    const agy = payloadFile(store, release.root, 'agy', { executable: true })
    verifyDigest(agy, manifest.agy_sha256, 'magpie manifest agy_sha256')
    verifyDigest(agy, release.manifest.agy_sha256, 'agy manifest agy_sha256')
    managedMagpieBackend(vm)
    const architectureKernel = manifest.kernel_arches?.includes(architecture)
      ? payloadFile(store, root, `bin/magpie-kernel-${architecture}`, { executable: true })
      : files.kernel
    return { ok: true, store, root, manifest, files: { ...files, kernel: architectureKernel }, agy, version, agy_version: release.version }
  } catch (error) {
    if (error.code === 'ENOENT') {
      const pinnedVersion = managedMagpieVersion(vm)
      const store = managedKvmMagpieSharedStoreRoot(projectRoot)
      return {
        ok: false,
        code: pinnedVersion ? 'magpie_store_version_missing' : 'magpie_payload_missing',
        error: pinnedVersion
          ? `托管 Magpie 共享 store 缺少版本 ${pinnedVersion} 的运行资源: ${store}`
          : `托管 Magpie 共享 store 尚未安装运行资源: ${store}。请先发布 Magpie、AgY 和 Claude 资源后重试。`,
      }
    }
    return { ok: false, code: error.code?.startsWith('magpie_') ? error.code : 'magpie_manifest_invalid', error: error.message }
  }
}

export const validateManagedKvmMagpieArtifact = validateManagedMagpiePayload

export function managedMagpiePaths(projectRoot, id) {
  const dir = path.join(projectRoot, 'vms', id, 'run')
  const stateDir = path.join(dir, 'adapter')
  const socket = path.join(dir, 'kernel.sock')
  const token = path.join(dir, 'internal.token')
  return {
    dir, stateDir, socket, token,
    config: path.join(dir, 'kernel.json'),
    key: path.join(stateDir, 'gateway.key'),
    adminKey: path.join(stateDir, 'admin.key'),
    webKey: path.join(stateDir, 'web.key'),
    runtime: { worker_run_dir: dir, worker_socket: socket, kernel_socket: socket, worker_token_file: token },
  }
}

export function issueManagedMagpieWebLoginToken(projectRoot, vm, now = Date.now()) {
  const port = vm.runtime?.magpie_web_port
  if (!Number.isInteger(port) || port < 1 || port > 65535) return null
  for (const [token, value] of webLoginTokens) if (value.expiresAt <= now) webLoginTokens.delete(token)
  const token = randomBytes(32).toString('base64url')
  webLoginTokens.set(token, { projectRoot: path.resolve(projectRoot), id: vm.id, port, expiresAt: now + 60_000 })
  return `/api/panel/magpie/web-login?token=${token}`
}

export function consumeManagedMagpieWebLoginToken(projectRoot, token, now = Date.now()) {
  const value = webLoginTokens.get(String(token || ''))
  if (!value) return null
  webLoginTokens.delete(String(token))
  if (value.expiresAt <= now || value.projectRoot !== path.resolve(projectRoot)) return null
  return { id: value.id, port: value.port }
}

function invalidateManagedMagpieWebLoginTokens(projectRoot, id) {
  const root = path.resolve(projectRoot)
  for (const [token, value] of webLoginTokens) {
    if (value.projectRoot === root && value.id === id) webLoginTokens.delete(token)
  }
}

export function readManagedMagpieWebKey(projectRoot, vm) {
  return readSecret(managedMagpiePaths(projectRoot, vm.id).webKey)
}

function replaceManagedMagpieSecret(file, value, vm, options) {
  const temp = path.join(path.dirname(file), `.${path.basename(file)}.${randomBytes(8).toString('hex')}.tmp`)
  const { uid, gid } = { ...runtimeFileOwner(vm), ...options }
  try {
    fs.writeFileSync(temp, `${value}\n`, { mode: 0o600, flag: 'wx' })
    fs.chmodSync(temp, 0o600)
    if (process.getuid?.() === 0) fs.chownSync(temp, uid, gid)
    fs.renameSync(temp, file)
  } finally {
    fs.rmSync(temp, { force: true })
  }
}

export async function rotateManagedMagpieKey(projectRoot, vm, kind, options = {}) {
  if (!vm?.id || !(vm.managed === true || vm.magpie_managed === true)) throw failure('magpie_web_key_unavailable', 'Managed Magpie Web key is unavailable')
  const field = { gateway: 'key', admin: 'adminKey', web: 'webKey' }[kind]
  if (!field) throw failure('magpie_key_kind_invalid', 'Managed Magpie key type is invalid')
  return withVmLock(`managed-magpie-key:${projectRoot}:${vm.id}:${kind}`, async () => {
    const file = managedMagpiePaths(projectRoot, vm.id)[field]
    const previous = readSecret(file)
    const next = randomBytes(32).toString('hex')
    try {
      replaceManagedMagpieSecret(file, next, vm, options)
      invalidateManagedMagpieWebLoginTokens(projectRoot, vm.id)
      if (typeof options.reload === 'function') {
        const result = await options.reload()
        if (result?.ok === false) throw failure(result.code || `magpie_${kind}_key_reload_failed`, result.error || 'Magpie key reload failed')
      }
    } catch (error) {
      try {
        replaceManagedMagpieSecret(file, previous, vm, options)
        invalidateManagedMagpieWebLoginTokens(projectRoot, vm.id)
        if (typeof options.reload === 'function') {
          const restored = await options.reload()
          if (restored?.ok === false) throw failure(restored.code || 'managed_magpie_key_rollback_failed', restored.error || 'Magpie key rollback failed')
        }
      } catch (rollbackError) {
        error.rollbackError = rollbackError
        error.code = 'managed_magpie_key_rollback_failed'
        try { options.onRollbackFailure?.(rollbackError) } catch {}
      }
      throw error
    }
    return { ok: true, rotated: true, key: kind }
  })
}

export function rotateManagedMagpieWebKey(projectRoot, vm, options = {}) {
  return rotateManagedMagpieKey(projectRoot, vm, 'web', options)
}

export function managedMagpieWebCookieName(vm) {
  const listen = String(vm.magpie?.web_listen || '0.0.0.0:3431')
  const port = Number(listen.slice(listen.lastIndexOf(':') + 1))
  if (!Number.isInteger(port) || port < 1 || port > 65535) throw failure('magpie_web_listen_invalid', 'Managed Magpie Web listen port is invalid')
  return `magpie_web_${port}`
}

export function managedMagpieBackend(vm) {
  const model = vm.magpie?.model ?? vm.magpie_model ?? ''
  const prefix = String(model).split('/', 1)[0]
  const backend = String(vm.magpie?.backend || vm.magpie_backend || vm.magpie_provider || prefix || 'claude').trim()
  if (!['claude', 'agy-cli'].includes(backend)) throw failure('magpie_backend_invalid', 'Managed Magpie backend must be claude or agy-cli')
  if (prefix && prefix !== backend) throw failure('magpie_backend_mismatch', 'Managed Magpie backend must match the model prefix')
  return backend
}

export function managedMagpieConfig(vm) {
  const supplied = vm.magpie || {}
  const backend = managedMagpieBackend(vm)
  const model = supplied.model ?? vm.magpie_model ?? (backend === 'agy-cli' ? 'agy-cli/gemini-4-flash' : 'claude/claude-sonnet-5-5')
  const models = supplied.models ?? vm.magpie_models ?? ((supplied.model != null || vm.magpie_model != null) ? [model] : [`${backend}/*`])
  const magpieRelease = managedMagpieVersion(vm) ? `${GUEST_STORE}/magpie/${managedMagpieVersion(vm)}` : `${GUEST_STORE}/magpie/current`
  const agyRelease = vm.magpie_agy_version || vm.magpie?.agy_version
    ? `${GUEST_STORE}/agy/${vm.magpie_agy_version || vm.magpie?.agy_version}`
    : `${GUEST_STORE}/agy/current`
  const architecture = managedMagpieArchitecture(vm)
  const claudeVersion = String(vm.magpie_claude_version || '').trim()
  const claudeBin = claudeVersion
    ? `${GUEST_STORE}/claude/${claudeVersion}/claude`
    : `${GUEST_STORE}/claude/current/claude`
  const suppliedLimits = supplied.limits || {}
  return {
    ...supplied,
    backend,
    store_version: vm.magpie_store_version || managedMagpieVersion(vm) || 'current',
    model,
    models,
    account: supplied.account ?? vm.magpie_account ?? '',
    store_root: GUEST_STORE,
    adapter_bin: `${magpieRelease}/bin/magpie-kernel${
      Array.isArray(vm.magpie_kernel_arches) && vm.magpie_kernel_arches.includes(architecture)
        ? `-${architecture}`
        : ''
    }`,
    magpie_bin: `${magpieRelease}/magpie`,
    cli_bin: claudeBin,
    agy_bin: `${agyRelease}/agy`,
    // Managed slots run in a dedicated container or guest: bind the container
    // interface so the published loopback port (Docker) and QEMU hostfwd (KVM)
    // can reach it. A loopback-only listener would be unreachable through the
    // Docker port proxy.
    web_listen: supplied.web_listen ?? '0.0.0.0:3431',
    gateway_key_file: '/run/kin/adapter/gateway.key',
    admin_key_file: '/run/kin/adapter/admin.key',
    web_key_file: '/run/kin/adapter/web.key',
    limits: {
      max_concurrency: vm.magpie_max_concurrency ?? vm.policy?.maxConcurrency ?? 2,
      max_rpm: vm.magpie_max_rpm ?? vm.policy?.maxRpm ?? 0,
      queue_limit: vm.magpie_queue_limit ?? suppliedLimits.queue_limit ?? 16,
      queue_wait_seconds: vm.magpie_queue_wait_seconds ?? suppliedLimits.queue_wait_seconds ?? 30,
      min_interval_ms: vm.magpie_min_interval_ms ?? suppliedLimits.min_interval_ms ?? 250,
      ...suppliedLimits,
    },
  }
}

export function validateManagedMagpieDependencies(vm, { projectRoot } = {}) {
  return projectRoot ? validateManagedMagpiePayload(projectRoot, vm) : { ok: true, backend: managedMagpieBackend(vm) }
}

export function prepareManagedMagpie(projectRoot, vm, options = {}) {
  const payload = validateManagedMagpiePayload(projectRoot, vm)
  if (!payload.ok) throw failure(payload.code, payload.error)
  if (!managedMagpieVersion(vm) && payload.version !== 'current') vm.magpie_version = payload.version
  if (!vm.magpie_agy_version && payload.agy_version !== 'current') vm.magpie_agy_version = payload.agy_version
  if (Array.isArray(payload.manifest.kernel_arches)) vm.magpie_kernel_arches = payload.manifest.kernel_arches
  else delete vm.magpie_kernel_arches
  const versionedClaudePath = `claude/${payload.manifest.claude_version}/claude`
  if (Object.hasOwn(payload.manifest.sha256 || {}, versionedClaudePath)) {
    vm.magpie_claude_version = payload.manifest.claude_version
  } else {
    delete vm.magpie_claude_version
  }
  if (/^\d+\.\d+\.\d+(?:[-+][A-Za-z0-9.-]+)?$/.test(payload.manifest.version || '')) vm.magpie_store_version = payload.manifest.version
  const paths = managedMagpiePaths(projectRoot, vm.id)
  const { uid, gid } = { ...runtimeFileOwner(vm), ...options }
  const privileged = process.getuid?.() === 0
  for (const directory of [paths.dir, paths.stateDir]) {
    fs.mkdirSync(directory, { recursive: true, mode: 0o700 })
    if (!fs.lstatSync(directory).isDirectory()) throw failure('magpie_path_invalid', 'Runtime directory must not be a symlink')
    fs.chmodSync(directory, 0o700)
    if (privileged) fs.chownSync(directory, uid, gid)
  }
  for (const file of [paths.token, paths.key, paths.adminKey, paths.webKey]) {
    try {
      fs.writeFileSync(file, randomBytes(32).toString('hex') + '\n', { mode: 0o600, flag: 'wx' })
    } catch (error) {
      if (error.code !== 'EEXIST') throw error
    }
    readSecret(file)
    withPrivateFile(file, (fd) => {
      fs.fchmodSync(fd, 0o600)
      if (privileged) fs.fchownSync(fd, uid, gid)
    })
  }
  if (managedMagpieBackend(vm) === 'agy-cli') {
    stageAgYCredential(projectRoot, vm, {
      uid,
      gid,
      privileged,
      sourceFile: String(options.agyAuthFile ?? process.env.KIN_MAGPIE_AGY_AUTH_FILE ?? '').trim(),
    })
  }
  vm.runtime = { ...vm.runtime, ...paths.runtime }
  return { ...paths, payload }
}

export function readManagedMagpieWebURL(projectRoot, vm) {
  try { return issueManagedMagpieWebLoginToken(projectRoot, vm) } catch { return null }
}

function request(paths, endpoint, method = 'GET', timeoutMs = 2500, payload = null, { allowUpstreamPendingFor } = {}) {
  return new Promise((resolve, reject) => {
    const req = http.request({
      socketPath: paths.socket,
      path: endpoint,
      method,
      headers: {
        'x-kin-internal-token': readSecret(paths.token),
        ...(payload ? { 'content-type': 'application/json' } : {}),
      },
    }, (res) => {
      let body = ''
      res.setEncoding('utf8')
      res.on('data', (chunk) => {
        body += chunk
        if (Buffer.byteLength(body) > 65536) req.destroy(failure('magpie_response_invalid', 'Kernel response exceeds limit'))
      })
      res.on('error', reject)
      res.on('aborted', () => reject(failure('magpie_response_invalid', 'Kernel response interrupted')))
      res.on('end', () => {
        if (res.statusCode === 204) return resolve({ status: 204 })
        if (res.statusCode !== 200 && !(res.statusCode === 503 && allowUpstreamPendingFor)) {
          return reject(failure('magpie_kernel_unhealthy', `Kernel returned HTTP ${res.statusCode}`))
        }
        try {
          const health = JSON.parse(body)
          if (res.statusCode === 503 && (health?.slot !== allowUpstreamPendingFor || health.ok !== false || health.ready !== false)) {
            return reject(failure('magpie_kernel_unhealthy', 'Kernel returned HTTP 503'))
          }
          resolve({ status: res.statusCode, health })
        } catch {
          reject(failure('magpie_response_invalid', 'Kernel returned invalid JSON'))
        }
      })
    })
    req.on('error', reject)
    req.setTimeout(timeoutMs, () => req.destroy(failure('magpie_kernel_timeout', 'Kernel request timed out')))
    if (payload) req.write(JSON.stringify(payload))
    req.end()
  })
}

export async function reportManagedMagpieLoginEgress(projectRoot, vm, verified) {
  if (!(vm?.managed === true || vm?.magpie_managed === true) || typeof verified !== 'boolean') return false
  try {
    await request(managedMagpiePaths(projectRoot, vm.id), `/internal/v1/login-egress/${encodeURIComponent(vm.id)}`, 'POST', 800, { verified })
    return true
  } catch {
    return false
  }
}

/**
 * Explicit account enrollment for a managed slot.
 *
 * Binding a Magpie sign-in to the slot's gateway key is an operator decision,
 * so it lives on its own POST endpoint. Read-only probes (/internal/health) are
 * deliberately not able to do this: a watchdog tick must never create a binding.
 *
 * Returns `{ ok, account, account_pin }` on success. A slot that has not signed
 * in yet surfaces `magpie_slot_not_configured` and enrolls nothing.
 */
export async function enrollManagedMagpieAccount(projectRoot, vm, { timeoutMs = 25000 } = {}) {
  if (!(vm?.managed === true || vm?.magpie_managed === true)) {
    throw failure('magpie_enroll_unavailable', 'Account enrollment requires a managed Magpie slot')
  }
  const paths = managedMagpiePaths(projectRoot, vm.id)
  const { health } = await request(
    paths,
    `/internal/v1/account/enroll?slot=${encodeURIComponent(vm.id)}`,
    'POST',
    timeoutMs,
  )
  const pin = typeof health?.account_pin === 'string' ? health.account_pin.trim() : ''
  const account = typeof health?.account === 'string' ? health.account.trim() : ''
  if (!pin || !account) {
    throw failure('magpie_enroll_failed', 'Enabled Magpie account could not be bound to this slot')
  }
  return { ok: true, account, account_pin: pin }
}

/**
 * Read-only view of the single account currently signed in to the slot.
 * Used to run the cross-slot owner check *before* anything is bound: the
 * caller can reject a duplicate without the kernel ever touching the key.
 */
export async function readManagedMagpieAccountCandidate(projectRoot, vm, { timeoutMs = 5000 } = {}) {
  if (!(vm?.managed === true || vm?.magpie_managed === true)) {
    throw failure('magpie_candidate_unavailable', 'Account candidate lookup requires a managed Magpie slot')
  }
  const paths = managedMagpiePaths(projectRoot, vm.id)
  const { health } = await request(
    paths,
    `/internal/v1/account/candidate?slot=${encodeURIComponent(vm.id)}`,
    'GET',
    timeoutMs,
  )
  const account = typeof health?.account === 'string' ? health.account.trim() : ''
  const pin = typeof health?.pin === 'string' ? health.pin.trim() : ''
  if (!account) {
    throw failure('magpie_account_unverified', 'No single enabled Magpie account is signed in to this slot')
  }
  // `pin` is present only once the gateway key is already bound. Occupancy is
  // judged on the account, so an unbound slot still yields a usable candidate.
  return { account, pin }
}

export function managedMagpieAllowsPendingUpstream(vm) {
  return vm.magpie_account_verified !== true && managedMagpieBackend(vm) === 'agy-cli'
}

export async function waitManagedMagpie(paths, id, {
  timeoutMs = 25000,
  requestTimeoutMs = 2500,
  retryDelayMs = 400,
  allowUpstreamPending = false,
} = {}) {
  const deadline = Date.now() + timeoutMs
  let last
  do {
    try {
      const socket = fs.statSync(paths.socket, { throwIfNoEntry: false })
      if (!socket) throw failure('magpie_gateway_not_listening', 'Magpie 网关尚未创建 kernel.sock')
      if (!socket.isSocket()) throw failure('magpie_kernel_unhealthy', 'Kernel path is not a Unix socket')
      const { status, health } = await request(paths, '/internal/health?gateway=1&slot=' + encodeURIComponent(id), 'GET', requestTimeoutMs, null, {
        allowUpstreamPendingFor: allowUpstreamPending ? id : undefined,
      })
      if (status === 503) return { ok: true, upstream_ready: false, health }
      if (health?.ok !== true || health.ready === false || health.healthy === false) throw failure('magpie_kernel_unhealthy', 'Kernel is not healthy')
      return { ok: true, upstream_ready: true, health }
    } catch (error) {
      last = { ok: false, code: error.code || 'magpie_kernel_unhealthy', error: error.message }
    }
    if (Date.now() < deadline) await delay(Math.min(retryDelayMs, deadline - Date.now()))
  } while (Date.now() < deadline)
  return last
}

export async function reloadManagedMagpie(projectRoot, vm, { patchVmRecord, getVm, maxConcurrency, magpieVersion, syncConfig, reload } = {}) {
  return withVmLock(`managed-magpie:${projectRoot}:${vm.id}`, async () => {
    const previous = structuredClone(getVm?.(projectRoot, vm.id) || vm)
    if (maxConcurrency != null && (!Number.isInteger(maxConcurrency) || maxConcurrency < 1 || maxConcurrency > 128)) throw failure('magpie_reload_invalid', 'maxConcurrency must be an integer from 1 to 128')
    const changes = {}
    if (maxConcurrency != null) changes.magpie_max_concurrency = maxConcurrency
    if (magpieVersion != null) {
      const version = releaseName(magpieVersion)
      if (version === 'current') throw failure('magpie_store_version_missing', 'Choose a versioned Magpie release')
      const candidate = validateManagedMagpiePayload(projectRoot, { ...previous, magpie_version: version, magpie_agy_version: undefined })
      if (!candidate.ok) throw failure(candidate.code, candidate.error)
      changes.magpie_version = candidate.version
      changes.magpie_agy_version = candidate.agy_version === 'current' ? undefined : candidate.agy_version
      changes.magpie_store_version = candidate.manifest.version
    }
    const next = { ...previous, ...changes }
    if (maxConcurrency != null) next.magpie = { ...previous.magpie, limits: { ...previous.magpie?.limits, max_concurrency: maxConcurrency } }
    if (magpieVersion != null) next.magpie = { ...next.magpie, version: next.magpie_version, agy_version: next.magpie_agy_version }
    const { writeKernelConfig } = await import('../transport/rust-kernel-supervisor.mjs')
    const { materializeResolvedKernel } = await import('./wrap-cli-runtime.mjs')
    const reloadKernel = reload || (async (target) => {
      const { reloadSlotWorker } = await import('./vm-runtime.mjs')
      return reloadSlotWorker(target, projectRoot)
    })
    let patched = false
    try {
      if (Object.keys(changes).length) {
        if (!patchVmRecord) throw failure('magpie_reload_invalid', 'patchVmRecord is required when changing managed settings')
        patchVmRecord(projectRoot, vm.id, { ...changes, ...(next.magpie ? { magpie: next.magpie } : {}) })
        patched = true
      }
      const materialized = materializeResolvedKernel(projectRoot, next)
      if (!materialized.ok) throw failure(materialized.code || 'magpie_prepare_failed', materialized.error || 'Magpie kernel could not be materialized')
      writeKernelConfig(projectRoot, next)
      const result = await reloadKernel(next)
      if (!result.ok || result.rust_ok === false) {
        throw failure(result.code || result.rust?.code || 'magpie_reload_failed', result.error || result.rust?.error || 'Kernel reload failed')
      }
      const ready = await waitManagedMagpie(managedMagpiePaths(projectRoot, vm.id), vm.id, {
        allowUpstreamPending: managedMagpieAllowsPendingUpstream(next),
      })
      if (!ready.ok) throw failure(ready.code, ready.error)
      if (patched) await syncConfig?.(magpieVersion != null ? 'magpie_version' : 'magpie_concurrency')
      return { ok: true, ...result, ...(magpieVersion != null ? { magpie_version: next.magpie_version, magpie_agy_version: next.magpie_agy_version || null } : {}) }
    } catch (error) {
      try {
        if (patched) patchVmRecord(projectRoot, vm.id, (record) => {
          for (const field of Object.keys(changes)) {
            if (Object.hasOwn(previous, field)) record[field] = previous[field]
            else delete record[field]
          }
          if (Object.hasOwn(previous, 'magpie')) record.magpie = previous.magpie
          else delete record.magpie
        })
        const restoredWrapper = materializeResolvedKernel(projectRoot, previous)
        if (!restoredWrapper.ok) throw failure(restoredWrapper.code || 'magpie_prepare_failed', restoredWrapper.error || 'Previous Magpie kernel could not be materialized')
        writeKernelConfig(projectRoot, previous)
        const restored = await reloadKernel(previous)
        if (!restored.ok) throw failure('magpie_rollback_failed', restored.error)
        if (patched) await syncConfig?.('magpie_concurrency_rollback')
      } catch (rollbackError) {
        error.rollbackError = rollbackError
        error.code = 'managed_magpie_rollback_failed'
        patchVmRecord?.(projectRoot, vm.id, { schedulable: false, magpie_enable_status: 'pending_enable' })
      }
      throw error
    } finally {
      invalidateReadCache(managedMagpiePaths(projectRoot, vm.id).config)
    }
  })
}

export function unregisterManagedMagpie(projectRoot, vm, _run, { destroy = false, preserveKey = false } = {}) {
  const paths = managedMagpiePaths(projectRoot, vm.id)
  fs.rmSync(paths.socket, { force: true })
  if (destroy && !preserveKey) {
    fs.rmSync(paths.stateDir, { recursive: true, force: true })
    fs.rmSync(paths.token, { force: true })
  }
}
