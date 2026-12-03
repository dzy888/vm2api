import { useState } from 'react'
import { useMutation, useQuery, useQueryClient } from '@tanstack/react-query'
import { toast } from 'sonner'
import { api } from '@/lib/api'
import { Button } from '@/components/ui/button'
import {
  magpieLoginEgressStatus,
  magpieWebLoginURL,
  type MagpieSlotRecord,
} from '@/features/vm/magpie-slots'

export function MagpieLogin({ id }: { id: string }) {
  const [loginURL, setLoginURL] = useState('')
  const qc = useQueryClient()
  const rotate = useMutation({
    mutationFn: async (kind: 'web' | 'gateway' | 'admin') => api(
      `/api/panel/magpie/slots/${encodeURIComponent(id)}/rotate-${kind}-key`,
      { method: 'POST' }
    ),
    onSuccess: async (_result, kind) => {
      const keyLabel = { web: 'Web', gateway: 'Gateway', admin: 'Admin' }[kind]
      setLoginURL('')
      toast.success(`${keyLabel} key 已轮换`)
      await qc.invalidateQueries({ queryKey: ['panel', 'magpie-slots'] })
    },
    onError: (error) => toast.error(error.message),
  })
  const load = useMutation({
    mutationFn: async () => {
      const data = await api<{ items: MagpieSlotRecord[] }>(
        '/api/panel/vms/magpie-slots?web_login=' + encodeURIComponent(id)
      )
      const value = data.items.find((item) => item.id === id)?.runtime
        ?.magpie_web_url
      const url = magpieWebLoginURL(value)
      if (!url) throw new Error('Magpie 登录页暂不可用，请确认槽位已启动')
      return url
    },
    onSuccess: setLoginURL,
    onError: (error) => toast.error(error.message),
  })
  const keyManagement = (
    <details>
      <summary className='cursor-pointer text-xs text-muted-foreground'>密钥管理</summary>
      <div className='mt-2 flex flex-wrap gap-2'>
        {(['web', 'gateway', 'admin'] as const).map((kind) => (
          <Button key={kind} type='button' variant='outline' size='sm' disabled={rotate.isPending} loading={rotate.isPending && rotate.variables === kind} onClick={() => rotate.mutate(kind)}>
            轮换 {kind === 'web' ? 'Web' : kind === 'gateway' ? 'Gateway' : 'Admin'} key
          </Button>
        ))}
      </div>
    </details>
  )
  if (!loginURL)
    return (
      <div className='space-y-2'>
        <Button
          type='button'
          variant='outline'
          size='sm'
          loading={load.isPending}
          onClick={() => load.mutate()}
        >
          获取 Magpie 登录地址
        </Button>
        {keyManagement}
      </div>
    )
  return (
    <div className='space-y-2'>
      <div className='flex flex-wrap items-center gap-2'>
        <Button asChild variant='outline' size='sm'>
          <a
            href={loginURL}
            target='_blank'
            rel='noopener noreferrer'
            referrerPolicy='no-referrer'
          >
            打开 Magpie 登录页
          </a>
        </Button>
      </div>
      {keyManagement}
    </div>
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
