import { useMemo, useState } from 'react'
import { useMutation, useQuery, useQueryClient } from '@tanstack/react-query'
import { Plus, RefreshCw, Trash2 } from 'lucide-react'
import { toast } from 'sonner'
import { api } from '@/lib/api'
import { Button } from '@/components/ui/button'
import { Checkbox } from '@/components/ui/checkbox'
import {
  Dialog,
  DialogContent,
  DialogDescription,
  DialogFooter,
  DialogHeader,
  DialogTitle,
} from '@/components/ui/dialog'
import { Input } from '@/components/ui/input'
import { Label } from '@/components/ui/label'
import { dashboardQueryOptions } from '@/features/overview/queries'
import { proxiesQueryOptions } from '@/features/proxies/queries'
import { buildMagpieCreateRequest, magpieLoginRequest } from '@/features/vm/magpie-slots-contract'
import {
  buildMagpieSyncPayload,
  draftsForMagpieGroup,
  groupMagpieSlots,
  magpieGroupActiveSlotCount,
  magpieSlotBackend,
  newMagpieSlotDraft,
  groupUnifiedMagpieSlots,
  type MagpieSlotRecord,
  type UnifiedMagpieSlot,
} from '@/features/vm/magpie-slots'
import { vmsListQueryOptions } from '@/features/vm/queries'

const QUERY_KEY = ['panel', 'magpie-slots'] as const
const statusLabels: Record<string, string> = {
  running: '运行中',
  stopped: '已停止',
  missing: '缺失',
  drift: '待修复 · 配置偏移',
  unregistered: '待修复 · 未登记',
}

export function MagpieSlotsDialog({
  open,
  onOpenChange,
}: {
  open: boolean
  onOpenChange: (open: boolean) => void
}) {
  const queryClient = useQueryClient()
  const slotsQuery = useQuery({
    queryKey: QUERY_KEY,
    queryFn: () => api<{ ok: true; slots: UnifiedMagpieSlot[]; revision: string | number }>('/api/panel/magpie/slots'),
    enabled: open,
    staleTime: 0,
  })
  const slots = useMemo(() => slotsQuery.data?.slots || [], [slotsQuery.data?.slots])
  const [backendFilter, setBackendFilter] = useState<'all' | 'claude' | 'agy-cli'>('all')
  const groups = useMemo(() => groupUnifiedMagpieSlots(slots, backendFilter), [slots, backendFilter])
  const refreshSlots = () => queryClient.fetchQuery({
    queryKey: QUERY_KEY,
    queryFn: () => api<{ ok: true; slots: UnifiedMagpieSlot[]; revision: string | number }>('/api/panel/magpie/slots?refresh=1'),
    staleTime: 0,
  })
  const proxies = useQuery({ ...proxiesQueryOptions(), enabled: open })
  const [backend, setBackend] = useState<'claude' | 'agy-cli'>('claude')
  const [model, setModel] = useState('claude/claude-sonnet-5-5')
  const [concurrency, setConcurrency] = useState(1)
  const [account, setAccount] = useState('')
  const [proxyId, setProxyId] = useState('')
  const [mode, setMode] = useState<'managed' | 'external'>('managed')
  const [hypervisor, setHypervisor] = useState<'docker' | 'kvm'>('docker')
  const [createGeminiEnv, setCreateGeminiEnv] = useState(false)
  const [legacyOpen, setLegacyOpen] = useState(false)
  const [kernelSocket, setKernelSocket] = useState('')
  const [tokenFile, setTokenFile] = useState('')
  const [legacySlots, setLegacySlots] = useState([newMagpieSlotDraft()])
  const [strictAccounts, setStrictAccounts] = useState(true)
  const [confirmEmpty, setConfirmEmpty] = useState(false)
  const legacyQuery = useQuery({
    queryKey: [...QUERY_KEY, 'legacy'],
    queryFn: () => api<{ items?: MagpieSlotRecord[] }>('/api/panel/vms/magpie-slots'),
    enabled: open && legacyOpen,
    staleTime: 0,
  })
  const legacyGroups = useMemo(() => groupMagpieSlots(legacyQuery.data?.items), [legacyQuery.data?.items])

  const invalidate = async () => Promise.all([
    queryClient.invalidateQueries({ queryKey: QUERY_KEY }),
    queryClient.invalidateQueries({ queryKey: vmsListQueryOptions().queryKey }),
    queryClient.invalidateQueries({ queryKey: dashboardQueryOptions().queryKey }),
  ])
  const action = useMutation({
    mutationFn: ({ id, verb }: { id: string; verb: string }) =>
      verb === 'delete'
        ? api(`/api/panel/magpie/slots/${encodeURIComponent(id)}`, { method: 'DELETE' })
        : api(`/api/panel/magpie/slots/${encodeURIComponent(id)}/${verb.startsWith('repair-') ? 'repair' : verb}`, { method: 'POST', ...(verb.startsWith('repair-') ? { body: JSON.stringify({ authority: verb.slice('repair-'.length) }) } : {}) }),
    onSuccess: async () => { await invalidate(); toast.success('槽位操作已完成') },
    onError: (error: Error) => toast.error(error.message),
  })
  const create = useMutation({
    mutationFn: () => api<{ ok: true; slot: UnifiedMagpieSlot }>('/api/panel/magpie/slots', {
      method: 'POST',
      body: JSON.stringify(buildMagpieCreateRequest({ backend, model, account, proxyId, mode, hypervisor, concurrency, createGeminiEnv })),
    }),
    onSuccess: async () => { await invalidate(); setAccount(''); toast.success('Magpie 槽已创建') },
    onError: (error: Error) => toast.error(error.message),
  })
  const sync = useMutation({
    mutationFn: () => api<{ synced?: number; warnings?: Array<{ account?: string; other_slot_id?: string }> }>('/api/panel/vms/magpie-slots', {
      method: 'POST',
      body: JSON.stringify(buildMagpieSyncPayload({ socket: kernelSocket, tokenFile, slots: legacySlots, strictAccounts, replace: legacySlots.length === 0 && confirmEmpty })),
    }),
    onSuccess: async (result) => {
      toast.success(`已同步 ${result.synced ?? legacySlots.length} 个旧版 Magpie 槽`)
      await invalidate()
    },
    onError: (error: Error) => toast.error(error.message),
  })

  const usableProxies = (proxies.data?.proxies || []).filter((proxy) => proxy.id && proxy.enabled && proxy.kind !== 'local' && (!proxy.scheme || ['socks5', 'socks5h'].includes(proxy.scheme)) && !['dead', 'fail'].includes(proxy.status || '') && !proxy.blocked_reason && !proxy.bound_vm_ids?.length && !proxy.bound_vm_id && !proxy.bound_count)
  const createValid = model.trim().length > 0 && /^[!-~]{1,256}$/.test(account.trim()) && Number.isInteger(concurrency) && concurrency > 0 && (mode === 'external' || usableProxies.some((proxy) => proxy.id === proxyId))
  const updateLegacySlot = (key: string, patch: Partial<(typeof legacySlots)[number]>) => setLegacySlots((current) => current.map((slot) => slot.key === key ? { ...slot, ...patch } : slot))
  const selectKernel = (value: string) => {
    setKernelSocket(value)
    const group = legacyGroups.find((candidate) => candidate.socket === value)
    setTokenFile(group?.tokenFile || '')
    setLegacySlots(group ? draftsForMagpieGroup(group) : [newMagpieSlotDraft()])
  }

  const renderGroup = (title: string, items: UnifiedMagpieSlot[]) => (
    <section className='space-y-2' aria-label={title}>
      <h3 className='text-sm font-semibold'>{title} <span className='text-muted-foreground'>({items.length})</span></h3>
      {items.length ? <div className='divide-y rounded-md border'>{items.map((slot) => <div key={slot.id} className='flex flex-wrap items-center justify-between gap-3 p-3'>
        <div className='min-w-52 flex-1'>
          <div className='flex flex-wrap items-center gap-2 text-sm font-medium'><span>{slot.account}</span><span className='rounded bg-muted px-1.5 py-0.5 text-xs'>{magpieSlotBackend(slot) === 'agy-cli' ? 'Antigravity' : magpieSlotBackend(slot) === 'claude' ? 'Claude Code' : 'Backend 未知'}</span><span className='rounded bg-muted px-1.5 py-0.5 text-xs'>{slot.mode === 'managed' ? '托管' : '外部'}</span><span className='text-xs text-muted-foreground'>{slot.enable_status === 'pending_enable' ? '待启用 · 探测/身份/出口校验未通过' : statusLabels[slot.status]}</span></div>
          <p className='text-xs text-muted-foreground'>{slot.model} · {slot.source}{slot.last_error ? ` · ${typeof slot.last_error === 'string' ? slot.last_error : JSON.stringify(slot.last_error)}` : ''}</p>
          <p className='text-xs text-muted-foreground'>{slot.concurrency ? `并发：${slot.concurrency}` : ''}{slot.egress ? ` · 出口 ${JSON.stringify(slot.egress)}` : ''}</p>
        </div>
        <div className='flex flex-wrap gap-1'>
          {(['start', 'stop', 'probe', 'reload', 'recalibrate', 'repair', 'login'] as const).map((verb) => <Button key={verb} size='sm' variant='outline' disabled={action.isPending || (verb === 'start' && slot.status === 'running') || (verb === 'stop' && slot.status !== 'running') || (verb === 'repair' && !['missing', 'drift', 'unregistered'].includes(slot.status)) || (verb === 'login' && !slot.login?.available)} onClick={async () => {
            if (verb === 'login') {
              try {
                const result = await magpieLoginRequest(slot.id, (path, options) => api<{ login_url?: string; method?: string; message?: string; completion?: string }>(path, options))
                if (result.login_url) window.open(result.login_url, '_blank', 'noopener,noreferrer')
                else {
                  const status = await api<{ message?: string; verified?: boolean }>(`/api/panel/magpie/slots/${encodeURIComponent(slot.id)}/login`, { method: 'POST', body: JSON.stringify({ status: true }) })
                  toast.success(status.message || result.completion || 'AgY 使用部署配置的 OAuth 凭据；请确认内核账号状态。')
                }
              } catch (error) { toast.error((error as Error).message) }
            } else action.mutate({ id: slot.id, verb: verb === 'repair' ? 'repair-kernel' : verb })
          }}>{({ start: '启动', stop: '停止', probe: '探测', reload: '重载', recalibrate: '重校准', repair: '按内核配置修复', login: '登录' } as const)[verb]}</Button>)}
          {['missing', 'drift', 'unregistered'].includes(slot.status) && <Button size='sm' variant='outline' disabled={action.isPending} onClick={() => action.mutate({ id: slot.id, verb: 'repair-panel' })}>按面板配置修复</Button>}
          <Button size='sm' variant='outline' disabled={action.isPending || ['missing', 'drift', 'unregistered'].includes(slot.status)} onClick={() => action.mutate({ id: slot.id, verb: slot.schedulable ? 'disable' : 'enable' })}>{slot.schedulable ? '关闭调度' : slot.enable_status === 'pending_enable' ? '探测后启用' : '开启调度'}</Button>
          <Button size='icon' variant='ghost' aria-label={`删除 ${slot.account}`} disabled={action.isPending} onClick={() => action.mutate({ id: slot.id, verb: 'delete' })}><Trash2 /></Button>
        </div>
      </div>)}</div> : <p className='rounded-md border border-dashed p-3 text-sm text-muted-foreground'>暂无槽位</p>}
    </section>
  )

  return (
    <Dialog open={open} onOpenChange={(next) => !create.isPending && !sync.isPending && onOpenChange(next)}>
      <DialogContent className='flex max-h-[92dvh] flex-col overflow-hidden sm:max-w-5xl'>
        <DialogHeader>
          <DialogTitle>Magpie 槽位</DialogTitle>
          <DialogDescription>创建并管理托管或外部 Claude、agy-cli 槽位，无需手工填写内核连接信息。</DialogDescription>
        </DialogHeader>
        <div className='min-h-0 space-y-5 overflow-y-auto pe-1'>
          <div className='flex items-center justify-between gap-2'>
            <span className='sr-only'>槽位刷新</span>
            {slotsQuery.isPending ? <p className='text-sm text-muted-foreground'>正在读取槽位…</p> : <span />}
            <Button type='button' size='sm' variant='outline' disabled={slotsQuery.isFetching} onClick={() => void refreshSlots()}><RefreshCw />刷新</Button>
          </div>
          {slotsQuery.isError ? <p role='alert' className='text-sm text-destructive'>读取 Magpie 槽位失败。</p> : null}
          <div className='grid gap-3 rounded-md border p-4 sm:grid-cols-2'>
            <div className='space-y-1.5'><Label htmlFor='magpie-backend'>Backend</Label><select id='magpie-backend' className='h-10 w-full rounded-md border border-input bg-background px-3 text-sm' value={backend} onChange={(event) => { const next = event.target.value as 'claude' | 'agy-cli'; setBackend(next); setModel(next === 'claude' ? 'claude/claude-sonnet-5-5' : 'agy-cli/flash') }}><option value='claude'>Claude Code</option><option value='agy-cli'>Antigravity</option></select></div>
            <div className='space-y-1.5'><Label htmlFor='magpie-mode'>模式</Label><select id='magpie-mode' className='h-10 w-full rounded-md border border-input bg-background px-3 text-sm' value={mode} onChange={(event) => setMode(event.target.value as 'managed' | 'external')}><option value='managed'>托管</option><option value='external'>外部</option></select></div>
            {mode === 'managed' && <div className='space-y-1.5 sm:col-span-2'><Label htmlFor='magpie-hypervisor'>隔离方式</Label><select id='magpie-hypervisor' className='h-10 w-full rounded-md border border-input bg-background px-3 text-sm' value={hypervisor} onChange={(event) => setHypervisor(event.target.value as 'docker' | 'kvm')}><option value='docker'>Docker 容器（默认，共享宿主机内核）</option><option value='kvm'>KVM 虚拟机（独立 guest 内核）</option></select><p className='text-xs text-muted-foreground'>仅用于新建托管槽位，已有槽位不会自动迁移。</p></div>}
            <div className='space-y-1.5'><Label htmlFor='magpie-account'>账号</Label><Input id='magpie-account' value={account} onChange={(event) => setAccount(event.target.value)} autoComplete='off' required /></div>
            <div className='space-y-1.5'><Label htmlFor='magpie-model'>模型</Label><Input id='magpie-model' value={model} onChange={(event) => setModel(event.target.value)} placeholder={backend === 'claude' ? 'claude/claude-sonnet-5-5' : 'agy-cli/flash'} required /></div>
            <div className='space-y-1.5'><Label htmlFor='magpie-concurrency'>并发数</Label><Input id='magpie-concurrency' type='number' min={1} step={1} value={concurrency} onChange={(event) => setConcurrency(Number(event.target.value))} required /></div>
            <div className='space-y-1.5 sm:col-span-2'><Label htmlFor='magpie-proxy'>代理出口</Label><select id='magpie-proxy' className='h-10 w-full rounded-md border border-input bg-background px-3 text-sm' value={proxyId} onChange={(event) => setProxyId(event.target.value)} disabled={mode === 'external'}><option value=''>选择未绑定的 SOCKS5 出口</option>{usableProxies.map((proxy) => proxy.id && <option key={proxy.id} value={proxy.id}>{proxy.label || proxy.host || proxy.id}</option>)}</select></div>
            <label className='flex items-center gap-2 text-sm sm:col-span-2'><Checkbox checked={createGeminiEnv} onCheckedChange={(checked) => setCreateGeminiEnv(checked === true)} />创建 Gemini 环境</label>
            <div className='sm:col-span-2'><Button type='button' disabled={!createValid || create.isPending} loading={create.isPending} onClick={() => create.mutate()}><Plus />创建槽位</Button></div>
          </div>
          <div className='flex items-center gap-2'><Label htmlFor='magpie-backend-filter'>Backend 筛选</Label><select id='magpie-backend-filter' className='h-9 rounded-md border border-input bg-background px-3 text-sm' value={backendFilter} onChange={(event) => setBackendFilter(event.target.value as 'all' | 'claude' | 'agy-cli')}><option value='all'>全部</option><option value='claude'>Claude Code</option><option value='agy-cli'>Antigravity</option></select></div>
          {renderGroup('运行中', groups.running)}
          {renderGroup('已停止', groups.stopped)}
          {renderGroup('待修复 · drift', groups.drift)}
          {renderGroup('缺失 · missing', groups.missing)}
          <details open={legacyOpen} onToggle={(event) => setLegacyOpen(event.currentTarget.open)} className='rounded-md border p-3'>
            <summary className='cursor-pointer text-sm font-semibold'>旧版托管清单同步（兼容）</summary>
            <p className='my-2 text-xs text-muted-foreground'>仅用于旧 managed 观测清单的兼容同步；整份清单会按旧接口提交。</p>
            <div className='grid gap-3 sm:grid-cols-2'>
              <div className='space-y-1.5 sm:col-span-2'><Label htmlFor='legacy-magpie-kernel-select'>外部 adapter 实例</Label><select id='legacy-magpie-kernel-select' className='h-10 w-full rounded-md border border-input bg-background px-3 text-sm' value={legacyGroups.some((group) => group.socket === kernelSocket) ? kernelSocket : 'new'} onChange={(event) => selectKernel(event.target.value === 'new' ? '' : event.target.value)}><option value='new'>新内核实例</option>{legacyGroups.map((group) => <option key={group.socket} value={group.socket}>{group.socket} · {magpieGroupActiveSlotCount(group)} 个槽</option>)}</select></div>
              <div className='space-y-1.5'><Label htmlFor='legacy-magpie-socket'>内核 Unix socket</Label><Input id='legacy-magpie-socket' value={kernelSocket} onChange={(event) => setKernelSocket(event.target.value)} placeholder='/run/magpie/kernel.sock' /></div>
              <div className='space-y-1.5'><Label htmlFor='legacy-magpie-token'>内部 token 文件</Label><Input id='legacy-magpie-token' value={tokenFile} onChange={(event) => setTokenFile(event.target.value)} placeholder='/run/secrets/internal-token' /></div>
            </div>
            <div className='mt-3 space-y-2'>
              {legacySlots.map((slot, index) => <div key={slot.key} className='grid gap-2 sm:grid-cols-4'><Input aria-label={`旧版槽位 ${index + 1} ID`} value={slot.id} placeholder='槽位 ID' onChange={(event) => updateLegacySlot(slot.key, { id: event.target.value })} /><Input aria-label={`旧版槽位 ${index + 1} 账号`} value={slot.account} placeholder='账号' onChange={(event) => updateLegacySlot(slot.key, { account: event.target.value })} /><Input aria-label={`旧版槽位 ${index + 1} 模型`} value={slot.model} placeholder='claude/model' onChange={(event) => updateLegacySlot(slot.key, { model: event.target.value })} /><Button type='button' variant='ghost' onClick={() => setLegacySlots((current) => current.filter((item) => item.key !== slot.key))}><Trash2 />移除</Button></div>)}
              <div className='flex flex-wrap gap-2'><Button type='button' size='sm' variant='outline' onClick={() => setLegacySlots((current) => [...current, newMagpieSlotDraft()])}><Plus />添加旧版槽</Button><label className='flex items-center gap-2 text-sm'><Checkbox checked={strictAccounts} onCheckedChange={(checked) => setStrictAccounts(checked === true)} />拒绝重复账号</label>{legacySlots.length === 0 ? <label className='flex items-center gap-2 text-sm'><Checkbox checked={confirmEmpty} onCheckedChange={(checked) => setConfirmEmpty(checked === true)} />确认清空该内核槽清单</label> : null}<Button type='button' size='sm' disabled={!kernelSocket.startsWith('/') || !tokenFile.startsWith('/') || sync.isPending || (legacySlots.length === 0 && !confirmEmpty) || legacySlots.some((slot) => !slot.id.trim() || !slot.account.trim() || !slot.model.trim())} loading={sync.isPending} onClick={() => sync.mutate()}><RefreshCw />同步旧版清单</Button></div>
            </div>
          </details>
        </div>
        <DialogFooter><Button type='button' variant='outline' onClick={() => onOpenChange(false)}>关闭</Button></DialogFooter>
      </DialogContent>
    </Dialog>
  )
}
