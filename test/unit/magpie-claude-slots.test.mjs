import assert from 'node:assert/strict'
import http from 'node:http'
import fs from 'node:fs'
import os from 'node:os'
import path from 'node:path'
import test from 'node:test'
import { createHash } from 'node:crypto'
import '../fixtures/kin-computer-test-env.mjs'
import { createPanelHandler } from '../../src/lib/admin/panel-routes.mjs'
import { rustKernelHealth, streamRustKernel } from '../../src/lib/transport/rust-kernel-client.mjs'
import { countTokensViaKernel } from '../../src/lib/transport/go-worker-client.mjs'
import {
  collectLivePanelCredentials,
  invalidateLiveCredentialCache,
} from '../../src/lib/admin/panel-live-credentials.mjs'
import { slotAllowsModel } from '../../src/lib/pool/slot-model-gate.mjs'
import { getVm, listVms } from '../../src/lib/vm/vm-registry.mjs'
import { createGeminiSlotPrefs } from '../../src/lib/gemini/slot-prefs.mjs'
import { prepareManagedMagpie, waitManagedMagpie } from '../../src/lib/vm/magpie-managed.mjs'
import { magpieProxyFingerprint } from '../../src/lib/vm/magpie-egress.mjs'
import { evaluateSlotGate } from '../../src/lib/pool/schedule-eligibility.mjs'

function setup(project, manifest, getMagpieSlotsService = undefined, options = {}) {
  const response = {}
  const handle = createPanelHandler({
    cfg: { paths: { project }, vm: { id: null } },
    ...(options.routingConfig ? { routingConfig: options.routingConfig } : {}),
    ...(options.geminiSlotPrefs ? { geminiSlotPrefs: options.geminiSlotPrefs } : {}),
    ...(options.callGeminiHost ? { callGeminiHost: options.callGeminiHost } : {}),
    ...(options.onMagpieGeminiEnvironmentReady ? { onMagpieGeminiEnvironmentReady: options.onMagpieGeminiEnvironmentReady } : {}),
    ...(options.startSlotReady ? { startSlotReady: options.startSlotReady } : {}),
    ...(options.destroySlot ? { destroySlot: options.destroySlot } : {}),
    ...(options.usageProbeMonitor ? { usageProbeMonitor: options.usageProbeMonitor } : {}),
    getMagpieSlotsService,
    probeLocalKvm: async () => ({ ok: true }),
    requireAuth(req) {
      req.apiKeyKind = 'master'
      req.panelRole = 'admin'
      return true
    },
    json(_res, status, payload) {
      response.status = status
      response.body = payload
      return true
    },
    readBody: async () => manifest,
    proxyPool: options.proxyPool || {
      snapshot: () => ({ proxies: [{ id: 'proxy-smoke', scheme: 'socks5', enabled: true, status: 'ok', bind_limit: 5, bound_vm_ids: [] }] }),
      bind: () => ({ ok: true, proxy: { id: 'proxy-smoke', scheme: 'socks5', url: 'socks5://proxy.test:1080' } }),
      getProxyForVm: () => ({ id: 'proxy-smoke', scheme: 'socks5', url: 'socks5://proxy.test:1080' }),
      getProxyByIdWithAuth: () => ({ id: 'proxy-smoke', scheme: 'socks5', url: 'socks5://proxy.test:1080' }),
      unbindVm() {},
      followProxyTimezoneEnabled: () => true,
      proxyTimezone: () => 'UTC',
      timezoneForVm: () => 'UTC',
    },
  })
  return { handle, response }
}

function seedManagedMagpieStore(project, t, { versioned = false } = {}) {
  const previous = process.env.KIN_SHARED_STORE_DIR
  const store = path.join(project, 'store')
  const magpieVersion = versioned ? '1.0.0+agy.1.0.0.claude.2.1.332' : 'v1'
  const magpie = path.join(store, 'magpie', magpieVersion)
  const claude = path.join(store, 'claude', 'v1')
  const agy = path.join(store, 'agy', 'current')
  fs.mkdirSync(path.join(magpie, 'bin'), { recursive: true })
  fs.mkdirSync(path.join(magpie, 'assets'))
  fs.mkdirSync(claude, { recursive: true })
  fs.mkdirSync(agy, { recursive: true })
  const manifest = { version: versioned ? magpieVersion : '1.0.0', claude_version: '2.1.332', sha256: {} }
  for (const name of ['bin/magpie-kernel', 'magpie']) {
    fs.writeFileSync(path.join(magpie, name), name, { mode: 0o755 })
    manifest.sha256[name] = createHash('sha256').update(name).digest('hex')
  }
  fs.writeFileSync(path.join(claude, 'claude'), 'claude/current/claude', { mode: 0o755 })
  manifest.sha256['claude/current/claude'] = createHash('sha256').update('claude/current/claude').digest('hex')
  manifest.agy_sha256 = createHash('sha256').update('agy').digest('hex')
  fs.writeFileSync(path.join(magpie, 'manifest.json'), JSON.stringify(manifest))
  fs.writeFileSync(path.join(agy, 'agy'), 'agy', { mode: 0o755 })
  fs.writeFileSync(path.join(agy, 'manifest.json'), JSON.stringify({ version: '1.0.0', agy_sha256: manifest.agy_sha256 }))
  fs.symlinkSync(magpieVersion, path.join(store, 'magpie', 'current'))
  fs.symlinkSync('v1', path.join(store, 'claude', 'current'))
  process.env.KIN_SHARED_STORE_DIR = store
  t.after(() => {
    if (previous === undefined) delete process.env.KIN_SHARED_STORE_DIR
    else process.env.KIN_SHARED_STORE_DIR = previous
  })
  return { store, magpieVersion }
}

function trackedProxyPool(proxies, { failTimezone = false } = {}) {
  const rows = proxies.map((proxy) => ({ bound_vm_ids: [], ...proxy }))
  const bindings = new Map()
  return {
    snapshot: () => ({ proxies: rows.map((row) => ({ ...row, bound_vm_ids: [...row.bound_vm_ids] })) }),
    bind(proxyId, vmId) {
      const row = rows.find((candidate) => candidate.id === proxyId)
      if (!row) return { ok: false, error: 'proxy_not_found' }
      if (row.bound_vm_ids.length) return { ok: false, error: 'proxy_exclusive_binding' }
      row.bound_vm_ids.push(vmId)
      bindings.set(vmId, proxyId)
      return { ok: true, proxy: this.getProxyForVm(vmId) }
    },
    getProxyForVm(vmId) {
      const row = rows.find((candidate) => candidate.id === bindings.get(vmId))
      return row ? { ...row, url: `${row.scheme}://${row.host}:${row.port}` } : null
    },
    unbindVm(vmId) {
      const proxyId = bindings.get(vmId)
      const row = rows.find((candidate) => candidate.id === proxyId)
      if (row) row.bound_vm_ids = row.bound_vm_ids.filter((id) => id !== vmId)
      bindings.delete(vmId)
    },
    proxyTimezone: () => {
      if (failTimezone) throw new Error('timezone probe interrupted')
      return 'UTC'
    },
    timezoneForVm: () => 'UTC',
    followProxyTimezoneEnabled: () => false,
    bindings,
    rows,
  }
}

test('managed internal creation validates both backends without invoking HTTP', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-direct-create-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const { handle } = setup(project, {})
  for (const backend of ['claude', 'agy-cli']) {
    await assert.rejects(handle.createManagedSlot({ id: `direct-${backend}`, backend, model: `${backend}/model`, account: '' }), (error) => error.status === 400)
  }
  assert.deepEqual(listVms(project), [])
})

test('legacy Magpie runtime_type is explicitly rejected', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-legacy-runtime-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const { handle, response } = setup(project, { id: 'legacy-magpie', runtime_type: 'magpie-kernel', managed: true, backend: 'claude', account: 'legacy@example.test', model: 'claude/sonnet', start: false })
  await handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))
  assert.equal(response.body.error.code, 'invalid_runtime_type')
  assert.equal(getVm(project, 'legacy-magpie'), null)
})

test('managed HTTP VM creation accepts the agy-cli model namespace', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-agy-route-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  seedManagedMagpieStore(project, t)
  const { handle, response } = setup(project, {
    id: 'managed-agy-route',
    create_gemini_env: false,
    runtime_type: 'docker',
    kernel: 'magpie',
    managed: true,
    backend: 'agy-cli',
    magpie_backend: 'agy-cli',
    account: 'agy@example.test',
    model: 'agy-cli/gemini-2.5-pro',
    start: false,
    proxy_id: 'proxy-smoke',
  })
  await handle(
    { method: 'POST', url: '/api/panel/vms/create' },
    {},
    new URL('http://localhost/api/panel/vms/create'),
  )
  assert.notEqual(response.body?.error?.code, 'invalid_magpie_slot')
  const record = getVm(project, 'managed-agy-route')
  assert.ok(record, JSON.stringify(response.body))
  const hardwareDir = path.join(project, 'vms', record.id, 'kvm', 'fingerprint', 'system', 'hardware')
  const bootId = fs.readFileSync(path.join(hardwareDir, 'boot_id'), 'utf8').trim()
  assert.match(bootId, /^[0-9a-f]{8}-[0-9a-f]{4}-5[0-9a-f]{3}-[89ab][0-9a-f]{3}-[0-9a-f]{12}$/i)
  assert.ok(fs.statSync(hardwareDir).isDirectory())
})

test('shared creation infers agy-cli backend from an explicit model prefix', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-backend-inferred-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  seedManagedMagpieStore(project, t)
  const { handle, response } = setup(project, {
    id: 'managed-backend-inferred',
    create_gemini_env: false,
    kernel: 'magpie',
    managed: true,
    model: 'agy-cli/gemini-4-flash',
    start: false,
  })
  await handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))
  assert.equal(response.status, 200, JSON.stringify(response.body))
  const record = getVm(project, 'managed-backend-inferred')
  assert.equal(record.magpie_backend, 'agy-cli')
  assert.equal(record.magpie_provider, 'agy-cli')
  assert.equal(record.magpie.backend, 'agy-cli')
  assert.equal(record.magpie_model, 'agy-cli/gemini-4-flash')
})

test('both managed creation entry points pin the image kernel and respect an explicit release', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'mp-create-revision-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const { store, magpieVersion } = seedManagedMagpieStore(project, t, { versioned: true })
  const { handle, response } = setup(project, {
    id: 'new-gemini',
    create_gemini_env: false,
    kernel: 'magpie',
    managed: true,
    backend: 'agy-cli',
    start: false,
  })
  await handle.createManagedSlot({ id: 'existing-slot', managed: true, start: false })
  const bundle = path.join(project, 'image-magpie-kernel')
  fs.mkdirSync(bundle)
  for (const arch of ['amd64', 'arm64']) fs.writeFileSync(path.join(bundle, arch), `image kernel ${arch}`, { mode: 0o755 })

  await handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))
  assert.equal(response.status, 200, JSON.stringify(response.body))
  const revision = getVm(project, 'new-gemini').magpie_version
  assert.equal(revision.split('.kernel.')[0], magpieVersion)
  assert.match(revision, /\.kernel\.[a-f0-9]{16}$/)
  await handle.createManagedSlot({ id: 'new-claude', managed: true, backend: 'claude', start: false })
  assert.equal(getVm(project, 'new-claude').magpie_version, revision)
  await handle.createManagedSlot({ id: 'explicit-slot', managed: true, magpie_version: magpieVersion, start: false })
  assert.equal(getVm(project, 'explicit-slot').magpie_version, magpieVersion)
  assert.equal(getVm(project, 'existing-slot').magpie_version, magpieVersion)
  assert.equal(fs.readlinkSync(path.join(store, 'magpie', 'current')), magpieVersion)
  assert.equal(fs.readFileSync(path.join(store, 'magpie', revision, 'bin', 'magpie-kernel-amd64'), 'utf8'), 'image kernel amd64')
  assert.equal(fs.readFileSync(path.join(store, 'magpie', magpieVersion, 'bin', 'magpie-kernel'), 'utf8'), 'bin/magpie-kernel')
})

test('managed creation with an incomplete kernel bundle fails before reserving a proxy', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'mp-missing-image-kernel-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const { store, magpieVersion } = seedManagedMagpieStore(project, t, { versioned: true })
  fs.mkdirSync(path.join(project, 'image-magpie-kernel'))
  const proxyPool = trackedProxyPool([{ id: 'only-proxy', scheme: 'socks5', enabled: true, status: 'ok' }])
  const { handle, response } = setup(project, {
    id: 'uncreated-slot',
    kernel: 'magpie',
    managed: true,
    backend: 'agy-cli',
    start: false,
  }, undefined, { proxyPool })
  await handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))
  assert.equal(response.status, 409, JSON.stringify(response.body))
  assert.equal(response.body.error.code, 'magpie_kernel_binary_missing')
  assert.equal(proxyPool.bindings.size, 0)
  assert.equal(getVm(project, 'uncreated-slot'), null)
  assert.deepEqual(fs.readdirSync(path.join(store, 'magpie')).sort(), [magpieVersion, 'current'])
})

test('shared creation rejects conflicting Magpie backend/provider and model prefixes', async (t) => {
  for (const [id, extra] of [
    ['managed-backend-conflict', { backend: 'agy-cli', magpie_provider: 'claude', model: 'agy-cli/gemini-4-flash' }],
    ['managed-model-conflict', { backend: 'claude', model: 'agy-cli/gemini-4-flash' }],
  ]) {
    const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-backend-conflict-'))
    t.after(() => fs.rmSync(project, { recursive: true, force: true }))
    seedManagedMagpieStore(project, t)
    const { handle, response } = setup(project, {
      id,
      kernel: 'magpie',
      managed: true,
      start: false,
      ...extra,
    })
    await handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))
    assert.equal(response.status, 400, JSON.stringify(response.body))
    assert.equal(response.body.error.code, 'magpie_backend_mismatch')
    assert.equal(getVm(project, id), null)
  }
})

test('a managed Gemini slot starts with a live kernel socket and is parked until credential binding', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-agy-empty-create-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  seedManagedMagpieStore(project, t)
  const id = 'gemini-empty-slot'
  const { handle, response } = setup(project, {
    id, kernel: 'magpie', managed: true, backend: 'agy-cli', runtime_type: 'docker', create_gemini_env: false,
  }, undefined, {
    startSlotReady: async (vm) => {
      const paths = prepareManagedMagpie(project, vm, { agyAuthFile: '' })
      const socket = http.createServer((req, res) => {
        assert.equal(req.headers['x-kin-internal-token'], fs.readFileSync(paths.token, 'utf8').trim())
        res.writeHead(503).end(JSON.stringify({ slot: id, ok: false, ready: false }))
      })
      t.after(() => new Promise((resolve) => socket.close(resolve)))
      await new Promise((resolve) => socket.listen(paths.socket, resolve))
      const ready = await waitManagedMagpie(paths, id, { timeoutMs: 0, allowUpstreamPending: true })
      assert.equal(ready.upstream_ready, false)
      return {
        ok: ready.ok, rust_ok: ready.ok,
        docker: { runtime: { type: 'docker', worker_socket: paths.socket, kernel_socket: paths.socket, worker_token_file: paths.token } },
      }
    },
  })
  await handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))
  assert.equal(response.status, 200, JSON.stringify(response.body))
  const vm = getVm(project, id)
  assert.equal(vm.status, 'running')
  assert.equal(vm.schedulable, false)
  assert.equal(vm.unschedulable.reason, 'no_credential')
  assert.equal(vm.magpie_account, null)
  assert.equal(fs.statSync(vm.runtime.kernel_socket).isSocket(), true)
  assert.equal(evaluateSlotGate(vm).ok, false)
})

test('shared managed creation creates a Gemini environment with the Magpie slot runtime', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-shared-environment-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  seedManagedMagpieStore(project, t)
  const slotPrefs = createGeminiSlotPrefs()
  const runtime = {
    type: 'docker',
    worker_run_dir: path.join(project, 'vms', 'managed-shared-environment', 'run'),
    worker_socket: path.join(project, 'vms', 'managed-shared-environment', 'run', 'kernel.sock'),
    kernel_socket: path.join(project, 'vms', 'managed-shared-environment', 'run', 'kernel.sock'),
    worker_token_file: path.join(project, 'vms', 'managed-shared-environment', 'run', 'internal.token'),
  }
  const hostCalls = []
  const service = {
    list: async () => ({ slots: [{
      id: 'managed-shared-environment',
      backend: 'agy-cli',
      provider: 'agy-cli',
      model: 'agy-cli/gemini-4-flash',
      mode: 'managed',
      source: 'managed',
      status: 'stopped',
      schedulable: false,
      runtime,
    }] }),
  }
  const { handle, response } = setup(project, {
    id: 'managed-shared-environment',
    name: 'managed-shared-environment',
    kernel: 'magpie',
    managed: true,
    backend: 'agy-cli',
    start: false,
  }, service, {
    geminiSlotPrefs: slotPrefs,
    callGeminiHost: async (op, payload) => {
      hostCalls.push({ op, payload })
      if (op === 'create') {
        assert.equal(Object.hasOwn(payload, 'id'), false)
        assert.equal(payload.name, 'managed-shared-environment')
        return { id: 'gem-environment-id' }
      }
      if (op === 'delete') return { deleted: true }
      throw new Error(`unexpected Gemini host operation: ${op}`)
    },
  })
  await handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))
  assert.equal(response.status, 200, JSON.stringify(response.body))
  assert.equal(hostCalls.filter((call) => call.op === 'create').length, 1)
  assert.equal(slotPrefs.resolved('gem-environment-id').magpie_slot_id, 'managed-shared-environment')
  assert.equal(slotPrefs.resolved('gem-environment-id').inference_backend, 'agy-cli')
  assert.deepEqual(slotPrefs.resolved('gem-environment-id').runtime, runtime)
  assert.equal(slotPrefs.resolved('gem-environment-id').schedulable, true)
})

test('shared managed creation rolls back the slot when Gemini environment creation fails', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-shared-environment-failure-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  seedManagedMagpieStore(project, t)
  const destroyed = []
  const pool = trackedProxyPool([{ id: 'proxy-smoke', scheme: 'socks5', enabled: true, status: 'ok', host: 'proxy.test', port: 1080 }])
  pool.getProxyByIdWithAuth = () => ({ url: 'socks5://192.0.2.10:1080' })
  const { handle, response } = setup(project, {
    id: 'managed-environment-failure',
    kernel: 'magpie',
    managed: true,
    backend: 'agy-cli',
    create_gemini_env: true,
    start: true,
  }, undefined, {
    proxyPool: pool,
    startSlotReady: async () => ({ ok: true }),
    destroySlot: async (vm, options) => {
      destroyed.push([vm.id, options.requireConfirmation])
      return { ok: true }
    },
    callGeminiHost: async (operation) => {
      if (operation === 'create') throw Object.assign(new Error('Gemini host unavailable'), { code: 'gemini_host_unavailable' })
      return { deleted: true }
    },
  })
  await handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))
  assert.equal(response.status, 503, JSON.stringify(response.body))
  assert.deepEqual(destroyed, [['managed-environment-failure', true]])
  assert.equal(pool.bindings.size, 0)
  assert.equal(getVm(project, 'managed-environment-failure'), null)
  assert.equal(fs.existsSync(path.join(project, 'vms', 'managed-environment-failure')), false)
})

test('managed creation honors skipped inference startup and rejects failed startup', async (t) => {
  for (const scenario of [
    {
      id: 'managed-inference-skipped',
      boot: { ok: true, rust_ok: true, rust: { ok: false, skipped: true } },
      status: 200,
    },
    {
      id: 'managed-inference-failed',
      boot: { ok: true, rust_ok: false, rust: { ok: false, error: 'kernel health timeout' } },
      status: 503,
    },
  ]) {
    const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-managed-inference-'))
    t.after(() => fs.rmSync(project, { recursive: true, force: true }))
    seedManagedMagpieStore(project, t)
    const { handle, response } = setup(project, {
      id: scenario.id,
      kernel: 'magpie',
      managed: true,
      backend: 'claude',
      start: true,
    }, undefined, {
      startSlotReady: async () => scenario.boot,
      destroySlot: async () => ({ ok: true }),
    })
    await handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))
    assert.equal(response.status, scenario.status, JSON.stringify(response.body))
    assert.equal(getVm(project, scenario.id) != null, scenario.status === 200)
  }
})

test('托管 Magpie 最小请求使用默认模型、Docker、OS 和全局并发，并自动绑定独立 SOCKS5', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-managed-defaults-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  seedManagedMagpieStore(project, t)
  const pool = trackedProxyPool([
    { id: 'proxy-http', scheme: 'http', kind: 'http', enabled: true, status: 'ok', host: 'http.test', port: 8080 },
    { id: 'proxy-bound', scheme: 'socks5', kind: 'socks5', enabled: true, status: 'ok', host: 'bound.test', port: 1080, bound_vm_ids: ['existing'] },
    { id: 'proxy-socks', scheme: 'socks5', kind: 'socks5', enabled: true, status: 'ok', host: 'socks.test', port: 1080 },
  ])
  const { handle, response } = setup(project, {
    id: 'managed-defaults',
    create_gemini_env: false,
    kernel: 'magpie',
    managed: true,
    backend: 'agy-cli',
    start: false,
  }, undefined, {
    proxyPool: pool,
    routingConfig: { vm: { default_kernel: 'debian-12' }, concurrency: { default_max_per_account: 9 } },
  })
  await handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))
  assert.equal(response.status, 200, JSON.stringify(response.body))
  const record = getVm(project, 'managed-defaults')
  assert.equal(record.magpie_model, 'agy-cli/gemini-4-flash')
  assert.deepEqual(record.magpie_models, ['agy-cli/*'])
  assert.deepEqual(record.policy.allowed_models, ['agy-cli/*'])
  assert.equal(record.runtime_type, 'docker')
  assert.equal(record.os_kernel, 'debian-12')
  assert.equal(record.policy.maxConcurrency, 9)
  assert.equal(record.proxy.id, 'proxy-socks')
  assert.equal(record.schedulable, false)
  const persisted = JSON.parse(fs.readFileSync(path.join(project, 'vms', `${record.id}.json`), 'utf8'))
  assert.equal(record.magpie_account, null)
  assert.equal(record.magpie.account, '')
  assert.equal(record.email, undefined)
  assert.equal(record.account_uuid, undefined)
  assert.equal(persisted.magpie_account_verified, false)
  assert.equal(persisted.magpie_login_egress_verified, false)
  assert.equal(record.egress_verified, false)
  assert.deepEqual(pool.bindings.get(record.id), 'proxy-socks')
})

test('Claude 托管 Magpie 空账号创建使用默认模型并保持不可调度', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-managed-claude-unbound-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  seedManagedMagpieStore(project, t)
  const pool = trackedProxyPool([
    { id: 'proxy-socks', scheme: 'socks5', kind: 'socks5', enabled: true, status: 'ok', host: 'socks.test', port: 1080 },
  ])
  const { handle, response } = setup(project, {
    id: 'managed-claude-unbound', kernel: 'magpie', managed: true, backend: 'claude', start: false,
  }, undefined, {
    proxyPool: pool,
    routingConfig: { vm: { default_kernel: 'ubuntu-24.04' }, concurrency: { default_max_per_account: 6 } },
  })
  await handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))
  assert.equal(response.status, 200, JSON.stringify(response.body))
  const record = getVm(project, 'managed-claude-unbound')
  assert.equal(record.magpie_model, 'claude/claude-sonnet-5-5')
  assert.equal(record.magpie_account, null)
  assert.equal(record.magpie_account_verified, false)
  assert.equal(record.schedulable, false)
})

test('托管 Magpie 显式并发、模型、OS 和 KVM 保留请求覆盖', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-managed-overrides-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  seedManagedMagpieStore(project, t)
  const pool = trackedProxyPool([
    { id: 'proxy-socks', scheme: 'socks5', kind: 'socks5', enabled: true, status: 'ok', host: 'socks.test', port: 1080 },
  ])
  const { handle, response } = setup(project, {
    id: 'managed-overrides',
    kernel: 'magpie',
    managed: true,
    backend: 'claude',
    account: 'claude@example.test',
    model: 'claude/claude-opus-5-5',
    magpie_models: ['claude/claude-opus-5-5', 'claude/claude-sonnet-5-5'],
    concurrency: 4,
    max_rpm: 12,
    queue_limit: 8,
    queue_wait_seconds: 15,
    min_interval_ms: 100,
    hypervisor: 'kvm',
    os_kernel: 'ubuntu-24.04',
    start: false,
  }, undefined, {
    proxyPool: pool,
    routingConfig: { vm: { default_kernel: 'debian-12' }, concurrency: { default_max_per_account: 9 } },
  })
  await handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))
  assert.equal(response.status, 200, JSON.stringify(response.body))
  const record = getVm(project, 'managed-overrides')
  assert.equal(record.magpie_model, 'claude/claude-opus-5-5')
  assert.deepEqual(record.magpie_models, ['claude/claude-opus-5-5', 'claude/claude-sonnet-5-5'])
  assert.deepEqual(record.policy.allowed_models, ['claude/claude-opus-5-5', 'claude/claude-sonnet-5-5'])
  assert.equal(record.runtime_type, 'kvm')
  assert.equal(record.os_kernel, 'ubuntu-24.04')
  assert.equal(record.policy.maxConcurrency, 4)
  assert.equal(record.policy.maxRpm, 12)
  assert.equal(record.magpie.limits.queue_limit, 8)
  assert.equal(record.magpie.limits.queue_wait_seconds, 15)
  assert.equal(record.magpie.limits.min_interval_ms, 100)
})

test('自动分配没有独立 SOCKS5 出口时安全失败且不写入槽位', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-no-egress-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const pool = trackedProxyPool([
    { id: 'proxy-http', scheme: 'http', kind: 'http', enabled: true, status: 'ok', host: 'http.test', port: 8080 },
    { id: 'proxy-full', scheme: 'socks5', kind: 'socks5', enabled: true, status: 'ok', host: 'full.test', port: 1080, bound_vm_ids: ['existing'] },
  ])
  const { handle, response } = setup(project, {
    id: 'managed-no-egress', kernel: 'magpie', managed: true, backend: 'claude', account: 'no-egress@example.test', start: false,
  }, undefined, { proxyPool: pool })
  await handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))
  assert.equal(response.status, 409)
  assert.equal(response.body.error.code, 'proxy_unavailable')
  assert.equal(getVm(project, 'managed-no-egress'), null)
  assert.equal(pool.bindings.size, 0)
})

test('预留代理后初始化失败会清理槽位、设备身份和出口绑定', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-create-rollback-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const pool = trackedProxyPool([
    { id: 'proxy-socks', scheme: 'socks5', kind: 'socks5', enabled: true, status: 'ok', host: 'socks.test', port: 1080 },
  ], { failTimezone: true })
  const { handle, response } = setup(project, {
    id: 'managed-rollback', kernel: 'magpie', managed: true, backend: 'claude', account: 'rollback@example.test', start: false,
  }, undefined, { proxyPool: pool })
  await handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))
  assert.equal(response.status, 500)
  assert.equal(getVm(project, 'managed-rollback'), null)
  assert.equal(fs.existsSync(path.join(project, 'vms', 'managed-rollback.json')), false)
  assert.equal(fs.existsSync(path.join(project, 'vms', 'managed-rollback')), false)
  assert.deepEqual(pool.rows.find((row) => row.id === 'proxy-socks').bound_vm_ids, [])
  assert.equal(pool.bindings.size, 0)
})

test('托管创建拒绝 HTTP、已满和无权使用的显式代理', async (t) => {
  const cases = [
    { proxy: { id: 'http', scheme: 'http', kind: 'http', enabled: true, status: 'ok', host: 'http.test', port: 8080 }, code: 'proxy_required' },
    { proxy: { id: 'full', scheme: 'socks5', kind: 'socks5', enabled: true, status: 'ok', host: 'full.test', port: 1080, bind_limit: 1, bound_vm_ids: ['existing'] }, code: 'proxy_unavailable' },
    { proxy: { id: 'owned', scheme: 'socks5', kind: 'socks5', enabled: true, status: 'ok', host: 'owned.test', port: 1080, owner_user_id: 'u-1' }, code: 'proxy_not_found' },
  ]
  for (const [index, item] of cases.entries()) {
    const project = fs.mkdtempSync(path.join(os.tmpdir(), `magpie-explicit-proxy-${index}-`))
    t.after(() => fs.rmSync(project, { recursive: true, force: true }))
    const pool = trackedProxyPool([item.proxy])
    const { handle, response } = setup(project, {
      id: `managed-rejected-${index}`, kernel: 'magpie', managed: true, backend: 'claude', account: `proxy-${index}@example.test`, proxy_id: item.proxy.id, start: false,
    }, undefined, { proxyPool: pool })
    await handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))
    assert.equal(response.status, item.code === 'proxy_not_found' ? 404 : 409)
    assert.equal(response.body.error.code, item.code)
    assert.equal(getVm(project, `managed-rejected-${index}`), null)
  }
})

test('并发托管创建对同一出口只成功绑定一个槽位', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-parallel-proxy-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  seedManagedMagpieStore(project, t)
  const pool = trackedProxyPool([
    { id: 'proxy-socks', scheme: 'socks5', kind: 'socks5', enabled: true, status: 'ok', host: 'socks.test', port: 1080 },
  ])
  const inputs = ['one', 'two'].map((suffix) => setup(project, {
    id: `managed-${suffix}`, kernel: 'magpie', managed: true, backend: 'claude', account: `${suffix}@example.test`, start: false,
  }, undefined, { proxyPool: pool }))
  await Promise.all(inputs.map(({ handle }) => handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))))
  assert.equal(inputs.filter(({ response }) => response.status === 200).length, 1)
  assert.equal(inputs.filter(({ response }) => response.status === 409).length, 1)
  assert.equal(listVms(project).length, 1)
  assert.equal(pool.rows.find((row) => row.id === 'proxy-socks').bound_vm_ids.length, 1)
})

test('并发托管创建不会重复绑定同一 Magpie 账号', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-parallel-account-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  seedManagedMagpieStore(project, t)
  const pool = trackedProxyPool([
    { id: 'proxy-one', scheme: 'socks5', kind: 'socks5', enabled: true, status: 'ok', host: 'one.test', port: 1080 },
    { id: 'proxy-two', scheme: 'socks5', kind: 'socks5', enabled: true, status: 'ok', host: 'two.test', port: 1080 },
  ])
  const inputs = ['one', 'two'].map((suffix) => setup(project, {
    id: `managed-account-${suffix}`, kernel: 'magpie', managed: true, backend: 'claude', account: 'same@example.test', start: false,
  }, undefined, { proxyPool: pool }))
  await Promise.all(inputs.map(({ handle }) => handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))))
  assert.equal(inputs.filter(({ response }) => response.status === 200).length, 1)
  assert.equal(inputs.filter(({ response }) => response.body?.error?.code === 'duplicate_magpie_account').length, 1)
  assert.equal(listVms(project).length, 1)
  assert.equal(pool.bindings.size, 1)
})

test('managed VM creation preserves an explicit KVM hypervisor and custom guest OS', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-kvm-create-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  seedManagedMagpieStore(project, t)
  const { handle, response } = setup(project, {
    id: 'managed-kvm-route', runtime_type: 'kvm', kernel: 'magpie', os_kernel: 'debian-13', managed: true,
    hypervisor: 'kvm', backend: 'claude', account: 'kvm@example.test',
    model: 'claude/sonnet', start: false, proxy_id: 'proxy-smoke',
  })
  await handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))
  const record = getVm(project, 'managed-kvm-route')
  assert.ok(record, JSON.stringify(response.body))
  assert.equal(record.runtime.type, 'kvm')
  assert.equal(record.runtime_type, 'kvm')
  assert.equal(record.kernel, 'magpie')
  assert.equal(record.os_kernel, 'debian-13')
  assert.notEqual(record.runtime.magpie_kernel_isolated, true)
})

test('Magpie unified controls dispatch concurrency and cannot enable an unverified managed slot', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-panel-actions-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const vmId = 'vm-panel'
  const slotId = 'magpie-panel'
  const file = path.join(project, 'vms', `${vmId}.json`)
  fs.mkdirSync(path.dirname(file))
  fs.writeFileSync(file, JSON.stringify({
    id: vmId, kernel: 'magpie', managed: true, status: 'running',
    magpie_slot: slotId, magpie_backend: 'claude', schedulable: false,
  }))
  const actions = []
  const service = () => ({
    action: async (...args) => { actions.push(args); return { ok: true } },
  })
  for (const verb of ['enable', 'schedulable', 'disable', 'concurrency', 'start', 'stop', 'reset']) {
    const body = verb === 'concurrency' ? { max_concurrency: 3 } : { schedulable: true }
    const { handle, response } = setup(project, body, service)
    const url = new URL(`http://localhost/api/panel/magpie/slots/${slotId}/${verb}`)
    await handle({ method: 'POST', url: url.pathname }, {}, url)
    if (verb === 'enable' || verb === 'schedulable') {
      assert.equal(response.body?.error?.code, 'magpie_egress_unverified')
    } else {
      assert.equal(response.status, 200)
    }
    assert.equal(getVm(project, vmId).status, 'running')
    assert.equal(getVm(project, vmId).schedulable, false)
  }
  assert.deepEqual(actions, [
    [slotId, 'concurrency', { max_concurrency: 3 }],
    [slotId, 'start', { schedulable: true }],
    [slotId, 'stop', { schedulable: true }],
    [slotId, 'reset', { schedulable: true }],
  ])
})

test('Magpie quota refresh requires verified egress and account and respects per-account throttling', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-panel-quota-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const vmId = 'vm-panel'
  const slotId = 'magpie-panel'
  const file = path.join(project, 'vms', `${vmId}.json`)
  const proxy = { url: 'socks5://proxy.test:1080' }
  const fingerprint = magpieProxyFingerprint(proxy)
  const vm = {
    id: vmId, kernel: 'magpie', managed: true, status: 'running', magpie_slot: slotId,
    magpie_backend: 'claude', magpie_account_verified: false, proxy, timezone: 'UTC',
    egress_verified: true, egress_timezone: 'UTC', proxy_sha256: fingerprint, egress_proxy_sha256: fingerprint,
  }
  fs.mkdirSync(path.dirname(file))
  const calls = []
  const { handle, response } = setup(project, {}, () => ({}), {
    usageProbeMonitor: {
      async probeNow(...args) {
        calls.push(args)
        return calls.length === 1 ? { ok: true } : { ok: false, reason: 'magpie_probe_throttled' }
      },
    },
  })
  const url = new URL(`http://localhost/api/panel/magpie/slots/${slotId}/usage`)
  const refresh = () => handle({ method: 'POST', url: url.pathname }, {}, url)
  fs.writeFileSync(file, JSON.stringify(vm))
  await refresh()
  assert.equal(response.status, 409)
  assert.deepEqual(calls, [])
  fs.writeFileSync(file, JSON.stringify({ ...vm, magpie_account_verified: true }))
  await refresh()
  assert.equal(response.status, 200)
  assert.deepEqual(calls, [[vmId, 'manual']])
  await refresh()
  assert.equal(response.status, 429)
  assert.equal(response.body?.error?.code, 'magpie_probe_throttled')
})

test('Magpie slots GET delegates to the injected service contract', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-slots-service-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const calls = []
  const { handle, response } = setup(project, {}, () => ({
    async listSlots(options) {
      calls.push(options)
      return [{ id: 'injected-slot', magpie_slot: 'injected-slot' }]
    },
  }))
  await handle(
    { method: 'GET', url: '/api/panel/vms/magpie-slots' },
    {},
    new URL('http://localhost/api/panel/vms/magpie-slots'),
  )
  assert.equal(response.status, 200)
  assert.deepEqual(calls, [{ projectRoot: project, webLoginId: null }])
  assert.deepEqual(response.body.data.items, [{ id: 'injected-slot', magpie_slot: 'injected-slot' }])
})

test('Magpie Claude sync reaches health and Anthropic inference over the configured Unix socket', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-claude-slots-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const runtimeDir = path.join(project, 'runtime')
  fs.mkdirSync(runtimeDir, { recursive: true })
  const socketPath = path.join(runtimeDir, 'kernel.sock')
  const tokenPath = path.join(runtimeDir, 'internal.token')
  fs.writeFileSync(tokenPath, 'integration-test-token\n', { mode: 0o600 })
  const server = http.createServer((req, res) => {
    assert.equal(req.headers['x-kin-internal-token'], 'integration-test-token')
    assert.equal(req.headers['x-craggemini-account'], 'slot-claude')
    if (req.url === '/internal/health') {
      res.writeHead(200, { 'content-type': 'application/json' })
      res.end(JSON.stringify({ ok: true, ready: true, slot: 'slot-claude' }))
      return
    }
    if (req.url.startsWith('/internal/v1/messages?')) {
      assert.equal(req.url, '/internal/v1/messages?beta=true&trace=a%2Bb')
      assert.equal(req.headers['x-magpie-model'], 'claude/claude-sonnet-5-5')
      assert.equal(req.headers['x-magpie-account'], 'claude@example.test')
      const chunks = []
      req.on('data', (chunk) => chunks.push(chunk))
      req.on('end', () => {
        const envelope = JSON.parse(Buffer.concat(chunks))
        assert.equal(envelope.headers['x-app'], 'cli')
        assert.equal(envelope.headers['x-stainless-runtime'], 'node')
        assert.equal(envelope.headers.authorization, undefined)
        res.writeHead(200, { 'content-type': 'text/event-stream' })
        res.end(
          'event: message_start\ndata: {"type":"message_start","message":{"id":"msg_1","content":[]}}\n\n' +
            'event: message_stop\ndata: {"type":"message_stop"}\n\n',
        )
      })
      return
    }
    if (req.url.startsWith('/internal/v1/messages/count_tokens?')) {
      assert.equal(req.url, '/internal/v1/messages/count_tokens?beta=true')
      assert.equal(req.headers['x-magpie-model'], 'claude/claude-sonnet-5-5')
      assert.equal(req.headers['x-magpie-account'], 'claude@example.test')
      const chunks = []
      req.on('data', (chunk) => chunks.push(chunk))
      req.on('end', () => {
        const envelope = JSON.parse(Buffer.concat(chunks).toString('utf8'))
        assert.equal(envelope.body.model, 'claude-sonnet-5-5')
        assert.ok(Array.isArray(envelope.body.messages))
        res.writeHead(200, { 'content-type': 'application/json' })
        res.end('{"input_tokens":11}')
      })
      return
    }
    res.writeHead(404).end()
  })
  await new Promise((resolve, reject) => {
    server.once('error', reject)
    server.listen(socketPath, resolve)
  })
  t.after(() => new Promise((resolve) => server.close(resolve)))
  const manifest = {
    worker_socket: socketPath,
    worker_token_file: tokenPath,
    slots: {
      'slot-claude': {
        backend: 'claude',
        model: 'claude/claude-sonnet-5-5',
        account: 'claude@example.test',
        api_key_file: '/run/secrets/upstream-key',
      },
    },
  }
  const { handle, response } = setup(project, manifest)
  await handle(
    { method: 'POST', url: '/api/panel/vms/magpie-slots' },
    {},
    new URL('http://localhost/api/panel/vms/magpie-slots'),
  )
  assert.equal(response.status, 200, JSON.stringify(response.body))
  const record = getVm(project, 'slot-claude')
  assert.equal(record.magpie_slot, 'slot-claude')
  assert.equal(record.magpie_account, 'claude@example.test')
  assert.equal(record.magpie_model, 'claude/claude-sonnet-5-5')
  assert.equal(record.kernel, 'magpie')
  assert.equal(record.runtime_type, 'docker')
  assert.equal(record.managed, false)
  assert.equal(record.runtime.worker_socket, socketPath)
  assert.equal(record.runtime.kernel_socket, socketPath)
  assert.deepEqual(record.policy.allowed_models, ['claude/claude-sonnet-5-5'])
  assert.deepEqual(record.claude, { account_uuid: 'magpie:claude@example.test' })
  assert.equal(JSON.stringify(record).includes('upstream-key'), false)
  const summary = listVms(project)[0]
  assert.equal(summary.magpie_slot, 'slot-claude')
  assert.equal(summary.runtime_type, 'docker')
  assert.deepEqual(summary.runtime, { type: 'docker' })
  assert.equal(JSON.stringify(summary).includes(tokenPath), false)
  await handle(
    { method: 'GET', url: '/api/panel/vms/magpie-slots' },
    {},
    new URL('http://localhost/api/panel/vms/magpie-slots'),
  )
  assert.equal(response.status, 200)
  assert.deepEqual(response.body.data.items[0].runtime, {
    kernel_socket: socketPath,
    worker_socket: socketPath,
    worker_token_file: tokenPath,
  })
  assert.equal(response.body.data.items[0].unschedulable_reason, null)
  assert.equal(JSON.stringify(response.body).includes('integration-test-token'), false)
  assert.equal(Object.hasOwn(response.body.data.items[0], 'claude'), false)
  assert.equal(slotAllowsModel({ vm: record, model: 'claude-sonnet-5-5' }).ok, true)
  assert.equal(slotAllowsModel({ vm: record, model: 'claude-opus-5-5' }).ok, false)
  const exec = { vm: record, vmId: record.id, projectRoot: project }
  const health = await rustKernelHealth(exec)
  assert.equal(health.ok, true)
  assert.equal(health.slot, 'slot-claude')
  const events = []
  const result = await streamRustKernel({
    exec: {
      ...exec,
      magpieQuery: 'beta=true&trace=a%2Bb',
      magpieCallerHeaders: { 'x-app': 'cli', 'x-stainless-runtime': 'node', authorization: 'do-not-forward' },
    },
    body: { model: 'claude-sonnet-5-5', stream: true, max_tokens: 16, messages: [{ role: 'user', content: 'ping' }] },
    onEvent: (line) => events.push(line),
  })
  assert.equal(result.ok, true)
  assert.ok(events.some((line) => line.includes('message_stop')))
  const count = await countTokensViaKernel(
    { ...exec, magpieQuery: 'beta=true' },
    {
      body: { model: 'claude-sonnet-5-5', messages: [{ role: 'user', content: 'ping' }] },
    },
  )
  assert.equal(count.ok, true)
  assert.equal(count.body.input_tokens, 11)
  invalidateLiveCredentialCache()
  const live = await collectLivePanelCredentials(project, [summary], { cacheMs: 0 })
  assert.equal(live.has(record.id), false)
})

test('Magpie manifest removal parks removed slots and re-addition clears only that park', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-claude-remove-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const dir = path.join(project, 'vms')
  fs.mkdirSync(dir, { recursive: true })
  const runtimeDir = path.join(project, 'runtime')
  fs.mkdirSync(runtimeDir, { recursive: true })
  const socketPath = path.join(runtimeDir, 'kernel.sock')
  const tokenPath = path.join(runtimeDir, 'token')
  fs.writeFileSync(tokenPath, 'token\n')
  const server = http.createServer((_req, res) => res.end('{}'))
  await new Promise((resolve, reject) => {
    server.once('error', reject)
    server.listen(socketPath, resolve)
  })
  t.after(() => new Promise((resolve) => server.close(resolve)))
  fs.writeFileSync(
    path.join(dir, 'slot-old.json'),
    JSON.stringify({
      id: 'slot-old',
      platform: 'anthropic',
      family: 'claude',
      status: 'running',
      schedulable: true,
      magpie_slot: 'slot-old',
      magpie_account: 'old@example.test',
      runtime: {
        kernel_socket: socketPath,
        worker_socket: socketPath,
        worker_token_file: tokenPath,
      },
    }),
  )
  const removed = setup(project, {
    worker_socket: socketPath,
    worker_token_file: tokenPath,
    slots: {},
    replace: true,
  })
  await removed.handle(
    { method: 'POST', url: '/api/panel/vms/magpie-slots' },
    {},
    new URL('http://localhost/api/panel/vms/magpie-slots'),
  )
  assert.equal(removed.response.status, 200)
  assert.equal(getVm(project, 'slot-old').unschedulable.reason, 'magpie_slot_removed')
  const parkedList = setup(project, {})
  await parkedList.handle(
    { method: 'GET', url: '/api/panel/vms/magpie-slots' },
    {},
    new URL('http://localhost/api/panel/vms/magpie-slots'),
  )
  assert.equal(parkedList.response.status, 200)
  assert.equal(parkedList.response.body.data.items[0].schedulable, false)
  assert.equal(parkedList.response.body.data.items[0].unschedulable_reason, 'magpie_slot_removed')

  const restored = setup(project, {
    worker_socket: socketPath,
    worker_token_file: tokenPath,
    slots: {
      'slot-old': { backend: 'claude', model: 'claude/claude-sonnet-5-5', account: 'old@example.test' },
    },
  })
  await restored.handle(
    { method: 'POST', url: '/api/panel/vms/magpie-slots' },
    {},
    new URL('http://localhost/api/panel/vms/magpie-slots'),
  )
  const record = getVm(project, 'slot-old')
  assert.equal(restored.response.status, 200)
  assert.equal(record.unschedulable, undefined)
  assert.equal(record.schedulable, true)
  assert.equal(record.runtime.kernel_socket, socketPath)
})

test('Magpie Claude manifest sync rejects duplicate accounts before writing records', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-claude-duplicate-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const manifest = {
    worker_socket: '/run/magpie/kernel.sock',
    worker_token_file: '/run/secrets/internal-token',
    slots: [
      { id: 'slot-a', backend: 'claude', model: 'claude/claude-sonnet-5-5', account: 'same@example.test' },
      { id: 'slot-b', backend: 'claude', model: 'claude/claude-sonnet-5-5', account: 'SAME@example.test' },
    ],
  }
  const { handle, response } = setup(project, manifest)
  await handle(
    { method: 'POST', url: '/api/panel/vms/magpie-slots' },
    {},
    new URL('http://localhost/api/panel/vms/magpie-slots'),
  )
  assert.equal(response.status, 409)
  assert.equal(response.body.error.code, 'duplicate_magpie_slot')
  assert.deepEqual(listVms(project), [])
})

test('Magpie Claude manifest sync rejects an account already assigned to a native Claude slot', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-claude-native-duplicate-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  fs.mkdirSync(path.join(project, 'vms'), { recursive: true })
  fs.writeFileSync(
    path.join(project, 'vms', 'native-claude.json'),
    JSON.stringify({
      id: 'native-claude',
      platform: 'anthropic',
      family: 'claude',
      status: 'running',
      schedulable: true,
      email: 'same@example.test',
      claude: { email: 'same@example.test', access_token: 'present', refresh_token: 'present' },
    }),
  )
  const { handle, response } = setup(project, {
    worker_socket: '/run/magpie/kernel.sock',
    worker_token_file: '/run/secrets/internal-token',
    slots: {
      'slot-claude': { backend: 'claude', model: 'claude/claude-sonnet-5-5', account: 'SAME@example.test' },
    },
  })
  await handle(
    { method: 'POST', url: '/api/panel/vms/magpie-slots' },
    {},
    new URL('http://localhost/api/panel/vms/magpie-slots'),
  )
  assert.equal(response.status, 409)
  assert.equal(response.body.error.code, 'duplicate_magpie_account')
  assert.equal(getVm(project, 'slot-claude'), null)
})

test('Magpie account duplicate guard ignores a Codex slot with the same email', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-claude-codex-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  fs.mkdirSync(path.join(project, 'vms'), { recursive: true })
  fs.writeFileSync(
    path.join(project, 'vms', 'codex-slot.json'),
    JSON.stringify({
      id: 'codex-slot',
      platform: 'openai',
      family: 'codex',
      status: 'running',
      email: 'same@example.test',
      codex: { access_token: 'present', refresh_token: 'present' },
    }),
  )
  const runtimeDir = path.join(project, 'runtime')
  fs.mkdirSync(runtimeDir, { recursive: true })
  const socketPath = path.join(runtimeDir, 'kernel.sock')
  const tokenPath = path.join(runtimeDir, 'token')
  fs.writeFileSync(tokenPath, 'token\n')
  const server = http.createServer((_req, res) => res.end('{}'))
  await new Promise((resolve, reject) => {
    server.once('error', reject)
    server.listen(socketPath, resolve)
  })
  t.after(() => new Promise((resolve) => server.close(resolve)))
  const { handle, response } = setup(project, {
    worker_socket: socketPath,
    worker_token_file: tokenPath,
    slots: [{ id: 'slot-magpie', backend: 'claude', model: 'claude/claude-sonnet-5-5', account: 'SAME@example.test' }],
  })
  await handle(
    { method: 'POST', url: '/api/panel/vms/magpie-slots' },
    {},
    new URL('http://localhost/api/panel/vms/magpie-slots'),
  )
  assert.equal(response.status, 200, JSON.stringify(response.body))
  assert.equal(getVm(project, 'slot-magpie').schedulable, true)
})

test('external manifest sync leaves same-socket managed slots intact', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-managed-sync-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const vmDir = path.join(project, 'vms')
  fs.mkdirSync(vmDir)
  const socketPath = path.join(project, 'kernel.sock')
  const tokenPath = path.join(project, 'token')
  fs.writeFileSync(tokenPath, 'test-token\n')
  const server = http.createServer((_req, res) => res.end('{}'))
  await new Promise((resolve, reject) => {
    server.once('error', reject)
    server.listen(socketPath, resolve)
  })
  t.after(() => new Promise((resolve) => server.close(resolve)))
  const runtime = {
    type: 'docker',
    kernel_socket: socketPath,
    worker_socket: socketPath,
    worker_token_file: tokenPath,
    magpie_web_port: 12345,
  }
  fs.writeFileSync(
    path.join(vmDir, 'slot-managed.json'),
    JSON.stringify({
      id: 'slot-managed',
      kernel: 'magpie',
      runtime_type: 'docker',
      managed: true,
      magpie_slot: 'slot-managed',
      magpie_backend: 'claude',
      kernel: 'magpie',
      magpie_account: 'managed@example.test',
      magpie_model: 'claude/sonnet',
      runtime_type: 'docker',
      kernel: 'magpie',
      os_kernel: 'debian-13',
      magpie_backend: 'claude',
      managed: true,
      status: 'stopped',
      runtime,
    }),
  )
  const route = 'http://localhost/api/panel/vms/magpie-slots'
  const { handle, response } = setup(project, {
    worker_socket: socketPath,
    worker_token_file: tokenPath,
    slots: [{ id: 'slot-managed', backend: 'claude', account: 'external@example.test', model: 'claude/other' }],
  })
  await handle({ method: 'POST', url: '/api/panel/vms/magpie-slots' }, {}, new URL(route))
  assert.equal(response.status, 200, JSON.stringify(response.body))
  const saved = getVm(project, 'slot-managed')
  assert.equal(saved.managed, true)
  assert.equal(saved.status, 'stopped')
  assert.equal(saved.magpie_account, 'managed@example.test')
  assert.deepEqual(saved.runtime, runtime)
})

test('Magpie sync warns only when strict account checks are explicitly disabled', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-claude-groups-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const runtimeDir = path.join(project, 'runtime')
  fs.mkdirSync(runtimeDir, { recursive: true })
  const runtimes = []
  for (const suffix of ['one', 'two']) {
    const socketPath = path.join(runtimeDir, `${suffix}.sock`)
    const tokenPath = path.join(runtimeDir, `${suffix}.token`)
    fs.writeFileSync(tokenPath, `${suffix}-token\n`)
    const server = http.createServer((_req, res) => res.end('{}'))
    await new Promise((resolve, reject) => {
      server.once('error', reject)
      server.listen(socketPath, resolve)
    })
    runtimes.push({ socketPath, tokenPath, server })
    t.after(() => new Promise((resolve) => server.close(resolve)))
  }
  const [first, second] = runtimes
  const sync = async (runtime, slotId) => {
    const { handle, response } = setup(project, {
      worker_socket: runtime.socketPath,
      worker_token_file: runtime.tokenPath,
      strict_accounts: false,
      slots: [{ id: slotId, backend: 'claude', model: 'claude/claude-sonnet-5-5', account: 'same@example.test' }],
    })
    await handle(
      { method: 'POST', url: '/api/panel/vms/magpie-slots' },
      {},
      new URL('http://localhost/api/panel/vms/magpie-slots'),
    )
    return response
  }
  assert.equal((await sync(first, 'slot-one')).status, 200)
  const secondSync = await sync(second, 'slot-two')
  assert.equal(secondSync.status, 200)
  assert.deepEqual(secondSync.body.data.warnings, [
    {
      code: 'duplicate_magpie_account_cross_kernel',
      account: 'same@example.test',
      slot_id: 'slot-two',
      other_slot_id: 'slot-one',
    },
  ])
  assert.equal(getVm(project, 'slot-one').schedulable, true)
  assert.equal(getVm(project, 'slot-two').schedulable, true)
  assert.equal(getVm(project, 'slot-one').runtime.kernel_socket, first.socketPath)
  assert.equal(getVm(project, 'slot-two').runtime.kernel_socket, second.socketPath)

  const strict = setup(project, {
    worker_socket: second.socketPath,
    worker_token_file: second.tokenPath,
    slots: [{ id: 'slot-three', backend: 'claude', model: 'claude/claude-sonnet-5-5', account: 'SAME@example.test' }],
  })
  await strict.handle(
    { method: 'POST', url: '/api/panel/vms/magpie-slots' },
    {},
    new URL('http://localhost/api/panel/vms/magpie-slots'),
  )
  assert.equal(strict.response.status, 409)
  assert.equal(strict.response.body.error.code, 'duplicate_magpie_account_cross_kernel')
  assert.equal(getVm(project, 'slot-three'), null)

  const removeFirstKernel = setup(project, {
    worker_socket: first.socketPath,
    worker_token_file: first.tokenPath,
    replace: true,
    slots: {},
  })
  await removeFirstKernel.handle(
    { method: 'POST', url: '/api/panel/vms/magpie-slots' },
    {},
    new URL('http://localhost/api/panel/vms/magpie-slots'),
  )
  assert.equal(removeFirstKernel.response.status, 200)
  assert.equal(getVm(project, 'slot-one').unschedulable.reason, 'magpie_slot_removed')

  const migrateToThirdKernel = setup(project, {
    worker_socket: second.socketPath,
    worker_token_file: second.tokenPath,
    slots: [{ id: 'slot-three', backend: 'claude', model: 'claude/claude-sonnet-5-5', account: 'same@example.test' }],
    strict_accounts: true,
  })
  await migrateToThirdKernel.handle(
    { method: 'POST', url: '/api/panel/vms/magpie-slots' },
    {},
    new URL('http://localhost/api/panel/vms/magpie-slots'),
  )
  assert.equal(migrateToThirdKernel.response.status, 200, JSON.stringify(migrateToThirdKernel.response.body))
  assert.equal(getVm(project, 'slot-three').schedulable, true)
})

test('Magpie sync requires an explicit slots property and explicit replace for an empty manifest', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-claude-empty-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const runtimeDir = path.join(project, 'runtime')
  fs.mkdirSync(runtimeDir, { recursive: true })
  const socketPath = path.join(runtimeDir, 'kernel.sock')
  const tokenPath = path.join(runtimeDir, 'token')
  fs.writeFileSync(tokenPath, 'token\n')
  const server = http.createServer((_req, res) => res.end('{}'))
  await new Promise((resolve, reject) => {
    server.once('error', reject)
    server.listen(socketPath, resolve)
  })
  t.after(() => new Promise((resolve) => server.close(resolve)))
  for (const body of [
    { worker_socket: socketPath, worker_token_file: tokenPath },
    { worker_socket: socketPath, worker_token_file: tokenPath, slots: {} },
  ]) {
    const { handle, response } = setup(project, body)
    await handle(
      { method: 'POST', url: '/api/panel/vms/magpie-slots' },
      {},
      new URL('http://localhost/api/panel/vms/magpie-slots'),
    )
    assert.equal(response.status, 400)
  }
})


test('managed Claude creation ignores a legacy request to create a Gemini environment', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-claude-provider-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  seedManagedMagpieStore(project, t)
  const { handle, response } = setup(project, {
    id: 'claude-with-legacy-flag',
    kernel: 'magpie',
    managed: true,
    backend: 'claude',
    create_gemini_env: true,
    start: false,
  }, undefined, {
    callGeminiHost: async () => assert.fail('Claude creation reached the Gemini host'),
  })
  await handle({ method: 'POST', url: '/api/panel/vms/create' }, {}, new URL('http://localhost/api/panel/vms/create'))
  assert.equal(response.status, 200, JSON.stringify(response.body))
  assert.equal(getVm(project, 'claude-with-legacy-flag').magpie_backend, 'claude')
})
