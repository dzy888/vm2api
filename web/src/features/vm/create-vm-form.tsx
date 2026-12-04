import { useState, type ReactNode } from 'react'
import {
  useMutation,
  useQuery,
  useQueryClient,
  type UseMutationResult,
} from '@tanstack/react-query'
import { Link } from '@tanstack/react-router'
import type { PreflightCheck } from '@/types/panel-cluster'
import type { VmRoutingConfig } from '@/types/panel-routing'
import type { RuntimeType } from '@/types/panel-vm'
import { ChevronRight } from 'lucide-react'
import { toast } from 'sonner'
import { api, isApiError } from '@/lib/api'
import { importErrorMessage } from '@/lib/import-errors'
import { cn } from '@/lib/utils'
import { vmIdOf } from '@/lib/vm-name'
import { Button } from '@/components/ui/button'
import { Checkbox } from '@/components/ui/checkbox'
import {
  Collapsible,
  CollapsibleContent,
  CollapsibleTrigger,
} from '@/components/ui/collapsible'
import { Input } from '@/components/ui/input'
import { Label } from '@/components/ui/label'
import {
  Select,
  SelectContent,
  SelectItem,
  SelectTrigger,
  SelectValue,
} from '@/components/ui/select'
import { ChoiceTiles, Segmented } from '@/components/choice-tiles'
import { PlatformChip } from '@/components/platform-chip'
import { meQueryOptions } from '@/features/auth/queries'
import { GEMINI_INVENTORY_KEY } from '@/features/import/gemini-operations'
import { dashboardQueryOptions } from '@/features/overview/queries'
import { proxiesQueryOptions } from '@/features/proxies/queries'
import {
  CreateExitField,
  useCreateExit,
  type CreateExit,
} from '@/features/vm/create-exit-field'
import {
  CRAG_DEBIAN13_SLOT_NOTICE,
  KERNELS,
  VM_CREATE_AFTER,
  VM_LOCALES,
  VM_REGION_AUTO,
  VM_REGIONS,
  isCragDebian13Kernel,
  kernelProfile,
} from '@/features/vm/create-options'
import { magpieKernelLabel } from '@/features/vm/dataplane-contract'
import {
  TCG_WARNING,
  VM_DISK_GB_MAX,
  VM_DISK_GB_MIN,
  VM_MEMORY_LABELS,
  VM_MEMORY_OPTIONS,
  VM_VCPU_OPTIONS,
  createMachinePayload,
  isMemoryOption,
  kvmAvailabilityFromLocal,
  kvmAvailabilityFromPreflight,
  normalizeVmConfig,
  type KvmAvailability,
  type VmMemoryOption,
} from '@/features/vm/machine-spec'
import {
  buildMagpieCreateRequest,
  MAGPIE_DEFAULT_MODELS,
  type MagpieBackend,
} from '@/features/vm/magpie-slots-contract'
import { preflightChecksFromError } from '@/features/vm/placement'
import {
  PlacementField,
  PreflightCheckList,
  usePlacement,
  type Placement,
} from '@/features/vm/placement-field'
import {
  vmCreateOptionsQueryOptions,
  vmsListQueryOptions,
} from '@/features/vm/queries'

/** 「之后」的 5 档，对齐 index.html `createVmFromPage()` 的派生逻辑。 */
export type CreateVmAfter = 'idle' | 'start' | 'proxy' | 'active' | 'full'

export type CreateVmPlatform = 'anthropic' | 'openai' | 'gemini'

type CreateVmDataplane = 'wrap' | 'crag'
export type InferenceKernel = 'cli-node' | 'crag' | 'magpie' | 'codex'

export const CREATE_VM_ENDPOINT = '/api/panel/vms/create'

const DATAPLANE_LABEL: Record<CreateVmDataplane, string> = {
  wrap: 'cli-node（标准，默认）',
  crag: 'CRAG（需授权）',
}

const CRAG_UNSUPPORTED = '此机器不支持 CRAG，只安装标准内核'
const CRAG_OS_PLATFORM_REASON = 'CRAG Debian 13 仅支持 Claude / CRAG 槽位'
const MAGPIE_LOCAL_ONLY = '托管 Magpie 目前仅支持本机节点'

function cragDisabledReason(
  placement: Placement,
  localSupported: boolean | undefined,
  localPending: boolean
): string | null {
  if (!placement.nodeId) {
    if (localSupported === true) return null
    return localPending ? '正在检测本机 CRAG 支持情况…' : CRAG_UNSUPPORTED
  }

  const node = placement.nodes.find((n) => n.id === placement.nodeId)
  const preflight = placement.preflight.data
  if (
    node?.platform === 'darwin' ||
    preflight?.checks.some((c) => c.id === 'arch' && !c.ok)
  ) {
    return CRAG_UNSUPPORTED
  }
  // Older nodes without a platform are Linux; their preflight already checks amd64.
  return preflight?.ok === true ? null : '目标节点通过 Linux amd64 预检后可选。'
}

type CreateVmResponse = {
  id?: string
  vm_id?: string
  vm?: { id?: string }
  start_error?: string
  /** 指定出口在创建瞬间没绑上（被别处占满等）。 */
  proxy_error?: string
}

/**
 * 「之后」→ 三个布尔的派生。index.html `createVmFromPage()`:
 *   start = after !== 'idle'
 *   auto_allocate_proxy = after === 'proxy' || after === 'full'
 *   activate = after === 'active' || after === 'full'
 */
function deriveAfter(after: string) {
  return {
    start: after !== 'idle',
    auto_allocate_proxy: after === 'proxy' || after === 'full',
    activate: after === 'active' || after === 'full',
  }
}

const MEMORY_SHORT: Record<VmMemoryOption, string> = {
  '256m': '256M',
  '512m': '512M',
  '1g': '1G',
  '1536m': '1.5G',
  '2g': '2G',
  '4g': '4G',
  '8g': '8G',
  '16g': '16G',
}

type CreateVmResult = { id: string; startError: string; proxyError: string }

const MAGPIE_LIMIT_FIELDS = [
  { key: 'maxConcurrency', label: '账号并发', min: 1, max: 256 },
  { key: 'maxRpm', label: '每分钟请求数', min: 0, max: 10000 },
  { key: 'queueLimit', label: '队列容量', min: 0, max: 10000 },
  { key: 'queueWaitSeconds', label: '排队等待（秒）', min: 1, max: 3600 },
  { key: 'minIntervalMs', label: '最小请求间隔（毫秒）', min: 0, max: 600000 },
] as const

type MagpieLimits = Partial<
  Record<(typeof MAGPIE_LIMIT_FIELDS)[number]['key'], number>
>

/** 创建表单的草稿：表单与规格单读同一份。 */
export interface CreateVmDraft {
  isAdmin: boolean
  engine: InferenceKernel
  setEngine: (next: InferenceKernel) => void
  pinnedAfter?: CreateVmAfter
  platform: CreateVmPlatform
  setPlatform: (next: CreateVmPlatform) => void
  dataplane: CreateVmDataplane
  setDataplane: (next: CreateVmDataplane) => void
  cragDisabledReason: string | null
  cragOsSelected?: boolean
  cragOsDisabledReason?: string | null
  kernel: string
  setKernel: (next: string) => void
  name: string
  setName: (next: string) => void
  typedName: string
  after: string
  setAfter: (next: string) => void
  region: string
  setRegion: (next: string) => void
  locale: string
  setLocale: (next: string) => void
  runtimeType: RuntimeType
  setRuntime: (next: RuntimeType) => void
  memory: string
  setMemory: (next: string) => void
  vcpus: number
  setVcpus: (next: number) => void
  diskGb: number
  setDiskGb: (next: number) => void
  placement: Placement
  kvmAvail: KvmAvailability
  /** 本机不支持 KVM：选项禁用，草稿回落容器。 */
  kvmBlocked: boolean
  exit: CreateExit
  wantsExit: boolean
  /** 浏览器桌面伴生（仅 Claude 容器槽可勾选）。 */
  desktop: boolean
  setDesktop: (next: boolean) => void
  /** 管理员 + Claude 容器槽才显示勾选项并提交。 */
  desktopAllowed: boolean
  magpieModel: string
  setMagpieModel: (value: string) => void
  magpieLimits: MagpieLimits
  setMagpieLimits: (value: MagpieLimits) => void
  createGeminiEnv: boolean
  setCreateGeminiEnv: (value: boolean) => void
  create: UseMutationResult<CreateVmResult, Error, void>
  /** 预检未过 / KVM 仍在检测：提交按钮禁用。 */
  blocked: boolean
  placementChecks: PreflightCheck[]
}

/**
 * 按「规格默认值 + 用户本次手动覆盖 + 目标宿主能力」推导新建/导入槽位的有效字段。
 * 纯函数便于单测覆盖，也避免首屏 create-options 尚未返回时误清规格默认值。
 */
export function resolveCreateVmDefaults(input: {
  vmCfg: VmRoutingConfig
  platformOverride: CreateVmPlatform | null
  dataplaneOverride: CreateVmDataplane | null
  kernelOverride: string | null
  regionOverride: string | null
  localeOverride: string | null
  cragDisabledReason: string | null
}): {
  platform: CreateVmPlatform
  kernel: string
  dataplane: CreateVmDataplane
  region: string
  locale: string
  cragOsSelected: boolean
  cragOsDisabledReason: string | null
} {
  const platform = input.platformOverride ?? input.vmCfg.default_platform
  const cragOsDisabledReason =
    platform !== 'anthropic'
      ? CRAG_OS_PLATFORM_REASON
      : input.cragDisabledReason
  const preferredKernel = input.kernelOverride ?? input.vmCfg.default_kernel
  const kernel =
    isCragDebian13Kernel(preferredKernel) && cragOsDisabledReason !== null
      ? KERNELS[0].id
      : preferredKernel
  const cragOsSelected = isCragDebian13Kernel(kernel)
  const preferredDataplane =
    input.dataplaneOverride ?? input.vmCfg.default_dataplane
  const dataplane: CreateVmDataplane =
    platform === 'anthropic' && input.cragDisabledReason === null
      ? cragOsSelected
        ? 'crag'
        : preferredDataplane
      : 'wrap'
  const region = input.regionOverride ?? input.vmCfg.default_region
  const locale = input.localeOverride ?? input.vmCfg.default_locale
  return {
    platform,
    kernel,
    dataplane,
    region,
    locale,
    cragOsSelected,
    cragOsDisabledReason,
  }
}

/**
 * 创建槽位的全部草稿状态 + 提交。表单与规格单是同一份草稿的两种呈现，
 * 所以状态放在外层，导入流程把规格单放右栏，弹窗把它省掉。
 *
 * pinnedAfter：传入即固定「之后」档位（导入流程用 idle，出口在下一步手选）。
 */
export function useCreateVmDraft({
  pinnedAfter,
  onCreated,
  nodeId,
  initialEngine,
  initialPlatform,
}: {
  pinnedAfter?: CreateVmAfter
  onCreated?: (id: string) => void
  /** 预选的目标机器；空 = 本机。 */
  nodeId?: string
  /** 槽位管理页可以预选 Magpie，表单结构仍与普通创建相同。 */
  initialEngine?: InferenceKernel
  initialPlatform?: CreateVmPlatform
} = {}): CreateVmDraft {
  const qc = useQueryClient()
  const [platformOverride, setPlatformOverride] =
    useState<CreateVmPlatform | null>(initialPlatform ?? null)
  const [dataplaneOverride, setDataplaneOverride] =
    useState<CreateVmDataplane | null>(null)
  const [engineState, setEngineState] = useState<InferenceKernel>(
    initialEngine ?? 'cli-node'
  )
  const [kernelOverride, setKernelOverride] = useState<string | null>(null)
  const [name, setName] = useState('')
  const [after, setAfter] = useState<string>(pinnedAfter || 'start')
  const [regionOverride, setRegionOverride] = useState<string | null>(null)
  const [localeOverride, setLocaleOverride] = useState<string | null>(null)
  const [runtimeOverride, setRuntimeOverride] = useState<RuntimeType | null>(
    null
  )
  const [memoryOverride, setMemoryOverride] = useState<string | null>(null)
  const [vcpusOverride, setVcpusOverride] = useState<number | null>(null)
  const [diskOverride, setDiskOverride] = useState<number | null>(null)
  const [magpieModels, setMagpieModels] = useState<Partial<Record<MagpieBackend, string>>>({})
  const [magpieLimits, setMagpieLimits] = useState<MagpieLimits>({})
  const [createGeminiEnv, setCreateGeminiEnv] = useState(true)

  const me = useQuery(meQueryOptions())
  const isAdmin = me.data?.role === 'admin'
  const createOptions = useQuery(vmCreateOptionsQueryOptions())
  const vmCfg = normalizeVmConfig(createOptions.data?.vm)
  const platform =
    platformOverride ??
    (initialEngine === 'magpie' ? 'anthropic' : vmCfg.default_platform)
  const usesMagpie =
    platform === 'gemini' ||
    (isAdmin && platform === 'anthropic' && engineState === 'magpie')
  const magpieBackend = platform === 'gemini' ? 'agy-cli' : 'claude'
  const magpieModel = magpieModels[magpieBackend] ?? ''
  const preferredRuntime =
    runtimeOverride ?? (usesMagpie ? 'docker' : vmCfg.default_runtime)
  const memory = memoryOverride ?? vmCfg.memory
  const vcpus = vcpusOverride ?? vmCfg.vcpus
  const diskGb = diskOverride ?? vmCfg.disk_gb
  const rawPreferredKernel = kernelOverride ?? vmCfg.default_kernel
  const placementKernel =
    platform !== 'anthropic' && isCragDebian13Kernel(rawPreferredKernel)
      ? KERNELS[0].id
      : rawPreferredKernel

  const typedName = name.trim()
  const placement = usePlacement(placementKernel, preferredRuntime, nodeId)
  const disabledReason = cragDisabledReason(
    placement,
    createOptions.data?.crag_supported,
    createOptions.isPending
  )
  const resolved = resolveCreateVmDefaults({
    vmCfg,
    platformOverride: platform,
    dataplaneOverride,
    kernelOverride,
    regionOverride,
    localeOverride,
    cragDisabledReason: disabledReason,
  })
  const {
    kernel: effectiveKernel,
    dataplane,
    region,
    locale,
    cragOsSelected,
    cragOsDisabledReason,
  } = resolved
  const optionsSettled =
    !createOptions.isPending && !placement.preflight.isFetching
  // 仅当用户手动覆盖后又切到明确不支持的目标时清除手动覆盖，不覆盖默认规格继承。
  if (
    optionsSettled &&
    kernelOverride !== null &&
    kernelOverride !== effectiveKernel
  ) {
    setKernelOverride(effectiveKernel)
  }
  if (
    optionsSettled &&
    dataplaneOverride !== null &&
    dataplaneOverride !== dataplane
  ) {
    setDataplaneOverride(dataplane)
  }
  const kvmAvail: KvmAvailability = placement.nodeId
    ? kvmAvailabilityFromPreflight({
        fetching: placement.preflight.isFetching,
        error: placement.preflight.error,
        data: placement.preflight.data,
      })
    : kvmAvailabilityFromLocal({
        fetching: createOptions.isFetching,
        error: createOptions.error,
        kvm: createOptions.data?.kvm,
      })
  const kvmBlocked =
    !placement.nodeId &&
    (kvmAvail.status === 'disabled' || kvmAvail.status === 'unknown')
  // 宿主不支持时静默回落容器，不提交一个必然 409 的形态。
  const runtimeType: RuntimeType =
    preferredRuntime === 'kvm' && kvmBlocked ? 'docker' : preferredRuntime
  const kvmPending =
    runtimeType === 'kvm' && !placement.nodeId && kvmAvail.status === 'loading'
  const exit = useCreateExit(placement.nodeId, usesMagpie)
  const wantsExit = usesMagpie || after !== 'idle'
  const [desktop, setDesktop] = useState(false)
  const engine: InferenceKernel = usesMagpie
    ? 'magpie'
    : platform === 'openai'
      ? 'codex'
      : dataplane === 'crag'
        ? 'crag'
        : 'cli-node'
  const magpieBlocked = usesMagpie && (!isAdmin || !!placement.nodeId)
  // 桌面伴生仅管理员可开（后端同口径），且只对 Claude 容器槽有意义。
  const desktopAllowed =
    isAdmin &&
    platform === 'anthropic' &&
    runtimeType !== 'kvm' &&
    engine !== 'magpie'

  const create = useMutation({
    mutationFn: async () => {
      // 纯非 ASCII 名称（如「测试槽」）清洗后为空：不发 id，让后端自动编号。
      const id = typedName ? vmIdOf(typedName) || undefined : undefined
      const nodeId = placement.nodeId
      const body = buildCreateVmRequest({
        id,
        typedName,
        engine,
        platform,
        dataplane,
        kernel: effectiveKernel,
        locale,
        region,
        after,
        nodeId,
        proxyId: wantsExit ? exit.proxyId : '',
        desktop: desktopAllowed && desktop,
        runtimeType,
        memory,
        vcpus,
        diskGb,
        magpieModel,
        magpieLimits,
        createGeminiEnv,
      })
      const data = await api<CreateVmResponse>(CREATE_VM_ENDPOINT, {
        method: 'POST',
        body: JSON.stringify(body),
      })
      return {
        id: data.id || data.vm_id || data.vm?.id || id || '',
        startError: data.start_error || '',
        proxyError: data.proxy_error || '',
      }
    },
    onSuccess: async (created) => {
      if (created.proxyError) {
        toast.warning(`出口未绑定：${created.proxyError}`)
      }
      if (created.startError) {
        toast.warning(
          created.id
            ? `已创建 ${created.id}，开机失败：${created.startError}`
            : `已创建，开机失败：${created.startError}`
        )
      } else {
        toast.success(created.id ? `已创建 ${created.id}` : '已创建')
      }
      setName('')
      await Promise.all([
        qc.invalidateQueries({ queryKey: dashboardQueryOptions().queryKey }),
        qc.invalidateQueries({ queryKey: vmsListQueryOptions().queryKey }),
        qc.invalidateQueries({ queryKey: proxiesQueryOptions().queryKey }),
        ...(usesMagpie
          ? [
              qc.invalidateQueries({ queryKey: ['panel', 'magpie-slots'] }),
              qc.invalidateQueries({ queryKey: GEMINI_INVENTORY_KEY }),
            ]
          : []),
      ])
      // 拿不到 id 时不回调：导入流程会把空 id 当成取消选中。
      if (created.id) onCreated?.(created.id)
    },
    onError: (error: Error) => {
      toast.error(importErrorMessage(error))
      // 预检在提交前后可能变了（节点掉线 / 镜像被删），刷新一次让检查项同步。
      if (isApiError(error) && error.code === 'placement_preflight_failed') {
        void placement.preflight.refetch()
      }
    },
  })

  return {
    isAdmin,
    engine,
    setEngine: (next) => {
      setEngineState(next)
      if (next === 'crag') setDataplaneOverride('crag')
      if (next === 'cli-node') setDataplaneOverride('wrap')
      if (next === 'magpie') setDesktop(false)
    },
    pinnedAfter,
    platform,
    setPlatform: setPlatformOverride,
    dataplane,
    setDataplane: (next: CreateVmDataplane) => setDataplaneOverride(next),
    cragDisabledReason: disabledReason,
    cragOsSelected,
    cragOsDisabledReason,
    kernel: effectiveKernel,
    setKernel: (next: string) => setKernelOverride(next),
    name,
    setName,
    typedName,
    after,
    setAfter,
    region,
    setRegion: (next: string) => setRegionOverride(next),
    locale,
    setLocale: (next: string) => setLocaleOverride(next),
    runtimeType,
    setRuntime: (next: RuntimeType) => setRuntimeOverride(next),
    memory,
    setMemory: (next: string) => {
      if (isMemoryOption(next)) setMemoryOverride(next)
    },
    vcpus,
    setVcpus: (n: number) => setVcpusOverride(n),
    diskGb,
    setDiskGb: (n: number) =>
      setDiskOverride(
        Math.min(VM_DISK_GB_MAX, Math.max(VM_DISK_GB_MIN, Math.round(n)))
      ),
    placement,
    kvmAvail,
    kvmBlocked,
    exit,
    wantsExit,
    desktop,
    setDesktop,
    desktopAllowed,
    magpieModel,
    setMagpieModel: (value) => setMagpieModels((models) => ({ ...models, [magpieBackend]: value })),
    magpieLimits,
    setMagpieLimits,
    createGeminiEnv,
    setCreateGeminiEnv,
    create,
    blocked: placement.blocked || kvmPending || magpieBlocked,
    placementChecks: preflightChecksFromError(create.error),
  }
}

/** The shared create endpoint payload for ordinary, CRAG and managed Magpie slots. */
export function buildCreateVmRequest(input: {
  id?: string
  typedName: string
  engine: InferenceKernel
  platform: CreateVmPlatform
  dataplane: CreateVmDataplane
  kernel: string
  locale: string
  region: string
  after: string
  nodeId?: string
  proxyId?: string | null
  desktop: boolean
  runtimeType: RuntimeType
  memory: string
  vcpus: number
  diskGb: number
  magpieModel?: string
  magpieLimits?: MagpieLimits
  createGeminiEnv?: boolean
}): Record<string, unknown> {
  const magpie = input.engine === 'magpie'
  if (
    (input.platform === 'gemini' && !magpie) ||
    (input.platform === 'openai' && magpie)
  ) {
    throw new Error('所选平台和推理内核不匹配')
  }
  const magpieBackend = input.platform === 'gemini' ? 'agy-cli' : 'claude'
  const magpieModel = input.magpieModel?.trim() || MAGPIE_DEFAULT_MODELS[magpieBackend]
  const body: Record<string, unknown> = {
    ...(input.id ? { id: input.id } : {}),
    ...(input.typedName ? { name: input.typedName } : {}),
    ...(magpie
      ? {
          ...buildMagpieCreateRequest({
            backend: magpieBackend,
            model: magpieModel,
            hypervisor: input.runtimeType,
            osKernel: input.kernel,
            createGeminiEnv: input.createGeminiEnv,
            ...input.magpieLimits,
          }),
          magpie_backend: magpieBackend,
          magpie_model: magpieModel,
        }
      : {
          kernel: input.kernel,
          platform: input.platform,
          family: input.platform === 'openai' ? 'codex' : 'claude',
          ...(input.platform === 'anthropic'
            ? { dataplane: input.dataplane }
            : {}),
        }),
    locale: input.locale,
    ...(input.region !== VM_REGION_AUTO ? { region: input.region } : {}),
    ...deriveAfter(input.after),
    ...(magpie ? { auto_allocate_proxy: !input.proxyId } : {}),
    ...(input.nodeId ? { node_id: input.nodeId } : {}),
    ...(input.proxyId ? { proxy_id: input.proxyId } : {}),
    ...(input.desktop && !magpie ? { desktop: true } : {}),
    ...createMachinePayload({
      runtimeType: input.runtimeType,
      memory: input.memory,
      vcpus: input.vcpus,
      diskGb: input.diskGb,
    }),
  }
  return body
}

/** 规格的一句话：容器只读内存；KVM 带 vCPU 与磁盘。 */
export function machineLine(
  runtime: RuntimeType,
  memory?: string,
  vcpus?: number,
  diskGb?: number
): string {
  const mem = memory
    ? VM_MEMORY_LABELS[memory as VmMemoryOption] || memory
    : '默认内存'
  if (runtime !== 'kvm') return `${mem} 内存`
  return [mem, vcpus ? `${vcpus} vCPU` : null, diskGb ? `${diskGb} GB` : null]
    .filter(Boolean)
    .join(' · ')
}

export type SpecRow = { label: string; value: ReactNode }

/** 右栏规格单：标签左、值右，数值等宽对齐。 */
export function SpecSheet({
  rows,
  className,
}: {
  rows: SpecRow[]
  className?: string
}) {
  return (
    <dl
      className={cn('grid grid-cols-[4.5rem_minmax(0,1fr)] gap-y-2', className)}
    >
      {rows.map((r) => (
        <div key={r.label} className='contents'>
          <dt className='text-xs leading-5 text-muted-foreground'>{r.label}</dt>
          <dd className='min-w-0 text-sm leading-5 break-words tabular-nums'>
            {r.value}
          </dd>
        </div>
      ))}
    </dl>
  )
}

export function draftSpecRows(d: CreateVmDraft): SpecRow[] {
  const node = d.placement.nodeId
    ? d.placement.nodes.find((n) => n.id === d.placement.nodeId)
    : null
  return [
    {
      label: '平台',
      value: (
        <PlatformChip
          kind={
            d.platform === 'openai'
              ? 'codex'
              : d.platform === 'gemini'
                ? 'gemini'
                : 'claude'
          }
        />
      ),
    },
    {
      label: '推理内核',
      value:
        d.engine === 'magpie'
          ? magpieKernelLabel(d.platform === 'gemini' ? 'gemini' : 'claude')
          : d.platform === 'openai'
            ? 'Codex'
            : DATAPLANE_LABEL[d.engine === 'crag' ? 'crag' : 'wrap'],
    },
    {
      label: '形态',
      value:
        d.runtimeType === 'kvm'
          ? d.kvmAvail.status === 'ok' && d.kvmAvail.accel === 'tcg'
            ? '虚拟机 (KVM · TCG)'
            : '虚拟机 (KVM)'
          : '容器 (Docker)',
    },
    {
      label: '系统',
      value: isCragDebian13Kernel(d.kernel)
        ? `${kernelProfile(d.kernel)?.name || d.kernel}（占用 CRAG 槽位）`
        : kernelProfile(d.kernel)?.name || d.kernel,
    },
    {
      label: '规格',
      value: machineLine(d.runtimeType, d.memory, d.vcpus, d.diskGb),
    },
    ...(d.desktopAllowed
      ? [{ label: '浏览器桌面', value: d.desktop ? '启用' : '关闭' }]
      : []),
    {
      label: '放置',
      value: node ? node.label || node.host : '本机',
    },
    {
      label: '名称',
      value: d.typedName || (
        <span className='text-muted-foreground'>自动编号</span>
      ),
    },
  ]
}

function Section({
  title,
  hint,
  action,
  summary,
  summaryCaution = false,
  children,
}: {
  title: string
  hint?: ReactNode
  action?: ReactNode
  /** 传入后该节默认收起，标题旁显示这一行；点标题再展开配置。 */
  summary?: ReactNode
  summaryCaution?: boolean
  children: ReactNode
}) {
  const [open, setOpen] = useState(summary == null)
  const head = (
    <div className='flex items-baseline justify-between gap-3'>
      {summary == null ? (
        <h4 className='text-sm font-semibold'>{title}</h4>
      ) : (
        <CollapsibleTrigger className='flex min-w-0 flex-1 cursor-pointer items-baseline gap-1.5 rounded-sm text-left outline-none focus-visible:ring-[3px] focus-visible:ring-select-border/40 data-[state=open]:[&_svg]:rotate-90'>
          <ChevronRight className='size-3.5 shrink-0 translate-y-px text-muted-foreground transition-transform duration-150' />
          <span className='text-sm font-semibold'>{title}</span>
          <span
            className={cn(
              'min-w-0 truncate text-sm font-normal tabular-nums',
              open && 'sr-only',
              summaryCaution
                ? 'text-[color:var(--status-caution)]'
                : 'text-muted-foreground'
            )}
          >
            {summary}
          </span>
        </CollapsibleTrigger>
      )}
      {action}
    </div>
  )
  const body = (
    <>
      {hint ? (
        <p className='text-xs leading-relaxed text-muted-foreground'>{hint}</p>
      ) : null}
      {children}
    </>
  )
  if (summary == null) {
    return (
      <section className='space-y-3 border-t pt-5 first:border-t-0 first:pt-0'>
        <div className='space-y-0.5'>
          {head}
          {hint ? (
            <p className='text-xs leading-relaxed text-muted-foreground'>
              {hint}
            </p>
          ) : null}
        </div>
        {children}
      </section>
    )
  }
  return (
    <Collapsible
      open={open}
      onOpenChange={setOpen}
      className='space-y-3 border-t pt-5 first:border-t-0 first:pt-0'
    >
      {head}
      <CollapsibleContent className='space-y-3'>{body}</CollapsibleContent>
    </Collapsible>
  )
}

function kvmDetail(avail: KvmAvailability, remote: boolean): ReactNode {
  if (avail.status === 'loading') return '正在检测宿主 KVM…'
  if (avail.status === 'disabled' || avail.status === 'unknown') {
    return remote ? `节点：${avail.reason}` : avail.reason
  }
  if (avail.accel === 'tcg') {
    return (
      <span className='text-[color:var(--status-caution)]'>{TCG_WARNING}</span>
    )
  }
  return '独立内核与硬件指纹（SMBIOS、MAC、磁盘序列号），需宿主 /dev/kvm。'
}

/**
 * 创建槽位的表单。先定账号平台与推理内核，再定机器形态、系统与规格，
 * 最后才是放置与名称这类可以不管的项。
 *
 * variant=flow：导入流程第 1 步，规格单在页面右栏，按钮是「创建空槽」。
 * variant=dialog：槽位页快捷创建，多一节「创建后」，带取消。
 */
export function CreateVmForm({
  draft: d,
  variant,
  onCancel,
}: {
  draft: CreateVmDraft
  variant: 'flow' | 'dialog'
  onCancel?: () => void
}) {
  const remote = !!d.placement.nodeId
  const kvm = d.runtimeType === 'kvm'
  const cragOs = d.cragOsSelected ?? isCragDebian13Kernel(d.kernel)
  const cragOsDisabled =
    d.cragOsDisabledReason ??
    (d.platform !== 'anthropic'
      ? CRAG_OS_PLATFORM_REASON
      : (d.cragDisabledReason ?? null))

  const magpieChoice = {
    value: 'magpie' as const,
    title: magpieKernelLabel(d.platform === 'gemini' ? 'gemini' : 'claude'),
    disabled: remote,
    detail: remote ? MAGPIE_LOCAL_ONLY : undefined,
  }
  const claudeKernels = [
    {
      value: 'cli-node' as const,
      title: DATAPLANE_LABEL.wrap,
      disabled: cragOs && d.engine !== 'magpie',
      detail: cragOs ? 'CRAG Debian 13 仅支持 CRAG 推理内核' : null,
    },
    {
      value: 'crag' as const,
      title: DATAPLANE_LABEL.crag,
      disabled: d.cragDisabledReason !== null,
      detail: d.cragDisabledReason,
    },
    ...(d.isAdmin ? [magpieChoice] : []),
  ]

  return (
    <div className='space-y-5'>
      <Section title='平台' hint='决定槽里跑哪种账号，创建后不能改。'>
        <ChoiceTiles
          label='槽位平台'
          value={d.platform}
          onChange={d.setPlatform}
          className='sm:grid-cols-3'
          choices={[
            {
              value: 'anthropic',
              title: <PlatformChip kind='claude' />,
              detail: 'OAuth、Setup Token 或 Console Key，可跑官方初装。',
            },
            {
              value: 'openai',
              title: <PlatformChip kind='codex' />,
              detail: 'Codex OAuth 或 auth.json。只能放在本机。',
            },
            {
              value: 'gemini',
              title: <PlatformChip kind='gemini' />,
              disabled: !d.isAdmin || remote,
              detail: !d.isAdmin
                ? '需要管理员权限'
                : remote
                  ? MAGPIE_LOCAL_ONLY
                  : '使用 Gemini 账号。',
            },
          ]}
        />
      </Section>

      <Section
        title='推理内核'
        hint={
          cragOs && d.engine !== 'magpie'
            ? '已选 CRAG Debian 13，推理内核固定为 CRAG，使用会占用 CRAG 槽位。'
            : undefined
        }
      >
        <ChoiceTiles<InferenceKernel>
          label='推理内核'
          value={d.engine}
          onChange={d.setEngine}
          choices={
            d.platform === 'gemini'
              ? [magpieChoice]
              : d.platform === 'openai'
                ? [{ value: 'codex', title: 'Codex' }]
                : claudeKernels
          }
        />
      </Section>

      {d.engine === 'magpie' ? (
        <Section title='独立出口'>
          <CreateExitField exit={d.exit} remote={remote} managedMagpie />
        </Section>
      ) : null}

      {d.engine === 'magpie' ? (
        <Section title='高级设置' summary='模型、限流、Gemini 环境'>
          <div className='space-y-1.5'>
            <Label htmlFor='magpie-model'>默认模型</Label>
            <Input
              id='magpie-model'
              value={d.magpieModel}
              onChange={(e) => d.setMagpieModel(e.target.value)}
              placeholder={MAGPIE_DEFAULT_MODELS[d.platform === 'gemini' ? 'agy-cli' : 'claude']}
            />
          </div>
          <div className='grid gap-3 sm:grid-cols-2'>
            {MAGPIE_LIMIT_FIELDS.map(({ key, label, min, max }) => (
              <div key={key} className='space-y-1.5'>
                <Label htmlFor={`magpie-${key}`}>{label}</Label>
                <Input
                  id={`magpie-${key}`}
                  type='number'
                  min={min}
                  max={max}
                  value={d.magpieLimits[key] ?? ''}
                  onChange={(e) => d.setMagpieLimits({
                    ...d.magpieLimits,
                    [key]: e.target.value === '' ? undefined : e.target.valueAsNumber,
                  })}
                  placeholder='使用默认值'
                />
              </div>
            ))}
          </div>
          <label className='flex items-center gap-2 text-sm'>
            <Checkbox
              checked={d.createGeminiEnv}
              onCheckedChange={(checked) => d.setCreateGeminiEnv(checked === true)}
            />
            创建关联的 Gemini 环境
          </label>
        </Section>
      ) : null}

      <Section
        title='形态'
        hint='容器轻、快；虚拟机给每个槽一台独立的机器。勾选浏览器桌面会为 Claude 槽创建伴生容器，共享本槽出口；创建后也可在槽位「桌面」页签随时开启或关闭。'
        action={
          d.desktopAllowed ? (
            <label className='flex cursor-pointer items-center gap-2 text-sm font-normal'>
              <Checkbox
                checked={d.desktop}
                onCheckedChange={(v) => d.setDesktop(v === true)}
                aria-label='创建时启用浏览器桌面'
              />
              浏览器桌面
            </label>
          ) : null
        }
      >
        <ChoiceTiles
          label='槽位形态'
          value={d.runtimeType}
          onChange={d.setRuntime}
          choices={[
            {
              value: 'docker',
              title: '容器 (Docker)',
              detail: '共享宿主内核，秒级开机。规格只读内存。',
            },
            {
              value: 'kvm',
              title: '虚拟机 (KVM)',
              detail: kvmDetail(d.kvmAvail, remote),
              disabled: d.kvmBlocked,
            },
          ]}
        />
      </Section>

      <Section title='系统' hint='客体操作系统，决定槽里的发行版与包管理器。'>
        <ChoiceTiles
          label='客体系统'
          value={d.kernel}
          onChange={d.setKernel}
          className='grid-cols-2 lg:grid-cols-4'
          choices={KERNELS.map((k) => {
            const isCragOs = isCragDebian13Kernel(k.id)
            return {
              value: k.id,
              title: k.name,
              disabled: isCragOs && cragOsDisabled !== null,
              detail: isCragOs
                ? cragOsDisabled || k.feats.slice(0, 2).join(' · ')
                : k.feats.slice(0, 2).join(' · '),
            }
          })}
        />
        {cragOs ? (
          <p role='note' className='text-xs text-[color:var(--status-caution)]'>
            {CRAG_DEBIAN13_SLOT_NOTICE}
          </p>
        ) : null}
      </Section>

      <Section
        title='规格'
        summary={machineLine(d.runtimeType, d.memory, d.vcpus, d.diskGb)}
        summaryCaution={d.memory === '256m' || d.memory === '512m'}
        hint={
          kvm
            ? '固化到槽位，开机后不变（Max 账号低于 2 GB 时自动提至 2 GB）。'
            : '容器只用内存上限；vCPU 与磁盘只对虚拟机生效。'
        }
        action={
          d.isAdmin ? (
            <Link
              to='/specs'
              className='text-xs text-muted-foreground underline-offset-4 hover:text-foreground hover:underline'
            >
              修改默认值
            </Link>
          ) : null
        }
      >
        <div className='flex flex-wrap items-end gap-x-6 gap-y-3'>
          <div className='space-y-1.5'>
            <Label id='vm-memory-label'>内存</Label>
            <Segmented
              label='槽位内存'
              value={d.memory as VmMemoryOption}
              onChange={d.setMemory}
              options={VM_MEMORY_OPTIONS.map((id) => ({
                value: id,
                label: MEMORY_SHORT[id],
              }))}
            />
          </div>
          {kvm ? (
            <>
              <div className='space-y-1.5'>
                <Label htmlFor='vm-vcpus'>vCPU</Label>
                <Select
                  value={String(d.vcpus)}
                  onValueChange={(v) => d.setVcpus(Number(v))}
                >
                  <SelectTrigger
                    id='vm-vcpus'
                    className='w-24'
                    aria-label='槽位 vCPU'
                  >
                    <SelectValue />
                  </SelectTrigger>
                  <SelectContent>
                    {VM_VCPU_OPTIONS.map((n) => (
                      <SelectItem key={n} value={String(n)}>
                        {n}
                      </SelectItem>
                    ))}
                  </SelectContent>
                </Select>
              </div>
              <div className='space-y-1.5'>
                <Label htmlFor='vm-disk'>磁盘</Label>
                <div className='flex items-center gap-1.5'>
                  <Input
                    id='vm-disk'
                    type='number'
                    className='w-24 tabular-nums'
                    min={VM_DISK_GB_MIN}
                    max={VM_DISK_GB_MAX}
                    value={d.diskGb}
                    onChange={(e) => {
                      const n = Number(e.target.value)
                      if (Number.isFinite(n)) d.setDiskGb(n)
                    }}
                  />
                  <span className='text-sm text-muted-foreground'>GB</span>
                </div>
              </div>
            </>
          ) : null}
        </div>
        {d.memory === '256m' || d.memory === '512m' ? (
          <p className='text-xs text-[color:var(--status-caution)]'>
            低于 1G：常驻 CLI 与官方初装同时运行时可能被 OOM
            {kvm ? '，虚拟机系统本身还要占一部分' : ''}。
          </p>
        ) : null}
      </Section>

      <Section
        title='环境'
        hint='写进槽位的地区标签与系统语言（LANG）。时区不在这里选：绑定出口并完成地理探测后自动写入。'
      >
        <div className='space-y-4'>
          <div className='space-y-1.5'>
            <Label>区域</Label>
            <Segmented
              label='区域'
              value={d.region}
              onChange={d.setRegion}
              options={VM_REGIONS.map(([value, label]) => ({ value, label }))}
            />
          </div>
          <div className='space-y-1.5'>
            <Label>语言</Label>
            <Segmented
              label='语言'
              value={d.locale}
              onChange={d.setLocale}
              options={VM_LOCALES.map(([value, label]) => ({
                value,
                label: (
                  <span className='inline-flex items-baseline gap-1.5'>
                    {label}
                    <span className='font-mono text-[11px] opacity-70'>
                      {value.replace('.UTF-8', '')}
                    </span>
                  </span>
                ),
              }))}
            />
          </div>
        </div>
      </Section>

      {d.placement.visible ? (
        <Section title='放置' hint='放到集群节点前会先预检。'>
          <PlacementField
            placement={d.placement}
            kernel={d.kernel}
            runtimeType={d.runtimeType}
          />
        </Section>
      ) : null}

      <Section title='名称'>
        <Input
          aria-label='槽位名称'
          aria-describedby='slot-name-help'
          value={d.name}
          onChange={(e) => d.setName(e.target.value)}
          placeholder={
            d.platform === 'openai'
              ? '留空自动编号，如 vm-c-01'
              : d.platform === 'gemini'
                ? '留空自动编号'
                : '留空自动编号，如 vm-a-01'
          }
          className='max-w-sm'
        />
        <p id='slot-name-help' className='text-xs text-muted-foreground'>
          名称会显示在列表中；可用的字母或数字也会用于生成槽位
          ID。留空或只填中文时自动编号。
        </p>
        <p className='text-xs text-muted-foreground'>
          并发跟随设置里的全局默认（创建后可在槽位详情钉住单槽值）。
        </p>
      </Section>

      {variant === 'dialog' && !d.pinnedAfter ? (
        <Section title='创建后'>
          <Field label='接着做'>
            <Select value={d.after} onValueChange={d.setAfter}>
              <SelectTrigger aria-label='创建后'>
                <SelectValue />
              </SelectTrigger>
              <SelectContent>
                {VM_CREATE_AFTER.map(([v, l]) => (
                  <SelectItem key={v} value={v}>
                    {l}
                  </SelectItem>
                ))}
              </SelectContent>
            </Select>
          </Field>
          {d.wantsExit && d.engine !== 'magpie' ? (
            <CreateExitField exit={d.exit} remote={remote} />
          ) : null}
        </Section>
      ) : null}

      {d.placementChecks.length ? (
        <div className='space-y-1 rounded-lg border border-[color:var(--status-bad)]/40 p-3'>
          <p className='text-xs text-[color:var(--status-bad)]'>
            目标节点预检未通过：
          </p>
          <PreflightCheckList checks={d.placementChecks} />
        </div>
      ) : null}

      {variant === 'flow' ? (
        <SpecSheet
          rows={draftSpecRows(d)}
          className='rounded-lg border bg-muted/30 p-3 lg:hidden'
        />
      ) : null}

      <div className='flex flex-wrap items-center justify-end gap-2 border-t pt-4'>
        {d.create.error ? (
          <p className='me-auto text-xs text-[color:var(--status-bad)]'>
            {importErrorMessage(d.create.error)}
          </p>
        ) : variant === 'flow' ? (
          <p className='me-auto text-xs text-muted-foreground'>
            创建后在下面绑出口、导入账号。
          </p>
        ) : null}
        {onCancel ? (
          <Button variant='outline' onClick={onCancel}>
            取消
          </Button>
        ) : null}
        <Button
          onClick={() => d.create.mutate()}
          disabled={d.create.isPending || d.blocked}
          loading={d.create.isPending}
        >
          {variant === 'flow' ? '创建空槽' : '创建'}
        </Button>
      </div>
    </div>
  )
}

function Field({ label, children }: { label: string; children: ReactNode }) {
  return (
    <div className='space-y-1.5'>
      <Label>{label}</Label>
      {children}
    </div>
  )
}
