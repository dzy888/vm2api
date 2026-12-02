import { execFile } from 'node:child_process'
import { createHash, randomUUID } from 'node:crypto'
import { isIPv4 } from 'node:net'
import path from 'node:path'
import { promisify } from 'node:util'
import { validTimezone } from '../core/timezone.mjs'
import { lookupProxyGeo } from './proxy-geo.mjs'
import { socksProxyUrl } from './socks-address.mjs'
import { getVm, listVms, patchVmRecord, persistVmTimezone, recordManagedMagpieVerification } from './vm-registry.mjs'
import { isManagedMagpieVm } from './vm-kind.mjs'
import { isKvmRuntime } from './runtime-kind.mjs'
import { slotExecArgv } from './slot-exec.mjs'
import { withVmLock } from './vm-file.mjs'

const runFile = promisify(execFile)
const contexts = new Map()

export function configureManagedMagpieEgress(projectRoot, options) {
  const key = path.resolve(projectRoot)
  if (options) contexts.set(key, options)
  else contexts.delete(key)
}

export function magpieProxyFingerprint(proxy) {
  if (!proxy) return null
  try {
    const url = new URL(socksProxyUrl(proxy, 'socks5h'))
    if (url.protocol !== 'socks5h:') return null
    const auth =
      url.username || url.password
        ? encodeURIComponent(decodeURIComponent(url.username)) +
          ':' +
          encodeURIComponent(decodeURIComponent(url.password)) +
          '@'
        : ''
    const normalized = 'socks5h://' + auth + url.hostname.toLowerCase() + ':' + (url.port || '1080')
    return createHash('sha256').update(normalized).digest('hex')
  } catch {
    return null
  }
}

function boundProxy(projectRoot, vm) {
  const context = contexts.get(path.resolve(projectRoot))
  return context?.proxyPool ? context.proxyPool.getProxyForVm(vm.id) : vm.proxy
}

function magpieProxyMatches(projectRoot, vm, pinned = vm.proxy_sha256) {
  const live = boundProxy(projectRoot, vm)
  const saved = magpieProxyFingerprint(vm.proxy)
  return !!saved && saved === pinned && live?.id === vm.proxy?.id && magpieProxyFingerprint(live) === pinned
}

export function invalidateMagpieEgress(vm, error = null) {
  vm.egress_verified = false
  vm.egress_error = error
  vm.egress_ip = null
  delete vm.egress_ip_sha256
  delete vm.egress_geo
  delete vm.egress_asn
  delete vm.egress_isp
  delete vm.egress_net24
  vm.egress_checked_at = null
  delete vm.egress_timezone
  delete vm.egress_proxy_sha256
  delete vm.egress_check_id
}

export function magpieEgressReady(vm) {
  return (
    vm?.egress_verified === true &&
    !!vm.proxy_sha256 &&
    vm.egress_proxy_sha256 === vm.proxy_sha256 &&
    vm.egress_timezone === vm.timezone &&
    (!vm.proxy?.url || magpieProxyFingerprint(vm.proxy) === vm.proxy_sha256)
  )
}

function egressFailure(code, message) {
  return { ok: false, status: 503, code, error: message }
}

function recordFailure(projectRoot, vm, failure, pinned, checkId) {
  const current = getVm(projectRoot, vm.id)
  if (current && current.proxy_sha256 === pinned && (checkId == null || current.egress_check_id === checkId)) {
    patchVmRecord(projectRoot, vm.id, (record) => {
      invalidateMagpieEgress(record, failure.code)
      record.egress_checked_at = new Date().toISOString()
    })
    recordManagedMagpieVerification(projectRoot, current, false)
  }
  return failure
}

export function checkPinnedMagpieProxy(projectRoot, vm, live = boundProxy(projectRoot, vm)) {
  const saved = magpieProxyFingerprint(vm.proxy)
  const pinned = vm.proxy_sha256 || saved
  if (pinned && saved === pinned && live?.id === vm.proxy?.id && magpieProxyFingerprint(live) === pinned) {
    return { ok: true, pinned }
  }
  return recordFailure(
    projectRoot,
    vm,
    egressFailure('magpie_proxy_changed', '绑定的 SOCKS5 与槽位保存的代理指纹不一致'),
    vm.proxy_sha256,
  )
}

export async function beginMagpieEgressCheck(projectRoot, vm, { boot = false } = {}) {
  const saved = getVm(projectRoot, vm.id) || vm
  const binding = checkPinnedMagpieProxy(projectRoot, saved)
  if (!binding.ok) return binding
  const { pinned } = binding
  const checkId = randomUUID()
  patchVmRecord(projectRoot, vm.id, { proxy_sha256: pinned, egress_check_id: checkId })
  const context = contexts.get(path.resolve(projectRoot))
  const proxyPool = context?.proxyPool
  const lookup = proxyPool?.geoLookup?.bind(proxyPool) || lookupProxyGeo
  const reference = await Promise.resolve()
    .then(() =>
      lookup(socksProxyUrl(saved.proxy), {
        timeoutMs: proxyPool?.state?.config?.geo_timeout_ms,
      }),
    )
    .catch(() => null)
  const timezone = validTimezone(reference?.geo?.timezone)
  if (!reference?.ok || !isIPv4(reference.geo?.ip || '') || !timezone) {
    return recordFailure(
      projectRoot,
      vm,
      egressFailure('magpie_proxy_geo_unavailable', '无法确认 SOCKS5 的公网 IPv4 与时区'),
      pinned,
      checkId,
    )
  }
  const current = getVm(projectRoot, vm.id)
  if (!current || current.egress_check_id !== checkId || !magpieProxyMatches(projectRoot, current)) {
    return recordFailure(
      projectRoot,
      vm,
      egressFailure('magpie_proxy_changed', '校准期间 SOCKS5 发生变化'),
      pinned,
      checkId,
    )
  }
  if (boot && (current.timezone !== timezone || current.timezone_source !== 'proxy_geo')) {
    persistVmTimezone(projectRoot, vm.id, timezone, { source: 'proxy_geo' })
  }
  return { ok: true, pinned, checkId, geo: reference.geo, timezone }
}

export function magpieGuestExitArgv(vm) {
  const container = vm.runtime?.container || vm.id
  const command = [
    'curl', '--disable', '--fail', '--silent', '--noproxy', '*', '--ipv4',
    '--max-time', '8', '--max-filesize', '128', '--proto', '=https',
    '--url', 'https://api.ipify.org',
  ]
  return isKvmRuntime(vm)
    ? slotExecArgv({ ...vm, runtime: { ...(vm.runtime || {}), container } }, command)
    : ['exec', container, ...command]
}

async function readGuestExit(vm) {
  const { stdout } = await runFile('docker', magpieGuestExitArgv(vm), { timeout: 10_000, maxBuffer: 4096 })
  return stdout.trim()
}

export async function finishMagpieEgressCheck(projectRoot, vm, check, { container, startedAt, timezone, runtime, expectedIp }) {
  const { pinned, checkId, geo } = check
  const fail = (code, error) => recordFailure(projectRoot, vm, egressFailure(code, error), pinned, checkId)
  const mockProbe = contexts.get(path.resolve(projectRoot))?.probeSlot
  const guestVm = {
    ...vm,
    runtime: {
      ...(vm.runtime || {}),
      ...(container ? { container } : {}),
      ...((vm.runtime?.type || vm.runtime_type) ? {} : { type: 'kvm' }),
    },
  }
  const ip = container
    ? await Promise.resolve()
        .then(() => mockProbe ? mockProbe(container) : readGuestExit(guestVm))
        .catch(() => '')
    : ''
  if (!isIPv4(ip)) return fail('magpie_egress_probe_failed', 'guest 未能返回公网 IPv4')
  if (ip !== geo.ip) return fail('magpie_egress_ip_mismatch', 'guest 的公网 IPv4 与绑定 SOCKS5 的公网 IPv4 不一致')
  if (expectedIp && ip !== expectedIp) return fail('magpie_egress_ip_drift', '托管槽公网出口 IP 已发生漂移')
  const net24 = ip.split('.').slice(0, 3).join('.') + '.0/24'
  const asn = geo.asn ? String(geo.asn).trim().toUpperCase() : null
  const isp = geo.isp ? String(geo.isp).trim() : null
  if (timezone !== check.timezone)
    return fail('magpie_egress_timezone_mismatch', '容器时区与 SOCKS5 出口不一致，请重载槽位')
  const current = getVm(projectRoot, vm.id)
  if (
    !current ||
    current.egress_check_id !== checkId ||
    !magpieProxyMatches(projectRoot, current) ||
    (!runtime && startedAt && current.runtime?.started_at !== startedAt)
  ) {
    return fail('magpie_proxy_changed', '校准期间槽位或 SOCKS5 发生变化')
  }
  try {
    return await withVmLock(path.join(projectRoot, 'vms', '.magpie-egress.json'), () => {
    const latest = getVm(projectRoot, vm.id)
    if (!latest || latest.egress_check_id !== checkId || latest.proxy_sha256 !== pinned || !magpieProxyMatches(projectRoot, latest) ||
        (!runtime && startedAt && latest.runtime?.started_at !== startedAt)) {
      return fail('magpie_proxy_changed', '校准期间槽位或 SOCKS5 发生变化')
    }
    const duplicateSlots = magpieSlotsSharingExit(listVms(projectRoot), vm.id, ip, projectRoot)
    const sameNet24 = listVms(projectRoot).filter((other) => {
      if (other.id === vm.id || !isManagedMagpieVm(other)) return false
      const persisted = getVm(projectRoot, other.id)
      return persisted?.egress_verified === true && persisted.egress_net24 === net24
    }).map((other) => other.id)
    if (duplicateSlots.length || sameNet24.length) {
      const conflicting = [...new Set([...duplicateSlots, ...sameNet24])]
      console.warn('[magpie] slots share measured egress IP or /24:', vm.id, conflicting.join(', '))
      return fail('magpie_egress_duplicate', `Measured egress IP or /24 is already used by Magpie slot(s): ${conflicting.join(', ')}`)
    }
    const networkIdentity = asn || isp
    if (!networkIdentity) return fail('magpie_egress_asn_unknown', '无法确认出口 ASN 或 ISP')
    const sameAsn = listVms(projectRoot).filter((other) => {
      if (other.id === vm.id || !isManagedMagpieVm(other)) return false
      const persisted = getVm(projectRoot, other.id)
      const otherIdentity = persisted?.egress_asn || persisted?.egress_isp
      return persisted?.egress_verified === true && otherIdentity === networkIdentity
    }).map((other) => other.id)
    const rawPolicy = contexts.get(path.resolve(projectRoot))?.asnPolicy || process.env.KIN_MAGPIE_ASN_POLICY || 'reject'
    const asnPolicy = String(rawPolicy).toLowerCase()
    if (!['reject', 'warn'].includes(asnPolicy)) return fail('magpie_egress_asn_policy_invalid', 'ASN 策略只能是 reject 或 warn')
    if (sameAsn.length && asnPolicy !== 'warn') {
      const failure = fail('magpie_egress_asn_duplicate', `出口 ASN 或 ISP 已由托管槽使用: ${sameAsn.join(', ')}`)
      patchVmRecord(projectRoot, vm.id, { egress_asn_policy: asnPolicy, egress_network_identity: networkIdentity })
      return failure
    }
    if (sameAsn.length) console.warn('[magpie] slots share measured ASN/ISP:', vm.id, sameAsn.join(', '), networkIdentity)
    patchVmRecord(projectRoot, vm.id, {
      ...(runtime ? { runtime } : {}),
      egress_asn_policy: asnPolicy,
      egress_verified: true,
      egress_proxy_sha256: pinned,
      egress_ip: ip,
      egress_ip_sha256: createHash('sha256').update(ip).digest('hex'),
      egress_net24: net24,
      egress_asn: asn,
      egress_isp: isp,
      egress_network_identity: networkIdentity,
      egress_geo: {
        country: geo.country || null,
        region: geo.region || null,
        city: geo.city || null,
        isp,
        asn,
        timezone: check.timezone,
      },
      egress_timezone: check.timezone,
      egress_error: null,
      egress_checked_at: new Date().toISOString(),
    })
    return {
      ok: true,
      via: 'container',
      proxy_id: latest.proxy.id,
      geo: { ...geo, ip },
      duplicate_slots: duplicateSlots,
      asn_warning_slots: sameAsn,
    }
    })
  } catch (error) {
    if (error.code !== 'VM_LOCK_BUSY') throw error
    return fail('magpie_egress_lock_busy', '另一个进程正在校准托管槽出口')
  }
}

export function magpieSlotsSharingExit(vms, id, ip, projectRoot = null) {
  if (!ip) return []
  return vms
    .filter((other) => {
      if (other.id === id || !isManagedMagpieVm(other)) return false
      const persisted = projectRoot ? getVm(projectRoot, other.id) : other
      return persisted?.egress_verified === true && persisted.egress_ip === ip
    })
    .map((other) => other.id)
}

export function managedMagpieTurnEgress(projectRoot, vm) {
  const current = projectRoot && getVm(projectRoot, vm.id)
  if (!current || current.status !== 'running' || !magpieEgressReady(current)) {
    return egressFailure('magpie_egress_unverified', '托管槽尚未通过出口校准')
  }
  return checkPinnedMagpieProxy(projectRoot, current)
}

export async function probeManagedMagpieEgress(projectRoot, vm, { expectedIp } = {}) {
  const check = await beginMagpieEgressCheck(projectRoot, vm)
  if (!check.ok) return check
  return finishMagpieEgressCheck(projectRoot, vm, check, {
    container: vm.runtime?.container,
    startedAt: vm.runtime?.started_at,
    timezone: vm.runtime?.magpie_timezone,
    expectedIp,
  })
}
