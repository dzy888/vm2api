import assert from 'node:assert/strict'
import fs from 'node:fs'
import os from 'node:os'
import path from 'node:path'
import { spawn } from 'node:child_process'
import { once } from 'node:events'
import test from 'node:test'
import {
  beginMagpieEgressCheck,
  configureManagedMagpieEgress,
  finishMagpieEgressCheck,
  magpieEgressReady,
  magpieGuestExitArgv,
  magpieProxyFingerprint,
  managedMagpieTurnEgress,
  probeManagedMagpieEgress,
} from '../../src/lib/vm/magpie-egress.mjs'
import { startMagpieEgressMonitor, tickMagpieEgressMonitor } from '../../src/lib/vm/magpie-egress-monitor.mjs'
import { bindVmProxy, getVm, patchVmRecord, recordManagedMagpieLoginEgress, recordManagedMagpieVerification } from '../../src/lib/vm/vm-registry.mjs'
import { withVmLock } from '../../src/lib/vm/vm-file.mjs'

function fixture(t) {
  const project = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-egress-'))
  t.after(() => {
    configureManagedMagpieEgress(project, null)
    fs.rmSync(project, { recursive: true, force: true })
  })
  const proxy = { id: 'px-test', url: 'socks5://Test.Example:1080', enabled: true }
  const vm = {
    id: 'vm-magpie',
    magpie_slot: 'vm-magpie',
    magpie_account: 'claude@example.test',
    managed: true,
    kernel: 'magpie',
    runtime_type: 'docker',
    status: 'running',
    schedulable: true,
    magpie_account_verified: true,
    proxy,
    proxy_sha256: magpieProxyFingerprint(proxy),
    timezone: 'Asia/Tokyo',
    runtime: { container: 'kin-magpie', started_at: '2026-01-01T00:00:00Z', magpie_timezone: 'Asia/Tokyo' },
  }
  const state = { proxy, ip: '203.0.113.7', zone: 'Asia/Tokyo', guestIp: '203.0.113.7', probes: 0 }
  fs.mkdirSync(path.join(project, 'vms'))
  fs.writeFileSync(path.join(project, 'vms', vm.id + '.json'), JSON.stringify(vm))
  configureManagedMagpieEgress(project, {
    proxyPool: {
      getProxyForVm: () => state.proxy,
      geoLookup: async () => ({ ok: true, geo: { ip: state.ip, timezone: state.zone, asn: 'AS64500', isp: 'Test ISP' } }),
    },
    probeSlot: async (container) => {
      assert.equal(container, vm.runtime.container)
      state.probes++
      return state.guestIp
    },
  })
  return { project, vm, state, current: () => getVm(project, vm.id) }
}

test('egress probe argv uses guest shim for KVM and docker exec for legacy slots', () => {
  assert.deepEqual(magpieGuestExitArgv({ id: 'vm-magpie', runtime: { type: 'kvm', container: 'kin-magpie' } }), [
    'exec', 'kin-magpie', '/usr/local/bin/kin-guest-exec', '--',
    'curl', '--disable', '--fail', '--silent', '--noproxy', '*', '--ipv4',
    '--max-time', '8', '--max-filesize', '128', '--proto', '=https',
    '--url', 'https://api.ipify.org',
  ])
  assert.deepEqual(magpieGuestExitArgv({ id: 'vm-magpie', runtime: { container: 'kin-magpie' } }).slice(0, 3), [
    'exec', 'kin-magpie', 'curl',
  ])
})

test('fingerprint normalizes SOCKS5 authority and changes for endpoint and credential changes', () => {
  const url = (url) => magpieProxyFingerprint({ url })
  assert.equal(url('socks5://u:p%61ss@EXAMPLE.test'), url('socks5h://u:pass@example.test:1080'))
  assert.notEqual(url('socks5://u:pass@example.test'), url('socks5://u:new@example.test'))
  assert.notEqual(url('socks5://example.test'), url('socks5://example.test:1081'))
  assert.equal(url('http://example.test'), null)
})

test('guest mismatch returns 503, clears the prior verification and rejects inference', async (t) => {
  const { project, vm, state, current } = fixture(t)
  assert.equal((await probeManagedMagpieEgress(project, vm)).ok, true)
  assert.equal(current().egress_ip, state.guestIp)
  assert.equal(current().egress_net24, '203.0.113.0/24')
  assert.equal(current().egress_asn, 'AS64500')
  assert.equal(magpieEgressReady(current()), true)
  state.guestIp = '203.0.113.8'
  const rejected = await probeManagedMagpieEgress(project, current())
  assert.deepEqual([rejected.status, rejected.code], [503, 'magpie_egress_ip_mismatch'])
  assert.equal(current().magpie_account_verified, false)
  assert.equal(current().egress_verified, false)
  assert.equal(managedMagpieTurnEgress(project, current()).ok, false)
})

test('login egress must match the calibrated inference exit before it is recorded', async (t) => {
  const { project, vm, state, current } = fixture(t)
  assert.equal((await probeManagedMagpieEgress(project, vm)).ok, true)
  const mismatch = recordManagedMagpieLoginEgress(project, current(), { loginIp: '203.0.113.8' })
  assert.equal(mismatch.code, 'magpie_login_egress_mismatch')
  assert.equal(current().schedulable, false)
  assert.equal(current().magpie_login_egress_mismatch, true)

  patchVmRecord(project, vm.id, { schedulable: true })
  const matched = recordManagedMagpieLoginEgress(project, current(), { loginIp: state.guestIp, loginGeo: { country: 'JP' } })
  assert.equal(matched.ok, true)
  assert.equal(current().login_egress_ip, state.guestIp)
  assert.equal(current().login_egress_geo.country, 'JP')
  assert.equal(current().magpie_login_egress_mismatch, undefined)
})

test('verified AgY login binds the account pin and waits for login egress verification', async (t) => {
  const { project, vm, state, current } = fixture(t)
  patchVmRecord(project, vm.id, {
    magpie_account: null,
    magpie_backend: 'agy-cli',
    magpie_provider: 'agy-cli',
    magpie_account_verified: false,
    magpie_login_egress_verified: false,
  })
  await probeManagedMagpieEgress(project, current())
  const observed = current()
  assert.equal(recordManagedMagpieVerification(project, observed, true, Date.now(), {
    pin: 'agy-cli/account-stable-id',
    account: 'gemini@example.test',
  }), true)
  assert.equal(current().magpie_account, 'gemini@example.test')
  assert.equal(current().magpie_account_pin, 'agy-cli/account-stable-id')
  assert.equal(current().magpie.account, 'gemini@example.test')
  assert.equal(current().email, 'gemini@example.test')
  assert.equal(current().magpie_account_verified, true)
  assert.equal(current().magpie_login_egress_verified, false)
  assert.equal(recordManagedMagpieLoginEgress(project, current(), { loginIp: state.guestIp }).ok, true)
  assert.equal(current().magpie_login_egress_verified, true)
})

test('same-id edit blocks the previous calibration and explicit rebinding forces the new timezone', async (t) => {
  const { project, vm, state, current } = fixture(t)
  assert.equal((await probeManagedMagpieEgress(project, vm)).ok, true)
  state.proxy = { ...state.proxy, url: 'socks5://changed.example:1081' }
  assert.equal(managedMagpieTurnEgress(project, vm).code, 'magpie_proxy_changed')
  assert.equal((await probeManagedMagpieEgress(project, current())).code, 'magpie_proxy_changed')
  assert.equal(state.probes, 1)
  bindVmProxy(project, vm.id, state.proxy, { acceptMagpieProxyChange: true })
  state.zone = 'America/New_York'
  const check = await beginMagpieEgressCheck(project, current(), { boot: true })
  assert.equal(check.ok, true)
  assert.equal(current().timezone, state.zone)
  const runtime = { ...vm.runtime, magpie_timezone: state.zone }
  assert.equal(
    (
      await finishMagpieEgressCheck(project, vm, check, {
        container: vm.runtime.container,
        timezone: state.zone,
        runtime,
      })
    ).ok,
    true,
  )
  assert.equal(magpieEgressReady(current()), true)
  assert.equal(current().proxy_sha256, magpieProxyFingerprint(state.proxy))
})

test('an existing process lock fails closed without deleting its lock file', async (t) => {
  const { project } = fixture(t)
  const lock = path.join(project, 'vms', '.magpie-egress.json.lock')
  fs.writeFileSync(lock, 'other-process\\n', { flag: 'wx' })
  await assert.rejects(withVmLock(path.join(project, 'vms', '.magpie-egress.json'), () => {}), { code: 'VM_LOCK_BUSY' })
  assert.equal(fs.readFileSync(lock, 'utf8'), 'other-process\\n')
})

test('a different process holding the project lock rejects both calibration attempts', async (t) => {
  const { project, vm } = fixture(t)
  const child = spawn(process.execPath, ['--input-type=module', '-e', `
    import { withVmLock } from ${JSON.stringify(new URL('../../src/lib/vm/vm-file.mjs', import.meta.url).href)}
    await withVmLock(${JSON.stringify(path.join(project, 'vms', '.magpie-egress.json'))}, async () => {
      process.stdout.write('locked\\n')
      await new Promise(resolve => setTimeout(resolve, 500))
    })
  `], { stdio: ['ignore', 'pipe', 'inherit'] })
  let output = ''
  child.stdout.on('data', (chunk) => { output += chunk })
  while (!output.includes('locked')) await new Promise((resolve) => setTimeout(resolve, 10))
  const racer = { ...vm, id: 'vm-magpie-racer', proxy: { ...vm.proxy, id: 'px-racer' } }
  fs.writeFileSync(path.join(project, 'vms', racer.id + '.json'), JSON.stringify(racer))
  configureManagedMagpieEgress(project, {
    proxyPool: {
      getProxyForVm: (id) => ({ ...vm.proxy, id: id === vm.id ? vm.proxy.id : 'px-racer' }),
      geoLookup: async () => ({ ok: true, geo: { ip: '203.0.113.7', timezone: 'Asia/Tokyo', asn: 'AS64500', isp: 'Test ISP' } }),
    },
    probeSlot: async () => '203.0.113.7',
    asnPolicy: 'warn',
  })
  const results = await Promise.all([probeManagedMagpieEgress(project, vm), probeManagedMagpieEgress(project, racer)])
  assert.equal(results.filter((result) => result.ok).length, 0)
  assert.equal(results.filter((result) => result.code === 'magpie_egress_lock_busy').length, 2)
  await once(child, 'exit')
})

test('concurrent starting slots with the same IP admit exactly one calibration', async (t) => {
  const { project, vm } = fixture(t)
  const racer = { ...vm, id: 'vm-magpie-racer', status: 'starting', proxy: { ...vm.proxy, id: 'px-racer' } }
  fs.writeFileSync(path.join(project, 'vms', racer.id + '.json'), JSON.stringify(racer))
  patchVmRecord(project, vm.id, { status: 'starting' })
  configureManagedMagpieEgress(project, {
    proxyPool: {
      getProxyForVm: (id) => ({ ...vm.proxy, id: id === vm.id ? vm.proxy.id : 'px-racer' }),
      geoLookup: async () => ({ ok: true, geo: { ip: '203.0.113.7', timezone: 'Asia/Tokyo', asn: 'AS64500', isp: 'Test ISP' } }),
    },
    probeSlot: async () => '203.0.113.7',
  })
  const results = await Promise.all([probeManagedMagpieEgress(project, vm), probeManagedMagpieEgress(project, racer)])
  assert.equal(results.filter((result) => result.ok).length, 1)
  assert.equal(results.filter((result) => result.code === 'magpie_egress_duplicate').length, 1)
  const records = [getVm(project, vm.id), getVm(project, racer.id)]
  assert.equal(records.filter((record) => record.egress_verified === true).length, 1)
})

test('duplicate measured exit IP fails calibration closed', async (t) => {
  const { project, vm, current } = fixture(t)
  const duplicate = {
    ...vm,
    id: 'vm-magpie-duplicate',
    managed: true,
    kernel: 'magpie',
    runtime_type: 'docker',
    egress_verified: true,
    egress_timezone: vm.timezone,
    egress_ip: '203.0.113.7',
    egress_proxy_sha256: vm.proxy_sha256,
    proxy_sha256: vm.proxy_sha256,
  }
  fs.writeFileSync(path.join(project, 'vms', duplicate.id + '.json'), JSON.stringify(duplicate))
  patchVmRecord(project, duplicate.id, {})
  configureManagedMagpieEgress(project, {
    proxyPool: {
      getProxyForVm: (id) => ({ ...vm.proxy, id: id === vm.id ? vm.proxy.id : 'px-' + id }),
      geoLookup: async () => ({ ok: true, geo: { ip: '203.0.113.7', timezone: 'Asia/Tokyo' } }),
    },
    probeSlot: async () => '203.0.113.7',
  })

  const result = await probeManagedMagpieEgress(project, vm)
  assert.deepEqual([result.ok, result.status, result.code], [false, 503, 'magpie_egress_duplicate'])
  assert.equal(current().egress_verified, false)
  assert.equal(magpieEgressReady(current()), false)
})

test('same /24 is rejected while same ASN is accepted with an explicit warning result', async (t) => {
  const { project, vm, current } = fixture(t)
  const sameNet = {
    ...vm, id: 'vm-magpie-net24', egress_verified: true, egress_timezone: vm.timezone,
    egress_ip: '203.0.113.9', egress_net24: '203.0.113.0/24', egress_asn: 'AS64501',
    egress_proxy_sha256: vm.proxy_sha256,
  }
  fs.writeFileSync(path.join(project, 'vms', sameNet.id + '.json'), JSON.stringify(sameNet))
  const blocked = await probeManagedMagpieEgress(project, vm)
  assert.equal(blocked.code, 'magpie_egress_duplicate')
  fs.rmSync(path.join(project, 'vms', sameNet.id + '.json'))
  const sameAsn = {
    ...sameNet, id: 'vm-magpie-asn', egress_net24: '198.51.100.0/24', egress_asn: 'AS64500',
  }
  fs.writeFileSync(path.join(project, 'vms', sameAsn.id + '.json'), JSON.stringify(sameAsn))
  const rejected = await probeManagedMagpieEgress(project, current())
  assert.equal(rejected.code, 'magpie_egress_asn_duplicate')
  assert.equal(current().egress_verified, false)
  assert.equal(current().egress_asn_policy, 'reject')
  fs.rmSync(path.join(project, 'vms', sameAsn.id + '.json'))
  configureManagedMagpieEgress(project, {
    proxyPool: {
      getProxyForVm: () => current().proxy,
      geoLookup: async () => ({ ok: true, geo: { ip: '203.0.113.7', timezone: 'Asia/Tokyo', asn: 'AS64500', isp: 'Test ISP' } }),
    },
    probeSlot: async () => '203.0.113.7',
    asnPolicy: 'warn',
  })
  const warned = await probeManagedMagpieEgress(project, current())
  assert.equal(warned.ok, true)
  assert.equal(current().egress_asn_policy, 'warn')
  assert.equal(current().egress_network_identity, 'AS64500')
})

test('an unrecognized legacy runtime fails closed at the managed egress gate', async (t) => {
  const { project, vm } = fixture(t)
  const legacy = { ...vm, runtime_type: 'magpie-kernel', kernel: 'magpie' }
  fs.writeFileSync(path.join(project, 'vms', vm.id + '.json'), JSON.stringify(legacy))
  assert.equal(managedMagpieTurnEgress(project, legacy).ok, false)
  assert.equal(managedMagpieTurnEgress(project, legacy).code, 'magpie_egress_unverified')
})

test('an older failed check cannot clear a newer successful verification', async (t) => {
  const { project, vm, current } = fixture(t)
  const oldCheck = await beginMagpieEgressCheck(project, vm)
  const newCheck = await beginMagpieEgressCheck(project, vm)
  assert.equal((await finishMagpieEgressCheck(project, vm, oldCheck, {
    container: vm.runtime.container,
    timezone: vm.timezone,
    startedAt: vm.runtime.started_at,
  })).code, 'magpie_proxy_changed')
  assert.equal((await finishMagpieEgressCheck(project, vm, newCheck, {
    container: vm.runtime.container,
    timezone: vm.timezone,
    startedAt: vm.runtime.started_at,
  })).ok, true)
  assert.equal(current().egress_verified, true)
})

test('monitor fails closed on drift and probe exceptions without restarting runtime', async (t) => {
  const { project, vm, state, current } = fixture(t)
  assert.equal((await probeManagedMagpieEgress(project, vm)).ok, true)
  const calls = []
  await tickMagpieEgressMonitor(project, { probe: async (...args) => { calls.push(args); return { ok: true, geo: { ip: '203.0.113.99' } } } })
  assert.deepEqual(calls[0][2], { expectedIp: '203.0.113.7' })
  assert.equal(current().egress_verified, false)
  assert.equal(current().egress_error, 'magpie_egress_ip_drift')
  assert.equal(managedMagpieTurnEgress(project, current()).ok, false)

  await probeManagedMagpieEgress(project, vm)
  let failures = 0
  for (let attempt = 0; attempt < 3; attempt++) {
    state.ip = `203.0.113.${20 + attempt}`
    state.guestIp = state.ip
    patchVmRecord(project, vm.id, { egress_verified: true, egress_ip: '203.0.113.7', egress_proxy_sha256: vm.proxy_sha256 })
    const result = await probeManagedMagpieEgress(project, current(), { expectedIp: '203.0.113.7' })
    if (!result.ok) failures++
  }
  assert.equal(failures, 3)
  assert.equal(current().runtime.started_at, vm.runtime.started_at)
  assert.equal(current().egress_verified, false)
  assert.equal(current().egress_error, 'magpie_egress_ip_drift')
  patchVmRecord(project, vm.id, { egress_verified: true, egress_ip: '203.0.113.7' })
  await tickMagpieEgressMonitor(project, { probe: async () => { throw new Error('test probe unavailable') } })
  assert.equal(current().egress_verified, false)
  assert.equal(current().egress_error, 'magpie_egress_probe_failed')
  assert.equal(current().runtime.started_at, vm.runtime.started_at)
})

test('stopping the monitor while a tick is pending prevents rescheduling', async (t) => {
  const { project, vm } = fixture(t)
  patchVmRecord(project, vm.id, { egress_verified: true, egress_ip: '203.0.113.7' })
  let fire
  let scheduled = 0
  let releaseProbe
  const pending = new Promise((resolve) => { releaseProbe = resolve })
  startMagpieEgressMonitor(project, {
    intervalMs: 10 * 60_000,
    random: () => 0.5,
    setTimer: (callback) => { scheduled++; fire = callback; return { unref() {} } },
    clearTimer: () => {},
    probe: async () => { await pending; return { ok: true, geo: { ip: '203.0.113.7' } } },
  })
  const running = fire()
  await new Promise((resolve) => setImmediate(resolve))
  const stop = startMagpieEgressMonitor(project, { enabled: false })
  stop()
  releaseProbe()
  await running
  assert.equal(scheduled, 1)
})

test('an older probe cannot publish calibration after the proxy binding changes', async (t) => {
  const { project, vm, state, current } = fixture(t)
  const check = await beginMagpieEgressCheck(project, vm)
  state.proxy = { ...state.proxy, url: 'socks5://different.example:2080' }
  bindVmProxy(project, vm.id, state.proxy, { acceptMagpieProxyChange: true })
  assert.equal(
    (
      await finishMagpieEgressCheck(project, vm, check, {
        container: vm.runtime.container,
        timezone: vm.timezone,
        startedAt: vm.runtime.started_at,
      })
    ).code,
    'magpie_proxy_changed',
  )
  assert.equal(current().egress_verified, false)
  assert.equal(current().proxy_sha256, magpieProxyFingerprint(state.proxy))
})
