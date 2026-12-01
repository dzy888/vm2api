import { describe, expect, it } from 'vitest'
import { buildMagpieCreateRequest, magpieLoginRequest } from './magpie-slots-contract'

describe('Magpie 槽位请求行为', () => {
  it('构建 managed Antigravity 请求并要求有效账号与并发', () => {
    expect(buildMagpieCreateRequest({ backend: 'agy-cli', model: 'agy-cli/flash', account: ' person@example.test ', proxyId: 'px-1', mode: 'managed', concurrency: 4, createGeminiEnv: true })).toEqual({
      backend: 'agy-cli', model: 'agy-cli/flash', account: 'person@example.test', proxy_id: 'px-1', mode: 'managed', concurrency: 4, create_gemini_env: true,
    })
    expect(() => buildMagpieCreateRequest({ backend: 'claude', model: 'claude/sonnet', account: ' ', proxyId: '', mode: 'external', concurrency: 1, createGeminiEnv: false })).toThrow(/account/)
    expect(() => buildMagpieCreateRequest({ backend: 'claude', model: 'claude/sonnet', account: 'a@test', proxyId: '', mode: 'external', concurrency: 0, createGeminiEnv: false })).toThrow(/concurrency/)
  })

  it('登录请求按需 POST 获取 URL', async () => {
    const calls: Array<{ path: string; method: string }> = []
    const url = await magpieLoginRequest('slot / 1', async (path, options) => {
      calls.push({ path, method: options.method })
      return { login_url: 'http://127.0.0.1:1234/?k=key' }
    })
    expect(url).toBe('http://127.0.0.1:1234/?k=key')
    expect(calls).toEqual([{ path: '/api/panel/magpie/slots/slot%20%2F%201/login', method: 'POST' }])
  })
})
