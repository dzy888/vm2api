export function buildMagpieCreateRequest({ backend, model, account, proxyId, mode, concurrency, createGeminiEnv }: {
  backend: 'claude' | 'agy-cli'
  model: string
  account: string
  proxyId: string
  mode: 'managed' | 'external'
  concurrency: number
  createGeminiEnv: boolean
}) {
  const normalizedAccount = account.trim()
  if (!/^[!-~]{1,256}$/.test(normalizedAccount)) throw new Error('account is required')
  if (!Number.isInteger(concurrency) || concurrency < 1) throw new Error('concurrency must be a positive integer')
  return { backend, model: model.trim(), account: normalizedAccount, proxy_id: proxyId || undefined, mode, concurrency, create_gemini_env: createGeminiEnv }
}

export async function magpieLoginRequest(id: string, request: (path: string, options: { method: string }) => Promise<{ login_url: string }>) {
  const result = await request(`/api/panel/magpie/slots/${encodeURIComponent(id)}/login`, { method: 'POST' })
  return result.login_url
}
