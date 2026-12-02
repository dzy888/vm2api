/**
 * Periodic Extra reconcile for live credential slots.
 *
 * Healthy Extra windows stay on Messages headers. Official GET /api/oauth/usage
 * hops when Extra never sampled (setup-token / first import), an Extra reset
 * elapsed, or a stale Pro classification needs a Fable recheck.
 * A window whose reset has already passed is not a real 0% sample: cli-hop
 * often stops sending fresh rate-limit headers, and the
 * wipe would otherwise pin the panel at 0 while usage_logs keep growing.
 * Those slots get one /usage hop, then back off.
 */
import { createHash } from 'node:crypto'
import fs from 'node:fs'
import http from 'node:http'
import { shouldProbeFable, usageProbeBackoffRemainingMs } from './crs-usage-probe.mjs'
import { hasRefreshPresence } from './oauth-credentials.mjs'
import { vmHasProxyPath } from './credential-refresh-monitor.mjs'
import { hasLiveExtraSample, hasOfficialUsageSample, parseResetMs } from '../pool/quota-window.mjs'
import { isManagedMagpieVm } from '../vm/vm-kind.mjs'
import { magpieEgressReady } from '../vm/magpie-egress.mjs'
import { AccountsRepo } from '../db/repos/accounts-repo.mjs'
import { getVm, patchVmRecord } from '../vm/vm-registry.mjs'

export const DEFAULT_USAGE_PROBE = Object.freeze({
  enabled: false,
  magpie_enabled: true,
  magpie_interval_sec: 1200,
  interval_sec: 60,
  stale_sec: 300,
  // Opt-in: defer the first periodic hop after an Extra 5h reset.
  reset_delay_sec: 0,
  reset_jitter_sec: 0,
  run_on_start: true,
  concurrency: 2,
  timeout_ms: 60_000,
})

const HARD_DOWN = new Set(['stopped', 'dead', 'error', 'disabled'])

function clampInt(value, min, max, fallback) {
  const n = Number(value)
  if (!Number.isFinite(n) || n <= 0) return fallback
  return Math.min(max, Math.max(min, Math.round(n)))
}

function asBool(value, fallback) {
  if (value == null) return fallback
  if (typeof value === 'boolean') return value
  const s = String(value).trim().toLowerCase()
  if (s === 'true' || s === '1' || s === 'yes' || s === 'on') return true
  if (s === 'false' || s === '0' || s === 'no' || s === 'off') return false
  return fallback
}

export function mapMagpieQuotaSnapshot(data, account, sampledAt = new Date().toISOString()) {
  const cards = Array.isArray(data?.data) ? data.data : []
  const card = cards.find((item) => item?.kind === 'subscription' && item?.user === account)
  if (!card) throw new Error('Magpie quota response has no matching subscription account')
  if (card.readError || card.error) throw new Error(String(card.readError || card.error).slice(0, 240))
  const headers = {}
  for (const window of Array.isArray(card.windows) ? card.windows : []) {
    const name = String(window?.name || '').toLowerCase()
    const key = /5.?hour|5h/.test(name) ? '5h' : /week|7.?day|7d/.test(name) ? '7d' : null
    const used = Number(window.used)
    const remaining = Number(window.remaining)
    if (!key || !Number.isFinite(used) || !Number.isFinite(remaining) || used < 0 || used > 100 || remaining < 0 || remaining > 100) continue
    headers[key] = {
      utilization: used / 100,
      status: remaining <= 0 ? 'rate_limited' : 'allowed',
      ...(window.resetsAt ? { reset: window.resetsAt } : {}),
    }
  }
  if (!Object.keys(headers).length) throw new Error('Magpie quota response has no mappable subscription windows')
  const reportedAt = Date.parse(card.readAt || card.asOf || '')
  headers.sampled_at = Number.isFinite(reportedAt) && reportedAt <= Date.parse(sampledAt)
    ? new Date(reportedAt).toISOString()
    : sampledAt
  return {
    source: 'magpie-quotas',
    account_tier: card.plan || null,
    headers,
    last_probe: { at: headers.sampled_at, ok: true, source: 'magpie-quotas' },
  }
}

export function normalizeUsageProbeConfig(raw = {}) {
  const src = raw && typeof raw === 'object' ? raw : {}
  return {
    enabled: asBool(src.enabled, DEFAULT_USAGE_PROBE.enabled),
    magpie_enabled: asBool(src.magpie_enabled, DEFAULT_USAGE_PROBE.magpie_enabled),
    magpie_interval_sec: clampInt(src.magpie_interval_sec, 900, 1800, DEFAULT_USAGE_PROBE.magpie_interval_sec),
    interval_sec: clampInt(src.interval_sec, 30, 3600, DEFAULT_USAGE_PROBE.interval_sec),
    stale_sec: clampInt(src.stale_sec, 60, 86_400, DEFAULT_USAGE_PROBE.stale_sec),
    reset_delay_sec: clampInt(src.reset_delay_sec, 0, 3600, DEFAULT_USAGE_PROBE.reset_delay_sec),
    reset_jitter_sec: clampInt(src.reset_jitter_sec, 0, 3600, DEFAULT_USAGE_PROBE.reset_jitter_sec),
    run_on_start: asBool(src.run_on_start, DEFAULT_USAGE_PROBE.run_on_start),
    concurrency: clampInt(src.concurrency, 1, 8, DEFAULT_USAGE_PROBE.concurrency),
    timeout_ms: clampInt(src.timeout_ms, 10_000, 180_000, DEFAULT_USAGE_PROBE.timeout_ms),
  }
}

export function isUsageProbeTarget(vm) {
  if (!vm?.id) return false
  if (!hasRefreshPresence(vm.claude) && !vm.has_refresh && !vm.has_token) return false
  const grantErr = String(vm.claude?.refresh_error || vm.refresh_error || '')
  // Skip probing revoked grants: the usage call would just 401 upstream on a dead token.
  if (/invalid_grant|refresh token not found|oauth_revoked|token_revoked|invalidated oauth token/i.test(grantErr))
    return false
  // A parked org-disabled slot never recovers on its own (operator-only): stop
  // probing it — each hop would just burn an upstream 403 on a dead token and
  // rewrite unschedulable.at, losing the real park timestamp.
  if (vm.unschedulable?.reason === 'organization_disabled') return false
  const status = String(vm.status || '').toLowerCase()
  if (HARD_DOWN.has(status)) return false
  if (!vmHasProxyPath(vm)) return false
  return true
}

/** Re-hop a stale window at most this often after a probe that did not refresh it. */
const STALE_USAGE_PROBE_GAP_MS = 15 * 60_000

function elapsedExtraResetMs(unified = {}, now = Date.now()) {
  let resetMs = null
  const consider = (window) => {
    if (!window || typeof window !== 'object') return
    const ms = parseResetMs(window.reset)
    const elapsed = window.stale_reason === 'reset_elapsed' || (Number.isFinite(ms) && ms <= now)
    if (!elapsed) return
    const mark = Number.isFinite(ms) ? ms : 0
    resetMs = resetMs == null ? mark : Math.min(resetMs, mark)
  }
  const headers = unified?.headers
  if (headers && typeof headers === 'object') {
    for (const key of ['5h', '7d', '7d_oi']) consider(headers[key])
  }
  consider(unified['7d_oi'])
  return resetMs
}

/** Newest real quota sample: a Messages header read or an official /usage hop. */
export function latestUsageSampleMs(account = {}) {
  const unified = account?.unified || {}
  const times = [
    unified.headers?.sampled_at,
    account?.last_probe?.at,
    unified.last_probe?.at,
    unified.last_probe?.probed_at,
  ]
    .map((value) => Date.parse(value || ''))
    .filter(Number.isFinite)
  return times.length ? Math.max(...times) : null
}

/**
 * Hop /usage after Extra never sampled, a 5h/7d Extra reset elapsed, or Pro recheck.
 * An account in use (serving traffic or holding pinned conversations) also
 * hops once its newest real sample is older than `staleMs`: a reset still in
 * the future says nothing about how fresh the utilization number is (#163).
 * Live Extra or an existing official sample otherwise stays passive.
 * @returns {{ due: boolean, reason?: string }}
 */
export function isUsageProbeDue(account = {}, opts = {}) {
  const now = opts.now || Date.now()
  const unified = account?.unified || {}
  if (usageProbeBackoffRemainingMs(unified, now) > 0) {
    return { due: false, reason: 'usage_backoff' }
  }
  if (
    String(unified.account_tier || '').toLowerCase() === 'pro' &&
    shouldProbeFable({ fable: unified.fable || {}, quota: unified, storedTier: 'pro', now })
  ) {
    const attemptedAt = Date.parse(unified.fable_probe_attempted_at || unified.fable?.probed_at || '')
    if (!Number.isFinite(attemptedAt) || now - attemptedAt >= 60 * 60_000) {
      return { due: true, reason: 'pro_tier_recheck' }
    }
  }
  const staleMs = Number(opts.staleMs)
  if (opts.active && Number.isFinite(staleMs) && staleMs > 0) {
    const sampledMs = latestUsageSampleMs(account)
    if (sampledMs == null || now - sampledMs >= staleMs) return { due: true, reason: 'sample_stale' }
  }
  const resetMs = elapsedExtraResetMs(unified, now)
  const probedAt = Date.parse(account?.last_probe?.at || unified.last_probe?.at || unified.last_probe?.probed_at || '')
  if (resetMs == null) {
    if (hasOfficialUsageSample(unified) || hasLiveExtraSample(unified, { now })) {
      return { due: false, reason: 'list_passive_only' }
    }
    const sampledAt = Date.parse(
      account?.last_probe?.at ||
        unified.last_probe?.at ||
        unified.last_probe?.probed_at ||
        unified.fable_probe_attempted_at ||
        unified.fable?.probed_at ||
        '',
    )
    if (Number.isFinite(sampledAt) && now - sampledAt < STALE_USAGE_PROBE_GAP_MS) {
      return { due: false, reason: 'probed_recently' }
    }
    return { due: true, reason: 'never_sampled_official' }
  }
  if (Number.isFinite(probedAt) && probedAt > resetMs && now - probedAt < STALE_USAGE_PROBE_GAP_MS) {
    return { due: false, reason: 'probed_recently' }
  }
  return { due: true, reason: 'extra_window_elapsed' }
}

/** A stable deadline, not a sleep or a fresh random draw on each timer tick.
 * Only gates an already-due periodic hop; never creates extra requests or delays
 * real traffic, manual probeNow, or the separate Messages health monitor.
 */
function resetProbeAt(account, vm, config, now) {
  if (!config.reset_delay_sec && !config.reset_jitter_sec) return null
  const unified = account?.unified || {}
  const reset = parseResetMs(unified.headers?.['5h']?.reset)
  if (!Number.isFinite(reset) || reset > now) return null
  const probe = account?.last_probe || unified.last_probe
  const probed = Date.parse(probe?.at || probe?.probed_at || '')
  if (probe?.ok === true && Number.isFinite(probed) && probed >= reset) return null
  const id = String(account?.account_id || vm.claude?.account_uuid || vm.account_uuid || vm.id)
  const hash = createHash('sha256')
    .update(JSON.stringify([id, reset]))
    .digest()
    .readUInt32BE(0)
  const jitter = hash % (config.reset_jitter_sec + 1)
  return reset + (config.reset_delay_sec + jitter) * 1000
}

/** Queued probes beyond the running `concurrency` workers; more are dropped, never blocked on. */
const MAX_QUEUED_PROBES = 64
const PROBE_BACKOFF_BASE_MS = 60_000

function withTimeout(promise, ms) {
  let timer
  const expired = new Promise((_, reject) => {
    timer = setTimeout(() => reject(Object.assign(new Error('usage probe timed out'), { code: 'probe_timeout' })), ms)
    timer.unref?.()
  })
  return Promise.race([promise, expired]).finally(() => clearTimeout(timer))
}

export function createUsageProbeMonitor(opts = {}) {
  let config = normalizeUsageProbeConfig(opts.config)
  let timer = null
  let inflight = null
  let lastRun = null
  const nowFn = opts.now || (() => Date.now())
  // One /usage hop per VM at a time, shared by the timer and 429 events.
  const probing = new Map()
  const magpieAttempts = new Map()
  const backoff = new Map()
  const queue = []
  let running = 0

  const listTargets = () => {
    const vms = typeof opts.listTargets === 'function' ? opts.listTargets() || [] : []
    return vms.filter((vm) => isUsageProbeTarget(vm) || isManagedMagpieVm(vm))
  }

  const probeMagpie = async (vm) => {
    const root = opts.projectRoot
    const current = root && getVm(root, vm.id)
    if (!current || current.status !== 'running' || current.magpie_account_verified !== true || !magpieEgressReady(current)) {
      throw new Error('Magpie slot is no longer running, verified, and egress-ready')
    }
    const keyPath = current.runtime?.worker_token_file
    if (!keyPath) throw new Error('Magpie internal token file is unavailable')
    const descriptor = fs.openSync(keyPath, fs.constants.O_RDONLY | fs.constants.O_NOFOLLOW | fs.constants.O_NONBLOCK)
    let token
    try {
      const stat = fs.fstatSync(descriptor)
      if (!stat.isFile() || stat.size > 128) throw new Error('Magpie internal token file is invalid')
      token = fs.readFileSync(descriptor, 'utf8').trim()
    } finally {
      fs.closeSync(descriptor)
    }
    if (!/^[a-f0-9]{64}$/.test(token)) throw new Error('Magpie internal token is unavailable')
    const socketPath = current.runtime?.worker_socket
    if (!socketPath) throw new Error('Magpie adapter socket is unavailable')
    const body = await new Promise((resolve, reject) => {
      const request = http.get({
        socketPath,
        path: '/internal/magpie/quotas',
        headers: { 'X-Kin-Internal-Token': token, 'X-Craggemini-Account': current.id },
        timeout: config.timeout_ms,
      }, (response) => {
        const chunks = []
        let bytes = 0
        response.on('data', (chunk) => {
          bytes += chunk.length
          if (bytes > 2 * 1024 * 1024) {
            response.destroy(new Error('Magpie quota snapshot exceeds size limit'))
            return
          }
          chunks.push(chunk)
        })
        response.on('end', () => {
          if (response.statusCode !== 200) return reject(new Error(`Magpie quota request returned HTTP ${response.statusCode}`))
          resolve(Buffer.concat(chunks).toString('utf8'))
        })
        response.on('error', reject)
      })
      request.on('timeout', () => request.destroy(new Error('Magpie quota request timed out')))
      request.on('error', reject)
    })
    const unified = mapMagpieQuotaSnapshot(JSON.parse(body), current.magpie_account, new Date(nowFn()).toISOString())
    let accepted = false
    patchVmRecord(root, current.id, (record) => {
      if (!isManagedMagpieVm(record) || record.status !== 'running' || record.magpie_account !== current.magpie_account ||
          record.runtime?.started_at !== current.runtime?.started_at || record.magpie_account_verified !== true || !magpieEgressReady(record)) return
      record.magpie_usage = unified
      delete record.last_usage_error
      accepted = true
    })
    if (!accepted) throw new Error('Magpie slot changed during quota probe')
    const repo = opts.accountsRepo || new AccountsRepo()
    const account = (typeof opts.accountForVm === 'function' ? opts.accountForVm(current) : null) ||
      repo.get(current.claude?.account_uuid || current.account_uuid || current.id) ||
      repo.list().find((item) => item.vm_id === current.id)
    if (!account) throw new Error('Magpie quota account is unavailable')
    account.unified = { ...account.unified, ...unified }
    repo.save(account)
    return { vm_id: vm.id, ok: true, reason: 'magpie_quota_snapshot', source: 'magpie-quotas' }
  }

  const takeWorker = () => {
    if (running < config.concurrency) {
      running += 1
      return Promise.resolve(true)
    }
    if (queue.length >= MAX_QUEUED_PROBES) return null
    return new Promise((resolve) => queue.push(resolve))
  }

  const giveWorker = () => {
    const next = queue.shift()
    if (next) next(true)
    else running -= 1
  }

  /**
   * Failures keep the old sample (never a 0%), back off exponentially, and
   * surface in the run snapshot. A success clears the backoff.
   */
  const probeVm = (vm, reason) => {
    const id = vm.id
    if (probing.has(id)) return probing.get(id)
    if (isManagedMagpieVm(vm)) {
      if (!config.magpie_enabled) return Promise.resolve({ vm_id: id, ok: false, reason: 'magpie_disabled', source: null })
      const key = String(vm.magpie_account || '').trim().toLowerCase()
      const peers = listTargets().filter((item) => isManagedMagpieVm(item) && String(item.magpie_account || '').trim().toLowerCase() === key)
      const attempted = Math.max(magpieAttempts.get(key) ?? -Infinity, ...peers.flatMap((item) =>
        [item.magpie_usage_attempted_at, item.magpie_usage?.headers?.sampled_at].map((value) => Date.parse(value || '')).filter(Number.isFinite)))
      if (!key || nowFn() - attempted < config.magpie_interval_sec * 1000)
        return Promise.resolve({ vm_id: id, ok: false, reason: 'magpie_probe_throttled', source: null })
      magpieAttempts.set(key, nowFn())
      if (opts.projectRoot) patchVmRecord(opts.projectRoot, id, { magpie_usage_attempted_at: new Date(nowFn()).toISOString() })
    }
    const parked = backoff.get(id)
    if (parked && parked.until > nowFn()) {
      return Promise.resolve({ vm_id: id, ok: false, reason: 'probe_backoff', source: null })
    }
    const worker = takeWorker()
    if (!worker) return Promise.resolve({ vm_id: id, ok: false, reason: 'probe_queue_full', source: null })
    const run = worker
      .then(async () => {
        try {
          const result = await withTimeout(
            isManagedMagpieVm(vm) ? probeMagpie(vm) : Promise.resolve(opts.probeOne(vm)),
            config.timeout_ms,
          )
          const ok = result?.ok !== false
          if (ok) backoff.delete(id)
          else {
            const failures = (backoff.get(id)?.failures || 0) + 1
            backoff.set(id, {
              failures,
              until: nowFn() + Math.min(STALE_USAGE_PROBE_GAP_MS, PROBE_BACKOFF_BASE_MS * 2 ** (failures - 1)),
            })
          }
          return { vm_id: id, ok, reason, source: result?.source || (ok ? 'oauth-usage' : null) }
        } catch (error) {
          if (isManagedMagpieVm(vm)) {
            const root = opts.projectRoot
            if (root) patchVmRecord(root, id, (record) => {
              record.last_usage_error = { at: new Date(nowFn()).toISOString(), message: String(error?.message || 'Magpie usage probe failed').slice(0, 240) }
            })
          }
          const failures = (backoff.get(id)?.failures || 0) + 1
          backoff.set(id, {
            failures,
            until: nowFn() + Math.min(STALE_USAGE_PROBE_GAP_MS, PROBE_BACKOFF_BASE_MS * 2 ** (failures - 1)),
          })
          return { vm_id: id, ok: false, reason, source: null, error: error?.code || 'probe_failed' }
        } finally {
          giveWorker()
        }
      })
      .finally(() => probing.delete(id))
    probing.set(id, run)
    return run
  }

  /** Event-driven hop (unknown 429, reset recheck). Same single-flight and bounds as the timer. */
  const probeNow = (vmId, reason = 'event') => {
    const vm = listTargets().find((item) => item.id === vmId)
    if (!vm) return Promise.resolve({ vm_id: vmId, ok: false, reason: 'not_target', source: null })
    if (!isManagedMagpieVm(vm) && typeof opts.probeOne !== 'function')
      return Promise.resolve({ vm_id: vmId, ok: false, reason: 'no_prober' })
    if (vm.magpie_slot && !isManagedMagpieVm(vm))
      return Promise.resolve({ vm_id: vmId, ok: false, reason: 'magpie_usage_unavailable', source: null })
    return probeVm(vm, reason)
  }

  const runOnce = async ({ periodic = false } = {}) => {
    if (inflight) return inflight
    inflight = (async () => {
      const started = nowFn()
      const targets = listTargets()
      const targetIds = new Set(targets.map((vm) => vm.id))
      for (const [id, entry] of backoff) {
        if (!targetIds.has(id) && (!entry || entry.until <= started)) backoff.delete(id)
      }
      const items = []
      const due = []
      const staleMs = config.stale_sec * 1000
      for (const vm of targets) {
        if (vm.magpie_slot) {
          if (!isManagedMagpieVm(vm)) {
            items.push({ vm_id: vm.id, ok: true, reason: 'magpie_usage_unavailable', source: null })
            continue
          }
          if (!config.magpie_enabled || vm.status !== 'running' || vm.magpie_account_verified !== true || !magpieEgressReady(vm)) continue
          const accountKey = String(vm.magpie_account || '').trim().toLowerCase()
          if (!accountKey || due.some((item) => item.accountKey === accountKey)) continue
          due.push({ vm, reason: 'magpie_quota_refresh', accountKey })
          continue
        }
        if (periodic && !config.enabled) continue
        const account = typeof opts.accountForVm === 'function' ? opts.accountForVm(vm) : null
        if (!isManagedMagpieVm(vm) && typeof opts.reconcile === 'function') {
          try {
            opts.reconcile(vm, account)
          } catch (err) {
            opts.logger?.warn?.(`[usage-probe] reconcile failed for ${vm.id}: ${err?.message || err}`)
          }
        }
        let active = false
        if (typeof opts.isActive === 'function') {
          try {
            active = !!opts.isActive(vm, account)
          } catch (err) {
            opts.logger?.warn?.(`[usage-probe] isActive failed for ${vm.id}: ${err?.message || err}`)
          }
        }
        const decision = isUsageProbeDue(account || {}, { now: nowFn(), staleMs, active })
        if (!decision.due || typeof opts.probeOne !== 'function') {
          items.push({
            vm_id: vm.id,
            ok: true,
            reason: 'reconcile_extra',
            source: null,
          })
          continue
        }
        const nextProbeAt = resetProbeAt(account, vm, config, nowFn())
        if (nextProbeAt != null && nextProbeAt > nowFn()) {
          items.push({
            vm_id: vm.id,
            ok: true,
            reason: 'reset_probe_delay',
            source: null,
            next_probe_at: new Date(nextProbeAt).toISOString(),
          })
          continue
        }
        due.push({ vm, reason: decision.reason })
      }
      const uniqueDue = [...new Map(due.map((item) => [item.accountKey || item.vm.id, item])).values()]
      items.push(...(await Promise.all(uniqueDue.map(({ vm, reason }) => probeVm(vm, reason)))))
      lastRun = {
        at: new Date(nowFn()).toISOString(),
        duration_ms: nowFn() - started,
        due: due.length,
        items,
      }
      return lastRun
    })().finally(() => {
      inflight = null
    })
    return inflight
  }

  const stop = () => {
    if (timer) {
      clearInterval(timer)
      timer = null
    }
  }

  const start = ({ immediate = false } = {}) => {
    stop()
    if (!config.enabled && !config.magpie_enabled) return { started: false, reason: 'disabled' }
    timer = setInterval(() => {
      runOnce({ periodic: true }).catch(() => {})
    }, config.interval_sec * 1000)
    if (typeof timer.unref === 'function') timer.unref()
    if (immediate && config.run_on_start) {
      queueMicrotask(() => {
        runOnce({ periodic: true }).catch(() => {})
      })
    }
    return { started: true, interval_sec: config.interval_sec, run_on_start: config.run_on_start }
  }

  const setConfig = (next, { restart = true } = {}) => {
    config = normalizeUsageProbeConfig(next)
    if (restart) start({ immediate: false })
    return config
  }

  return {
    getConfig: () => config,
    setConfig,
    getSnapshot: () => lastRun,
    runOnce,
    probeNow,
    start,
    stop,
  }
}
