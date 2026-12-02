import { test } from 'node:test'
import assert from 'node:assert/strict'
import fs from 'node:fs'
import { mkdtemp, rm, writeFile } from 'node:fs/promises'
import http from 'node:http'
import os from 'node:os'
import path from 'node:path'
import { evaluateAccount } from '../../src/lib/pool/availability.mjs'
import { magpieProxyFingerprint } from '../../src/lib/vm/magpie-egress.mjs'
import { getVm, patchVmRecord } from '../../src/lib/vm/vm-registry.mjs'
import {
  isUsageProbeDue,
  isUsageProbeTarget,
  normalizeUsageProbeConfig,
  createUsageProbeMonitor,
  mapMagpieQuotaSnapshot,
} from '../../src/lib/oauth/usage-probe-monitor.mjs'
import {
  codexUnifiedForUsageProbe,
  buildCodexUsageView,
  extraToCodexSnapshot,
} from '../../src/lib/protocol/codex-usage.mjs'

const live = {
  id: 'vm-13',
  status: 'running',
  has_refresh: true,
  proxy: { host: '127.0.0.1', port: 1080, url: 'socks5h://127.0.0.1:1080' },
}

function managedVm(id, overrides = {}) {
  const proxy = { id: 'proxy-a', host: '127.0.0.1', port: 1080, url: 'socks5h://127.0.0.1:1080' }
  const proxySha = magpieProxyFingerprint(proxy)
  return {
    id, status: 'running', managed: true, kernel: 'magpie', runtime_type: 'docker',
    magpie_slot: id, magpie_account: 'claude@example.test', magpie_account_verified: true,
    proxy, proxy_sha256: proxySha, egress_verified: true,
    egress_proxy_sha256: proxySha, timezone: 'UTC', egress_timezone: 'UTC',
    runtime: { worker_socket: '/tmp/unused.sock', worker_token_file: '/tmp/unused-token', started_at: '2026-12-01T10:00:00Z' },
    ...overrides,
  }
}

async function withMagpieFixture(handler) {
  const root = await mkdtemp(path.join(os.tmpdir(), 'usage-probe-'))
  const vm = managedVm('magpie-vm')
  fs.mkdirSync(path.join(root, 'vms'), { recursive: true })
  const token = 'c'.repeat(64)
  await writeFile(path.join(root, 'vms', `${vm.id}.json`), JSON.stringify(vm))
  const tokenPath = path.join(root, 'worker.token')
  const socketPath = path.join(root, 'worker.sock')
  await writeFile(tokenPath, `${token}\n`, { mode: 0o600 })
  vm.runtime.worker_token_file = tokenPath
  vm.runtime.worker_socket = socketPath
  await writeFile(path.join(root, 'vms', `${vm.id}.json`), JSON.stringify(vm))
  const requests = []
  let responseStatus = 200
  const payload = { data: [{ kind: 'subscription', user: vm.magpie_account, plan: 'Max', readAt: '2026-12-01T12:00:00Z', windows: [
    { name: '5 hours', used: 91, remaining: 9, resetsAt: '2026-12-01T16:00:00Z' },
    { name: '7 days', used: 72, remaining: 28, resetsAt: '2026-12-07T12:00:00Z' },
  ] }] }
  const server = http.createServer((req, res) => {
    requests.push({ path: req.url, token: req.headers['x-kin-internal-token'], account: req.headers['x-craggemini-account'] })
    res.writeHead(responseStatus, { 'content-type': 'application/json' })
    res.end(responseStatus === 200 ? JSON.stringify(payload) : 'temporary failure')
  })
  try {
    await new Promise((resolve, reject) => server.listen(socketPath, (error) => error ? reject(error) : resolve()))
    await handler({ root, vm, requests, token, payload, setStatus: (status) => { responseStatus = status } })
  } finally {
    await new Promise((resolve) => server.close(resolve))
    await rm(root, { recursive: true, force: true })
  }
}

test('Magpie probe requests the internal socket and persists VM and unified quota for gate reads', async () => {
  await withMagpieFixture(async ({ root, vm, requests, token, payload }) => {
    let account = { account_id: 'acct-1', vm_id: vm.id, unified: { prior: true } }
    const repo = { get: () => account, list: () => [account], save: (next) => { account = structuredClone(next); return account } }
    const monitor = createUsageProbeMonitor({
      projectRoot: root, config: { magpie_interval_sec: 1200 }, listTargets: () => [getVm(root, vm.id)],
      accountForVm: () => account, accountsRepo: repo, now: () => Date.parse('2026-12-01T12:01:00Z'),
    })
    const result = await monitor.probeNow(vm.id)
    assert.equal(result.ok, true, `${JSON.stringify(result)} ${JSON.stringify(getVm(root, vm.id))}`)
    assert.deepEqual(requests, [{ path: '/internal/magpie/quotas', token, account: vm.id }])
    assert.equal(getVm(root, vm.id).magpie_usage.headers['5h'].utilization, 0.91)
    assert.equal(account.unified.source, 'magpie-quotas')
    assert.equal(account.unified.headers['7d'].utilization, 0.72)
    assert.equal(evaluateAccount({ vm: getVm(root, vm.id), account, quota: account.unified, policy: { limit_5h: 0.8 }, hasToken: true, hasRefresh: true, now: Date.parse('2026-12-01T12:01:00Z') }).reason, 'quota_5h_safety')
    assert.equal(mapMagpieQuotaSnapshot(payload, vm.magpie_account).headers['5h'].status, 'allowed')
  })
})

test('same-account probeNow and runOnce obey the 20-minute throttle', async () => {
  await withMagpieFixture(async ({ root, vm, requests }) => {
    const now = Date.parse('2026-12-01T12:01:00Z')
    const repo = { get: () => ({ account_id: 'acct-1', unified: {} }), list: () => [], save: () => {} }
    const monitor = createUsageProbeMonitor({ projectRoot: root, config: { magpie_interval_sec: 1200 }, listTargets: () => [getVm(root, vm.id)], accountsRepo: repo, accountForVm: () => ({ account_id: 'acct-1', unified: {} }), now: () => now })
    assert.equal((await monitor.probeNow(vm.id)).ok, true)
    assert.equal((await monitor.probeNow(vm.id)).reason, 'magpie_probe_throttled')
    await monitor.runOnce()
    assert.equal(requests.length, 1)
  })
})

test('three consecutive HTTP 503 errors retain prior quota and running status', async () => {
  await withMagpieFixture(async ({ root, vm, requests, setStatus }) => {
    setStatus(503)
    const existing = { source: 'magpie-quotas', headers: { '5h': { utilization: 0.4, status: 'allowed' } } }
    const account = { account_id: 'acct-1', unified: existing }
    const repo = { get: () => account, list: () => [account], save: (next) => Object.assign(account, next) }
    let now = Date.parse('2026-12-01T12:01:00Z')
    patchVmRecord(root, vm.id, { magpie_usage: existing })
    const monitor = createUsageProbeMonitor({ projectRoot: root, config: { magpie_interval_sec: 900 }, listTargets: () => [getVm(root, vm.id)], accountsRepo: repo, accountForVm: () => account, now: () => now })
    await new Promise((resolve) => monitor.start() && resolve())
    monitor.stop()
    for (let i = 0; i < 3; i++) {
      const result = await monitor.probeNow(vm.id)
      assert.equal(result.ok, false)
      now += 900_001
    }
    assert.equal(requests.length, 3)
    assert.deepEqual(account.unified, existing)
    const savedVm = getVm(root, vm.id)
    assert.equal(savedVm.status, 'running')
    assert.deepEqual(savedVm.magpie_usage, existing)
    assert.equal(savedVm.last_usage_error.message, 'Magpie quota request returned HTTP 503')
    assert.equal(savedVm.last_usage_error.at, new Date(now - 900_001).toISOString())
  })
})

test('Magpie defaults enabled while legacy usage probing defaults disabled', () => {
  const config = normalizeUsageProbeConfig()
  assert.equal(config.enabled, false)
  assert.equal(config.magpie_enabled, true)
})

test('Magpie quota windows map into the unified 5h/7d schema by exact account', () => {
  const unified = mapMagpieQuotaSnapshot({ data: [
    { kind: 'subscription', user: 'claude@example.test', plan: 'Max', readAt: '2026-12-01T12:00:00Z', windows: [
      { name: '5 hours', used: 35, remaining: 65, resetsAt: '2026-12-01T16:00:00Z' },
      { name: '7 days', used: 72, remaining: 28, resetsAt: '2026-12-07T12:00:00Z' },
    ] },
  ] }, 'claude@example.test')
  assert.equal(unified.source, 'magpie-quotas')
  assert.equal(unified.account_tier, 'Max')
  assert.equal(unified.headers['5h'].utilization, 0.35)
  assert.equal(unified.headers['5h'].reset, '2026-12-01T16:00:00Z')
  assert.equal(unified.headers['7d'].utilization, 0.72)
  assert.equal(unified.last_probe.at, '2026-12-01T12:00:00.000Z')
  assert.throws(() => mapMagpieQuotaSnapshot({ data: [] }, 'other@example.test'), /matching subscription account/)
})

test('normalize fills usage-probe defaults', () => {
  const n = normalizeUsageProbeConfig({ interval_sec: 3, concurrency: 99, stale_sec: 10 })
  assert.equal(n.enabled, false)
  assert.equal(n.interval_sec, 30)
  assert.equal(n.stale_sec, 60)
  assert.equal(n.concurrency, 8)
  assert.equal(n.run_on_start, true)
})

test('only live credential + proxy slots are usage-probe targets', () => {
  assert.equal(isUsageProbeTarget(live), true)
  assert.equal(isUsageProbeTarget({ ...live, has_refresh: false, has_token: false }), false)
  assert.equal(isUsageProbeTarget({ ...live, status: 'stopped' }), false)
  assert.equal(isUsageProbeTarget({ ...live, proxy: null }), false)
})

test('a never-sampled window hops official /usage once', () => {
  assert.deepEqual(isUsageProbeDue({ unified: { '5h': { utilization: 0, status: 'active' } } }), {
    due: true,
    reason: 'never_sampled_official',
  })
})

test('a live Extra window stays passive', () => {
  const now = Date.parse('2026-09-23T11:25:00.000Z')
  assert.deepEqual(
    isUsageProbeDue(
      {
        unified: {
          headers: {
            '5h': { utilization: 0.2, status: 'allowed', reset: '2026-09-23T16:00:00.000Z' },
          },
        },
      },
      { now },
    ),
    { due: false, reason: 'list_passive_only' },
  )
})

test('an official sample without Extra stays passive', () => {
  const now = Date.parse('2026-09-23T11:25:00.000Z')
  assert.deepEqual(
    isUsageProbeDue(
      {
        unified: {
          source: 'vm-oauth-usage',
          official: {
            '5h': { utilization: 0.22, status: 'allowed', reset: '2026-09-23T16:00:00.000Z' },
          },
        },
      },
      { now },
    ),
    { due: false, reason: 'list_passive_only' },
  )
})

test('a stale Pro classification is rechecked without an elapsed Extra window', () => {
  const now = Date.parse('2026-09-23T11:25:00.000Z')
  const account = {
    unified: {
      account_tier: 'pro',
      fable: { plan_denied: true, status: 403, probed_at: '2026-09-23T10:00:00.000Z' },
      fable_probe_attempted_at: '2026-09-23T10:00:00.000Z',
    },
  }
  assert.deepEqual(isUsageProbeDue(account, { now }), { due: true, reason: 'pro_tier_recheck' })
  account.unified.fable_probe_attempted_at = '2026-09-23T11:20:00.000Z'
  assert.deepEqual(isUsageProbeDue(account, { now }), { due: false, reason: 'probed_recently' })
})

test('an elapsed Extra window is probed once, then held for the gap', () => {
  const now = Date.parse('2026-09-23T11:25:00.000Z')
  const reset = '2026-09-23T01:20:00.000Z'
  const stale = {
    unified: {
      headers: {
        '5h': { utilization: 0, status: 'active', reset, stale_reason: 'reset_elapsed' },
        '7d': { utilization: 0.5, status: 'allowed', reset: '2026-09-24T07:00:00.000Z' },
      },
    },
  }
  assert.deepEqual(isUsageProbeDue(stale, { now }), {
    due: true,
    reason: 'extra_window_elapsed',
  })
  const probed = {
    ...stale,
    unified: {
      ...stale.unified,
      last_probe: { at: '2026-09-23T11:20:00.000Z', ok: true },
    },
  }
  assert.deepEqual(isUsageProbeDue(probed, { now }), {
    due: false,
    reason: 'probed_recently',
  })
})

test('invalid_grant slots are not usage-probe targets', () => {
  assert.equal(
    isUsageProbeTarget({
      ...live,
      refresh_error: 'invalid_grant',
      claude: { refresh_error: 'invalid_grant', has_refresh: true },
    }),
    false,
  )
})

// A live window must reset in the future relative to the monitor's wall clock; a fixed
// date silently turns this fixture into an elapsed window once the date passes.
const liveExtra = {
  headers: {
    '5h': { utilization: 0.2, status: 'allowed', reset: new Date(Date.now() + 3 * 3600_000).toISOString() },
  },
}

test('monitor reconciles Extra and does not call probeAccount', async () => {
  const probed = []
  const reconciled = []
  const monitor = createUsageProbeMonitor({
    config: { interval_sec: 60, stale_sec: 300, run_on_start: false },
    listTargets: () => [live, { ...live, id: 'vm-05' }],
    accountForVm: (vm) => ({ account_id: vm.id, unified: liveExtra }),
    reconcile: (vm) => reconciled.push(vm.id),
    probeOne: async (vm) => {
      probed.push(vm.id)
      return { ok: true, source: 'vm-oauth-usage' }
    },
  })
  const run = await monitor.runOnce()
  assert.deepEqual(reconciled, ['vm-13', 'vm-05'])
  assert.equal(run.due, 0)
  assert.equal(probed.length, 0)
  assert.equal(
    run.items.every((item) => item.reason === 'reconcile_extra'),
    true,
  )
})

test('usage monitor skips legacy Magpie accounts without the managed runtime', async () => {
  const probed = []
  const reconciled = []
  const monitor = createUsageProbeMonitor({
    config: { interval_sec: 60, stale_sec: 60, run_on_start: false },
    listTargets: () => [{ ...live, id: 'magpie-slot', magpie_slot: 'slot-a', managed: false, runtime_type: 'external-magpie', magpie_account: 'a@example.test' }],
    accountForVm: () => ({ account_id: 'magpie:a@example.test', unified: {} }),
    reconcile: (vm) => reconciled.push(vm.id),
    probeOne: async (vm) => {
      probed.push(vm.id)
      return { ok: true }
    },
  })
  const run = await monitor.runOnce()
  assert.deepEqual(reconciled, [])
  assert.deepEqual(probed, [])
  assert.equal(run.items[0].reason, 'magpie_usage_unavailable')
  assert.equal((await monitor.probeNow('magpie-slot')).reason, 'magpie_usage_unavailable')
})

test('monitor hops /usage only for an elapsed Extra window', async () => {
  const probed = []
  const staleVm = { ...live, id: 'vm-05' }
  const monitor = createUsageProbeMonitor({
    config: { interval_sec: 60, stale_sec: 300, run_on_start: false },
    listTargets: () => [live, staleVm],
    accountForVm: (vm) =>
      vm.id === 'vm-05'
        ? {
            account_id: vm.id,
            unified: {
              headers: {
                '5h': {
                  utilization: 0,
                  status: 'active',
                  reset: '2026-09-23T01:20:00.000Z',
                  stale_reason: 'reset_elapsed',
                },
              },
            },
          }
        : { account_id: vm.id, unified: liveExtra },
    reconcile: () => {},
    probeOne: async (vm) => {
      probed.push(vm.id)
      return { ok: true, source: 'official-cc-usage' }
    },
  })
  const run = await monitor.runOnce()
  assert.deepEqual(probed, ['vm-05'])
  assert.equal(run.due, 1)
  assert.equal(run.items.find((item) => item.vm_id === 'vm-05')?.reason, 'extra_window_elapsed')
  assert.equal(run.items.find((item) => item.vm_id === 'vm-13')?.reason, 'reconcile_extra')
})

test('#163 A17: an in-use account with a sample older than stale_sec hops even before reset', () => {
  const now = Date.parse('2026-09-23T12:00:00.000Z')
  const account = {
    last_probe: { at: '2026-09-23T10:00:00.000Z', source: 'vm-oauth-usage' },
    unified: {
      source: 'vm-oauth-usage',
      official: { '5h': { utilization: 0.3, status: 'allowed', reset: '2026-09-23T14:00:00.000Z' } },
    },
  }
  const staleMs = 300_000
  assert.deepEqual(isUsageProbeDue(account, { now, staleMs, active: true }), { due: true, reason: 'sample_stale' })
  assert.deepEqual(isUsageProbeDue(account, { now, staleMs, active: false }), {
    due: false,
    reason: 'list_passive_only',
  })
  const edge = { ...account, last_probe: { at: new Date(now - staleMs + 1).toISOString() } }
  assert.notEqual(isUsageProbeDue(edge, { now, staleMs, active: true }).reason, 'sample_stale')
  const expired = { ...account, last_probe: { at: new Date(now - staleMs).toISOString() } }
  assert.equal(isUsageProbeDue(expired, { now, staleMs, active: true }).reason, 'sample_stale')
})

test('#163 A18: timer and a 429 event share one inflight /usage hop per VM', async () => {
  let calls = 0
  let finish
  const monitor = createUsageProbeMonitor({
    config: { concurrency: 1, stale_sec: 60 },
    listTargets: () => [live],
    accountForVm: () => ({ unified: {} }),
    isActive: () => true,
    probeOne: () => {
      calls += 1
      return new Promise((resolve) => {
        finish = resolve
      })
    },
  })
  const timed = monitor.runOnce()
  await new Promise((resolve) => setImmediate(resolve))
  const event = monitor.probeNow('vm-13', 'rate_limited_unknown')
  assert.equal(calls, 1)
  finish({ ok: true, source: 'oauth-usage' })
  const [run, evented] = await Promise.all([timed, event])
  assert.equal(calls, 1)
  assert.equal(evented.ok, true)
  assert.equal(run.items.find((item) => item.vm_id === 'vm-13').ok, true)
})

test('#163 A18: a failed hop keeps the old sample and backs off instead of retrying hot', async () => {
  let calls = 0
  const monitor = createUsageProbeMonitor({
    config: { concurrency: 1, stale_sec: 60 },
    listTargets: () => [live],
    accountForVm: () => ({ unified: {} }),
    isActive: () => true,
    probeOne: async () => {
      calls += 1
      return { ok: false }
    },
  })
  const first = await monitor.probeNow('vm-13')
  assert.equal(first.ok, false)
  const second = await monitor.probeNow('vm-13')
  assert.equal(second.reason, 'probe_backoff')
  assert.equal(calls, 1)
})

test('codex extra: an elapsed 5h reset schedules the one /usage hop', () => {
  const now = Date.parse('2026-11-26T12:22:00.000Z')
  const unified = codexUnifiedForUsageProbe({
    codex_5h_used_percent: 100,
    codex_5h_window_minutes: 300,
    codex_5h_reset_at: '2026-11-26T11:59:33.000Z',
    codex_7d_used_percent: 67,
    codex_7d_window_minutes: 10080,
    codex_7d_reset_at: '2026-12-02T03:13:55.000Z',
    codex_usage_updated_at: '2026-11-26T11:34:32.601Z',
  })
  assert.deepEqual(isUsageProbeDue({ unified }, { now }), { due: true, reason: 'extra_window_elapsed' })
})

test('codex extra: a fresh sample after the reset holds for the gap', () => {
  const now = Date.parse('2026-11-26T12:22:00.000Z')
  const unified = codexUnifiedForUsageProbe({
    codex_5h_used_percent: 2,
    codex_5h_window_minutes: 300,
    codex_5h_reset_at: '2026-11-26T11:59:33.000Z',
    codex_usage_updated_at: '2026-11-26T12:07:36.000Z',
  })
  assert.equal(isUsageProbeDue({ unified }, { now }).due, false)
})

test('codex extra: a window still in the future stays passive', () => {
  const now = Date.parse('2026-11-26T12:22:00.000Z')
  const unified = codexUnifiedForUsageProbe({
    codex_5h_used_percent: 40,
    codex_5h_window_minutes: 300,
    codex_5h_reset_at: '2026-11-26T16:00:00.000Z',
    codex_usage_updated_at: '2026-11-26T12:00:00.000Z',
  })
  assert.deepEqual(isUsageProbeDue({ unified }, { now }), { due: false, reason: 'list_passive_only' })
})

test('codex extra: empty extra degrades to the never-sampled hop', () => {
  assert.deepEqual(isUsageProbeDue({ unified: codexUnifiedForUsageProbe({}) }, { now: 0 }), {
    due: true,
    reason: 'never_sampled_official',
  })
})

test('codex extra: primary/secondary aliases classify into the 5h/7d windows', () => {
  const unified = codexUnifiedForUsageProbe({
    codex_primary_window_minutes: 10080,
    codex_primary_reset_at: '2026-12-02T03:13:55.000Z',
    codex_secondary_window_minutes: 300,
    codex_secondary_reset_at: '2026-11-26T11:59:33.000Z',
    codex_usage_updated_at: '2026-11-26T11:34:32.601Z',
  })
  assert.equal(unified.headers['5h'].reset, '2026-11-26T11:59:33.000Z')
  assert.equal(unified.headers['7d'].reset, '2026-12-02T03:13:55.000Z')
  assert.equal(unified.headers.sampled_at, '2026-11-26T11:34:32.601Z')
  assert.equal(unified.last_probe.at, '2026-11-26T11:34:32.601Z')
})

test('codex extra: the summarized slot shape (codex_usage view, no extra) drives the elapsed hop', () => {
  // listVms() summarizes: the slot-file extra is dropped, the built view stays.
  // The monitor must work from exactly that shape, not only from raw extra.
  const now = Date.parse('2026-11-26T12:22:00.000Z')
  const view = buildCodexUsageView(
    extraToCodexSnapshot({
      codex_5h_used_percent: 100,
      codex_5h_window_minutes: 300,
      codex_5h_reset_at: '2026-11-26T11:59:33.000Z',
      codex_7d_used_percent: 67,
      codex_7d_window_minutes: 10080,
      codex_7d_reset_at: '2026-12-02T03:13:55.000Z',
      codex_usage_updated_at: '2026-11-26T11:34:32.601Z',
    }),
  )
  const unified = codexUnifiedForUsageProbe(view)
  assert.deepEqual(isUsageProbeDue({ unified }, { now }), { due: true, reason: 'extra_window_elapsed' })
})

test('codex extra: a summarized slot without codex_usage stays never-sampled', () => {
  assert.deepEqual(isUsageProbeDue({ unified: codexUnifiedForUsageProbe(null) }, { now: 0 }), {
    due: true,
    reason: 'never_sampled_official',
  })
})

test('codex extra: an active codex slot with a stale sample hops before any reset elapses', () => {
  // The mid-window burn shape: the 5h window is still live (reset in the
  // future) but the newest sample is older than stale_sec. The elapsed-window
  // hop (#1951) never fires here; `isActive` covering codex slots makes this
  // `sample_stale` hop refresh the snapshot instead of serving on stale data.
  const now = Date.parse('2026-12-02T06:20:00.000Z')
  const unified = codexUnifiedForUsageProbe({
    codex_5h_used_percent: 0,
    codex_5h_window_minutes: 300,
    codex_5h_reset_at: '2026-12-02T10:33:53.000Z',
    codex_7d_used_percent: 16,
    codex_7d_window_minutes: 10080,
    codex_7d_reset_at: '2026-12-09T05:33:53.000Z',
    codex_usage_updated_at: '2026-12-02T02:15:29.484Z',
  })
  assert.deepEqual(isUsageProbeDue({ unified }, { now, staleMs: 300_000, active: true }), {
    due: true,
    reason: 'sample_stale',
  })
  assert.deepEqual(isUsageProbeDue({ unified }, { now, staleMs: 300_000, active: false }), {
    due: false,
    reason: 'list_passive_only',
  })
})

test('server.mjs usageProbeActive covers codex slots instead of returning false', () => {
  // server.mjs is the entry point and cannot be imported by tests; assert on
  // its source the same way test/unit/handover.test.mjs does. The codex
  // branch must consult the codex_vm sticky bindings — a blanket `return
  // // false` leaves the monitor blind to codex staleness (production
  // 2026-12-02: a pinned slot burned its 5h window mid-cycle and 400-ed for
  // 50 minutes because only the elapsed-window hop existed).
  const src = fs.readFileSync(new URL('../../src/server.mjs', import.meta.url), 'utf8')
  const start = src.indexOf('function usageProbeActive(')
  const end = src.indexOf('\n}', start)
  assert.ok(start > 0 && end > start, 'usageProbeActive must exist in src/server.mjs')
  const body = src.slice(start, end)
  assert.match(body, /isCodexVm\(vm\)/)
  assert.match(body, /formatNodeKey\('codex_vm'/)
  assert.doesNotMatch(body, /if \(isCodexVm\(vm\)\) return false/)
})
