import { isManagedMagpieVm } from './vm-kind.mjs'
import { getVm, listVms, patchVmRecord } from './vm-registry.mjs'
import { invalidateMagpieEgress, probeManagedMagpieEgress } from './magpie-egress.mjs'

const monitors = new Map()

export async function tickMagpieEgressMonitor(projectRoot, { probe = probeManagedMagpieEgress } = {}) {
  for (const entry of listVms(projectRoot)) {
    if (!isManagedMagpieVm(entry)) continue
    const vm = getVm(projectRoot, entry.id)
    if (!vm || vm.status !== 'running' || !vm.egress_verified) continue
    try {
      const result = await probe(projectRoot, vm, { expectedIp: vm.egress_ip })
      const latest = getVm(projectRoot, vm.id)
      if (!latest || latest.status !== 'running' || latest.runtime?.started_at !== vm.runtime?.started_at) continue
      if (!result?.ok || result.geo?.ip !== vm.egress_ip) {
        if (latest.egress_verified && latest.egress_check_id === vm.egress_check_id) {
          patchVmRecord(projectRoot, vm.id, (record) => {
            if (record.status === 'running' && record.egress_check_id === vm.egress_check_id && record.runtime?.started_at === vm.runtime?.started_at) {
              invalidateMagpieEgress(record, result?.code || (result?.geo?.ip ? 'magpie_egress_ip_drift' : 'magpie_egress_probe_failed'))
            }
          })
        }
        console.warn('[magpie] egress monitor check failed:', vm.id, result?.code || 'magpie_egress_probe_failed')
      } else {
        console.info('[magpie] egress monitor check passed:', vm.id, vm.egress_ip)
      }
    } catch (error) {
      const latest = getVm(projectRoot, vm.id)
      if (latest?.status === 'running' && latest.egress_check_id === vm.egress_check_id && latest.runtime?.started_at === vm.runtime?.started_at) {
        patchVmRecord(projectRoot, vm.id, (record) => {
          if (record.status === 'running' && record.egress_check_id === vm.egress_check_id && record.runtime?.started_at === vm.runtime?.started_at) {
            invalidateMagpieEgress(record, 'magpie_egress_probe_failed')
          }
        })
        console.warn('[magpie] egress monitor probe threw:', vm.id, error?.message || String(error))
      }
    }
  }
}

export function startMagpieEgressMonitor(projectRoot, { intervalMs = 20 * 60_000, enabled = true, probe, random = Math.random, setTimer = setTimeout, clearTimer = clearTimeout } = {}) {
  stopMagpieEgressMonitor(projectRoot)
  if (!enabled) return () => {}
  const state = { stopped: false, timer: null, probe, random, setTimer, clearTimer }
  monitors.set(projectRoot, state)
  const schedule = () => {
    if (state.stopped || monitors.get(projectRoot) !== state) return
    const configured = Number(intervalMs)
    const base = Number.isFinite(configured) ? Math.min(30 * 60_000, Math.max(10 * 60_000, configured)) : 20 * 60_000
    const delay = Math.min(30 * 60_000, Math.max(10 * 60_000, Math.round(base * (0.9 + state.random() * 0.2))))
    state.timer = state.setTimer(async () => {
      try {
        await tickMagpieEgressMonitor(projectRoot, { probe: state.probe })
      } finally {
        schedule()
      }
    }, delay)
    state.timer.unref?.()
  }
  schedule()
  return () => stopMagpieEgressMonitor(projectRoot)
}

export function stopMagpieEgressMonitor(projectRoot) {
  const state = monitors.get(projectRoot)
  if (!state) return
  state.stopped = true
  if (state.timer) state.clearTimer(state.timer)
  monitors.delete(projectRoot)
}
