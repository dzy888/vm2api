import { useState } from 'react'
import { useMutation, useQuery, useQueryClient } from '@tanstack/react-query'
import { toast } from 'sonner'
import { api } from '@/lib/api'
import { Button } from '@/components/ui/button'
import { Card, CardContent, CardHeader, CardTitle } from '@/components/ui/card'
import { Input } from '@/components/ui/input'
import { Label } from '@/components/ui/label'
import type { Vm } from '@/types/panel-vm'
import { GEMINI_INVENTORY_KEY } from '@/features/import/gemini-operations'
import { dashboardQueryOptions } from '@/features/overview/queries'
import { vmQueryOptions, vmsListQueryOptions } from '@/features/vm/queries'
import { magpieLoginRequest } from '@/features/vm/magpie-slots-contract'
import {
  magpieLoginEgressStatus,
  magpieWebLoginURL,
  type UnifiedMagpieSlot,
} from '@/features/vm/magpie-slots'

export const MAGPIE_SLOTS_QUERY = ['panel', 'magpie-slots'] as const

export function MagpieLogin({
  id,
  backend,
  verified,
  running,
  onSettled,
  onVerified,
}: {
  id: string
  backend?: string | null
  verified?: boolean
  running: boolean
  onSettled: () => void | Promise<unknown>
  onVerified?: () => void
}) {
  const [loginURL, setLoginURL] = useState('')
  const gemini = backend === 'agy-cli'
  const login = useMutation({
    mutationFn: async () => {
      const endpoint = `/api/panel/magpie/slots/${encodeURIComponent(id)}/login`
      const complete = async () => {
        const status = await api<{
          ok?: boolean
          message?: string
          reason?: string
          verified?: boolean
          schedulable?: boolean
        }>(endpoint, { method: 'POST', body: JSON.stringify({ complete: true }) })
        if (!status.verified || status.ok === false || status.schedulable === false) {
          throw new Error(status.message || status.reason || '账号或出口校验未通过')
        }
        return { message: status.message || '账号已绑定并通过出口校验' }
      }
      if (loginURL) return complete()
      const plan = await magpieLoginRequest(id, (path, options) => api(path, options))
      if (plan.method === 'deployment-credential') return complete()
      const url = magpieWebLoginURL(plan.login_url)
      if (!url) throw new Error(plan.message || 'Magpie 登录地址暂不可用')
      return { url }
    },
    onSuccess: (result) => {
      if ('url' in result) setLoginURL(result.url)
      else {
        setLoginURL('')
        toast.success(result.message)
        onVerified?.()
      }
    },
    onError: (error) => toast.error(error.message),
    onSettled,
  })
  return (
    <div className='flex flex-wrap items-center gap-2'>
      {loginURL && running ? (
        <Button asChild size='sm' variant='outline'>
          <a href={loginURL} target='_blank' rel='noopener noreferrer' referrerPolicy='no-referrer'>
            打开 Magpie 登录页
          </a>
        </Button>
      ) : null}
      <Button
        type='button'
        size='sm'
        variant='outline'
        disabled={!running}
        title={running ? undefined : '请先启动槽位'}
        loading={login.isPending}
        onClick={() => login.mutate()}
      >
        {loginURL ? '确认登录' : gemini ? verified ? '重新绑定 Gemini 凭据' : '绑定 Gemini 凭据' : verified ? '重新授权 Claude Code' : '授权 Claude Code'}
      </Button>
      {loginURL ? (
        <Button type='button' size='sm' variant='ghost' disabled={login.isPending} onClick={() => setLoginURL('')}>
          取消
        </Button>
      ) : null}
    </div>
  )
}

export function MagpieUsage({
  vm,
  onSettled,
}: {
  vm: Vm
  onSettled: () => Promise<unknown>
}) {
  const usage = useMutation({
    mutationFn: () => api(
      `/api/panel/magpie/slots/${encodeURIComponent(vm.magpie_slot || vm.id)}/usage`,
      { method: 'POST' },
    ),
    onSuccess: () => toast.success('额度已刷新'),
    onError: (error) => toast.error(error.message),
    onSettled,
  })
  return (
    <div className='flex flex-wrap items-center gap-2'>
      <Button
        type='button'
        size='sm'
        variant='outline'
        disabled={vm.status !== 'running' || !vm.magpie_account_verified || !vm.egress_verified}
        loading={usage.isPending}
        onClick={() => usage.mutate()}
      >
        刷新 Magpie 额度
      </Button>
      <span className='text-xs text-muted-foreground'>
        {vm.magpie_usage_sampled_at ? `最近采集 ${new Date(vm.magpie_usage_sampled_at).toLocaleString()}` : '暂无额度快照'}
      </span>
    </div>
  )
}

export function MagpieRuntimeCard({ vm }: { vm: Vm }) {
  const qc = useQueryClient()
  const id = vm.magpie_slot || vm.id
  const running = vm.status === 'running'
  const inventory = useQuery({
    queryKey: MAGPIE_SLOTS_QUERY,
    queryFn: () => api<{ slots: UnifiedMagpieSlot[] }>('/api/panel/magpie/slots'),
  })
  const slot = inventory.data?.slots.find((item) => item.id === id)
  const installed = slot?.magpie_version || slot?.available_versions?.find((item) => item.current)?.version
  const versions = slot?.available_versions || []
  const [concurrency, setConcurrency] = useState('')
  const action = useMutation({
    mutationFn: async ({ verb, body }: { verb: string; body?: Record<string, unknown> }) => {
      const result = await api<{ ok?: boolean; message?: string; error?: string }>(
        `/api/panel/magpie/slots/${encodeURIComponent(id)}/${verb}`,
        { method: 'POST', ...(body ? { body: JSON.stringify(body) } : {}) },
      )
      if (result.ok === false) throw new Error(result.message || result.error || 'Magpie 操作失败')
    },
    onSuccess: (_data, { verb }) => {
      if (verb === 'concurrency') setConcurrency('')
      toast.success('Magpie 更新已应用')
    },
    onError: (error) => toast.error(error.message),
    onSettled: () => Promise.all([
      qc.invalidateQueries({ queryKey: MAGPIE_SLOTS_QUERY }),
      qc.invalidateQueries({ queryKey: vmQueryOptions(vm.id).queryKey }),
      qc.invalidateQueries({ queryKey: vmsListQueryOptions().queryKey }),
      qc.invalidateQueries({ queryKey: GEMINI_INVENTORY_KEY }),
      qc.invalidateQueries({ queryKey: dashboardQueryOptions().queryKey }),
    ]),
  })
  const value = Number(concurrency)
  return (
    <Card>
      <CardHeader className='pb-2'>
        <CardTitle className='text-sm'>Magpie 内核</CardTitle>
      </CardHeader>
      <CardContent className='space-y-3'>
        {inventory.isError ? <p role='alert' className='text-sm text-destructive'>读取 Magpie 运行版本失败</p> : null}
        {installed ? (
          <label className='flex flex-wrap items-center gap-2 text-sm'>
            <span>运行版本</span>
            <select
              className='min-w-0 max-w-full rounded-md border border-input bg-background px-2 py-1'
              value={installed}
              disabled={!running || versions.length < 2 || action.isPending}
              onChange={(event) => action.mutate({ verb: 'version', body: { magpie_version: event.target.value } })}
            >
              {!versions.some((item) => item.version === installed) ? <option value={installed}>{installed}</option> : null}
              {versions.map((item) => <option key={item.version} value={item.version}>{item.version}</option>)}
            </select>
          </label>
        ) : null}
        <form className='flex flex-wrap items-center gap-2' onSubmit={(event) => {
          event.preventDefault()
          if (running && Number.isInteger(value) && value >= 1 && value <= 1000) {
            action.mutate({ verb: 'concurrency', body: { max_concurrency: value } })
          }
        }}>
          <Label htmlFor='magpie-slot-concurrency'>账号最大并发</Label>
          <Input id='magpie-slot-concurrency' className='w-24' type='number' min={1} max={1000} value={concurrency}
            placeholder={String(slot?.concurrency || '默认')} onChange={(event) => setConcurrency(event.target.value)}
            disabled={!running || action.isPending} />
          <Button size='sm' type='submit' variant='outline' disabled={!running || action.isPending || !Number.isInteger(value) || value < 1 || value > 1000}>
            应用并发
          </Button>
        </form>
        <div className='flex flex-wrap gap-2'>
          <Button type='button' size='sm' variant='outline' disabled={!running || action.isPending} onClick={() => action.mutate({ verb: 'reload' })}>
            重载 Magpie
          </Button>
          {(['web', 'gateway', 'admin'] as const).map((kind) => (
            <Button key={kind} type='button' size='sm' variant='outline' disabled={!running || action.isPending}
              onClick={() => action.mutate({ verb: `rotate-${kind}-key` })}>
              轮换 {kind === 'web' ? 'Web' : kind === 'gateway' ? 'Gateway' : 'Admin'} key
            </Button>
          ))}
        </div>
        <MagpieIdentityMatrix />
      </CardContent>
    </Card>
  )
}

type MagpieIdentityRow = {
  id: string
  identity: Record<string, string>
  duplicates: { field: string; slot: string }[]
  dmi_missing: string[] | null
  boot_id_mounted: boolean
  meminfo_uptime_mounted: boolean
  cpu_model: string | null
  visible_cpus: number | null
  configured_vcpus: number | null
  memory_limit: string | null
  egress_verified: boolean
  egress_ip: string | null
  egress_duplicate_slots: string[]
  egress_error: string | null
  egress_asn?: string | null
  egress_isp?: string | null
  egress_net24?: string | null
  egress_asn_policy?: string | null
  login_at?: string | null
  login_egress_ip?: string | null
  login_egress_geo?: string | null
  last_usage_error?: string | null
}

const identityColumns = [
  ['hostname', 'Hostname'],
  ['mac', 'MAC'],
  ['machine_id', 'Machine ID'],
  ['product_uuid', 'DMI UUID'],
  ['product_serial', '产品序列号'],
  ['board_serial', '主板序列号'],
  ['chassis_serial', '机箱序列号'],
  ['boot_id', '分配的 Boot ID'],
] as const

export function MagpieIdentityMatrix() {
  const [open, setOpen] = useState(false)
  const result = useQuery({
    queryKey: ['panel', 'magpie-slots', 'identity'],
    queryFn: () =>
      api<{ identity: MagpieIdentityRow[] }>(
        '/api/panel/vms/magpie-slots?identity=1'
      ),
    enabled: open,
    refetchInterval: open ? 15_000 : false,
  })
  return (
    <details onToggle={(event) => setOpen(event.currentTarget.open)}>
      <summary className='cursor-pointer text-sm font-medium'>
        托管槽身份矩阵
      </summary>
      {open && result.isPending ? (
        <p className='mt-2 text-sm text-muted-foreground'>正在读取设备身份…</p>
      ) : null}
      {result.isError ? (
        <p role='alert' className='mt-2 text-sm text-destructive'>
          设备身份读取失败。
        </p>
      ) : null}
      {open ? (
        <p className='mt-2 text-xs text-muted-foreground'>
          容器与宿主共享内核、时钟、CPU 指令集和 Docker daemon。
        </p>
      ) : null}
      {result.data ? (
        <div className='mt-2 overflow-x-auto rounded-md border'>
          <table className='w-full text-left text-xs'>
            <thead className='bg-muted/50 text-muted-foreground'>
              <tr>
                <th scope='col' className='p-2'>
                  槽位
                </th>
                {identityColumns.map(([field, label]) => (
                  <th key={field} scope='col' className='p-2 whitespace-nowrap'>
                    {label}
                  </th>
                ))}
                <th scope='col' className='p-2 whitespace-nowrap'>
                  挂载状态
                </th>
              </tr>
            </thead>
            <tbody>
              {result.data.identity.map((item) => (
                <tr className='border-t align-top' key={item.id}>
                  <th scope='row' className='p-2 font-medium'>
                    {item.id}
                  </th>
                  {identityColumns.map(([field]) => {
                    const conflicts = item.duplicates.filter(
                      (entry) => entry.field === field
                    )
                    return (
                      <td
                        className='p-2 font-mono whitespace-nowrap'
                        key={field}
                      >
                        {item.identity[field] || '—'}
                        {conflicts.length ? (
                          <div className='font-sans text-destructive'>
                            与 {conflicts.map((entry) => entry.slot).join('、')}{' '}
                            重复
                          </div>
                        ) : null}
                      </td>
                    )
                  })}
                  <td className='min-w-48 p-2'>
                    <div title={item.egress_error || undefined}>
                      {item.egress_verified
                        ? `出口已校准${item.egress_ip ? ' · ' + item.egress_ip : ''}`
                        : '出口未校准'}
                    </div>
                    {item.egress_duplicate_slots.length ? (
                      <div className='text-amber-700 dark:text-amber-400'>
                        与 {item.egress_duplicate_slots.join('、')} 共用出口 IP
                      </div>
                    ) : null}
                    {item.egress_asn || item.egress_isp || item.egress_net24 ? (
                      <div>
                        {item.egress_asn ? `ASN ${item.egress_asn}` : null}
                        {item.egress_isp
                          ? `${item.egress_asn ? ' · ' : ''}${item.egress_isp}`
                          : null}
                        {item.egress_net24
                          ? ` · ${item.egress_net24}`
                          : null}
                      </div>
                    ) : null}
                    {item.egress_asn_policy ? (
                      <div>ASN 策略：{item.egress_asn_policy}</div>
                    ) : null}
                    <div title={item.login_at || undefined}>
                      登录出口：
                      {magpieLoginEgressStatus(
                        item.login_at,
                        item.login_egress_ip,
                        item.egress_ip
                      ) === '未知'
                        ? '未知'
                        : magpieLoginEgressStatus(
                              item.login_at,
                              item.login_egress_ip,
                              item.egress_ip
                            ) === '一致'
                          ? `与当前出口一致 · ${item.login_egress_ip}${item.login_egress_geo ? ` · ${item.login_egress_geo}` : ''}`
                          : `与当前出口不一致 · ${item.login_egress_ip}${item.login_egress_geo ? ` · ${item.login_egress_geo}` : ''}`}
                    </div>
                    {item.last_usage_error ? (
                      <div
                        className='text-destructive'
                        title={item.last_usage_error}
                      >
                        最近用量错误：{item.last_usage_error}
                      </div>
                    ) : null}
                    {item.cpu_model ? <div>{item.cpu_model}</div> : null}
                    {item.visible_cpus || item.memory_limit ? (
                      <div>
                        {item.visible_cpus ?? '—'} 可见 CPU ·{' '}
                        {item.memory_limit ?? '—'} 内存上限
                      </div>
                    ) : null}
                    {item.configured_vcpus &&
                    item.visible_cpus &&
                    item.configured_vcpus !== item.visible_cpus ? (
                      <div className='text-amber-700 dark:text-amber-400'>
                        CPU 视图与配置不一致
                      </div>
                    ) : null}
                    <div>
                      {item.dmi_missing === null
                        ? 'DMI 待检查'
                        : item.dmi_missing.length
                          ? 'DMI 缺少 ' + item.dmi_missing.join('、')
                          : 'DMI 已挂载'}
                    </div>
                    <div>
                      {item.boot_id_mounted
                        ? 'Boot ID 已挂载'
                        : 'Boot ID 使用宿主运行时视图'}
                    </div>
                    <div>
                      {item.meminfo_uptime_mounted
                        ? '内存与运行时间使用 LXCFS'
                        : '内存与运行时间使用 Docker 默认视图'}
                    </div>
                  </td>
                </tr>
              ))}
            </tbody>
          </table>
        </div>
      ) : null}
    </details>
  )
}
