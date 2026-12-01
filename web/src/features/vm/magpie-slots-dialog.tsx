import { useEffect, useMemo, useState } from 'react'
import { useMutation, useQuery, useQueryClient } from '@tanstack/react-query'
import { Plus, Trash2 } from 'lucide-react'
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
import {
  buildMagpieSyncPayload,
  draftsForMagpieGroup,
  groupMagpieSlots,
  magpieGroupActiveSlotCount,
  newMagpieSlotDraft,
  type MagpieSlotRecord,
} from '@/features/vm/magpie-slots'
import { vmsListQueryOptions } from '@/features/vm/queries'

const QUERY_KEY = ['panel', 'magpie-slots'] as const

type MagpieSlotsResponse = { items?: MagpieSlotRecord[] }
type MagpieSyncResult = {
  synced?: number
  warnings?: Array<{ account?: string; other_slot_id?: string }>
}

function inputIsAbsolute(value: string): boolean {
  return value.startsWith('/')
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
    queryFn: () => api<MagpieSlotsResponse>('/api/panel/vms/magpie-slots'),
    enabled: open,
    staleTime: 0,
  })
  const groups = useMemo(
    () => groupMagpieSlots(slotsQuery.data?.items),
    [slotsQuery.data?.items]
  )
  const [kernelSocket, setKernelSocket] = useState('')
  const [tokenFile, setTokenFile] = useState('')
  const [slots, setSlots] = useState([newMagpieSlotDraft()])
  const [strictAccounts, setStrictAccounts] = useState(true)
  const [confirmEmpty, setConfirmEmpty] = useState(false)

  useEffect(() => {
    if (!open) return
    setKernelSocket('')
    setTokenFile('')
    setSlots([newMagpieSlotDraft()])
    setStrictAccounts(true)
    setConfirmEmpty(false)
  }, [open])

  const sync = useMutation({
    mutationFn: () =>
      api<MagpieSyncResult>('/api/panel/vms/magpie-slots', {
        method: 'POST',
        body: JSON.stringify(
          buildMagpieSyncPayload({
            socket: kernelSocket,
            tokenFile,
            slots,
            strictAccounts,
            replace: slots.length === 0 && confirmEmpty,
          })
        ),
      }),
    onSuccess: async (result) => {
      const warnings = result.warnings || []
      if (warnings.length) {
        toast.warning(
          `已同步 ${result.synced ?? slots.length} 个槽，但发现跨内核重复账号：${warnings
            .map(
              (warning) =>
                `${warning.account || '未知账号'}（${warning.other_slot_id || '其他槽'}）`
            )
            .join('、')}`
        )
      } else {
        toast.success(`已同步 ${result.synced ?? slots.length} 个 Magpie 槽`)
      }
      await Promise.all([
        queryClient.invalidateQueries({ queryKey: QUERY_KEY }),
        queryClient.invalidateQueries({
          queryKey: vmsListQueryOptions().queryKey,
        }),
        queryClient.invalidateQueries({
          queryKey: dashboardQueryOptions().queryKey,
        }),
      ])
      onOpenChange(false)
    },
    onError: (error: Error) => toast.error(error.message),
  })

  const hasRows = slots.length > 0
  const rowsValid = slots.every(
    (slot) =>
      /^[A-Za-z0-9][A-Za-z0-9_-]{0,63}$/.test(slot.id.trim()) &&
      /^[!-~]{1,256}$/.test(slot.account.trim()) &&
      /^claude\/[A-Za-z0-9._-]+$/.test(slot.model.trim())
  )
  const valid =
    inputIsAbsolute(kernelSocket.trim()) &&
    inputIsAbsolute(tokenFile.trim()) &&
    (rowsValid || !hasRows) &&
    (hasRows || confirmEmpty)

  const selectKernel = (value: string) => {
    setKernelSocket(value)
    setConfirmEmpty(false)
    const group = groups.find((candidate) => candidate.socket === value)
    if (!group) {
      setTokenFile('')
      setSlots([newMagpieSlotDraft()])
      return
    }
    setTokenFile(group.tokenFile)
    setSlots(draftsForMagpieGroup(group))
  }

  const updateSlot = (key: string, patch: Partial<(typeof slots)[number]>) => {
    setSlots((current) =>
      current.map((slot) => (slot.key === key ? { ...slot, ...patch } : slot))
    )
  }

  return (
    <Dialog
      open={open}
      onOpenChange={(next) => !sync.isPending && onOpenChange(next)}
    >
      <DialogContent className='flex max-h-[92dvh] flex-col overflow-hidden sm:max-w-4xl'>
        <DialogHeader>
          <DialogTitle>创建或同步 Magpie Claude 槽</DialogTitle>
          <DialogDescription>
            登记已运行的 Magpie 内核，让槽位进入 vm2api 调度。此操作不会部署
            Magpie 或登录 CLI。
          </DialogDescription>
        </DialogHeader>

        <div className='min-h-0 space-y-4 overflow-y-auto pe-1'>
          <div className='grid gap-3 sm:grid-cols-2'>
            <div className='space-y-1.5 sm:col-span-2'>
              <Label htmlFor='magpie-kernel-select'>内核实例</Label>
              <select
                id='magpie-kernel-select'
                className='h-10 w-full rounded-md border border-input bg-background px-3 text-sm'
                value={
                  groups.some((group) => group.socket === kernelSocket)
                    ? kernelSocket
                    : 'new'
                }
                disabled={sync.isPending}
                onChange={(event) =>
                  selectKernel(
                    event.target.value === 'new' ? '' : event.target.value
                  )
                }
              >
                <option value='new'>新内核实例</option>
                {groups.map((group) => (
                  <option key={group.socket} value={group.socket}>
                    {group.socket} · {magpieGroupActiveSlotCount(group)} 个槽
                  </option>
                ))}
              </select>
            </div>
            <div className='space-y-1.5'>
              <Label htmlFor='magpie-kernel-socket'>
                内核 Unix socket 绝对路径
              </Label>
              <Input
                id='magpie-kernel-socket'
                value={kernelSocket}
                placeholder='/run/magpie/kernel.sock'
                autoComplete='off'
                disabled={sync.isPending}
                onChange={(event) => setKernelSocket(event.target.value)}
              />
            </div>
            <div className='space-y-1.5'>
              <Label htmlFor='magpie-token-file'>内部 token 文件绝对路径</Label>
              <Input
                id='magpie-token-file'
                value={tokenFile}
                placeholder='/run/secrets/internal-token'
                autoComplete='off'
                disabled={sync.isPending}
                onChange={(event) => setTokenFile(event.target.value)}
              />
            </div>
          </div>

          <section
            className='space-y-3 border-t pt-4'
            aria-label='Magpie 槽清单'
          >
            <div className='flex flex-wrap items-center justify-between gap-2'>
              <div>
                <h3 className='text-sm font-semibold'>Claude 槽清单</h3>
                <p className='text-xs text-muted-foreground'>
                  提交的是该 socket 的完整清单，列表中移除的槽会停止调度。
                </p>
              </div>
              <Button
                type='button'
                size='sm'
                variant='outline'
                disabled={sync.isPending}
                onClick={() =>
                  setSlots((current) => [...current, newMagpieSlotDraft()])
                }
              >
                <Plus /> 添加槽
              </Button>
            </div>

            {slots.length ? (
              <div className='divide-y rounded-md border'>
                {slots.map((slot, index) => (
                  <div
                    key={slot.key}
                    className='grid gap-3 p-3 sm:grid-cols-2 lg:grid-cols-[1fr_1fr_1.3fr_1.4fr_auto]'
                  >
                    <div className='space-y-1.5'>
                      <Label htmlFor={`${slot.key}-id`}>槽位 ID</Label>
                      <Input
                        id={`${slot.key}-id`}
                        aria-label={`槽位 ${index + 1} ID`}
                        value={slot.id}
                        disabled={sync.isPending}
                        onChange={(event) =>
                          updateSlot(slot.key, { id: event.target.value })
                        }
                      />
                    </div>
                    <div className='space-y-1.5'>
                      <Label htmlFor={`${slot.key}-name`}>显示名称</Label>
                      <Input
                        id={`${slot.key}-name`}
                        aria-label={`槽位 ${index + 1} 名称`}
                        value={slot.name}
                        disabled={sync.isPending}
                        onChange={(event) =>
                          updateSlot(slot.key, { name: event.target.value })
                        }
                      />
                    </div>
                    <div className='space-y-1.5'>
                      <Label htmlFor={`${slot.key}-account`}>上游账号</Label>
                      <Input
                        id={`${slot.key}-account`}
                        aria-label={`槽位 ${index + 1} 账号`}
                        value={slot.account}
                        autoComplete='off'
                        disabled={sync.isPending}
                        onChange={(event) =>
                          updateSlot(slot.key, { account: event.target.value })
                        }
                      />
                    </div>
                    <div className='space-y-1.5'>
                      <Label htmlFor={`${slot.key}-model`}>Magpie 模型</Label>
                      <Input
                        id={`${slot.key}-model`}
                        aria-label={`槽位 ${index + 1} 模型`}
                        value={slot.model}
                        placeholder='claude/claude-sonnet-5-5'
                        disabled={sync.isPending}
                        onChange={(event) =>
                          updateSlot(slot.key, { model: event.target.value })
                        }
                      />
                    </div>
                    <div className='flex items-end justify-end'>
                      <Button
                        type='button'
                        size='icon'
                        variant='ghost'
                        aria-label={`移除槽位 ${slot.id || index + 1}`}
                        title='从待同步清单移除'
                        disabled={sync.isPending}
                        onClick={() => {
                          setSlots((current) =>
                            current.filter(
                              (candidate) => candidate.key !== slot.key
                            )
                          )
                          setConfirmEmpty(false)
                        }}
                      >
                        <Trash2 />
                      </Button>
                    </div>
                  </div>
                ))}
              </div>
            ) : (
              <div className='space-y-3 rounded-md border border-dashed p-4'>
                <p className='text-sm text-muted-foreground'>
                  清单为空，同步后会停止该内核下所有已登记槽的调度。
                </p>
                <label className='flex items-start gap-2 text-sm'>
                  <Checkbox
                    checked={confirmEmpty}
                    onCheckedChange={(checked) =>
                      setConfirmEmpty(checked === true)
                    }
                  />
                  <span>确认清空该内核的完整 Claude 槽清单</span>
                </label>
              </div>
            )}

            <label className='flex items-start gap-2 text-sm'>
              <Checkbox
                checked={strictAccounts}
                onCheckedChange={(checked) =>
                  setStrictAccounts(checked === true)
                }
              />
              <span>
                拒绝重复账号；关闭后仅对跨内核重复告警继续，原生槽重复仍会拒绝
              </span>
            </label>
          </section>

          {slotsQuery.isError ? (
            <p role='alert' className='text-sm text-destructive'>
              读取已登记清单失败。可以继续登记新内核，请确认 socket
              尚未重复登记。
            </p>
          ) : null}
        </div>

        <DialogFooter>
          <Button
            type='button'
            variant='outline'
            disabled={sync.isPending}
            onClick={() => onOpenChange(false)}
          >
            取消
          </Button>
          <Button
            type='button'
            disabled={!valid || sync.isPending}
            loading={sync.isPending}
            onClick={() => sync.mutate()}
          >
            同步清单
          </Button>
        </DialogFooter>
      </DialogContent>
    </Dialog>
  )
}
