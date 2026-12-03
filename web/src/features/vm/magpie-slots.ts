import type { VmProxySnap } from '@/types/panel-vm'

export type MagpieBackend = 'claude' | 'agy-cli'
export type UnifiedMagpieSlot = {
  id: string
  backend?: MagpieBackend
  provider?: MagpieBackend
  model: string
  models?: string[] | null
  account: string | null
  mode: 'managed' | 'external'
  magpie_version?: string | null
  available_versions?: Array<{
    version: string
    magpie_cli_version?: string
    agy_version: string
    claude_version?: string
    current: boolean
  }>
  source: string
  status: 'running' | 'stopped' | 'missing' | 'drift' | 'unregistered' | string
  login?: { available?: boolean; account_verified?: boolean }
  schedulable?: boolean
  enable_status?: 'eligible' | 'pending_enable' | string | null
  enable_probe?: { ok?: boolean; ready?: boolean; identity_ok?: boolean; egress_ok?: boolean; isolation_ok?: boolean } | null
  concurrency?: number
  max_concurrency?: number
  max_rpm?: number
  queue_wait_seconds?: number
  min_interval_ms?: number
  usage?: unknown
  egress?: unknown
  last_error?: unknown
}

export type MagpieSlotStatusGroup = 'running' | 'stopped' | 'drift' | 'missing'

export function magpieSlotBackend(slot: Pick<UnifiedMagpieSlot, 'backend' | 'provider'>): MagpieBackend | null {
  const backend = slot.backend || slot.provider
  return backend === 'claude' || backend === 'agy-cli' ? backend : null
}

export function magpieSlotAccountLabel(account?: string | null): string {
  return account?.trim() || '未绑定账号 · 点击登录'
}

export function isManagedMagpieProxyCandidate(proxy: VmProxySnap): boolean {
  const scheme = String(proxy.scheme || '').trim().toLowerCase()
  return Boolean(
    proxy.id &&
      proxy.enabled === true &&
      proxy.status === 'ok' &&
      proxy.kind !== 'local' &&
      proxy.kind !== 'http' &&
      ['socks5', 'socks5h', 'socks'].includes(scheme) &&
      !['dead', 'fail'].includes(proxy.status || '') &&
      !proxy.blocked_reason &&
      !(proxy.bound_vm_ids?.length || proxy.bound_vm_id || (proxy.bound_count || 0) > 0)
  )
}

export function magpieSlotStatusGroup(status: string): MagpieSlotStatusGroup {
  if (status === 'running') return 'running'
  if (status === 'stopped') return 'stopped'
  if (status === 'drift' || status === 'unregistered') return 'drift'
  return 'missing'
}

export function groupUnifiedMagpieSlots(slots: UnifiedMagpieSlot[], backend: MagpieBackend | 'all' = 'all') {
  const filtered = slots.filter((slot) => backend === 'all' || magpieSlotBackend(slot) === backend)
  return {
    running: filtered.filter((slot) => magpieSlotStatusGroup(slot.status) === 'running'),
    stopped: filtered.filter((slot) => magpieSlotStatusGroup(slot.status) === 'stopped'),
    drift: filtered.filter((slot) => magpieSlotStatusGroup(slot.status) === 'drift'),
    missing: filtered.filter((slot) => magpieSlotStatusGroup(slot.status) === 'missing'),
  }
}

export type MagpieSlotRecord = {
  id: string
  name?: string | null
  magpie_slot: string
  managed?: boolean
  magpie_account?: string | null
  magpie_model?: string | null
  magpie_models?: string[] | null
  egress_ip?: string | null
  egress_asn?: string | null
  egress_isp?: string | null
  egress_net24?: string | null
  egress_asn_policy?: string | null
  login_at?: string | null
  login_egress_ip?: string | null
  login_egress_geo?: string | null
  last_usage_error?: string | null
  schedulable?: boolean
  unschedulable_reason?: string | null
  runtime?: {
    kernel_socket?: string | null
    worker_socket?: string | null
    worker_token_file?: string | null
    magpie_web_url?: string | null
  } | null
}

export function magpieLoginEgressStatus(
  loginAt?: string | null,
  loginIp?: string | null,
  currentIp?: string | null
) {
  if (!loginAt || !loginIp || !currentIp) return '未知'
  return loginIp === currentIp ? '一致' : '不一致'
}

export type MagpieSlotDraft = {
  key: string
  id: string
  name: string
  account: string
  model: string
}

export type MagpieKernelGroup = {
  socket: string
  tokenFile: string
  items: MagpieSlotRecord[]
}

export type MagpieSyncPayload = {
  worker_socket: string
  worker_token_file: string
  slots: Array<{
    id: string
    name?: string
    backend: 'claude'
    model: string
    account: string
  }>
  strict_accounts: boolean
  replace?: true
}

let draftSequence = 0

export function newMagpieSlotDraft(): MagpieSlotDraft {
  draftSequence += 1
  return {
    key: `magpie-slot-${draftSequence}`,
    id: '',
    name: '',
    account: '',
    model: 'claude/claude-sonnet-5-5',
  }
}

export function groupMagpieSlots(
  items: MagpieSlotRecord[] = []
): MagpieKernelGroup[] {
  const groups = new Map<string, MagpieKernelGroup>()
  for (const item of items) {
    const socket = String(
      item.runtime?.kernel_socket || item.runtime?.worker_socket || ''
    ).trim()
    if (!socket) continue
    let group = groups.get(socket)
    if (!group) {
      group = {
        socket,
        tokenFile: String(item.runtime?.worker_token_file || '').trim(),
        items: [],
      }
      groups.set(socket, group)
    }
    group.items.push(item)
  }
  return [...groups.values()].sort((a, b) => a.socket.localeCompare(b.socket))
}

export function draftsForMagpieGroup(
  group: MagpieKernelGroup
): MagpieSlotDraft[] {
  return group.items
    .filter((item) => item.unschedulable_reason !== 'magpie_slot_removed')
    .map((item) => ({
      key: `existing-${item.id}`,
      id: item.magpie_slot,
      name: item.name || '',
      account: item.magpie_account || '',
      model: item.magpie_model || '',
    }))
}

export function magpieGroupActiveSlotCount(group: MagpieKernelGroup): number {
  return group.items.filter(
    (item) => item.unschedulable_reason !== 'magpie_slot_removed'
  ).length
}

export function buildMagpieSyncPayload({
  socket,
  tokenFile,
  slots,
  strictAccounts,
  replace,
}: {
  socket: string
  tokenFile: string
  slots: MagpieSlotDraft[]
  strictAccounts: boolean
  replace: boolean
}): MagpieSyncPayload {
  return {
    worker_socket: socket.trim(),
    worker_token_file: tokenFile.trim(),
    slots: slots.map((slot) => ({
      id: slot.id.trim(),
      ...(slot.name.trim() ? { name: slot.name.trim() } : {}),
      backend: 'claude',
      model: slot.model.trim(),
      account: slot.account.trim(),
    })),
    strict_accounts: strictAccounts,
    ...(replace ? { replace: true } : {}),
  }
}

export function managedMagpieCreatePayload(
  name: string,
  account: string,
  model: string,
  proxyId: string
) {
  if (
    (account.trim() !== '' && !/^[!-~]{1,256}$/.test(account.trim())) ||
    !/^claude\/[A-Za-z0-9._-]{1,128}$/.test(model.trim()) ||
    !proxyId
  )
    return null
  return {
    name: name.trim() || undefined,
    kernel: 'magpie',
    runtime_type: 'docker',
    managed: true,
    magpie_account: account.trim() || null,
    magpie_model: model.trim(),
    proxy_id: proxyId,
    start: true,
  }
}

export function magpieWebLoginURL(value?: string | null) {
  if (!value) return null
  try {
    const relative = new URL(value, 'http://vm2api.local')
    if (
      relative.origin === 'http://vm2api.local' &&
      relative.pathname === '/api/panel/magpie/web-login' &&
      /^[A-Za-z0-9_-]{43}$/.test(relative.searchParams.get('token') || '') &&
      [...relative.searchParams.keys()].every((key) => key === 'token')
    ) return relative.pathname + relative.search
    const url = new URL(value)
    if (
      url.origin === `http://127.0.0.1:${url.port}` &&
      !url.username &&
      !url.password &&
      url.pathname === '/' &&
      /^[a-f0-9]{64}$/.test(url.searchParams.get('k') || '')
    ) {
      return url.href
    }
  } catch {
    return null
  }
  return null
}
