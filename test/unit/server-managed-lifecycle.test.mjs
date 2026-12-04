import test from 'node:test'
import assert from 'node:assert/strict'
import fs from 'node:fs'
import os from 'node:os'
import path from 'node:path'
import { Readable } from 'node:stream'
import {
  getVm,
  listVms,
  markUnschedulable,
  clearUnschedulable,
  recordManagedMagpieLoginEgress,
  recordManagedMagpieVerification,
} from '../../src/lib/vm/vm-registry.mjs'
import { magpieProxyFingerprint } from '../../src/lib/vm/magpie-egress.mjs'
import { findManagedMagpieAccountOwner, managedMagpieLoginPin, managedMagpieLoginPlan } from '../../src/lib/vm/magpie-managed-login.mjs'
import { isManagedMagpieVm } from '../../src/lib/vm/vm-kind.mjs'
import { isKvmRuntime } from '../../src/lib/vm/runtime-kind.mjs'
import { installManagedMagpieAgyCredential, managedMagpiePaths } from '../../src/lib/vm/magpie-managed.mjs'
import { evaluateSlotGate } from '../../src/lib/pool/schedule-eligibility.mjs'
import { withVmLock } from '../../src/lib/vm/vm-file.mjs'

const source = fs.readFileSync(new URL('../../src/server.mjs', import.meta.url), 'utf8')

function recordAction(handlePanel) {
  const start = source.indexOf('async function runManagedVmRecordAction(')
  const end = source.indexOf('\nconst handlePanel = createPanelHandler(', start)
  assert.ok(start >= 0 && end > start)
  const delegated = Symbol('delegated')
  return {
    delegated,
    run: new Function(
      'Readable',
      'INTEGRATION_DELEGATED',
      'handlePanel',
      `${source.slice(start, end)}\nreturn runManagedVmRecordAction`,
    )(Readable, delegated, handlePanel),
  }
}

function managedAction(deps) {
  const start = source.indexOf('  actionManagedMagpieVm: async (vm, action, body = {}) => {')
  const end = source.indexOf('\n  getDb,', start)
  assert.ok(start >= 0 && end > start)
  const declaration = source
    .slice(start, end)
    .trim()
    .replace(/^actionManagedMagpieVm: /, '')
    .replace(/,$/, '')
  return new Function(...Object.keys(deps), `return (${declaration})`)(...Object.values(deps))
}

function managedMagpieSlotAction(deps) {
  deps = { managedGeminiAuthorization: Symbol(), ...deps }
  const serviceStart = source.indexOf('magpieSlotsService = createMagpieSlotsService(')
  const start = source.indexOf('  actionManaged: async (vm, action, body = {}) => {', serviceStart)
  const end = source.indexOf('\n  listAccounts:', start)
  assert.ok(serviceStart >= 0 && start > serviceStart && end > start)
  const declaration = source
    .slice(start, end)
    .trim()
    .replace(/^actionManaged: /, '')
    .replace(/,$/, '')
  return new Function(...Object.keys(deps), `return (${declaration})`)(...Object.values(deps))
}

test('托管 reset 委托官方记录事务并传递 mode', async () => {
  const { run, delegated } = recordAction(async (req, res, url) => {
    assert.equal(req[delegated], true)
    assert.equal(req.method, 'POST')
    assert.equal(url.pathname, '/api/panel/vms/slot-1/reset')
    const chunks = []
    for await (const chunk of req) chunks.push(chunk)
    assert.deepEqual(JSON.parse(Buffer.concat(chunks)), { mode: 'keep' })
    await Promise.resolve()
    res.writeHead(200)
    res.end(JSON.stringify({ ok: true, reset: 'slot-1' }))
  })
  assert.deepEqual(await run({ id: 'slot-1' }, 'reset', { mode: 'keep' }), { ok: true, reset: 'slot-1' })
})

test('托管 remove 等待官方删除事务并保留失败状态', async () => {
  const { run } = recordAction(async (req, res) => {
    assert.equal(req.method, 'DELETE')
    await Promise.resolve()
    res.writeHead(409)
    res.end(JSON.stringify({ ok: false, error: { code: 'vm_destroy_failed', message: 'teardown failed' } }))
  })
  await assert.rejects(run({ id: 'slot-1' }, 'remove'), { code: 'vm_destroy_failed', status: 409 })
})

test('托管 start 和 stop 等待统一生命周期返回结果', async () => {
  const vm = { id: 'slot-1', managed: true }
  const calls = []
  const { run, delegated } = recordAction(async (req, res, url) => {
    assert.equal(req[delegated], true)
    assert.equal(req.method, 'POST')
    calls.push(url.pathname)
    await Promise.resolve()
    res.writeHead(200)
    res.end(JSON.stringify({ ok: true, running: url.pathname.endsWith('/start') }))
  })
  const action = managedAction({
    getVm: () => vm,
    cfg: { paths: { project: '/project' } },
    runManagedVmRecordAction: run,
  })
  assert.deepEqual(await action(vm, 'start'), { ok: true, running: true })
  assert.deepEqual(await action(vm, 'stop'), { ok: true, running: false })
  assert.deepEqual(calls, [
    '/api/panel/vms/slot-1/start',
    '/api/panel/vms/slot-1/stop',
  ])
})

test('托管 reload 将通用 reload 注入配置更新事务', async () => {
  const vm = { id: 'slot-1', managed: true, status: 'running' }
  let reloaded = false
  const action = managedAction({
    getVm: () => vm,
    cfg: { paths: { project: '/project' } },
    routingConfig: {},
    reloadManagedMagpie: async (project, target, options) => {
      assert.equal(project, '/project')
      assert.equal(target, vm)
      return await options.reload(target)
    },
    reloadSlotReady: async (target, project) => {
      await Promise.resolve()
      assert.equal(target, vm)
      assert.equal(project, '/project')
      reloaded = true
      return { ok: true }
    },
  })
  assert.deepEqual(await action(vm, 'reload'), { ok: true })
  assert.equal(reloaded, true)
})

test('concurrent managed Magpie login completion binds a shared account to only one slot', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'managed-magpie-login-'))
  const vmDir = path.join(project, 'vms')
  fs.mkdirSync(vmDir)
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const proxy = { id: 'px-login', url: 'socks5h://user:pass@proxy.test:1080' }
  const fingerprint = magpieProxyFingerprint(proxy)
  for (const id of ['login-one', 'login-two', 'login-three']) {
    fs.writeFileSync(
      path.join(vmDir, `${id}.json`),
      JSON.stringify({
        id,
        managed: true,
        kernel: 'magpie',
        runtime_type: 'docker',
        status: 'running',
        magpie_slot: id,
        magpie_backend: 'claude',
        magpie_provider: 'claude',
        magpie_account: null,
        magpie_account_verified: false,
        magpie_login_egress_verified: false,
        proxy,
        proxy_sha256: fingerprint,
        egress_proxy_sha256: fingerprint,
        egress_verified: true,
        egress_ip: '203.0.113.17',
        egress_timezone: 'UTC',
        timezone: 'UTC',
        runtime: { type: 'docker', started_at: '2026-12-03T00:00:00.000Z' },
        schedulable: false,
        unschedulable: { reason: 'no_credential' },
        claude: {},
        magpie: { backend: 'claude', account: '' },
      }),
    )
  }
  const reloads = []
  const loginDependencies = {
    getVm,
    listVms,
    cfg: { paths: { project } },
    path,
    withVmLock,
    isManagedMagpieVm,
    findManagedMagpieAccountOwner,
    managedMagpieLoginPin,
    managedMagpieLoginPlan: () => ({ backend: 'claude', method: 'magpie-web' }),
    probeManagedMagpieEgress: async () => ({ ok: true, geo: { ip: '203.0.113.17' } }),
    readManagedMagpieAccountCandidate: async (_project, vm) => ({
      account: vm.id === 'login-three' ? 'third@example.test' : 'shared@example.test',
      pin: `claude/${vm.id === 'login-three' ? 'third-account' : 'account-stable-id'}`,
    }),
    enrollManagedMagpieAccount: async (_project, vm) => ({
      ok: true,
      account: vm.id === 'login-three' ? 'third@example.test' : 'shared@example.test',
      account_pin: `claude/${vm.id === 'login-three' ? 'third-account' : 'account-stable-id'}`,
    }),
    slotExec: (_project, vm) => vm,
    recordManagedMagpieVerification,
    recordManagedMagpieLoginEgress,
    reportManagedMagpieLoginEgress: async () => {},
    reloadManagedMagpie: async (_project, vm) => reloads.push(vm.id),
    markUnschedulable,
    clearUnschedulable,
    reloadSlotReady: async () => ({ ok: true }),
    routingConfig: {},
  }
  const action = managedMagpieSlotAction(loginDependencies)
  const results = await Promise.all([
    action(getVm(project, 'login-one'), 'login', { complete: true }),
    action(getVm(project, 'login-two'), 'login', { complete: true }),
  ])
  assert.equal(results.filter((result) => result.verified).length, 1)
  assert.equal(results.filter((result) => result.code === 'duplicate_magpie_account').length, 1)
  const records = ['login-one', 'login-two'].map((id) => getVm(project, id))
  assert.equal(records.filter((record) => record.magpie_account === 'shared@example.test').length, 1)
  assert.equal(records.filter((record) => record.magpie_account_verified === true).length, 1)
  assert.deepEqual(reloads, [records.find((record) => record.magpie_account_verified)?.id])

  const failingAction = managedMagpieSlotAction({
    ...loginDependencies,
    reloadManagedMagpie: async () => {
      throw new Error('provider reload failed')
    },
  })
  const failedReload = await failingAction(getVm(project, 'login-three'), 'login', { complete: true })
  assert.equal(failedReload.code, 'magpie_provider_limits_reload_failed')
  assert.equal(failedReload.schedulable, false)
  assert.equal(getVm(project, 'login-three').unschedulable.reason, 'magpie_provider_limits_reload_failed')

  const retried = await action(getVm(project, 'login-three'), 'login', { complete: true })
  assert.equal(retried.verified, true)
  assert.equal(getVm(project, 'login-three').unschedulable, undefined)
  assert.equal(getVm(project, 'login-three').schedulable, true)
})

test('AgY binding requires a credential, reloads, and keeps scheduling closed through egress and account checks', async (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'managed-agy-login-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const vms = path.join(project, 'vms')
  const id = 'agy-bind'
  fs.mkdirSync(path.join(vms, id), { recursive: true })
  const proxy = { id: 'px-agy', url: 'socks5://proxy.test:1080', scheme: 'socks5' }
  const fingerprint = magpieProxyFingerprint(proxy)
  const paths = managedMagpiePaths(project, id)
  fs.writeFileSync(path.join(vms, id + '.json'), JSON.stringify({
    id,
    managed: true,
    kernel: 'magpie',
    runtime_type: 'kvm',
    status: 'running',
    magpie_slot: id,
    magpie_backend: 'agy-cli',
    magpie_provider: 'agy-cli',
    magpie_account: null,
    magpie_account_verified: false,
    magpie_login_egress_verified: false,
    proxy,
    proxy_cli_enabled: true,
    proxy_sha256: fingerprint,
    egress_proxy_sha256: fingerprint,
    egress_verified: true,
    egress_ip: '203.0.113.41',
    egress_timezone: 'UTC',
    timezone: 'UTC',
    runtime: { type: 'kvm', worker_socket: paths.socket, worker_token_file: paths.token },
    schedulable: false,
    unschedulable: { reason: 'no_credential' },
    magpie: { backend: 'agy-cli', account: '' },
  }))
  const source = path.join(project, 'agy-oauth.json')
  const events = []
  let exit = '203.0.113.41'
  let healthy = true
  let syncOk = true
  let limitsOk = true
  const current = () => getVm(project, id)
  const recordCheck = (stage) => {
    events.push(stage)
    assert.equal(current().schedulable, false)
    assert.equal(evaluateSlotGate(current()).ok, false)
  }
  const action = managedMagpieSlotAction({
    getVm, listVms, cfg: { paths: { project } }, path, withVmLock, isManagedMagpieVm, isKvmRuntime,
    managedMagpieLoginPlan, managedMagpieLoginPin, managedMagpiePaths, findManagedMagpieAccountOwner,
    recordManagedMagpieVerification, recordManagedMagpieLoginEgress, markUnschedulable, clearUnschedulable,
    slotExec: (_project, vm) => vm,
    routingConfig: {},
    installManagedMagpieAgyCredential: (root, vm) => {
      const credential = installManagedMagpieAgyCredential(root, vm, { agyAuthFile: source })
      recordCheck('install')
      assert.equal(fs.statSync(credential).mode & 0o777, 0o600)
    },
    syncCustomKvmSlotFiles: async (_project, _vm, options) => {
      assert.deepEqual(options.targets, ['agy_home_credentials'])
      assert.deepEqual(options.requiredTargets, options.targets)
      recordCheck('sync')
      return { ok: syncOk }
    },
    reloadSlotReady: async () => {
      recordCheck('reload')
      return { ok: true }
    },
    waitManagedMagpie: async () => {
      recordCheck('gateway')
      return { ok: healthy }
    },
    probeManagedMagpieEgress: async (_project, _vm, { expectedIp }) => {
      recordCheck('egress')
      return { ok: exit === expectedIp, geo: { ip: exit } }
    },
    readManagedMagpieAccountCandidate: async () => {
      recordCheck('account')
      return { account: 'agy@example.test', pin: 'agy-cli/verified-agy-account' }
    },
    enrollManagedMagpieAccount: async () => {
      recordCheck('enroll')
      return { ok: true, account: 'agy@example.test', account_pin: 'agy-cli/verified-agy-account' }
    },
    reportManagedMagpieLoginEgress: async () => {},
    reloadManagedMagpie: async () => {
      recordCheck('limits')
      if (!limitsOk) throw new Error('provider limits rejected')
    },
  })
  assert.equal((await action(current(), 'login')).credential_required, true)
  assert.equal((await action(current(), 'login', { status: true })).code, 'magpie_agy_login_incomplete')
  assert.equal((await action(current(), 'login', { complete: true })).code, 'magpie_agy_auth_required')
  fs.writeFileSync(source, '{bad')
  assert.equal((await action(current(), 'login', { complete: true })).code, 'magpie_agy_auth_invalid')
  assert.deepEqual(events, [])
  fs.writeFileSync(source, JSON.stringify({ token: { access_token: 'a', refresh_token: 'r', expiry: '2035-01-01T00:00:00Z' } }))

  syncOk = false
  assert.equal((await action(current(), 'login', { complete: true })).code, 'magpie_agy_auth_install_failed')
  assert.deepEqual(events.splice(0), ['install', 'sync'])
  syncOk = true
  healthy = false
  assert.equal((await action(current(), 'login', { complete: true })).code, 'magpie_agy_gateway_not_ready')
  assert.deepEqual(events.splice(0), ['install', 'sync', 'reload', 'gateway'])
  healthy = true
  exit = '203.0.113.42'
  assert.equal((await action(current(), 'login', { complete: true })).reason, 'magpie_login_egress_mismatch')
  assert.deepEqual(events.splice(0), ['install', 'sync', 'reload', 'gateway', 'egress'])
  exit = '203.0.113.41'
  limitsOk = false
  assert.equal((await action(current(), 'login', { complete: true })).code, 'magpie_provider_limits_reload_failed')
  assert.equal(current().schedulable, false)
  assert.deepEqual(events.splice(0), ['install', 'sync', 'reload', 'gateway', 'egress', 'account', 'enroll', 'limits'])
  limitsOk = true
  const bound = await action(current(), 'login', { complete: true })
  assert.equal(bound.verified, true)
  assert.equal(bound.schedulable, true)
  assert.deepEqual(events, ['install', 'sync', 'reload', 'gateway', 'egress', 'account', 'enroll', 'limits'])
  assert.equal(current().magpie_login_egress_verified, true)
  assert.equal(current().magpie_account, 'agy@example.test')
  assert.deepEqual(evaluateSlotGate(current()), { ok: true })
})
