import assert from 'node:assert/strict'
import fs from 'node:fs'
import os from 'node:os'
import path from 'node:path'
import test from 'node:test'
import { createMagpieSlotsService } from '../../src/lib/vm/magpie-slots-service.mjs'

function fixture(t, { manifestSlots = {}, kernelSlots = [], vms = [], request = null, ...config } = {}) {
  const projectRoot = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-slots-'))
  fs.mkdirSync(path.join(projectRoot, 'vms'))
  for (const vm of vms) fs.writeFileSync(path.join(projectRoot, 'vms', `${vm.id}.json`), JSON.stringify(vm))
  const manifest_file = path.join(projectRoot, 'slots.json')
  fs.writeFileSync(manifest_file, JSON.stringify({ version: 1, slots: Array.isArray(manifestSlots) ? Object.fromEntries(manifestSlots.map(({ id, ...value }) => [id, value])) : manifestSlots }))
  const calls = []
  const service = createMagpieSlotsService({
    projectRoot,
    config: { manifest_file, worker_socket: '/not-used.sock', worker_token_file: '/not-used.token', slot_defaults: { claude: { base_url: 'https://claude.example/{slot_id}', api_key_file: '/keys/{slot_id}/claude' }, 'agy-cli': { base_url: 'https://agy.example/{slot_id}', api_key_file: '/keys/{slot_id}/agy' } }, ...config },
    request: request || (async ({ method, path: route, body }) => {
      calls.push({ method, path: route, body })
      return route === '/internal/v1/slots' ? { slots: kernelSlots, revision: 7 } : { revision: 8 }
    }),
    createGeminiEnvironment: async (slot) => ({ id: slot.id, status: 'running' }),
    removeGeminiEnvironment: async () => {},
    parkGeminiEnvironments: async () => {},
    validateEgress: async () => ({ ok: true }),
    ...config,
  })
  t.after(() => fs.rmSync(projectRoot, { recursive: true, force: true }))
  return { projectRoot, manifest_file, service, calls }
}

const slot = (id, backend = 'claude', extra = {}) => ({ id, backend, model: `${backend}/sonnet`, account: `${id}@example.test`, base_url: 'https://api.example', api_key_file: '/keys/token', ...extra })

test('aggregates manifest and kernel slots and reports provider/source drift', async (t) => {
  const { service } = fixture(t, {
    manifestSlots: { one: (({ id, ...rest }) => rest)(slot('one')) }, kernelSlots: [slot('one', 'agy-cli')],
    vms: [{ id: 'one', magpie_slot: 'one', magpie_provider: 'claude', magpie_model: 'claude/sonnet', magpie_account: 'one@example.test', status: 'running' }],
  })
  const result = await service.list()
  assert.equal(result.revision, 7)
  assert.equal(result.slots[0].provider, 'agy-cli')
  assert.equal(result.slots[0].source, 'manual')
  assert.equal(result.slots[0].status, 'drift')
})

test('reconcile imports consistent kernel inventory into missing VM records', async (t) => {
  const live = slot('kernel-only', 'agy-cli', { models: ['agy-cli/*'] })
  const { projectRoot, service } = fixture(t, { kernelSlots: [live] })
  const result = await service.reconcile()
  assert.deepEqual({ ok: result.ok, checked: result.checked, repaired: result.repaired, drift: result.drift }, { ok: true, checked: 1, repaired: 1, drift: [] })
  const imported = JSON.parse(fs.readFileSync(path.join(projectRoot, 'vms', 'kernel-only.json'), 'utf8'))
  assert.equal(imported.magpie_backend, 'agy-cli')
  assert.equal(imported.magpie_account, live.account)
  assert.equal(imported.schedulable, false)
  const inode = fs.statSync(path.join(projectRoot, 'vms', 'kernel-only.json')).ino
  assert.equal((await service.reconcile()).repaired, 0)
  assert.equal(fs.statSync(path.join(projectRoot, 'vms', 'kernel-only.json')).ino, inode)
})

test('reconcile preserves conflicting source data and records fail-closed drift', async (t) => {
  const manifest = slot('conflicted')
  const kernel = { ...manifest, account: 'other@example.test' }
  const { projectRoot, service } = fixture(t, {
    manifestSlots: { conflicted: (({ id, ...rest }) => rest)(manifest) },
    kernelSlots: [kernel],
    vms: [{ id: 'conflicted', magpie_slot: 'conflicted', magpie_backend: 'claude', magpie_model: manifest.model, magpie_account: manifest.account, status: 'running', schedulable: true }],
  })
  const result = await service.reconcile()
  assert.equal(result.ok, false)
  assert.deepEqual(result.drift, [{ id: 'conflicted', reason: 'manifest_kernel_mismatch' }])
  const vm = JSON.parse(fs.readFileSync(path.join(projectRoot, 'vms', 'conflicted.json'), 'utf8'))
  assert.equal(vm.schedulable, false)
  assert.equal(vm.magpie_account, manifest.account)
  assert.equal(fs.existsSync(path.join(projectRoot, 'vms', 'conflicted.magpie-drift.json')), true)
})

test('managed login is available before account verification when its Web port is ready', async (t) => {
  const { service } = fixture(t, {
    vms: [{ id: 'managed-vm', magpie_slot: 'managed-slot', magpie_backend: 'claude', magpie_model: 'claude/sonnet', magpie_account: 'managed@example.test', managed: true, status: 'running', runtime: { magpie_web_port: 12345 }, magpie_account_verified: false }],
  })
  const slotView = (await service.list()).slots.find((item) => item.id === 'managed-slot')
  assert.equal(slotView.login.available, true)
  assert.equal(slotView.login.account_verified, false)
})

test('external scheduling requires live account isolation and fresh egress verification', async (t) => {
  const live = slot('eligible')
  const { service } = fixture(t, {
    manifestSlots: { eligible: live }, kernelSlots: [live],
    vms: [{ id: 'eligible-vm', magpie_slot: live.id, magpie_backend: live.backend, magpie_model: live.model, magpie_account: live.account, status: 'running', schedulable: true, managed: false }],
  })
  assert.equal((await service.list()).slots[0].schedulable, false)
  live.isolation_ok = true
  live.egress_ok = true
  assert.equal((await service.list()).slots[0].schedulable, true)
  live.egress_ok = false
  assert.equal((await service.list()).slots[0].schedulable, false)
})

test('uses the real kernel inventory response shape for external scheduling eligibility', async (t) => {
  const live = { id: 'shape-slot', provider: 'claude', provider_alias: 'claude', backend: 'claude', model: 'claude/sonnet', account: 'shape@example.test', keys_present: true, egress_check_enabled: true, egress_checked: true, egress_ok: true, isolation_checked: true, isolation_ok: true }
  const { service } = fixture(t, {
    manifestSlots: { 'shape-slot': live }, kernelSlots: [live],
    vms: [{ id: 'shape-slot', magpie_slot: 'shape-slot', magpie_backend: 'claude', magpie_model: 'claude/sonnet', magpie_account: 'shape@example.test', status: 'running', schedulable: true, managed: false }],
  })
  assert.equal((await service.list()).slots[0].schedulable, true)
})

test('reports manifest-only and VM-only slots distinctly', async (t) => {
  const { service } = fixture(t, {
    manifestSlots: { manifest: (({ id, ...rest }) => rest)(slot('manifest')) },
    vms: [{ id: 'vm-record', magpie_slot: 'vm-only', magpie_provider: 'claude', magpie_account: 'vm@example.test' }],
  })
  const result = await service.list()
  assert.equal(result.slots.find((item) => item.id === 'manifest').source, 'manifest')
  assert.equal(result.slots.find((item) => item.id === 'manifest').status, 'missing')
  assert.equal(result.slots.find((item) => item.id === 'vm-only').source, 'manual')
  assert.equal(result.slots.find((item) => item.id === 'vm-only').status, 'missing')
})

test('discovery does not convert managed slots to shared external runtime', async (t) => {
  const record = { id: 'managed-vm', managed: true, magpie_slot: 'managed-slot', magpie_backend: 'claude', magpie_model: 'claude/sonnet', magpie_account: 'managed@example.test', runtime: { worker_socket: '/managed/socket' } }
  const { projectRoot, service } = fixture(t, { kernelSlots: [slot('managed-slot')], vms: [record] })
  await service.discover()
  const saved = JSON.parse(fs.readFileSync(path.join(projectRoot, 'vms', 'managed-vm.json'), 'utf8'))
  assert.equal(saved.managed, true)
  assert.equal(saved.runtime.worker_socket, '/managed/socket')
  assert.equal(saved.magpie_account, record.magpie_account)
})

test('discover imports manifest slots into VM records without rewriting the manifest', async (t) => {
  const spec = slot('imported', 'agy-cli')
  const { projectRoot, service, manifest_file, calls } = fixture(t, {
    manifestSlots: [spec], kernelSlots: [spec],
    vms: [{ id: 'vm-one', magpie_slot: 'vm-only', magpie_provider: 'claude', magpie_model: 'claude/sonnet', magpie_account: 'person@example.test' }],
  })
  const before = fs.readFileSync(manifest_file, 'utf8')
  assert.deepEqual((await service.discover()).imported, ['imported'])
  assert.deepEqual((await service.discover()).imported, [])
  assert.equal(fs.readFileSync(manifest_file, 'utf8'), before)
  const vm = JSON.parse(fs.readFileSync(path.join(projectRoot, 'vms', 'imported.json'), 'utf8'))
  assert.equal(vm.magpie_source, 'manifest')
  assert.equal(vm.magpie_provider, 'agy-cli')
  assert.equal(vm.schedulable, false)
  assert.equal(calls.filter((call) => call.path === '/internal/v1/reload').length, 0)
})

test('external create probes eligibility and reports pending enable until all gates pass', async (t) => {
  let probe = { ok: true, ready: true, account_pin: 'pin-1' }
  let inventorySlot = null
  const { service, projectRoot } = fixture(t, {
    request: async ({ path: route }) => route === '/internal/v1/slots' ? { slots: inventorySlot ? [inventorySlot] : [], revision: 7 } : route.startsWith('/internal/health') ? probe : { revision: 8 },
    createVm: async (body) => {
      const vm = { id: body.id, ...body }
      fs.writeFileSync(path.join(projectRoot, 'vms', `${vm.id}.json`), JSON.stringify(vm))
      return { vm }
    },
  })
  const result = await service.create({ id: 'pending-slot', mode: 'external', provider: 'claude', model: 'claude/sonnet', account: 'pending@example.test' })
  inventorySlot = { id: 'pending-slot', backend: 'claude', model: 'claude/sonnet', account: 'pending@example.test', keys_present: true, egress_check_enabled: true, egress_checked: true, egress_ok: false, isolation_checked: true, isolation_ok: true }
  assert.equal(result.enable_status, 'pending_enable')
  assert.equal(result.vm.schedulable, false)
  assert.equal((await service.list()).slots.find((item) => item.id === 'pending-slot').enable_status, 'pending_enable')
  await assert.rejects(service.action('pending-slot', 'enable'), { code: 'magpie_slot_pending_enable' })
  probe = { ok: true, ready: true, account_pin: 'pin-1' }
  inventorySlot.egress_ok = true
  const enabled = await service.action('pending-slot', 'enable')
  assert.equal(enabled.schedulable, true)
  assert.equal(enabled.magpie_enable_status, 'eligible')
  const saved = JSON.parse(fs.readFileSync(path.join(projectRoot, 'vms', 'pending-slot.json'), 'utf8'))
  assert.equal(saved.magpie_enable_probe.egress_ok, true)
  assert.equal(saved.magpie_enable_probe.identity_ok, true)
  assert.equal(saved.magpie_enable_probe.isolation_ok, true)
})

test('create validates provider model and rejects duplicate accounts', async (t) => {
  const { service, calls } = fixture(t, { manifestSlots: { existing: (({ id, ...rest }) => rest)(slot('existing')) } })
  await assert.rejects(service.create({ id: 'bad-model', mode: 'external', provider: 'claude', model: 'agy-cli/coder', account: 'x@test' }), {
    code: 'magpie_backend_mismatch',
    message: /model must/,
  })
  await assert.rejects(service.create({ id: 'bad-backend', mode: 'managed', provider: 'unknown', account: 'x@test' }), {
    code: 'magpie_backend_mismatch',
  })
  await assert.rejects(service.create({ id: 'duplicate', mode: 'external', provider: 'claude', model: 'claude/sonnet', account: 'existing@example.test' }), /duplicate account/)
  assert.equal(calls.length, 0)
})

test('external create writes its adapter manifest then delegates VM persistence to the shared creator', async (t) => {
  let createIntent
  const { service, projectRoot, manifest_file, calls } = fixture(t, { createVm: async (body) => { createIntent = body; const vm = { id: body.id, ...body }; fs.writeFileSync(path.join(projectRoot, 'vms', `${vm.id}.json`), JSON.stringify(vm)); return { vm } }, createManaged: async () => { assert.fail('external create must not call the managed creator') } })
  const result = await service.create({ id: 'new-slot', mode: 'external', provider: 'claude', model: 'claude/sonnet', account: 'new@example.test' })
  assert.equal(createIntent.kernel, 'magpie')
  assert.equal(createIntent.runtime_type, 'docker')
  assert.equal(createIntent.magpie_backend, 'claude')
  assert.equal(createIntent.managed, false)
  assert.equal(result.slot.base_url, 'https://claude.example/new-slot')
  assert.equal(result.vm.id, 'new-slot')
  const vm = JSON.parse(fs.readFileSync(path.join(projectRoot, 'vms', 'new-slot.json'), 'utf8'))
  assert.equal(vm.magpie_slot, 'new-slot')
  assert.equal(vm.runtime_type, 'docker')
  assert.equal(vm.kernel, 'magpie')
  assert.equal(vm.magpie_backend, 'claude')
  assert.equal(vm.magpie_model, 'claude/sonnet')
  assert.equal(vm.magpie_account, 'new@example.test')
  assert.equal(calls[0].path, '/internal/v1/reload')
  assert.deepEqual(Object.keys(JSON.parse(fs.readFileSync(manifest_file, 'utf8')).slots), ['new-slot'])
})

test('create rolls manifest back and reloads kernel when environment creation fails', async (t) => {
  const projectRoot = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-slots-rollback-'))
  fs.mkdirSync(path.join(projectRoot, 'vms'))
  const manifest_file = path.join(projectRoot, 'slots.json')
  const original = { version: 1, slots: {} }
  fs.writeFileSync(manifest_file, JSON.stringify(original))
  let reloads = 0
  const service = createMagpieSlotsService({
    projectRoot, config: { manifest_file, slot_defaults: { claude: { base_url: 'https://api.example/{slot_id}', api_key_file: '/keys/{slot_id}/token' } } },
    request: async () => { reloads++; return {} }, validateEgress: async () => ({ ok: true }), createGeminiEnvironment: async () => { throw new Error('environment failed') },
  })
  t.after(() => fs.rmSync(projectRoot, { recursive: true, force: true }))
  await assert.rejects(service.create({ id: 'new-slot', mode: 'external', provider: 'claude', model: 'claude/sonnet', account: 'new@example.test', create_gemini_env: true }), /environment failed/)
  assert.deepEqual(JSON.parse(fs.readFileSync(manifest_file, 'utf8')), original)
  assert.equal(reloads, 2)
})

test('discover never revives a slot recorded as deleted', async (t) => {
  const { service, manifest_file } = fixture(t, {
    manifestSlots: {},
    vms: [{ id: 'vm', magpie_slot: 'gone', magpie_provider: 'claude', magpie_account: 'gone@example.test', magpie_deleted: true }],
  })
  await service.discover()
  assert.deepEqual(JSON.parse(fs.readFileSync(manifest_file, 'utf8')).slots, {})
})

test('global account inventory rejects native Claude accounts', async (t) => {
  const { service, calls } = fixture(t, { listAccounts: async () => [{ email: 'Taken@Example.Test' }] })
  await assert.rejects(service.create({ id: 'new-slot', mode: 'external', provider: 'claude', model: 'claude/sonnet', account: 'taken@example.test' }), { code: 'duplicate_magpie_account' })
  assert.equal(calls.length, 0)
})

test('native VM account conflicts are enforced without an optional account callback', async (t) => {
  const { service } = fixture(t, { vms: [{ id: 'native-one', claude: { email: 'Native@Example.Test' } }], createManaged: async () => { throw new Error('must not create') } })
  await assert.rejects(service.create({ mode: 'managed', backend: 'claude', model: 'claude/sonnet', account: 'native@example.test' }), { code: 'duplicate_magpie_account' })
})

test('backend field takes precedence when projecting VM records', async (t) => {
  const { service } = fixture(t, { vms: [{ id: 'one', magpie_slot: 'one', magpie_backend: 'agy-cli', magpie_provider: 'claude', magpie_model: 'agy-cli/coder', magpie_account: 'one@example.test' }] })
  assert.equal((await service.list()).slots[0].backend, 'agy-cli')
})

test('托管创建向 panel 回调传递 KVM、显式 Docker 和兼容默认值', async (t) => {
  for (const backend of ['claude', 'agy-cli']) {
    for (const hypervisor of ['kvm', 'docker', undefined]) {
      let intent
      const { service, manifest_file, calls } = fixture(t, {
        createManaged: async (body) => { intent = body; return { id: 'managed-vm' } },
      })
      const request = { mode: 'managed', backend, model: `${backend}/model`, account: 'managed@example.test', proxy_id: 'px-1', ...(hypervisor ? { hypervisor } : {}) }
      await service.create(request)
      assert.equal(intent.mode, 'managed')
      assert.equal(intent.models[0], `${backend}/*`)
      assert.equal(intent.magpie_models[0], `${backend}/*`)
      assert.equal(intent.provider, backend)
      assert.equal(intent.hypervisor, hypervisor || 'docker')
      assert.equal(intent.runtime_type, hypervisor || 'docker')
      assert.equal(intent.kernel, 'magpie')
      assert.equal(intent.managed, true)
      assert.equal(intent.magpie_backend, backend)
      assert.equal(intent.magpie_provider, backend)
      assert.equal(intent.magpie_model, request.model)
      assert.equal(intent.magpie_account, request.account)
      assert.equal(intent.start, true)
      assert.deepEqual(JSON.parse(fs.readFileSync(manifest_file, 'utf8')).slots, {})
      assert.equal(calls.length, 0)
      assert.equal(Object.hasOwn(request, 'hypervisor'), hypervisor !== undefined)
    }
  }
})

test('托管创建默认 managed、模型和 Docker，并仅对显式出口执行探测', async (t) => {
  const intents = []
  const egressChecks = []
  const { service } = fixture(t, {
    validateEgress: async (body) => { egressChecks.push(body); return { ok: true } },
    createManaged: async (body) => { intents.push(body); return { id: `managed-${intents.length}` } },
  })
  await service.create({ backend: 'claude', account: 'managed-one@example.test' })
  await service.create({ backend: 'agy-cli', account: 'managed-two@example.test', proxy_id: 'px-explicit' })
  assert.equal(intents[0].mode, 'managed')
  assert.equal(intents[0].managed, true)
  assert.equal(intents[0].runtime_type, 'docker')
  assert.equal(intents[0].model, 'claude/claude-sonnet-5-5')
  assert.equal(intents[0].auto_allocate_proxy, true)
  assert.equal(intents[1].model, 'agy-cli/gemini-4-flash')
  assert.equal(intents[1].proxy_id, 'px-explicit')
  assert.equal(egressChecks.length, 1)
  assert.equal(egressChecks[0].proxy_id, 'px-explicit')
})

test('托管创建可以不带账号，且不会查重，外部创建仍要求账号', async (t) => {
  let duplicateChecks = 0
  let intent
  const { service } = fixture(t, {
    listAccounts: async () => { duplicateChecks++; return [] },
    createManaged: async (body) => { intent = body; return { id: 'unbound-managed' } },
  })
  await service.create({ mode: 'managed', backend: 'agy-cli' })
  assert.equal(intent.magpie_account, null)
  assert.equal(intent.magpie_model, 'agy-cli/gemini-4-flash')
  assert.equal(duplicateChecks, 0)
  await assert.rejects(
    service.create({ mode: 'external', backend: 'claude', model: 'claude/sonnet' }),
    /account/,
  )
})

test('托管创建将槽位身份和 runtime 传给 Gemini 环境回调', async (t) => {
  const runtime = {
    type: 'docker',
    worker_socket: '/project/vms/managed-vm/run/kernel.sock',
    kernel_socket: '/project/vms/managed-vm/run/kernel.sock',
    worker_token_file: '/project/vms/managed-vm/run/internal.token',
  }
  let environmentCall
  const { service } = fixture(t, {
    createManaged: async () => ({
      id: 'managed-vm',
      vm: {
        id: 'managed-vm',
        name: 'Managed Gemini',
        managed: true,
        magpie_slot: 'managed-slot',
        magpie_backend: 'agy-cli',
        magpie_model: 'agy-cli/gemini-4-flash',
        proxy: { id: 'proxy-1' },
        runtime,
      },
    }),
    createGeminiEnvironment: async (...args) => { environmentCall = args },
  })
  await service.create({ backend: 'agy-cli', create_gemini_env: true })
  assert.deepEqual(environmentCall[0], {
    id: 'managed-vm',
    name: 'Managed Gemini',
    proxy_id: 'proxy-1',
    runtime,
    inference_backend: 'agy-cli',
    magpie_backend: 'agy-cli',
    magpie_model: 'agy-cli/gemini-4-flash',
    magpie_slot_id: 'managed-slot',
  })
  assert.equal(environmentCall[1].internalOnly, true)
})

test('托管创建在产生副作用前拒绝无效 hypervisor', async (t) => {
  let sideEffects = 0
  const { service, calls, manifest_file } = fixture(t, {
    validateEgress: async () => { sideEffects++; return { ok: true } },
    createManaged: async () => { sideEffects++; return { id: 'managed-vm' } },
  })
  const before = fs.readFileSync(manifest_file, 'utf8')
  for (const hypervisor of ['', 'KVM', 'qemu', false, {}]) {
    await assert.rejects(service.create({ mode: 'managed', backend: 'claude', model: 'claude/sonnet', account: 'managed@example.test', hypervisor }), { status: 400, code: 'invalid_magpie_hypervisor' })
  }
  assert.equal(sideEffects, 0)
  assert.equal(calls.length, 0)
  assert.equal(fs.readFileSync(manifest_file, 'utf8'), before)
})

test('external 创建清除请求和默认配置中的 hypervisor', async (t) => {
  let environmentIntent
  let egressIntent
  const { service, projectRoot, manifest_file } = fixture(t, {
    slot_defaults: { claude: { base_url: 'https://claude.example/{slot_id}', api_key_file: '/keys/{slot_id}/claude', hypervisor: 'kvm' } },
    validateEgress: async (body) => { egressIntent = body; return { ok: true } },
    createGeminiEnvironment: async (body) => { environmentIntent = body; return { id: body.id, status: 'running' } },
    createVm: async (body) => {
      const vm = { id: body.id, ...body }
      fs.writeFileSync(path.join(projectRoot, 'vms', `${vm.id}.json`), JSON.stringify(vm))
      return { vm }
    },
    createManaged: async () => { assert.fail('external 不应调用托管创建') },
  })
  const request = { id: 'external-slot', mode: 'external', backend: 'claude', model: 'claude/sonnet', account: 'external@example.test', hypervisor: 'kvm', create_gemini_env: true }
  const result = await service.create(request)
  assert.equal(egressIntent, undefined)
  for (const body of [environmentIntent, result.slot, result.vm, JSON.parse(fs.readFileSync(manifest_file, 'utf8')).slots['external-slot'], JSON.parse(fs.readFileSync(path.join(projectRoot, 'vms', 'external-slot.json'), 'utf8'))]) {
    assert.equal(Object.hasOwn(body, 'hypervisor'), false)
  }
  assert.equal(request.hypervisor, 'kvm')
})

test('读取与发现不会为已有托管记录迁移 hypervisor', async (t) => {
  for (const hypervisor of [undefined, 'docker', 'kvm']) {
    const record = { id: 'managed-vm', managed: true, magpie_slot: 'managed-slot', magpie_backend: 'claude', magpie_model: 'claude/sonnet', magpie_account: 'managed@example.test', runtime: { worker_socket: '/managed/socket', ...(hypervisor ? { hypervisor } : {}) } }
    const { service, projectRoot } = fixture(t, { kernelSlots: [slot('managed-slot')], vms: [record] })
    const file = path.join(projectRoot, 'vms', 'managed-vm.json')
    const before = fs.readFileSync(file, 'utf8')
    await service.list()
    await service.discover()
    assert.equal(fs.readFileSync(file, 'utf8'), before)
  }
})

test('managed create and remove use callbacks without shared manifest entries or worker socket', async (t) => {
  const calls = []
  const { service, manifest_file } = fixture(t, { worker_socket: null, worker_token_file: null,
    createManaged: async (body) => { calls.push(['create', body.backend]); return { id: 'managed-vm', managed: true } },
    removeManaged: async (vm, options) => calls.push(['remove', vm.id, options.deleteEnvironment]),
    actionManaged: async (vm, actionName, body) => { calls.push(['action', vm.id, actionName, body.detail]); return { ok: true } },
  })
  await service.create({ mode: 'managed', provider: 'claude', model: 'claude/sonnet', account: 'managed@example.test' })
  fs.writeFileSync(path.join(path.dirname(manifest_file), 'vms', 'managed-vm.json'), JSON.stringify({ id: 'managed-vm', magpie_slot: 'managed-vm', magpie_provider: 'claude', magpie_model: 'claude/sonnet', magpie_account: 'managed@example.test', managed: true, status: 'running', schedulable: true }))
  await service.action('managed-vm', 'probe', { detail: true })
  await service.reload('managed-vm')
  await service.remove('managed-vm')
  assert.deepEqual(calls, [['create', 'claude'], ['action', 'managed-vm', 'probe', true], ['action', 'managed-vm', 'reload', undefined], ['remove', 'managed-vm', false]])
  assert.deepEqual(JSON.parse(fs.readFileSync(manifest_file, 'utf8')).slots, {})
})

test('action rejects missing and drifted slots before scheduler changes', async (t) => {
  const { service } = fixture(t, { manifestSlots: { drift: (({ id, ...rest }) => rest)(slot('drift')) }, vms: [{ id: 'drift', magpie_slot: 'drift', magpie_provider: 'agy-cli', magpie_model: 'agy-cli/coder', magpie_account: 'drift@example.test', schedulable: false }] })
  await assert.rejects(service.action('drift', 'schedulable', { schedulable: true }), { code: 'magpie_slot_unavailable' })
  await assert.rejects(service.action('absent', 'schedulable', { schedulable: true }), { code: 'magpie_slot_unavailable' })
})

test('legacy array manifest is retained as upstream during sync', async (t) => {
  const { service, manifest_file } = fixture(t, { manifestSlots: [slot('legacy')] })
  fs.writeFileSync(manifest_file, JSON.stringify({ version: 1, slots: [slot('legacy')] }))
  const before = JSON.parse(fs.readFileSync(manifest_file, 'utf8'))
  await service.syncLegacy({ slots: [slot('legacy')], worker_socket: '/tmp/worker.sock', worker_token_file: '/tmp/worker.token' })
  const after = JSON.parse(fs.readFileSync(manifest_file, 'utf8'))
  assert.equal(Array.isArray(before.slots), true)
  assert.equal(after.slots.legacy.account, 'legacy@example.test')
  assert.equal(after.slots.legacy.base_url, 'https://api.example')
})

test('kernel repair updates a mapped VM without overwriting secret manifest fields', async (t) => {
  const configured = slot('slot-one', 'claude', { base_url: 'https://secret.example', api_key_file: '/keys/private' })
  const { service, manifest_file, projectRoot } = fixture(t, {
    manifestSlots: { 'slot-one': configured }, kernelSlots: [{ id: 'slot-one', backend: 'agy-cli', model: 'agy-cli/coder', account: 'new@example.test' }],
    vms: [{ id: 'vm-one', magpie_slot: 'slot-one', magpie_backend: 'claude', magpie_model: 'claude/sonnet', magpie_account: 'old@example.test', status: 'stopped' }],
  })
  const before = JSON.parse(fs.readFileSync(manifest_file, 'utf8'))
  await service.repair('slot-one', { authority: 'kernel' })
  assert.deepEqual(JSON.parse(fs.readFileSync(manifest_file, 'utf8')), before)
  const vm = JSON.parse(fs.readFileSync(path.join(projectRoot, 'vms', 'vm-one.json'), 'utf8'))
  assert.equal(vm.magpie_backend, 'agy-cli')
  assert.equal(vm.magpie_model, 'agy-cli/coder')
  assert.equal(vm.magpie_account, 'new@example.test')
})

test('external concurrency updates manifest and reloads kernel', async (t) => {
  const { service, manifest_file, calls } = fixture(t, { manifestSlots: { one: (({ id, ...rest }) => rest)(slot('one')) }, kernelSlots: [slot('one')], vms: [{ id: 'vm-one', magpie_slot: 'one', magpie_backend: 'claude', magpie_model: 'claude/sonnet', magpie_account: 'one@example.test', status: 'running' }] })
  await service.action('one', 'concurrency', { max_concurrency: 7 })
  assert.equal(JSON.parse(fs.readFileSync(manifest_file, 'utf8')).slots.one.max_concurrency, 7)
  assert.equal(calls.filter((call) => call.path === '/internal/v1/reload').length, 1)
})

test('external rollback failure records drift for recovery', async (t) => {
  const projectRoot = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-slots-drift-'))
  fs.mkdirSync(path.join(projectRoot, 'vms'))
  const manifest_file = path.join(projectRoot, 'slots.json')
  fs.writeFileSync(manifest_file, JSON.stringify({ version: 1, slots: {} }))
  let reloads = 0
  const service = createMagpieSlotsService({
    projectRoot, config: { manifest_file, slot_defaults: { claude: { base_url: 'https://api.example/{slot_id}', api_key_file: '/keys/{slot_id}/token' } } },
    request: async () => { if (++reloads > 1) throw new Error('rollback reload failed'); return {} },
    validateEgress: async () => ({ ok: true }), createGeminiEnvironment: async () => { throw new Error('environment failed') },
  })
  t.after(() => fs.rmSync(projectRoot, { recursive: true, force: true }))
  await assert.rejects(service.create({ id: 'new-slot', mode: 'external', provider: 'claude', model: 'claude/sonnet', account: 'new@example.test', create_gemini_env: true }), /environment failed/)
  const drift = JSON.parse(fs.readFileSync(path.join(projectRoot, 'vms', 'new-slot.magpie-drift.json'), 'utf8'))
  assert.equal(drift.operation, 'create_rollback')
})
