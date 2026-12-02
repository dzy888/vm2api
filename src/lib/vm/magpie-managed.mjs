import { createHash, randomBytes } from 'node:crypto'
import fs from 'node:fs'
import http from 'node:http'
import path from 'node:path'
import { setTimeout as delay } from 'node:timers/promises'
import { runtimeFileOwner } from '../oauth/oauth-credentials.mjs'
import { invalidateReadCache, withVmLock } from './vm-file.mjs'

const GUEST_STORE = '/opt/kin/store'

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

export function managedKvmMagpieSharedStoreRoot(projectRoot) {
  return path.resolve(process.env.KIN_SHARED_STORE_DIR || path.join(projectRoot, 'store'))
}

export function managedKvmMagpieArtifactDir(projectRoot) {
  return path.join(managedKvmMagpieSharedStoreRoot(projectRoot), 'magpie', 'current')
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

function releaseManifest(store, name) {
  const root = fs.realpathSync(path.join(store, name, 'current'))
  if (!contained(store, root)) throw failure('magpie_payload_path_escape', `${name}/current escapes shared store`)
  const manifest = withPrivateFile(payloadFile(store, root, 'manifest.json'), (fd) => {
    if (fs.fstatSync(fd).size > 1024 * 1024) throw failure('magpie_manifest_invalid', 'Manifest exceeds 1 MiB')
    return JSON.parse(fs.readFileSync(fd, 'utf8'))
  })
  if (!manifest || Array.isArray(manifest) || typeof manifest.version !== 'string' || !manifest.version.trim()) {
    throw failure('magpie_manifest_invalid', `${name} manifest requires a nonempty version`)
  }
  return { root, manifest }
}

function verifyDigest(file, expected, label) {
  if (!/^[a-f0-9]{64}$/.test(expected || '')) throw failure('magpie_manifest_invalid', `Missing/invalid SHA-256: ${label}`)
  if (digest(file) !== expected) throw failure('magpie_payload_digest_mismatch', `Payload digest mismatch: ${label}`)
}

export function validateManagedMagpiePayload(projectRoot, vm = {}) {
  try {
    const store = fs.realpathSync(managedKvmMagpieSharedStoreRoot(projectRoot))
    const { root, manifest } = releaseManifest(store, 'magpie')
    if (!/^\d+\.\d+\.\d+$/.test(manifest.claude_version || '')) throw failure('magpie_manifest_invalid', 'Missing/invalid claude_version')
    const files = {
      kernel: payloadFile(store, root, 'bin/magpie-kernel', { executable: true }),
      magpie: payloadFile(store, root, 'magpie', { executable: true }),
      assets: payloadFile(store, root, 'assets', { directory: true }),
      claude: payloadFile(store, store, 'claude/current/claude', { executable: true }),
    }
    if (!manifest.sha256 || typeof manifest.sha256 !== 'object' || Array.isArray(manifest.sha256)) throw failure('magpie_manifest_invalid', 'sha256 must map relative payload files to digests')
    for (const required of ['bin/magpie-kernel', 'magpie', 'claude/current/claude']) {
      if (!Object.hasOwn(manifest.sha256, required)) throw failure('magpie_manifest_invalid', `Missing SHA-256: ${required}`)
    }
    if (vm.magpie?.cli_bin && vm.magpie.cli_bin !== `${GUEST_STORE}/claude/current/claude`) throw failure('magpie_payload_path_invalid', 'cli_bin must select the verified claude/current/claude executable')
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
      verifyDigest(payloadFile(store, name === 'claude/current/claude' ? store : root, name), expected, name)
    }
    const release = releaseManifest(store, 'agy')
    const agy = payloadFile(store, release.root, 'agy', { executable: true })
    verifyDigest(agy, manifest.agy_sha256, 'magpie manifest agy_sha256')
    verifyDigest(agy, release.manifest.agy_sha256, 'agy manifest agy_sha256')
    managedMagpieBackend(vm)
    return { ok: true, store, root, manifest, files, agy }
  } catch (error) {
    return { ok: false, code: error.code === 'ENOENT' ? 'magpie_payload_missing' : error.code?.startsWith('magpie_') ? error.code : 'magpie_manifest_invalid', error: error.message }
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

export function managedMagpieBackend(vm) {
  const model = vm.magpie?.model ?? vm.magpie_model ?? ''
  const prefix = String(model).split('/', 1)[0]
  const backend = String(vm.magpie?.backend || vm.magpie_backend || vm.magpie_provider || prefix || 'claude').trim()
  if (!['claude', 'agy-cli'].includes(backend)) throw failure('magpie_backend_invalid', 'Managed Magpie backend must be claude or agy-cli')
  if (prefix && prefix !== backend) throw failure('magpie_backend_invalid', 'Managed Magpie backend must match the model prefix')
  return backend
}

export function managedMagpieConfig(vm) {
  const supplied = vm.magpie || {}
  const backend = managedMagpieBackend(vm)
  const model = supplied.model ?? vm.magpie_model ?? (backend === 'agy-cli' ? 'agy-cli/gemini-4-flash' : 'claude/claude-sonnet-5-5')
  const models = supplied.models ?? vm.magpie_models ?? [model]
  return {
    ...supplied,
    backend,
    model,
    models,
    account: supplied.account ?? vm.magpie_account,
    store_root: GUEST_STORE,
    adapter_bin: `${GUEST_STORE}/magpie/current/bin/magpie-kernel`,
    magpie_bin: `${GUEST_STORE}/magpie/current/magpie`,
    cli_bin: supplied.cli_bin || `${GUEST_STORE}/claude/current/claude`,
    agy_bin: `${GUEST_STORE}/agy/current/agy`,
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
      queue_limit: 16,
      queue_wait_seconds: 30,
      min_interval_ms: 250,
      ...supplied.limits,
    },
  }
}

export function validateManagedMagpieDependencies(vm, { projectRoot } = {}) {
  return projectRoot ? validateManagedMagpiePayload(projectRoot, vm) : { ok: true, backend: managedMagpieBackend(vm) }
}

export function prepareManagedMagpie(projectRoot, vm, options = {}) {
  const payload = validateManagedMagpiePayload(projectRoot, vm)
  if (!payload.ok) throw failure(payload.code, payload.error)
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
  vm.runtime = { ...vm.runtime, ...paths.runtime }
  return { ...paths, payload }
}

export function readManagedMagpieWebURL(projectRoot, vm) {
  const port = vm.runtime?.magpie_web_port
  if (!Number.isInteger(port) || port < 1 || port > 65535) return null
  try { return `http://127.0.0.1:${port}/?k=${readSecret(managedMagpiePaths(projectRoot, vm.id).webKey)}` } catch { return null }
}

function request(paths, endpoint, method = 'GET', timeoutMs = 2500) {
  return new Promise((resolve, reject) => {
    const req = http.request({ socketPath: paths.socket, path: endpoint, method, headers: { 'x-kin-internal-token': readSecret(paths.token) } }, (res) => {
      let body = ''
      res.setEncoding('utf8')
      res.on('data', (chunk) => {
        body += chunk
        if (Buffer.byteLength(body) > 65536) req.destroy(failure('magpie_response_invalid', 'Kernel response exceeds limit'))
      })
      res.on('error', reject)
      res.on('aborted', () => reject(failure('magpie_response_invalid', 'Kernel response interrupted')))
      res.on('end', () => {
        if (res.statusCode !== 200) return reject(failure('magpie_kernel_unhealthy', `Kernel returned HTTP ${res.statusCode}`))
        try { resolve(JSON.parse(body)) } catch { reject(failure('magpie_response_invalid', 'Kernel returned invalid JSON')) }
      })
    })
    req.on('error', reject)
    req.setTimeout(timeoutMs, () => req.destroy(failure('magpie_kernel_timeout', 'Kernel request timed out')))
    req.end()
  })
}

export async function waitManagedMagpie(paths, id, { timeoutMs = 25000, requestTimeoutMs = 2500, retryDelayMs = 400 } = {}) {
  const deadline = Date.now() + timeoutMs
  let last
  do {
    try {
      const health = await request(paths, '/internal/health?gateway=1&slot=' + encodeURIComponent(id), 'GET', requestTimeoutMs)
      if (health.ok === false || health.healthy === false) throw failure('magpie_kernel_unhealthy', 'Kernel is not healthy')
      return { ok: true, health }
    } catch (error) {
      last = { ok: false, code: error.code || 'magpie_kernel_unhealthy', error: error.message }
    }
    if (Date.now() < deadline) await delay(Math.min(retryDelayMs, deadline - Date.now()))
  } while (Date.now() < deadline)
  return last
}

export async function reloadManagedMagpie(projectRoot, vm, { patchVmRecord, getVm, maxConcurrency, syncConfig, reload } = {}) {
  return withVmLock(`managed-magpie:${projectRoot}:${vm.id}`, async () => {
    const previous = structuredClone(getVm?.(projectRoot, vm.id) || vm)
    if (maxConcurrency != null && (!Number.isInteger(maxConcurrency) || maxConcurrency < 1 || maxConcurrency > 128)) throw failure('magpie_reload_invalid', 'maxConcurrency must be an integer from 1 to 128')
    const next = maxConcurrency == null ? previous : { ...previous, magpie_max_concurrency: maxConcurrency, magpie: { ...previous.magpie, limits: { ...previous.magpie?.limits, max_concurrency: maxConcurrency } } }
    const { writeKernelConfig } = await import('../transport/rust-kernel-supervisor.mjs')
    const reloadKernel = reload || (async (target) => {
      const { reloadSlotWorker } = await import('./vm-runtime.mjs')
      return reloadSlotWorker(target, projectRoot)
    })
    let patched = false
    try {
      if (maxConcurrency != null) {
        if (!patchVmRecord) throw failure('magpie_reload_invalid', 'patchVmRecord is required when changing concurrency')
        patchVmRecord(projectRoot, vm.id, { magpie_max_concurrency: maxConcurrency, magpie: next.magpie })
        patched = true
      }
      writeKernelConfig(projectRoot, next)
      const result = await reloadKernel(next)
      if (!result.ok) throw failure(result.code || 'magpie_reload_failed', result.error || 'Kernel reload failed')
      const ready = await waitManagedMagpie(managedMagpiePaths(projectRoot, vm.id), vm.id)
      if (!ready.ok) throw failure(ready.code, ready.error)
      if (patched) await syncConfig?.('magpie_concurrency')
      return { ok: true, ...result }
    } catch (error) {
      try {
        if (patched) patchVmRecord(projectRoot, vm.id, { magpie_max_concurrency: previous.magpie_max_concurrency ?? null, magpie: previous.magpie ?? null })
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
