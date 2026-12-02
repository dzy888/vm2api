import { describe, expect, it } from 'vitest'
import { buildMagpieCreateRequest, magpieLoginRequest } from './magpie-slots-contract'

describe('Magpie 槽位请求行为', () => {
  it('构建 managed Antigravity 请求并要求有效账号与并发', () => {
    expect(buildMagpieCreateRequest({ backend: 'agy-cli', model: 'agy-cli/flash', account: ' person@example.test ', proxyId: 'px-1', mode: 'managed', concurrency: 4, createGeminiEnv: true })).toEqual({
      backend: 'agy-cli', model: 'agy-cli/flash', account: 'person@example.test', proxy_id: 'px-1', mode: 'managed', hypervisor: 'docker', kernel: 'magpie', runtime_type: 'docker', concurrency: 4, create_gemini_env: true,
    })
    expect(() => buildMagpieCreateRequest({ backend: 'claude', model: 'claude/sonnet', account: ' ', proxyId: '', mode: 'external', concurrency: 1, createGeminiEnv: false })).toThrow(/account/)
    expect(() => buildMagpieCreateRequest({ backend: 'claude', model: 'claude/sonnet', account: 'a@test', proxyId: '', mode: 'external', concurrency: 0, createGeminiEnv: false })).toThrow(/concurrency/)
  })

  it.each(['claude', 'agy-cli'] as const)('为托管 %s 请求传递独立内核 KVM 选项', (backend) => {
    const request = buildMagpieCreateRequest({ backend, model: `${backend}/model`, account: 'guest@example.test', proxyId: 'px-1', mode: 'managed', hypervisor: 'kvm', concurrency: 1, createGeminiEnv: false })
    expect(request.hypervisor).toBe('kvm')
    expect(request.runtime_type).toBe('kvm')
    expect(request).not.toHaveProperty('os_kernel')
    expect(request.kernel).toBe('magpie')
    expect(request.mode).toBe('managed')
  })

  it.each(['docker', 'kvm'] as const)('external 请求不携带已选择的 %s hypervisor', (hypervisor) => {
    const request = buildMagpieCreateRequest({ backend: 'claude', model: 'claude/sonnet', account: 'external@example.test', proxyId: '', mode: 'external', hypervisor, concurrency: 1, createGeminiEnv: false })
    expect(request).not.toHaveProperty('hypervisor')
  })

  it('登录请求返回 Web URL 或无 URL 的部署凭据状态', async () => {
    const calls: Array<{ path: string; method: string }> = []
    const request = async (path: string, options: { method: string }) => {
      calls.push({ path, method: options.method })
      return { method: 'deployment-credential', message: 'AgY 使用部署 OAuth' }
    }
    const result = await magpieLoginRequest('slot / 1', request)
    expect(result).toEqual({ method: 'deployment-credential', message: 'AgY 使用部署 OAuth' })
    expect(calls).toEqual([{ path: '/api/panel/magpie/slots/slot%20%2F%201/login', method: 'POST' }])
  })
})
