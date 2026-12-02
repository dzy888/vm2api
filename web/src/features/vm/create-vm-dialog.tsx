import { useEffect, useState } from 'react'
import { Network } from 'lucide-react'
import { Button } from '@/components/ui/button'
import {
  Dialog,
  DialogContent,
  DialogDescription,
  DialogHeader,
  DialogTitle,
} from '@/components/ui/dialog'
import { CreateVmForm, useCreateVmDraft } from '@/features/vm/create-vm-form'
import { ManagedMagpieForm } from '@/features/vm/managed-magpie'
import { useVmPerms } from '@/features/vm/vm-perms'

/**
 * 槽位页的快捷创建。完整的「创建 → 出口 → 账号 → 上线」在导入页；
 * 这里只建槽，可选创建后直接开机 / 分配出口。
 */
export function CreateVmDialog({
  open,
  onOpenChange,
  nodeId,
  onUseMagpie,
  startWithMagpie = false,
}: {
  open: boolean
  onOpenChange: (open: boolean) => void
  /** 预选放在哪台机器（集群页「在这台机器上新建槽」）；空 = 本机。 */
  nodeId?: string
  onUseMagpie?: () => void
  startWithMagpie?: boolean
}) {
  const [magpie, setMagpie] = useState(false)
  const perms = useVmPerms()
  const canCreateMagpie = perms.admin && !nodeId
  useEffect(() => {
    if (open) setMagpie(startWithMagpie && canCreateMagpie)
  }, [open, startWithMagpie, canCreateMagpie])
  const close = (next: boolean) => {
    if (!next) setMagpie(false)
    onOpenChange(next)
  }
  return (
    <Dialog open={open} onOpenChange={close}>
      <DialogContent className='max-h-[90vh] overflow-y-auto sm:max-w-2xl'>
        <DialogHeader>
          <DialogTitle>
            {magpie && canCreateMagpie ? '创建 Magpie 槽位' : '创建槽位'}
          </DialogTitle>
          <DialogDescription>
            {magpie ? '选择 Claude Code 或 Gemini backend，账号和模型在创建后仍可校验。' : '只建普通槽位。账号可在创建后导入。'}
          </DialogDescription>
          <div className='flex flex-wrap gap-2'>
            {canCreateMagpie ? (
              <Button
                type='button'
                size='sm'
                variant={magpie ? 'default' : 'outline'}
                onClick={() => setMagpie(!magpie)}
              >
                {magpie ? '创建普通槽位' : '创建 Magpie 槽位'}
              </Button>
            ) : null}
            {onUseMagpie && perms.admin ? (
              <Button
                type='button'
                size='sm'
                variant='outline'
                className='w-fit'
                onClick={() => {
                  setMagpie(false)
                  onUseMagpie()
                }}
              >
                <Network /> 管理 Magpie
              </Button>
            ) : null}
          </div>
        </DialogHeader>
        {open ? (
          magpie && canCreateMagpie ? (
            <ManagedMagpieForm onDone={() => close(false)} />
          ) : (
            <DialogBody nodeId={nodeId} onDone={() => close(false)} />
          )
        ) : null}
      </DialogContent>
    </Dialog>
  )
}

// 每次打开都是新草稿：关闭即卸载，不残留上次的选择。
function DialogBody({
  nodeId,
  onDone,
}: {
  nodeId?: string
  onDone: () => void
}) {
  const draft = useCreateVmDraft({ onCreated: onDone, nodeId })
  return <CreateVmForm draft={draft} variant='dialog' onCancel={onDone} />
}
