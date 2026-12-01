import assert from 'node:assert/strict'
import fs from 'node:fs'
import http from 'node:http'
import os from 'node:os'
import path from 'node:path'
import { managedMagpieConfig, managedMagpieMountArgs, managedMagpiePaths, prepareManagedAgyArtifacts, prepareManagedMagpie, retireLegacyMagpieSlot, validateManagedMagpieDependencies, waitManagedMagpie } from '../../src/lib/vm/magpie-managed.mjs'
import { magpieProxyFingerprint } from '../../src/lib/vm/magpie-egress.mjs'
import { getVm, recordManagedMagpieVerification } from '../../src/lib/vm/vm-registry.mjs'
import test from 'node:test'
import { isManagedMagpieVm } from '../../src/lib/vm/vm-kind.mjs'
import { runtimePatch, slotContainerCommand } from '../../src/lib/vm/vm-runtime.mjs'
import { evaluateSlotGate } from '../../src/lib/pool/schedule-eligibility.mjs'

const managedVm = () => ({
  id: 'magpie-managed-1',
  managed: true,
  runtime_type: 'magpie-kernel',
  magpie_slot: 'magpie-managed-1',
  magpie_account: 'account@example.test',
  magpie_model: 'claude/sonnet',
  runtime: {
    type: 'docker',
    kernel_socket: '/srv/vms/magpie-managed-1/run/worker.sock',
    worker_socket: '/srv/vms/magpie-managed-1/run/worker.sock',
    worker_token_file: '/srv/vms/magpie-managed-1/run/internal.token',
  },
})

test('managed Magpie config selects backend from explicit field or model prefix', () => {
  assert.equal(managedMagpieConfig({ id: 'slot-a', magpie_backend: 'agy-cli', magpie_model: 'agy-cli/gemini-4-flash' }).slots['slot-a'].backend, 'agy-cli')
  assert.equal(managedMagpieConfig({ id: 'slot-c', magpie_model: 'claude/sonnet' }).slots['slot-c'].backend, 'claude')
  assert.equal(managedMagpieConfig({ id: 'slot-p', magpie_provider: 'agy-cli', magpie_model: 'agy-cli/gemini-4-flash' }).slots['slot-p'].backend, 'agy-cli')
  assert.throws(() => managedMagpieConfig({ id: 'slot-x', magpie_backend: 'claude', magpie_model: 'agy-cli/gemini-4-flash' }), /match the model prefix/)
})

test('managed concurrency and RPM settings reach the generated kernel slot', () => {
  for (const backend of ['claude', 'agy-cli']) {
    const config = managedMagpieConfig({ id: 'slot-limit', magpie_backend: backend, magpie_model: `${backend}/model`, magpie_max_concurrency: 7, magpie_max_rpm: 42 })
    assert.equal(config.slots['slot-limit'].max_concurrency, 7)
    assert.equal(config.slots['slot-limit'].max_rpm, 42)
  }
})

test('managed agy-cli artifacts are copied into the isolated slot directory', (t) => {
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-agy-'))
  t.after(() => fs.rmSync(root, { recursive: true, force: true }))
  const paths = managedMagpiePaths(root, 'slot-agy')
  fs.mkdirSync(paths.dir, { recursive: true })
  const binary = path.join(root, 'agy-source')
  const auth = path.join(root, 'auth.json')
  fs.writeFileSync(binary, 'agy binary', { mode: 0o755 })
  const credential = { token: { access_token: 'access', refresh_token: 'refresh', expiry: '2099-01-01T00:00:00Z' } }
  fs.writeFileSync(auth, JSON.stringify(credential), { mode: 0o600 })
  prepareManagedAgyArtifacts(paths, { binary, authFile: auth })
  assert.equal(fs.readFileSync(path.join(paths.dir, 'agy'), 'utf8'), 'agy binary')
  assert.deepEqual(JSON.parse(fs.readFileSync(path.join(paths.dir, 'agy-oauth.json'), 'utf8')), credential)
  assert.equal(fs.statSync(path.join(paths.dir, 'agy-oauth.json')).mode & 0o777, 0o400)
  fs.chmodSync(path.join(paths.dir, 'agy-oauth.json'), 0o644)
  prepareManagedAgyArtifacts(paths, { binary, authFile: auth })
  assert.equal(fs.statSync(path.join(paths.dir, 'agy-oauth.json')).mode & 0o777, 0o400)
})

test('managed agy-cli dependency validation returns stable codes without throwing', (t) => {
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-agy-validation-'))
  t.after(() => fs.rmSync(root, { recursive: true, force: true }))
  const binary = path.join(root, 'agy')
  const auth = path.join(root, 'auth.json')
  const vm = { id: 'slot-agy', magpie_backend: 'agy-cli', magpie_model: 'agy-cli/gemini' }
  assert.equal(validateManagedMagpieDependencies(vm, { binary, authFile: auth }).code, 'magpie_agy_binary_invalid')
  assert.equal(validateManagedMagpieDependencies(vm, {}).code, 'magpie_agy_binary_missing')
  fs.writeFileSync(binary, 'agy', { mode: 0o755 })
  assert.equal(validateManagedMagpieDependencies(vm, { binary }).code, 'magpie_agy_auth_missing')
  fs.writeFileSync(binary, 'agy', { mode: 0o644 })
  assert.equal(validateManagedMagpieDependencies(vm, { binary, authFile: auth }).code, 'magpie_agy_binary_invalid')
  fs.chmodSync(binary, 0o755)
  assert.equal(validateManagedMagpieDependencies(vm, { binary, authFile: auth }).code, 'magpie_agy_auth_invalid')
  fs.writeFileSync(auth, '{invalid')
  assert.equal(validateManagedMagpieDependencies(vm, { binary, authFile: auth }).code, 'magpie_agy_auth_invalid')
  fs.writeFileSync(auth, JSON.stringify({ token: { access_token: 'a', refresh_token: 'r', expiry: '2099-01-01T00:00:00Z' } }))
  assert.deepEqual(validateManagedMagpieDependencies(vm, { binary, authFile: auth }), { ok: true })
})

test('managed Magpie readiness classifies socket and gateway failures without response bodies', async (t) => {
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-readiness-'))
  t.after(() => fs.rmSync(root, { recursive: true, force: true }))
  const paths = managedMagpiePaths(root, 'slot-health')
  fs.mkdirSync(paths.dir, { recursive: true })
  fs.writeFileSync(paths.token, 'a'.repeat(64))
  const absent = await waitManagedMagpie(paths, 'slot-health', { timeoutMs: 10, requestTimeoutMs: 5, retryDelayMs: 1 })
  assert.equal(absent.code, 'magpie_socket_absent')

  const server = await new Promise((resolve) => {
    const instance = http.createServer((req, res) => {
      res.writeHead(503)
      res.end('sensitive-token-body')
    })
    instance.listen(paths.socket, () => resolve(instance))
  })
  t.after(() => server.close())
  const unhealthy = await waitManagedMagpie(paths, 'slot-health', { timeoutMs: 100, requestTimeoutMs: 50, retryDelayMs: 1 })
  assert.equal(unhealthy.code, 'magpie_gateway_unhealthy')
  assert.doesNotMatch(unhealthy.error, /sensitive-token-body/)
})

test('managed agy-cli mount uses the real executable and isolated OAuth file paths', () => {
  const paths = managedMagpiePaths('/srv/project', 'slot-agy')
  assert.deepEqual(managedMagpieMountArgs(paths, (value) => value, 'agy-cli'), [
    '-v', `${paths.dir}:/run/kin/adapter:ro`, '-v', `${paths.stateDir}:/run/kin/adapter-state`,
    '--mount', `type=bind,source=${path.join(paths.dir, 'agy')},target=/usr/local/bin/agy,readonly`,
    '--mount', `type=bind,source=${path.join(paths.dir, 'agy-oauth.json')},target=/config/home/.gemini/antigravity-cli/antigravity-oauth-token,readonly`,
  ])
  assert.throws(() => managedMagpieConfig({ id: 'slot-x', magpie_backend: 'agy-cli', magpie_model: 'claude/sonnet' }), /match the model prefix/)
})

test('managed Magpie runtime starts Magpie and retains adapter socket metadata', () => {
  const vm = managedVm()
  assert.equal(isManagedMagpieVm(vm), true)
  assert.deepEqual(slotContainerCommand(vm), ['serve', '--web=127.0.0.1:3431'])

  runtimePatch(vm, { running: true, pid: 12, name: 'kin-magpie-managed-1' })
  assert.equal(vm.runtime.kernel_socket, '/srv/vms/magpie-managed-1/run/worker.sock')
  assert.equal(vm.runtime.worker_socket, '/srv/vms/magpie-managed-1/run/worker.sock')
  assert.equal(vm.runtime.worker_token_file, '/srv/vms/magpie-managed-1/run/internal.token')
})

test('managed Magpie requires its own bound proxy before scheduling', () => {
  const vm = managedVm()
  vm.schedulable = true
  vm.proxy_cli_enabled = true
  assert.deepEqual(evaluateSlotGate(vm), { ok: false, reason: 'proxy_required' })
  vm.proxy = { id: 'proxy-1', url: 'socks5://127.0.0.1:1080', enabled: true }
  assert.deepEqual(evaluateSlotGate(vm), { ok: false, reason: 'magpie_egress_unverified' })
  vm.proxy_sha256 = magpieProxyFingerprint(vm.proxy)
  vm.egress_proxy_sha256 = vm.proxy_sha256
  vm.egress_verified = true
  assert.deepEqual(evaluateSlotGate(vm), { ok: false, reason: 'no_credential' })
  vm.magpie_account_verified = true
  assert.equal(evaluateSlotGate(vm).ok, true)
})

test('legacy external Magpie is blocked from scheduling pending migration', () => {
  const vm = managedVm()
  vm.managed = false
  assert.deepEqual(evaluateSlotGate(vm), { ok: false, reason: 'magpie_legacy_runtime_disabled' })
})

test('external Magpie remains outside managed container lifecycle', () => {
  const vm = managedVm()
  vm.managed = false
  assert.equal(isManagedMagpieVm(vm), false)
  assert.notDeepEqual(slotContainerCommand(vm), ['serve', '--web=127.0.0.1:3431'])
})

test('managed credential verification parks on 401 until an explicit check succeeds', (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-verification-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const vm = {
    ...managedVm(),
    status: 'running',
    schedulable: false,
    egress_ip: '203.0.113.7',
    egress_geo: { country: 'JP', city: 'Tokyo', timezone: 'Asia/Tokyo' },
    unschedulable: { reason: 'no_credential' },
    proxy_sha256: 'pinned',
    egress_proxy_sha256: 'pinned',
    egress_verified: true,
  }
  fs.mkdirSync(path.join(project, 'vms'))
  fs.writeFileSync(path.join(project, 'vms', vm.id + '.json'), JSON.stringify(vm))
  assert.equal(recordManagedMagpieVerification(project, vm, true, 100, { automatic: true }), true)
  assert.equal(getVm(project, vm.id).schedulable, true)
  assert.equal(getVm(project, vm.id).login_at, new Date(100).toISOString())
  assert.equal(getVm(project, vm.id).login_egress_ip, '203.0.113.7')
  assert.deepEqual(getVm(project, vm.id).login_egress_geo, vm.egress_geo)
  assert.equal(recordManagedMagpieVerification(project, vm, false, 200, { authFailed: true }), true)
  assert.equal(getVm(project, vm.id).schedulable, false)
  assert.equal(recordManagedMagpieVerification(project, vm, true, 150), false)
  assert.equal(recordManagedMagpieVerification(project, vm, true, 300, { automatic: true }), false)
  assert.equal(recordManagedMagpieVerification(project, vm, true, 400), true)
  assert.equal(getVm(project, vm.id).schedulable, true)
})

test('migrating the shared adapter preserves only the slot keys and retires it after the last slot', (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-migrate-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const legacy = path.join(project, 'vms', '.magpie-adapter')
  fs.mkdirSync(legacy, { recursive: true })
  const vm = managedVm()
  const peer = { ...managedVm(), id: 'magpie-peer' }
  const oldToken = 'a'.repeat(64)
  const oldKey = 'b'.repeat(64)
  fs.writeFileSync(path.join(legacy, 'internal.token'), oldToken + '\n')
  for (const id of [vm.id, peer.id]) {
    fs.writeFileSync(path.join(legacy, id + '.json'), '{}')
    fs.writeFileSync(path.join(legacy, id + '.gateway-key'), oldKey + '\n')
  }

  const paths = prepareManagedMagpie(project, vm)
  assert.equal(fs.readFileSync(paths.key, 'utf8').trim(), oldKey)
  assert.notEqual(fs.readFileSync(paths.token, 'utf8').trim(), oldToken)
  assert.equal(JSON.parse(fs.readFileSync(paths.config, 'utf8')).slots[vm.id].base_url, 'http://127.0.0.1:3425')
  assert.deepEqual(vm.runtime.worker_token_file, paths.token)

  const commands = []
  const docker = (args) => {
    commands.push(args)
    return { ok: true }
  }
  retireLegacyMagpieSlot(project, vm.id, docker)
  assert.ok(fs.existsSync(path.join(legacy, peer.id + '.gateway-key')))
  assert.ok(!commands.some((args) => args[1] === 'rm'))
  prepareManagedMagpie(project, peer)
  retireLegacyMagpieSlot(project, peer.id, docker)
  assert.ok(commands.some((args) => args[1] === 'rm' && args[2] === '-f'))
  assert.ok(!fs.existsSync(legacy))
})

test('managed adapter file preparation rejects symlinks in a slot directory', (t) => {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-files-'))
  t.after(() => fs.rmSync(project, { recursive: true, force: true }))
  const vm = managedVm()
  const paths = managedMagpiePaths(project, vm.id)
  fs.mkdirSync(paths.dir, { recursive: true })
  const outside = path.join(project, 'outside')
  fs.writeFileSync(outside, 'test', { mode: 0o644 })
  fs.symlinkSync(outside, paths.token)
  assert.throws(() => prepareManagedMagpie(project, vm), { code: 'ELOOP' })
  assert.equal(fs.statSync(outside).mode & 0o777, 0o644)
})
