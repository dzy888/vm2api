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
import { magpieBackendFromFilter, magpieLoginRequest, type MagpieBackend } from '@/features/vm/magpie-slots-contract'
import {
  buildMagpieSyncPayload,
  draftsForMagpieGroup,
  groupMagpieSlots,
  magpieGroupActiveSlotCount,
  magpieSlotAccountLabel,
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
  onCreateSlot,
}: {
  open: boolean
  onOpenChange: (open: boolean) => void
  onCreateSlot?: (backend?: MagpieBackend) => void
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
  const [loginConfirmation, setLoginConfirmation] = useState<Record<string, boolean>>({})
  const groups = useMemo(() => groupUnifiedMagpieSlots(slots, backendFilter), [slots, backendFilter])
  const refreshSlots = () => queryClient.fetchQuery({
    queryKey: QUERY_KEY,
    queryFn: () => api<{ ok: true; slots: UnifiedMagpieSlot[]; revision: string | number }>('/api/panel/magpie/slots?refresh=1'),
    staleTime: 0,
  })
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
  const versionAction = useMutation({
    mutationFn: ({ id, version }: { id: string; version: string }) => api(
      `/api/panel/magpie/slots/${encodeURIComponent(id)}/version`,
      { method: 'POST', body: JSON.stringify({ magpie_version: version }) },
    ),
    onSuccess: async () => { await invalidate(); toast.success('Magpie 版本已切换') },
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
          <div className='flex flex-wrap items-center gap-2 text-sm font-medium'><span>{magpieSlotAccountLabel(slot.account)}</span><span className='rounded bg-muted px-1.5 py-0.5 text-xs'>{magpieSlotBackend(slot) === 'agy-cli' ? 'Gemini' : magpieSlotBackend(slot) === 'claude' ? 'Claude Code' : 'Backend 未知'}</span><span className='rounded bg-muted px-1.5 py-0.5 text-xs'>{slot.mode === 'managed' ? '托管' : '外部'}</span><span className='text-xs text-muted-foreground'>{slot.enable_status === 'pending_enable' ? '待启用 · 探测/身份/出口校验未通过' : statusLabels[slot.status]}</span></div>
          <p className='text-xs text-muted-foreground'>{slot.model}{slot.models?.length ? ` · 范围 ${slot.models.join('、')}` : ''} · {slot.source}{slot.last_error ? ` · ${typeof slot.last_error === 'string' ? slot.last_error : JSON.stringify(slot.last_error)}` : ''}</p>
          <p className='text-xs text-muted-foreground'>{slot.concurrency ? `并发：${slot.concurrency}` : ''}{slot.egress ? ` · 出口 ${JSON.stringify(slot.egress)}` : ''}</p>
          {slot.mode === 'managed' && (slot.available_versions?.length || 0) > 1 ? <details className='mt-1 text-xs'>
            <summary className='cursor-pointer text-muted-foreground'>版本 {slot.magpie_version || '未固定'}</summary>
            <label className='mt-1 flex items-center gap-2'>
              <span>切换托管版本</span>
              <select aria-label={`Magpie 版本 ${slot.account || slot.id}`} className='h-8 rounded-md border border-input bg-background px-2' value={slot.magpie_version || slot.available_versions?.find((item) => item.current)?.version || ''} disabled={slot.status !== 'running' || versionAction.isPending} onChange={(event) => versionAction.mutate({ id: slot.id, version: event.target.value })}>
                {slot.available_versions?.map((item) => {
                  const revision = /\.kernel\.([^.]*)$/.exec(item.version)?.[1]
                  return (
                    <option key={item.version} value={item.version}>
                      Magpie {item.magpie_cli_version || item.version} · AgY {item.agy_version} · Claude {item.claude_version || '—'}
                      {revision ? ` · 内核 ${revision.slice(0, 8)}` : ''}
                      {item.current ? ' · 当前' : ''}
                    </option>
                  )
                })}
              </select>
            </label>
          </details> : null}
        </div>
        <div className='flex flex-wrap gap-1'>
          {(['start', 'stop', 'probe', 'reload', 'recalibrate', 'repair', 'login'] as const).map((verb) => <Button key={verb} size='sm' variant='outline' disabled={action.isPending || (verb === 'start' && slot.status === 'running') || (verb === 'stop' && slot.status !== 'running') || (verb === 'repair' && !['missing', 'drift', 'unregistered'].includes(slot.status)) || (verb === 'login' && (slot.mode !== 'managed' || (!slot.login?.available && slot.status !== 'running')))} onClick={async () => {
            if (verb === 'login') {
              try {
                const completeLogin = async () => {
                  const status = await api<{ ok?: boolean; message?: string; reason?: string; code?: string; verified?: boolean; schedulable?: boolean }>(`/api/panel/magpie/slots/${encodeURIComponent(slot.id)}/login`, { method: 'POST', body: JSON.stringify({ complete: true }) })
                  setLoginConfirmation((current) => ({ ...current, [slot.id]: false }))
                  if (status.verified && status.ok !== false && status.schedulable !== false) {
                    toast.success(status.message || '账号已绑定并通过出口校验')
                    await invalidate()
                    await refreshSlots()
                  } else if (status.code === 'magpie_agy_auth_required') {
                    toast.error(status.message || '请配置 KIN_MAGPIE_AGY_AUTH_FILE 后重试绑定')
                  } else {
                    toast.error(status.message || status.reason || '账号或出口校验未通过')
                  }
                }
                if (loginConfirmation[slot.id]) {
                  await completeLogin()
                } else {
                  const result = await magpieLoginRequest(slot.id, (path, options) => api<{ login_url?: string; method?: string; message?: string; completion?: string }>(path, options))
                  if (result.login_url) {
                    window.open(result.login_url, '_blank', 'noopener,noreferrer')
                    setLoginConfirmation((current) => ({ ...current, [slot.id]: true }))
                    toast.message('完成 Magpie 网页登录后，再点“确认登录”绑定账号')
                  } else if (result.method === 'deployment-credential') {
                    await completeLogin()
                  } else {
                    toast.error(result.message || 'Magpie 登录地址暂不可用')
                  }
                }
              } catch (error) { toast.error((error as Error).message) }
            } else action.mutate({ id: slot.id, verb: verb === 'repair' ? 'repair-kernel' : verb })
          }}>{verb === 'login'
            ? slot.login?.account_verified ? '重新登录' : loginConfirmation[slot.id] ? '确认登录' : magpieSlotBackend(slot) === 'agy-cli' ? '绑定凭据' : '登录'
            : ({ start: '启动', stop: '停止', probe: '探测', reload: '重载', recalibrate: '重校准', repair: '按内核配置修复' } as const)[verb]}</Button>)}
          {['missing', 'drift', 'unregistered'].includes(slot.status) && <Button size='sm' variant='outline' disabled={action.isPending} onClick={() => action.mutate({ id: slot.id, verb: 'repair-panel' })}>按面板配置修复</Button>}
          <Button size='sm' variant='outline' disabled={action.isPending || ['missing', 'drift', 'unregistered'].includes(slot.status)} onClick={() => action.mutate({ id: slot.id, verb: slot.schedulable ? 'disable' : 'enable' })}>{slot.schedulable ? '关闭调度' : slot.enable_status === 'pending_enable' ? '探测后启用' : '开启调度'}</Button>
          <Button size='icon' variant='ghost' aria-label={`删除 ${slot.account || '未绑定账号'}`} disabled={action.isPending} onClick={() => action.mutate({ id: slot.id, verb: 'delete' })}><Trash2 /></Button>
        </div>
      </div>)}</div> : <p className='rounded-md border border-dashed p-3 text-sm text-muted-foreground'>暂无槽位</p>}
    </section>
  )

  return (
    <Dialog open={open} onOpenChange={(next) => !sync.isPending && onOpenChange(next)}>
      <DialogContent className='flex max-h-[92dvh] flex-col overflow-hidden sm:max-w-5xl'>
        <DialogHeader>
          <DialogTitle>Magpie 槽位</DialogTitle>
          <DialogDescription>查看并维护托管或外部 Magpie 槽位，兼容同步旧版外部 manifest。</DialogDescription>
          {onCreateSlot ? <Button type='button' size='sm' onClick={() => onCreateSlot(magpieBackendFromFilter(backendFilter))}><Plus />创建槽位</Button> : null}
        </DialogHeader>
        <div className='min-h-0 space-y-5 overflow-y-auto pe-1'>
          <div className='flex items-center justify-between gap-2'>
            <span className='sr-only'>槽位刷新</span>
            {slotsQuery.isPending ? <p className='text-sm text-muted-foreground'>正在读取槽位…</p> : <span />}
            <Button type='button' size='sm' variant='outline' disabled={slotsQuery.isFetching} onClick={() => void refreshSlots()}><RefreshCw />刷新</Button>
          </div>
          {slotsQuery.isError ? <p role='alert' className='text-sm text-destructive'>读取 Magpie 槽位失败。</p> : null}
          <div className='flex items-center gap-2'><Label htmlFor='magpie-backend-filter'>Backend 筛选</Label><select id='magpie-backend-filter' className='h-9 rounded-md border border-input bg-background px-3 text-sm' value={backendFilter} onChange={(event) => setBackendFilter(event.target.value as 'all' | 'claude' | 'agy-cli')}><option value='all'>全部</option><option value='claude'>Claude Code</option><option value='agy-cli'>Gemini</option></select></div>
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
