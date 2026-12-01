import { useState } from 'react'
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
}: {
  open: boolean
  onOpenChange: (open: boolean) => void
  /** 预选放在哪台机器（集群页「在这台机器上新建槽」）；空 = 本机。 */
  nodeId?: string
  onUseMagpie?: () => void
}) {
  const [managed, setManaged] = useState(false)
  const perms = useVmPerms()
  const chooseManaged = perms.admin && !nodeId
  const close = (next: boolean) => {
    if (!next) setManaged(false)
    onOpenChange(next)
  }
  return (
    <Dialog open={open} onOpenChange={close}>
      <DialogContent className='max-h-[90vh] overflow-y-auto sm:max-w-2xl'>
        <DialogHeader>
          <DialogTitle>
            {managed && chooseManaged ? '创建托管 Magpie 槽位' : '创建槽位'}
          </DialogTitle>
          <DialogDescription>
            只建槽。要一路导入账号到上线，用「导入」页。
          </DialogDescription>
          <div className='flex flex-wrap gap-2'>
            {chooseManaged ? (
              <Button
                type='button'
                size='sm'
                variant='outline'
                onClick={() => setManaged(!managed)}
              >
                {managed ? '创建普通槽位' : '创建托管 Magpie'}
              </Button>
            ) : null}
            {onUseMagpie && perms.admin ? (
              <Button
                type='button'
                size='sm'
                variant='outline'
                className='w-fit'
                onClick={() => {
                  setManaged(false)
                  onUseMagpie()
                }}
              >
                <Network /> 登记外部 Magpie
              </Button>
            ) : null}
          </div>
        </DialogHeader>
        {open ? (
          managed && chooseManaged ? (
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
