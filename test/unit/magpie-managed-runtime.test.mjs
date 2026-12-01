import assert from 'node:assert/strict'
import fs from 'node:fs'
import os from 'node:os'
import path from 'node:path'
import { managedMagpiePaths, prepareManagedMagpie, retireLegacyMagpieSlot } from '../../src/lib/vm/magpie-managed.mjs'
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
