import { createElement, type ReactNode } from 'react'
import { renderToStaticMarkup } from 'react-dom/server'
import { beforeEach, describe, expect, it, vi } from 'vitest'
import { CreateVmDialog } from './create-vm-dialog'

const { useDraftMock } = vi.hoisted(() => ({ useDraftMock: vi.fn() }))

vi.mock('@/components/ui/dialog', async () => {
  const React = await import('react')
  const Wrapper = ({ children }: { children: ReactNode }) =>
    React.createElement('div', null, children)
  return {
    Dialog: Wrapper,
    DialogContent: Wrapper,
    DialogDescription: Wrapper,
    DialogHeader: Wrapper,
    DialogTitle: Wrapper,
  }
})

vi.mock('@/features/vm/create-vm-form', async () => {
  const React = await import('react')
  return {
    useCreateVmDraft: useDraftMock,
    CreateVmForm: ({
      draft,
      variant,
    }: {
      draft: { engine: string; backend?: string }
      variant: string
    }) =>
      React.createElement(
        'div',
        {
          'data-testid': 'unified-create-form',
          'data-engine': draft.engine,
          'data-backend': draft.backend,
          'data-variant': variant,
        },
        '官方创建表单'
      ),
  }
})

vi.mock('@/features/vm/vm-perms', () => ({
  useVmPerms: () => ({ admin: true }),
}))

describe('CreateVmDialog', () => {
  beforeEach(() => {
    useDraftMock.mockReset()
    useDraftMock.mockImplementation(
      (options: { initialEngine: string; initialMagpieBackend?: string }) => ({
        engine: options.initialEngine,
        backend: options.initialMagpieBackend,
      })
    )
  })

  it('uses one official form and passes Magpie only as its initial engine', () => {
    const render = (startWithMagpie: boolean) =>
      renderToStaticMarkup(
        createElement(CreateVmDialog, {
          open: true,
          onOpenChange: () => {},
          startWithMagpie,
        })
      )

    const standard = render(false)
    expect(standard).toContain('创建槽位')
    expect(standard).toContain('data-engine="cli-node"')
    expect(standard).toContain('data-testid="unified-create-form"')
    expect(standard).not.toContain('创建普通槽位')
    expect(standard).not.toContain('创建 Magpie 槽位')

    const magpie = render(true)
    expect(magpie).toContain('创建槽位')
    expect(magpie).toContain('data-engine="magpie"')
    expect(magpie).toContain('data-testid="unified-create-form"')
    expect(magpie).not.toContain('创建普通槽位')
    expect(magpie).not.toContain('创建 Magpie 槽位')
  })

  it('passes the selected Magpie backend into a fresh form draft', () => {
    const markup = renderToStaticMarkup(
      createElement(CreateVmDialog, {
        open: true,
        onOpenChange: () => {},
        startWithMagpie: true,
        initialMagpieBackend: 'agy-cli',
      })
    )
    expect(markup).toContain('data-engine="magpie"')
    expect(markup).toContain('data-backend="agy-cli"')
  })
})
