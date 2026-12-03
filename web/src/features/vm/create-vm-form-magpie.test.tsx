import { createElement, type ReactNode } from 'react'
import { renderToStaticMarkup } from 'react-dom/server'
import { describe, expect, it, vi } from 'vitest'
import {
  CreateVmForm,
  buildCreateVmRequest,
  CREATE_VM_ENDPOINT,
} from './create-vm-form'

vi.mock('@tanstack/react-router', async () => {
  return {
    Link: ({ children }: { children: ReactNode }) =>
      createElement('a', null, children),
  }
})

const baseDraft = {
  isAdmin: true,
  engine: 'cli-node',
  setEngine: () => {},
  magpieBackend: 'claude',
  setMagpieBackend: () => {},
  magpieAccount: '',
  setMagpieAccount: () => {},
  magpieValid: true,
  name: '',
  setName: () => {},
  platform: 'anthropic',
  setPlatform: () => {},
  dataplane: 'wrap',
  setDataplane: () => {},
  cragDisabledReason: null,
  cragOsSelected: false,
  cragOsDisabledReason: null,
  kernel: 'ubuntu-24.04',
  setKernel: () => {},
  placement: { visible: false, nodeId: '', nodes: [] },
  kvmAvail: { status: 'ready' },
  kvmBlocked: false,
  runtimeType: 'docker',
  setRuntime: () => {},
  memory: '1g',
  setMemory: () => {},
  vcpus: 2,
  setVcpus: () => {},
  diskGb: 20,
  setDiskGb: () => {},
  region: 'auto',
  setRegion: () => {},
  locale: 'en_US.UTF-8',
  setLocale: () => {},
  typedName: '',
  after: 'start',
  setAfter: () => {},
  pinnedAfter: true,
  wantsExit: false,
  exit: {},
  desktop: false,
  setDesktop: () => {},
  desktopAllowed: false,
  create: { isPending: false, mutate: () => {} },
  blocked: false,
  placementChecks: [],
}

const requestInput = {
  typedName: '',
  engine: 'magpie' as const,
  platform: 'anthropic' as const,
  dataplane: 'wrap' as const,
  kernel: 'ubuntu-24.04',
  locale: 'en_US.UTF-8',
  region: 'auto',
  after: 'start',
  desktop: false,
  runtimeType: 'docker' as const,
  memory: '1g',
  vcpus: 2,
  diskGb: 20,
  magpieBackend: 'claude' as const,
  magpieAccount: ' person@example.test ',
}

describe('unified Magpie create form', () => {
  it('renders the standard form by default and adds only backend and account for Magpie', () => {
    const standard = renderToStaticMarkup(
      <CreateVmForm draft={baseDraft as never} variant='dialog' />
    )
    expect(standard).toContain('aria-label="推理内核"')
    expect(standard).not.toContain('id="magpie-backend"')
    expect(standard).not.toContain('id="magpie-account"')
    expect(standard).toContain('形态')
    expect(standard).toContain('系统')
    expect(standard).toContain('规格')
    expect(standard).toContain('环境')
    expect(standard).toContain('名称')

    const magpie = renderToStaticMarkup(
      <CreateVmForm
        draft={{ ...baseDraft, engine: 'magpie' } as never}
        variant='dialog'
      />
    )
    expect(magpie).toContain('id="magpie-backend"')
    expect(magpie).toContain('id="magpie-account"')
    expect(magpie).not.toContain('magpie-model')
    expect(magpie).not.toContain('magpie-concurrency')

    const nonAdmin = renderToStaticMarkup(
      <CreateVmForm
        draft={{ ...baseDraft, isAdmin: false } as never}
        variant='dialog'
      />
    )
    expect(nonAdmin).not.toContain('Magpie')
  })

  it('submits managed Magpie through the shared VM endpoint with default backend models', () => {
    expect(CREATE_VM_ENDPOINT).toBe('/api/panel/vms/create')

    const claude = buildCreateVmRequest(requestInput)
    expect(claude).toMatchObject({
      kernel: 'magpie',
      managed: true,
      runtime_type: 'docker',
      os_kernel: 'ubuntu-24.04',
      magpie_backend: 'claude',
      magpie_account: 'person@example.test',
      magpie_model: 'claude/claude-sonnet-5-5',
      magpie_models: ['claude/*'],
      create_gemini_env: true,
      auto_allocate_proxy: true,
    })
    expect(claude).not.toHaveProperty('dataplane')
    expect(claude).not.toHaveProperty('platform')

    const gemini = buildCreateVmRequest({
      ...requestInput,
      magpieBackend: 'agy-cli',
    })
    expect(gemini).toMatchObject({
      magpie_backend: 'agy-cli',
      magpie_model: 'agy-cli/gemini-4-flash',
      magpie_models: ['agy-cli/*'],
    })

    const customModel = buildCreateVmRequest({
      ...requestInput,
      magpieBackend: 'agy-cli',
      magpieModel: 'agy-cli/gemini-2.5-pro',
    })
    expect(customModel).toMatchObject({
      magpie_model: 'agy-cli/gemini-2.5-pro',
    })
  })

  it('keeps explicit exit selection and shared machine settings in the request', () => {
    const request = buildCreateVmRequest({
      ...requestInput,
      runtimeType: 'kvm',
      proxyId: 'proxy-1',
      after: 'full',
    })

    expect(request).toMatchObject({
      runtime_type: 'kvm',
      proxy_id: 'proxy-1',
      auto_allocate_proxy: false,
      start: true,
      activate: true,
    })
    expect(request).toMatchObject({
      machine: { memory: '1g', vcpus: 2, disk_gb: 20 },
    })
  })
})
