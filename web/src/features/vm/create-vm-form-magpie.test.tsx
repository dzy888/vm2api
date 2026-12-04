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
  exit: { value: '__auto__', options: [] },
  desktop: false,
  setDesktop: () => {},
  desktopAllowed: false,
  magpieModel: '',
  magpieLimits: {},
  createGeminiEnv: true,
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
}

describe('unified Magpie create form', () => {
  it('offers three platforms and shows only the selected platform’s inference kernels', () => {
    const standard = renderToStaticMarkup(
      <CreateVmForm draft={baseDraft as never} variant='dialog' />
    )
    expect(standard).toContain('aria-label="推理内核"')
    expect(standard).toContain('value="anthropic"')
    expect(standard).toContain('value="openai"')
    expect(standard).toContain('value="gemini"')
    expect(standard).not.toContain('id="magpie-backend"')
    expect(standard).not.toContain('id="magpie-account"')
    expect(standard).not.toContain('高级设置')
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
    expect(magpie).toContain('Magpie + Claude')
    expect(magpie).not.toContain('Magpie + Gemini')
    expect(magpie).not.toContain('id="magpie-backend"')
    expect(magpie).not.toContain('id="magpie-account"')
    expect(magpie).toContain('高级设置')
    expect(magpie).toContain('独立 SOCKS5 出口')
    expect(magpie).not.toContain('magpie-model')
    expect(magpie).not.toContain('magpie-concurrency')

    const gemini = renderToStaticMarkup(
      <CreateVmForm
        draft={{ ...baseDraft, platform: 'gemini', engine: 'magpie' } as never}
        variant='dialog'
      />
    )
    expect(gemini).toContain('Magpie + Gemini')
    expect(gemini).not.toContain('Magpie + Claude')
    expect(gemini).not.toContain('id="magpie-backend"')

    const gpt = renderToStaticMarkup(
      <CreateVmForm
        draft={{ ...baseDraft, platform: 'openai', engine: 'codex' } as never}
        variant='dialog'
      />
    )
    expect(gpt).toContain('value="codex"')
    expect(gpt).not.toContain('value="magpie"')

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
      magpie_model: 'claude/claude-sonnet-5-5',
      magpie_models: ['claude/*'],
      create_gemini_env: true,
      auto_allocate_proxy: true,
    })
    expect(claude).not.toHaveProperty('magpie_account')
    expect(claude).not.toHaveProperty('dataplane')
    expect(claude).not.toHaveProperty('platform')

    const gemini = buildCreateVmRequest({
      ...requestInput,
      platform: 'gemini',
    })
    expect(gemini).toMatchObject({
      magpie_backend: 'agy-cli',
      magpie_model: 'agy-cli/gemini-4-flash',
      magpie_models: ['agy-cli/*'],
    })

    const customModel = buildCreateVmRequest({
      ...requestInput,
      platform: 'gemini',
      magpieModel: 'agy-cli/gemini-2.5-pro',
      magpieLimits: {
        maxConcurrency: 3,
        maxRpm: 120,
        queueLimit: 0,
        queueWaitSeconds: 5,
        minIntervalMs: 100,
      },
      createGeminiEnv: false,
    })
    expect(customModel).toMatchObject({
      magpie_model: 'agy-cli/gemini-2.5-pro',
      max_concurrency: 3,
      max_rpm: 120,
      queue_limit: 0,
      queue_wait_seconds: 5,
      min_interval_ms: 100,
      create_gemini_env: false,
    })

    const gpt = buildCreateVmRequest({
      ...requestInput,
      platform: 'openai',
      engine: 'codex',
    })
    expect(gpt).toMatchObject({ platform: 'openai', family: 'codex' })
    expect(gpt).not.toHaveProperty('magpie_backend')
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
