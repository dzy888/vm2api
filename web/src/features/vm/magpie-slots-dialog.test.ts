import { describe, expect, it } from 'vitest'
import {
  buildMagpieCreateRequest,
  MAGPIE_DEFAULT_MODELS,
  magpieBackendFromFilter,
  magpieLoginRequest,
} from './magpie-slots-contract'

describe('统一 Magpie 创建请求', () => {
  it('将槽位筛选结果传递为创建表单 backend', () => {
    expect(magpieBackendFromFilter('agy-cli')).toBe('agy-cli')
    expect(magpieBackendFromFilter('claude')).toBe('claude')
    expect(magpieBackendFromFilter('all')).toBeUndefined()
  })

  it('最小托管请求只需要 backend，并默认自动分配出口', () => {
    expect(
      buildMagpieCreateRequest({ backend: 'claude' })
    ).toEqual({
      backend: 'claude',
      mode: 'managed',
      auto_allocate_proxy: true,
      magpie_models: ['claude/*'],
      managed: true,
      kernel: 'magpie',
      hypervisor: 'docker',
      runtime_type: 'docker',
      create_gemini_env: true,
    })
  })

  it('旧调用显式传入账号时继续发送 magpie_account', () => {
    expect(buildMagpieCreateRequest({ backend: 'claude', account: ' person@example.test ' })).toHaveProperty('magpie_account', 'person@example.test')
  })

  it('两种 backend 使用约定的默认模型', () => {
    expect(MAGPIE_DEFAULT_MODELS).toEqual({
      claude: 'claude/claude-sonnet-5-5',
      'agy-cli': 'agy-cli/gemini-4-flash',
    })
  })

  it('默认创建 Gemini 环境，显式关闭仍然覆盖默认值', () => {
    expect(buildMagpieCreateRequest({ backend: 'claude', account: 'person@example.test' }).create_gemini_env).toBe(true)
    expect(buildMagpieCreateRequest({ backend: 'claude', account: 'person@example.test', createGeminiEnv: false }).create_gemini_env).toBe(false)
  })

  it('显式模型、并发、KVM、OS 和 Gemini 环境选项覆盖默认值', () => {
    expect(
      buildMagpieCreateRequest({
        backend: 'agy-cli',
        account: 'gemini@example.test',
        proxyId: 'px-1',
        model: 'agy-cli/gemini-4-pro',
        mode: 'managed',
        hypervisor: 'kvm',
        osKernel: 'debian-13',
        models: ['agy-cli/*'],
        maxConcurrency: 4,
        maxRpm: 24,
        queueLimit: 8,
        queueWaitSeconds: 12,
        minIntervalMs: 250,
        createGeminiEnv: true,
      })
    ).toEqual({
      backend: 'agy-cli',
      magpie_account: 'gemini@example.test',
      mode: 'managed',
      model: 'agy-cli/gemini-4-pro',
      proxy_id: 'px-1',
      magpie_models: ['agy-cli/*'],
      managed: true,
      kernel: 'magpie',
      hypervisor: 'kvm',
      runtime_type: 'kvm',
      os_kernel: 'debian-13',
      max_concurrency: 4,
      max_rpm: 24,
      queue_limit: 8,
      queue_wait_seconds: 12,
      min_interval_ms: 250,
      create_gemini_env: true,
    })
  })

  it('外部模式使用内核配置，不触发托管出口自动分配', () => {
    expect(
      buildMagpieCreateRequest({
        backend: 'claude',
        account: 'external@example.test',
        mode: 'external',
      })
    ).toEqual({
      backend: 'claude',
      magpie_account: 'external@example.test',
      mode: 'external',
      managed: false,
      kernel: 'magpie',
      runtime_type: 'docker',
    })
  })

  it('忽略空账号，并拒绝错误 backend 模型和无效并发', () => {
    expect(buildMagpieCreateRequest({ backend: 'claude', account: ' ' })).not.toHaveProperty('magpie_account')
    expect(() =>
      buildMagpieCreateRequest({
        backend: 'claude',
        account: 'a@test',
        model: 'agy-cli/gemini-4-flash',
      })
    ).toThrow(/claude/)
    expect(() =>
      buildMagpieCreateRequest({ backend: 'claude', account: 'a@test', maxConcurrency: 0 })
    ).toThrow(/max concurrency/)
  })

  it('没有手选出口时仍将自动分配交给服务器处理', () => {
    const request = buildMagpieCreateRequest({
      backend: 'agy-cli',
      account: 'gemini@example.test',
    })
    expect('auto_allocate_proxy' in request && request.auto_allocate_proxy).toBe(true)
    expect(request).not.toHaveProperty('proxy_id')
  })

  it('登录请求返回 Web URL 或无 URL 的部署凭据状态', async () => {
    const calls: Array<{ path: string; method: string }> = []
    const request = async (path: string, options: { method: string }) => {
      calls.push({ path, method: options.method })
      return { method: 'deployment-credential', message: 'AgY 使用部署 OAuth' }
    }
    const result = await magpieLoginRequest('slot / 1', request)
    expect(result).toEqual({ method: 'deployment-credential', message: 'AgY 使用部署 OAuth' })
    expect(calls).toEqual([
      { path: '/api/panel/magpie/slots/slot%20%2F%201/login', method: 'POST' },
    ])
  })
})
