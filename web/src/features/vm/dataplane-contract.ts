import type { Vm } from '@/types/panel-vm'
import { isGeminiVm } from '@/lib/vm-kind'

export type KernelDataplane = 'wrap' | 'cc' | 'crag'

export function magpieKernelLabel(platform: 'claude' | 'gemini') {
  return platform === 'gemini' ? 'Magpie + Gemini' : 'Magpie + Claude'
}

export function vmMagpieKernelLabel(vm: Vm): string | null {
  if (vm.kernel !== 'magpie' && !vm.magpie_slot) return null
  if (isGeminiVm(vm)) return magpieKernelLabel('gemini')
  return (vm.magpie_provider || vm.magpie_backend) === 'claude'
    ? magpieKernelLabel('claude')
    : 'Magpie'
}

export function kernelRouteLabel(
  dataplane: unknown,
  cragVersion?: unknown
): string {
  if (dataplane === 'crag' && cragVersion === 'self') return '自研 Claude 内核'
  if (dataplane === 'crag' && cragVersion === 'v2') return 'CRAG v2 原生 worker'
  if (dataplane === 'crag') return 'CRAG（旧配置已退役）'
  if (dataplane === 'cc') return 'wrap kernel（旧 cc 配置已退役）'
  return 'cli-node + wrap kernel'
}

export function kernelRouteHint(
  dataplane: unknown,
  cragVersion?: unknown
): string {
  if (dataplane === 'crag' && cragVersion === 'self') {
    return '本槽跑免授权的自研 Claude 内核（不占 CRAG 席位）。'
  }
  if (dataplane === 'crag' && cragVersion === 'v2') {
    return '运行原生 CRAG worker，不用 cli-node，也不经 cli-hop。'
  }
  if (dataplane === 'crag') {
    return '该槽保留旧版 CRAG 配置；当前版本已退役 legacy 兼容内核，请在内核页重装 CRAG。'
  }
  if (dataplane === 'cc') {
    return '该槽保留旧 cc 配置；cc-node 已退役，建议在内核页切至 CRAG 或 cli-node + wrap kernel。'
  }
  return 'cli-node 路线：claude_bin 是 cli-node，内核是 wrap kin-kernel，推理走 cli-hop。'
}
