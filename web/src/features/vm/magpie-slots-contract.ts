export type MagpieBackend = 'claude' | 'agy-cli'
export type MagpieCreateMode = 'managed' | 'external'

export function magpieBackendFromFilter(filter: 'all' | MagpieBackend): MagpieBackend | undefined {
  return filter === 'all' ? undefined : filter
}

export const MAGPIE_DEFAULT_MODELS: Record<MagpieBackend, string> = {
  claude: 'claude/claude-sonnet-5-5',
  'agy-cli': 'agy-cli/gemini-4-flash',
}

export function buildMagpieCreateRequest({
  backend,
  account,
  proxyId = '',
  mode = 'managed',
  model,
  models,
  hypervisor = 'docker',
  osKernel,
  maxConcurrency,
  maxRpm,
  queueLimit,
  queueWaitSeconds,
  minIntervalMs,
  createGeminiEnv = true,
  name,
}: {
  backend: MagpieBackend
  account?: string
  proxyId?: string
  mode?: MagpieCreateMode
  model?: string
  models?: string[]
  hypervisor?: 'docker' | 'kvm'
  osKernel?: string
  maxConcurrency?: number
  maxRpm?: number
  queueLimit?: number
  queueWaitSeconds?: number
  minIntervalMs?: number
  createGeminiEnv?: boolean
  name?: string
}): Record<string, unknown> {
  const normalizedAccount = account?.trim() || ''
  if (normalizedAccount && !/^[!-~]{1,256}$/.test(normalizedAccount)) throw new Error('account must be a printable ASCII identifier')
  if (model != null && model.trim() && !model.trim().startsWith(`${backend}/`)) {
    throw new Error(`model must start with ${backend}/`)
  }
  if (models?.some((pattern) => pattern !== `${backend}/*` && !pattern.startsWith(`${backend}/`))) {
    throw new Error(`model patterns must use ${backend}/`)
  }
  if (maxConcurrency != null && (!Number.isInteger(maxConcurrency) || maxConcurrency < 1 || maxConcurrency > 256)) {
    throw new Error('max concurrency must be an integer from 1 to 256')
  }
	if (maxRpm != null && (!Number.isInteger(maxRpm) || maxRpm < 0 || maxRpm > 10000)) {
    throw new Error('RPM must be a non-negative integer')
  }
  if (queueLimit != null && (!Number.isInteger(queueLimit) || queueLimit < 0 || queueLimit > 10000)) {
    throw new Error('queue limit must be an integer from 0 to 10000')
  }
  if (queueWaitSeconds != null && (!Number.isInteger(queueWaitSeconds) || queueWaitSeconds < 1 || queueWaitSeconds > 3600)) {
    throw new Error('queue wait must be an integer from 1 to 3600 seconds')
  }
  if (minIntervalMs != null && (!Number.isInteger(minIntervalMs) || minIntervalMs < 0 || minIntervalMs > 600000)) {
    throw new Error('minimum interval must be an integer from 0 to 600000 ms')
  }
  if (mode === 'managed' && !['docker', 'kvm'].includes(hypervisor)) {
    throw new Error('hypervisor must be docker or kvm')
  }

  return {
    backend,
    ...(normalizedAccount ? { magpie_account: normalizedAccount } : {}),
    mode,
    ...(model?.trim() ? { model: model.trim() } : {}),
    ...(models?.length ? { magpie_models: models } : mode === 'managed' ? { magpie_models: [`${backend}/*`] } : {}),
    ...(proxyId ? { proxy_id: proxyId } : mode === 'managed' ? { auto_allocate_proxy: true } : {}),
    ...(mode === 'managed'
      ? { managed: true, kernel: 'magpie' as const, hypervisor, runtime_type: hypervisor }
      : { managed: false, kernel: 'magpie' as const, runtime_type: 'docker' as const }),
    ...(osKernel ? { os_kernel: osKernel } : {}),
    ...(maxConcurrency != null ? { max_concurrency: maxConcurrency } : {}),
    ...(maxRpm != null ? { max_rpm: maxRpm } : {}),
    ...(queueLimit != null ? { queue_limit: queueLimit } : {}),
    ...(queueWaitSeconds != null ? { queue_wait_seconds: queueWaitSeconds } : {}),
    ...(minIntervalMs != null ? { min_interval_ms: minIntervalMs } : {}),
    ...(mode === 'managed' ? { create_gemini_env: createGeminiEnv } : {}),
    ...(name?.trim() ? { name: name.trim() } : {}),
  }
}

export async function magpieLoginRequest(
  id: string,
  request: (
    path: string,
    options: { method: string }
  ) => Promise<{
    login_url?: string
    method?: string
    message?: string
    completion?: string
    verified?: boolean
  }>
) {
  return request(`/api/panel/magpie/slots/${encodeURIComponent(id)}/login`, {
    method: 'POST',
  })
}
