import test from 'node:test'
import assert from 'node:assert/strict'
import {
  inspectManagedMagpieCredential,
  managedMagpieLoginPin,
  managedMagpieLoginPlan,
  managedMagpieLoginState,
  readManagedMagpieLoginCredential,
} from '../../src/lib/vm/magpie-managed-login.mjs'

const now = Date.parse('2026-12-02T00:00:00Z')

function managedVm(backend = 'claude') {
  return {
    id: 'magpie-1',
    managed: true,
    status: 'running',
    magpie_backend: backend,
    magpie_model: backend === 'claude' ? 'claude/sonnet' : 'agy-cli/gemini-3',
  }
}

test('Claude credentials require live access, refresh, inference scope and unexpired expiry', () => {
  const credential = {
    claudeAiOauth: {
      accessToken: 'access-secret',
      refreshToken: 'refresh-secret',
      scopes: ['user:profile', 'user:inference'],
      expiresAt: now + 60_000,
      accountUuid: 'account-1',
    },
  }
  assert.deepEqual(inspectManagedMagpieCredential('claude', credential, { now }), {
    authenticated: true,
    identity: 'account-1',
    expires_at: Math.floor((now + 60_000) / 1000),
  })
  assert.equal(inspectManagedMagpieCredential('claude', credential, { now: now + 60_000 }).authenticated, false)
  assert.equal(inspectManagedMagpieCredential('claude', { claudeAiOauth: { ...credential.claudeAiOauth, scopes: [] } }, { now }).authenticated, false)
})

test('AgY credentials require the provider token object and a live expiry', () => {
  const credential = { email: 'agy@example.test', token: { access_token: 'access-secret', refresh_token: 'refresh-secret', expiry: new Date(now + 60_000).toISOString() } }
  assert.deepEqual(inspectManagedMagpieCredential('agy-cli', credential, { now }), {
    authenticated: true,
    identity: 'agy@example.test',
    expires_at: Math.floor((now + 60_000) / 1000),
  })
  assert.equal(inspectManagedMagpieCredential('agy-cli', { token: { access_token: 'x', refresh_token: 'y', expiry: 'invalid' } }, { now }).authenticated, false)
})

test('login plan distinguishes Claude Web auth and deployment-provided AgY auth', () => {
  assert.deepEqual(managedMagpieLoginPlan('/project', managedVm(), {}), {
    backend: 'claude',
    method: 'magpie-web',
    login_url: null,
    credential_path: '/config/home/.claude/.credentials.json',
    credential_source: 'magpie-container-home',
    completion: '通过 Magpie Web 登录后，确认槽内 Claude CLI 凭据并执行账号探测',
  })
  assert.throws(() => managedMagpieLoginPlan('/project', managedVm('agy-cli'), { agyAuthFile: '' }), { code: 'magpie_agy_auth_missing' })
  const agy = managedMagpieLoginPlan('/project', managedVm('agy-cli'), { agyAuthFile: '/deployment/agy.json' })
  assert.equal(agy.method, 'deployment-credential')
  assert.equal(agy.credential_path, '/config/home/.gemini/antigravity-cli/antigravity-oauth-token')
  assert.equal(agy.completion, 'AgY CLI 使用部署配置的 OAuth 文件；该接口不会启动或伪造新的授权')
  assert.equal(Object.hasOwn(agy, 'configured_auth_file'), false)
})

test('credential reader is required and state never returns credential values', async () => {
  const vm = managedVm('agy-cli')
  await assert.rejects(readManagedMagpieLoginCredential(vm), { code: 'magpie_login_reader_required' })
  const state = await managedMagpieLoginState(vm, {
    now,
    agyAuthFile: '/deployment/agy.json',
    readCredential: async ({ backend, agyAuthFile }) => {
      assert.equal(backend, 'agy-cli')
      assert.equal(agyAuthFile, '/deployment/agy.json')
      return { token: { access_token: 'never-return-this', refresh_token: 'never-return-this-either', expiry: now + 60_000 } }
    },
  })
  assert.deepEqual(state, { backend: 'agy-cli', authenticated: true, reason: null, expires_at: Math.floor((now + 60_000) / 1000) })
  assert.equal(JSON.stringify(state).includes('never-return'), false)
})

test('account pin must come from verified Magpie account state', () => {
  const vm = managedVm()
  assert.equal(managedMagpieLoginPin(vm, 'claude/account-stable-id'), 'claude/account-stable-id')
  assert.throws(() => managedMagpieLoginPin(vm, 'claude@example.test'), { code: 'magpie_account_pin_invalid' })
  assert.throws(() => managedMagpieLoginPin(vm, null), { code: 'magpie_account_unverified' })
})
