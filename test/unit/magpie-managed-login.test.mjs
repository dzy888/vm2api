import test from 'node:test'
import assert from 'node:assert/strict'
import fs from 'node:fs'
import os from 'node:os'
import path from 'node:path'
import {
  inspectManagedMagpieCredential,
  managedMagpieLoginPin,
  managedMagpieLoginPlan,
  managedMagpieLoginState,
  findManagedMagpieAccountOwner,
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
  assert.equal(
    inspectManagedMagpieCredential('claude', { claudeAiOauth: { ...credential.claudeAiOauth, scopes: [] } }, { now })
      .authenticated,
    false,
  )
})

test('AgY credentials require the provider token object and a live expiry', () => {
  const credential = {
    email: 'agy@example.test',
    token: {
      access_token: 'access-secret',
      refresh_token: 'refresh-secret',
      expiry: new Date(now + 60_000).toISOString(),
    },
  }
  assert.deepEqual(inspectManagedMagpieCredential('agy-cli', credential, { now }), {
    authenticated: true,
    identity: 'agy@example.test',
    expires_at: Math.floor((now + 60_000) / 1000),
  })
  assert.equal(
    inspectManagedMagpieCredential(
      'agy-cli',
      { token: { access_token: 'x', refresh_token: 'y', expiry: 'invalid' } },
      { now },
    ).authenticated,
    false,
  )
})

test('login plan distinguishes Claude Web auth and deployment-provided AgY auth', (t) => {
  assert.deepEqual(managedMagpieLoginPlan('/project', managedVm(), {}), {
    backend: 'claude',
    method: 'magpie-web',
    login_url: null,
    credential_path: '/config/home/.claude/.credentials.json',
    credential_source: 'magpie-container-home',
    completion: '通过 Magpie Web 登录后，确认槽内 Claude CLI 凭据并执行账号探测',
  })
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-login-plan-'))
  t.after(() => fs.rmSync(root, { recursive: true, force: true }))
  const vm = managedVm('agy-cli')
  const agy = managedMagpieLoginPlan(root, vm)
  assert.equal(agy.credential_required, true)
  assert.equal(agy.method, 'deployment-credential')
  assert.equal(agy.credential_path, '/config/home/.gemini/antigravity-cli/antigravity-oauth-token')
  assert.equal(agy.completion, 'AgY CLI 使用部署配置的 OAuth 文件；该接口不会启动或伪造新的授权')
  assert.equal(Object.hasOwn(agy, 'configured_auth_file'), false)
  const credential = path.join(root, 'vms', vm.id, 'cli-home', '.gemini', 'antigravity-cli', 'antigravity-oauth-token')
  fs.mkdirSync(path.dirname(credential), { recursive: true })
  fs.writeFileSync(credential, JSON.stringify({ token: { access_token: 'a', refresh_token: 'r', expiry: '2035-01-01T00:00:00Z' } }))
  assert.equal(managedMagpieLoginPlan(root, vm).credential_required, false)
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
      return {
        token: { access_token: 'never-return-this', refresh_token: 'never-return-this-either', expiry: now + 60_000 },
      }
    },
  })
  assert.deepEqual(state, {
    backend: 'agy-cli',
    authenticated: true,
    reason: null,
    expires_at: Math.floor((now + 60_000) / 1000),
  })
  assert.equal(JSON.stringify(state).includes('never-return'), false)
})

test('account pin must come from verified Magpie account state', () => {
  const vm = managedVm()
  assert.equal(managedMagpieLoginPin(vm, 'claude/account-stable-id'), 'claude/account-stable-id')
  assert.throws(() => managedMagpieLoginPin(vm, 'claude@example.test'), { code: 'magpie_account_pin_invalid' })
  assert.throws(() => managedMagpieLoginPin(vm, null), { code: 'magpie_account_unverified' })
  assert.equal(managedMagpieLoginPin(managedVm('agy-cli'), 'agy-cli/account-stable-id'), 'agy-cli/account-stable-id')
  assert.throws(() => managedMagpieLoginPin(managedVm('agy-cli'), 'claude/account-stable-id'), {
    code: 'magpie_account_pin_invalid',
  })
})

test('login account binding rejects an account or pin already owned by another slot', () => {
  const slots = [
    {
      id: 'managed-one',
      managed: true,
      kernel: 'magpie',
      runtime_type: 'docker',
      magpie_account: 'Person@example.test',
      magpie_account_pin: 'agy-cli/account-1',
    },
    { id: 'managed-empty', managed: true, kernel: 'magpie', runtime_type: 'docker', magpie_account: null },
    {
      id: 'removed',
      magpie_slot: 'removed',
      magpie_account: 'old@example.test',
      unschedulable: { reason: 'magpie_slot_removed' },
    },
  ]
  assert.equal(
    findManagedMagpieAccountOwner(slots, { account: 'person@EXAMPLE.test', pin: 'agy-cli/other' })?.id,
    'managed-one',
  )
  assert.equal(
    findManagedMagpieAccountOwner(slots, { account: 'different@example.test', pin: 'AGY-CLI/ACCOUNT-1' })?.id,
    'managed-one',
  )
  assert.equal(findManagedMagpieAccountOwner(slots, { account: 'old@example.test', pin: 'claude/old' }), null)
  assert.equal(
    findManagedMagpieAccountOwner(slots, {
      account: 'person@example.test',
      pin: 'agy-cli/account-1',
      excludeId: 'managed-one',
    }),
    null,
  )
})

test('native Claude account ownership only blocks running schedulable slots', () => {
  const slots = [
    { id: 'native-stopped', status: 'stopped', email: 'same@example.test', claude: { access_token: 'token' } },
    {
      id: 'native-paused',
      status: 'running',
      schedulable: false,
      email: 'same@example.test',
      claude: { access_token: 'token' },
    },
    {
      id: 'native-active',
      status: 'running',
      schedulable: true,
      email: 'active@example.test',
      claude: { access_token: 'token' },
    },
  ]
  assert.equal(findManagedMagpieAccountOwner(slots, { account: 'same@example.test' }), null)
  assert.equal(findManagedMagpieAccountOwner(slots, { account: 'active@example.test' })?.id, 'native-active')
})
