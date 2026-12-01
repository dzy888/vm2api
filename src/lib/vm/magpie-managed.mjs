import { createHash, randomBytes } from 'node:crypto'
import fs from 'node:fs'
import http from 'node:http'
import path from 'node:path'
import { setTimeout as delay } from 'node:timers/promises'
import { toHostPath } from './host-path.mjs'
import { writeJsonIfChanged } from './vm-file.mjs'

function withPrivateFile(file, callback) {
  const descriptor = fs.openSync(file, fs.constants.O_RDONLY | fs.constants.O_NOFOLLOW | fs.constants.O_NONBLOCK)
  try {
    if (!fs.fstatSync(descriptor).isFile()) throw new Error('Magpie adapter file must be a regular file')
    return callback(descriptor)
  } finally {
    fs.closeSync(descriptor)
  }
}

function readSecret(file) {
  return withPrivateFile(file, (descriptor) => {
    if (fs.fstatSync(descriptor).size > 128) throw new Error('Magpie adapter secret is too large')
    const value = fs.readFileSync(descriptor, 'utf8').trim()
    if (!/^[a-f0-9]{64}$/.test(value)) throw new Error('Invalid Magpie adapter secret')
    return value
  })
}

const MAGPIE_BASE = 'ghcr.io/yetone/magpie@sha256:294cb09a17d32103906bac5c653c571f9fed56340290aedb72410df7253f0064'
const ADAPTER_DIR = '/run/kin/adapter'
const ADAPTER_STATE_DIR = '/run/kin/adapter-state'
const DEFAULT_CLAUDE_CODE_VERSION = '2.1.332'

export function managedMagpiePaths(projectRoot, id) {
  const dir = path.join(projectRoot, 'vms', id, 'run', 'adapter')
  const stateDir = path.join(projectRoot, 'vms', id, 'run', 'adapter-state')
  const token = path.join(dir, 'internal.token')
  const socket = path.join(stateDir, 'adapter.sock')
  return {
    dir,
    stateDir,
    token,
    socket,
    config: path.join(dir, `${id}.json`),
    key: path.join(dir, `${id}.gateway-key`),
    adminKey: path.join(dir, `${id}.admin-key`),
    webKey: path.join(dir, `${id}.web-key`),
    runtime: { worker_socket: socket, kernel_socket: socket, worker_token_file: token },
  }
}

export function readManagedMagpieWebURL(projectRoot, vm) {
  const port = vm.runtime?.magpie_web_port
  if (!Number.isInteger(port) || port < 1 || port > 65535) return null
  try {
    const key = readSecret(managedMagpiePaths(projectRoot, vm.id).webKey)
    return `http://127.0.0.1:${port}/?k=${key}`
  } catch {
    return null
  }
}

function namespace(projectRoot) {
  const hash = createHash('sha256')
    .update(toHostPath(path.join(projectRoot, 'vms'), { projectRoot }))
    .digest('hex')
  return `kin-magpie-${hash.slice(0, 12)}`
}

function managedClaudeCodeVersion() {
  const version = process.env.KIN_MAGPIE_CLAUDE_CODE_VERSION || DEFAULT_CLAUDE_CODE_VERSION
  if (!/^\d+\.\d+\.\d+$/.test(version)) throw new Error('KIN_MAGPIE_CLAUDE_CODE_VERSION must be a fixed release')
  return version
}

export function managedMagpieImage() {
  return process.env.KIN_MAGPIE_IMAGE || 'vm2api/magpie-slot:managed-v6-claude-' + managedClaudeCodeVersion()
}

export async function ensureManagedMagpieImage(projectRoot, run) {
  const image = managedMagpieImage()
  if ((await run(['docker', 'image', 'inspect', image], { timeout: 10_000 })).ok) return { ok: true, image }
  const args = process.env.KIN_MAGPIE_IMAGE
    ? ['docker', 'pull', image]
    : [
        'docker',
        'build',
        '-t',
        image,
        '--build-arg',
        `MAGPIE_BASE=${MAGPIE_BASE}`,
        '--build-arg',
        `CLAUDE_CODE_VERSION=${managedClaudeCodeVersion()}`,
        '-f',
        path.join(projectRoot, 'docker', 'kin-magpie', 'Dockerfile'),
        projectRoot,
      ]
  const result = await run(args, { timeout: 900_000 })
  return result.ok ? { ok: true, image } : { ok: false, error: result.stderr || 'Magpie slot image unavailable' }
}

function createSecret(file, mode) {
  try {
    fs.writeFileSync(file, randomBytes(32).toString('hex') + '\n', { mode, flag: 'wx' })
  } catch (error) {
    if (error.code !== 'EEXIST') throw error
  }
}

export function validateManagedMagpieDependencies(vm, { binary = process.env.KIN_MAGPIE_AGY_BIN, authFile = process.env.KIN_MAGPIE_AGY_AUTH_FILE } = {}) {
  if (managedMagpieBackend(vm) !== 'agy-cli') return { ok: true }
  const binarySource = String(binary || '').trim()
  const authSource = String(authFile || '').trim()
  if (!binarySource) return { ok: false, code: 'magpie_agy_binary_missing', error: 'KIN_MAGPIE_AGY_BIN is required for agy-cli' }
  if (!authSource) return { ok: false, code: 'magpie_agy_auth_missing', error: 'KIN_MAGPIE_AGY_AUTH_FILE is required for agy-cli' }
  try {
    const binaryStat = fs.statSync(binarySource)
    if (!binaryStat.isFile() || (binaryStat.mode & 0o111) === 0) {
      return { ok: false, code: 'magpie_agy_binary_invalid', error: 'KIN_MAGPIE_AGY_BIN must be an executable regular file' }
    }
  } catch {
    return { ok: false, code: 'magpie_agy_binary_invalid', error: 'KIN_MAGPIE_AGY_BIN must be an executable regular file' }
  }
  try {
    const auth = withPrivateFile(authSource, (fd) => {
      if (fs.fstatSync(fd).size > 1024 * 1024) return null
      return JSON.parse(fs.readFileSync(fd, 'utf8'))
    })
    if (!auth?.token?.access_token || !auth.token.refresh_token || !auth.token.expiry) throw new Error('invalid')
  } catch {
    return { ok: false, code: 'magpie_agy_auth_invalid', error: 'KIN_MAGPIE_AGY_AUTH_FILE must contain a valid Antigravity OAuth token object' }
  }
  return { ok: true }
}

export function prepareManagedMagpie(projectRoot, vm, { uid, gid } = {}) {
  const dependencyCheck = validateManagedMagpieDependencies(vm)
  if (!dependencyCheck.ok) {
    const error = new Error(dependencyCheck.error)
    error.code = dependencyCheck.code
    throw error
  }
  const paths = managedMagpiePaths(projectRoot, vm.id)
  const legacy = path.join(projectRoot, 'vms', '.magpie-adapter')
  for (const directory of [paths.dir, paths.stateDir]) {
    fs.mkdirSync(directory, { recursive: true, mode: 0o700 })
    if (!fs.lstatSync(directory).isDirectory()) throw new Error('Magpie adapter path must be a directory')
  }
  const rootOwner = process.getuid?.() === 0 && uid != null
  const pin = path.join(paths.stateDir, 'account.pin')
  try {
    const value = withPrivateFile(path.join(paths.dir, 'account.pin'), (fd) => {
      if (fs.fstatSync(fd).size > 512) throw new Error('Legacy Magpie pin exceeds maximum size')
      return fs.readFileSync(fd)
    })
    fs.writeFileSync(pin, value, { mode: 0o600, flag: 'wx' })
    if (rootOwner) withPrivateFile(pin, (fd) => fs.fchownSync(fd, uid, gid))
  } catch (error) {
    if (!['ENOENT', 'EEXIST'].includes(error.code))
      console.warn('[magpie] skipped unreadable legacy account pin for', vm.id)
  }
  for (const file of [paths.token, paths.key, paths.adminKey, paths.webKey]) {
    if (file !== paths.token) {
      try {
        if (!fs.existsSync(file)) {
          const value = readSecret(path.join(legacy, path.basename(file)))
          fs.writeFileSync(file, value + '\n', { mode: 0o600, flag: 'wx' })
        }
      } catch (error) {
        if (!['ENOENT', 'EEXIST'].includes(error.code)) {
          console.warn('[magpie] skipped invalid legacy secret for', vm.id, path.basename(file))
        }
      }
    }
    createSecret(file, 0o600)
    withPrivateFile(file, (descriptor) => {
      fs.fchmodSync(descriptor, 0o600)
      if (rootOwner) fs.fchownSync(descriptor, uid, gid)
    })
  }
  try {
    withPrivateFile(paths.config, () => {})
  } catch (error) {
    if (error.code !== 'ENOENT') throw error
  }
  writeJsonIfChanged(paths.config, managedMagpieConfig(vm), { mode: 0o600 })
  if (rootOwner) {
    fs.chownSync(paths.dir, uid, gid)
    fs.chownSync(paths.stateDir, uid, gid)
    withPrivateFile(paths.config, (descriptor) => fs.fchownSync(descriptor, uid, gid))
  }
  if (managedMagpieBackend(vm) === 'agy-cli') prepareManagedAgy(paths, vm, { uid, gid })
  vm.runtime = { ...vm.runtime, ...paths.runtime }
  return paths
}

function prepareManagedAgy(paths, vm, { uid, gid, binary = process.env.KIN_MAGPIE_AGY_BIN, authFile = process.env.KIN_MAGPIE_AGY_AUTH_FILE }) {
  const binarySource = String(binary || '').trim()
  const authSource = String(authFile || '').trim()
  if (!binarySource || !authSource) throw new Error('Managed agy-cli requires KIN_MAGPIE_AGY_BIN and KIN_MAGPIE_AGY_AUTH_FILE')
  const binaryStat = fs.statSync(binarySource)
  if (!binaryStat.isFile() || (binaryStat.mode & 0o111) === 0) throw new Error('KIN_MAGPIE_AGY_BIN must be an executable regular file')
  const sourceAuth = withPrivateFile(authSource, (fd) => {
    if (fs.fstatSync(fd).size > 1024 * 1024) throw new Error('AgY OAuth credential exceeds maximum size')
    return JSON.parse(fs.readFileSync(fd, 'utf8'))
  })
  if (!sourceAuth?.token?.access_token || !sourceAuth.token.refresh_token || !sourceAuth.token.expiry) {
    throw new Error('KIN_MAGPIE_AGY_AUTH_FILE must contain an Antigravity OAuth token object')
  }
  const binaryPath = path.join(paths.dir, 'agy')
  const authPath = path.join(paths.dir, 'agy-oauth.json')
  fs.copyFileSync(binarySource, binaryPath)
  fs.chmodSync(binaryPath, 0o555)
  try {
    fs.writeFileSync(authPath, JSON.stringify(sourceAuth) + '\n', { mode: 0o400, flag: 'wx' })
  } catch (error) {
    if (error.code !== 'EEXIST') throw error
  }
  withPrivateFile(authPath, (descriptor) => fs.fchmodSync(descriptor, 0o400))
  if (process.getuid?.() === 0 && uid != null) {
    fs.chownSync(binaryPath, uid, gid)
    fs.chownSync(authPath, uid, gid)
  }
  vm.runtime = { ...vm.runtime, magpie_agy_binary: binaryPath, magpie_agy_auth: authPath }
}

export function prepareManagedAgyArtifacts(paths, { binary, authFile, uid, gid } = {}) {
  prepareManagedAgy(paths, {}, { uid, gid, binary, authFile })
}

export function managedMagpieMountArgs(paths, hostOf, backend = 'claude') {
  const args = ['-v', `${hostOf(paths.dir)}:${ADAPTER_DIR}:ro`, '-v', `${hostOf(paths.stateDir)}:${ADAPTER_STATE_DIR}`]
  if (backend === 'agy-cli') {
    args.push('--mount', `type=bind,source=${hostOf(path.join(paths.dir, 'agy'))},target=/usr/local/bin/agy,readonly`)
    args.push('--mount', `type=bind,source=${hostOf(path.join(paths.dir, 'agy-oauth.json'))},target=/config/home/.gemini/antigravity-cli/antigravity-oauth-token,readonly`)
  }
  return args
}

export function managedMagpieBackend(vm) {
  const modelBackend = String(vm.magpie_model || '').split('/', 1)[0]
  const backend = String(vm.magpie_backend || vm.magpie_provider || modelBackend || 'claude').trim()
  if (!['claude', 'agy-cli'].includes(backend)) throw new Error('Managed Magpie backend must be claude or agy-cli')
  if (modelBackend && modelBackend !== backend) throw new Error('Managed Magpie backend must match the model prefix')
  return backend
}

export function managedMagpieConfig(vm) {
  const backend = managedMagpieBackend(vm)
  return {
    socket: `${ADAPTER_STATE_DIR}/adapter.sock`,
    internal_token_file: `${ADAPTER_DIR}/internal.token`,
    first_byte_timeout_seconds: 90,
    stream_idle_timeout_seconds: 120,
    queue_wait_seconds: 30,
    default_max_concurrency: 2,
    default_max_rpm: 15,
    default_queue_limit: 8,
    default_min_interval_ms: 250,
    slots: {
      [vm.id]: {
        base_url: 'http://127.0.0.1:3425',
        api_key_file: `${ADAPTER_DIR}/${vm.id}.gateway-key`,
        admin_key_file: `${ADAPTER_DIR}/${vm.id}.admin-key`,
        backend,
        model: vm.magpie_model,
        account: vm.magpie_account,
        proxy: 'direct',
        ...(Number.isInteger(vm.magpie_max_concurrency) && vm.magpie_max_concurrency > 0 ? { max_concurrency: vm.magpie_max_concurrency } : {}),
        ...(Number.isInteger(vm.magpie_max_rpm) && vm.magpie_max_rpm > 0 ? { max_rpm: vm.magpie_max_rpm } : {}),
      },
    },
  }
}

function adapterReady(paths, id, { requestTimeoutMs = 2500 } = {}) {
  return new Promise((resolve) => {
    let settled = false
    const finish = (result) => {
      if (settled) return
      settled = true
      resolve(result)
    }
    let req
    try {
      req = http.get(
        {
          socketPath: paths.socket,
          path: '/internal/health?gateway=1&slot=' + encodeURIComponent(id),
          headers: { 'x-kin-internal-token': readSecret(paths.token) },
          timeout: requestTimeoutMs,
        },
        (res) => {
          res.resume()
          finish(res.statusCode === 200 ? { ok: true } : { ok: false, code: 'magpie_gateway_unhealthy', error: 'Magpie gateway health check returned a non-200 status' })
        },
      )
    } catch (error) {
      finish({ ok: false, code: error.code === 'ENOENT' ? 'magpie_socket_absent' : error.code === 'EACCES' || error.code === 'EPERM' ? 'magpie_socket_permission_denied' : 'magpie_socket_error', error: 'Magpie adapter socket request failed' })
      return
    }
    req.on('timeout', () => {
      finish({ ok: false, code: 'magpie_socket_timeout', error: 'Magpie adapter socket request timed out' })
      req.destroy()
    })
    req.on('error', (error) => finish({
      ok: false,
      code: error.code === 'ENOENT' ? 'magpie_socket_absent' : error.code === 'ECONNREFUSED' ? 'magpie_socket_refused' : error.code === 'EACCES' || error.code === 'EPERM' ? 'magpie_socket_permission_denied' : 'magpie_socket_error',
      error: 'Magpie adapter socket request failed',
    }))
  })
}

export async function waitManagedMagpie(paths, id, { timeoutMs = 25_000, requestTimeoutMs = 2500, retryDelayMs = 400 } = {}) {
  const deadline = Date.now() + timeoutMs
  let last = { ok: false, code: 'magpie_socket_absent', error: 'Magpie adapter socket is absent' }
  do {
    last = await adapterReady(paths, id, { requestTimeoutMs })
    if (last.ok) return last
    // The adapter can start before its gateway. Retry unhealthy responses until
    // the same readiness deadline, preserving the last diagnostic on failure.
    if (Date.now() < deadline) await delay(Math.min(retryDelayMs, Math.max(0, deadline - Date.now())))
  } while (Date.now() < deadline)
  return last
}

// Old installations transition slot by slot. Keep the old service until no
// registrations need it, and retain unmigrated stopped slots' keys on disk.
export function retireLegacyMagpieSlot(projectRoot, id, run, { preserveKey = false } = {}) {
  const legacy = path.join(projectRoot, 'vms', '.magpie-adapter')
  if (!fs.existsSync(legacy)) return
  fs.rmSync(path.join(legacy, id + '.json'), { force: true })
  const adapter = namespace(projectRoot)
  const net = adapter + '-slot-' + createHash('sha256').update(id).digest('hex').slice(0, 12)
  run(['docker', 'network', 'disconnect', net, adapter])
  run(['docker', 'network', 'rm', net])
  if (!preserveKey) {
    for (const name of ['gateway-key', 'admin-key', 'web-key']) {
      fs.rmSync(path.join(legacy, id + '.' + name), { force: true })
    }
  }
  const entries = fs.readdirSync(legacy)
  if (entries.some((name) => name.endsWith('.json'))) return
  const removed = run(['docker', 'rm', '-f', adapter])
  if (!removed.ok && !/No such container/i.test(removed.stderr || '')) return
  run(['docker', 'network', 'rm', adapter])
  for (const name of ['internal.token', 'adapter.sock']) fs.rmSync(path.join(legacy, name), { force: true })
  if (fs.readdirSync(legacy).length === 0) fs.rmdirSync(legacy)
}

export function unregisterManagedMagpie(projectRoot, vm, run, { destroy = false, preserveKey = false } = {}) {
  const paths = managedMagpiePaths(projectRoot, vm.id)
  fs.rmSync(paths.socket, { force: true })
  if (destroy) {
    retireLegacyMagpieSlot(projectRoot, vm.id, run, { preserveKey })
    if (!preserveKey) {
      fs.rmSync(paths.dir, { recursive: true, force: true })
      fs.rmSync(paths.stateDir, { recursive: true, force: true })
    }
  }
}
