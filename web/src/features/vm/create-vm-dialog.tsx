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
import { useVmPerms } from '@/features/vm/vm-perms'
import type { MagpieBackend } from '@/features/vm/magpie-slots-contract'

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
  initialMagpieBackend,
}: {
  open: boolean
  onOpenChange: (open: boolean) => void
  /** 预选放在哪台机器（集群页「在这台机器上新建槽」）；空 = 本机。 */
  nodeId?: string
  onUseMagpie?: () => void
  startWithMagpie?: boolean
  initialMagpieBackend?: MagpieBackend
}) {
  const perms = useVmPerms()
  return (
    <Dialog open={open} onOpenChange={onOpenChange}>
      <DialogContent className='max-h-[90vh] overflow-y-auto sm:max-w-2xl'>
        <DialogHeader>
          <DialogTitle>创建槽位</DialogTitle>
          <DialogDescription>
            配置槽位的平台、推理内核、系统和机器规格。
          </DialogDescription>
          {onUseMagpie && perms.admin ? (
            <Button
              type='button'
              size='sm'
              variant='outline'
              className='w-fit'
              onClick={onUseMagpie}
            >
              <Network /> 管理 Magpie
            </Button>
          ) : null}
        </DialogHeader>
        {open ? (
          <DialogBody
            nodeId={nodeId}
            initialEngine={startWithMagpie ? 'magpie' : 'cli-node'}
            initialMagpieBackend={initialMagpieBackend}
            onDone={() => onOpenChange(false)}
          />
        ) : null}
      </DialogContent>
    </Dialog>
  )
}

// 每次打开都是新草稿：关闭即卸载，不残留上次的选择。
function DialogBody({
  nodeId,
  initialEngine,
  initialMagpieBackend,
  onDone,
}: {
  nodeId?: string
  initialEngine: 'cli-node' | 'magpie'
  initialMagpieBackend?: MagpieBackend
  onDone: () => void
}) {
  const draft = useCreateVmDraft({ onCreated: onDone, nodeId, initialEngine, initialMagpieBackend })
  return <CreateVmForm draft={draft} variant='dialog' onCancel={onDone} />
}
