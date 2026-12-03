import { managedMagpieBackend, readManagedMagpieWebURL } from './magpie-managed.mjs'
import { vmHasClaudeCredential } from './vm-registry.mjs'
import { isCodexVm, isManagedMagpieVm } from './vm-kind.mjs'

function loginError(code, message, status = 409) {
  return Object.assign(new Error(message), { code, status })
}

function tokenExpiryMs(value) {
  if (typeof value === 'number' && Number.isFinite(value)) return value < 10_000_000_000 ? value * 1000 : value
  if (typeof value === 'string' && value.trim()) {
    const numeric = Number(value)
    if (Number.isFinite(numeric)) return numeric < 10_000_000_000 ? numeric * 1000 : numeric
    const parsed = Date.parse(value)
    if (Number.isFinite(parsed)) return parsed
  }
  return 0
}

export function inspectManagedMagpieCredential(backend, document, { now = Date.now() } = {}) {
  if (backend === 'claude') {
    const oauth = document?.claudeAiOauth
    const access = oauth?.accessToken || oauth?.access_token
    const refresh = oauth?.refreshToken || oauth?.refresh_token
    const scopes = Array.isArray(oauth?.scopes) ? oauth.scopes : String(oauth?.scope || '').split(/\s+/)
    const expiry = tokenExpiryMs(oauth?.expiresAt || oauth?.expires_at)
    if (!access || !refresh || !scopes.includes('user:inference') || expiry <= now) {
      return { authenticated: false, reason: 'claude_oauth_missing_or_expired' }
    }
    return { authenticated: true, identity: oauth.accountUuid || oauth.account_uuid || null, expires_at: Math.floor(expiry / 1000) }
  }
  if (backend === 'agy-cli') {
    const token = document?.token
    const expiry = tokenExpiryMs(token?.expiry)
    if (!token?.access_token || !token?.refresh_token || expiry <= now) {
      return { authenticated: false, reason: 'agy_oauth_missing_or_expired' }
    }
    return { authenticated: true, identity: document.email || token.email || null, expires_at: Math.floor(expiry / 1000) }
  }
  throw loginError('magpie_backend_invalid', '不支持的 Magpie 登录后端', 400)
}

export function managedMagpieLoginPlan(projectRoot, vm, { agyAuthFile = process.env.KIN_MAGPIE_AGY_AUTH_FILE } = {}) {
  if (vm?.managed !== true || vm.status !== 'running') {
    throw loginError('managed_magpie_not_running', '只有运行中的托管 Magpie 槽可以登录')
  }
  const backend = managedMagpieBackend(vm)
  if (backend === 'claude') {
    return {
      backend,
      method: 'magpie-web',
      login_url: readManagedMagpieWebURL(projectRoot, vm),
      credential_path: '/config/home/.claude/.credentials.json',
      credential_source: 'magpie-container-home',
      completion: '通过 Magpie Web 登录后，确认槽内 Claude CLI 凭据并执行账号探测',
    }
  }
  if (!String(agyAuthFile || '').trim()) {
    throw loginError('magpie_agy_auth_missing', 'AgY CLI 登录未配置 KIN_MAGPIE_AGY_AUTH_FILE')
  }
  return {
    backend,
    method: 'deployment-credential',
    credential_path: '/config/home/.gemini/antigravity-cli/antigravity-oauth-token',
    credential_source: 'deployment-auth-file',
    completion: 'AgY CLI 使用部署配置的 OAuth 文件；该接口不会启动或伪造新的授权',
  }
}

export async function readManagedMagpieLoginCredential(vm, {
  agyAuthFile = process.env.KIN_MAGPIE_AGY_AUTH_FILE,
  readCredential = null,
  now = Date.now(),
} = {}) {
  const backend = managedMagpieBackend(vm)
  if (typeof readCredential !== 'function') {
    throw loginError('magpie_login_reader_required', '需要通过槽位读取器从认证容器读取凭据', 501)
  }
  const result = readCredential({
    backend,
    vm,
    credentialPath: backend === 'claude' ? '/config/home/.claude/.credentials.json' : '/config/home/.gemini/antigravity-cli/antigravity-oauth-token',
    agyAuthFile: backend === 'agy-cli' ? String(agyAuthFile || '') : null,
  })
  return Promise.resolve(result).then((document) => {
    if (!document) return { authenticated: false, reason: 'credential_file_missing' }
    return inspectManagedMagpieCredential(backend, document, { now })
  })
}

export function managedMagpieLoginPin(vm, verifiedAccount) {
  if (vm?.managed !== true || typeof verifiedAccount !== 'string' || !verifiedAccount.trim()) {
    throw loginError('magpie_account_unverified', '账号尚未通过 Magpie 实际账号验证')
  }
  const backend = managedMagpieBackend(vm)
  const account = verifiedAccount.trim()
  const valid = backend === 'claude'
    ? /^claude\/[^\s/@!]+$/.test(account)
    : backend === 'agy-cli' && /^agy-cli\/[^\s/@!]+$/.test(account)
  if (!valid) {
    throw loginError('magpie_account_pin_invalid', 'Magpie 返回的账号 pin 与 backend 不匹配')
  }
  return account
}

export function findManagedMagpieAccountOwner(vms, { account, pin, excludeId } = {}) {
  const accountKey = String(account || '').trim().toLowerCase()
  const pinKey = String(pin || '').trim().toLowerCase()
  if (!accountKey && !pinKey) return null
  return (Array.isArray(vms) ? vms : []).find((vm) => {
    if (!vm?.id || vm.id === excludeId) return false
    if (isManagedMagpieVm(vm)) {
      return (accountKey && String(vm.magpie_account || '').trim().toLowerCase() === accountKey) ||
        (pinKey && String(vm.magpie_account_pin || '').trim().toLowerCase() === pinKey)
    }
    if (vm.magpie_slot) {
      if (vm.unschedulable?.reason === 'magpie_slot_removed') return false
      return Boolean(accountKey && String(vm.magpie_account || '').trim().toLowerCase() === accountKey)
    }
    if (
      isCodexVm(vm) ||
      vm.status !== 'running' ||
      vm.schedulable === false ||
      vm.schedule_off === true ||
      vm.unschedulable?.reason ||
      vm.schedule_hold ||
      !vmHasClaudeCredential(vm)
    ) return false
    return [vm.claude?.email, vm.email]
      .some((value) => Boolean(accountKey && String(value || '').trim().toLowerCase() === accountKey))
  }) || null
}

export async function managedMagpieLoginState(vm, options = {}) {
  const auth = await readManagedMagpieLoginCredential(vm, options)
  return {
    backend: managedMagpieBackend(vm),
    authenticated: auth.authenticated === true,
    reason: auth.reason || null,
    expires_at: auth.expires_at || null,
  }
}
