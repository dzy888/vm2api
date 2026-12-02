import assert from 'node:assert/strict'
import { Readable } from 'node:stream'
import test from 'node:test'
import { createGeminiSlotPrefs } from '../../src/lib/gemini/slot-prefs.mjs'
import { magpieModelMatchesSlot } from '../../src/lib/gemini/slot-prefs.mjs'
import { createGeminiScheduler } from '../../src/lib/gemini/scheduler.mjs'
import { createMockSchedulerRuntime } from '../helpers/mock-scheduler-runtime.mjs'

function sseResponse(frame, { statusCode = 200, contentType = 'text/event-stream', headers = {} } = {}) {
  const stream = new Readable({ read() {} })
  stream.statusCode = statusCode
  stream.headers = { 'content-type': contentType, ...headers }
  queueMicrotask(() => {
    stream.push(frame)
    stream.push(null)
  })
  return stream
}

test('Gemini slot stores a Magpie backend/model route and resets to native', () => {
  const prefs = createGeminiSlotPrefs()
  assert.equal(prefs.resolved('env-a').inference_backend, 'native')

  prefs.patch('env-a', {
    inference_backend: 'agy-cli',
    magpie_model: 'agy-cli/gemini-4-flash',
  })
  assert.equal(prefs.resolved('env-a').inference_backend, 'agy-cli')
  assert.equal(prefs.resolved('env-a').magpie_model, 'agy-cli/gemini-4-flash')

  prefs.patch('env-a', {
    inference_backend: 'claude',
    magpie_model: 'claude/claude-sonnet-5-5',
  })
  assert.equal(prefs.resolved('env-a').inference_backend, 'claude')
  assert.equal(prefs.resolved('env-a').magpie_model, 'claude/claude-sonnet-5-5')
  prefs.patch('env-a', { magpie_slot_id: 'slot-01' })
  assert.equal(prefs.resolved('env-a').magpie_slot_id, 'slot-01')

  prefs.patch('env-a', { inference_backend: 'native', magpie_model: null })
  assert.equal(prefs.resolved('env-a').inference_backend, 'native')
  assert.equal(prefs.resolved('env-a').magpie_model, null)
})

test('Gemini slot rejects a model from another Magpie provider', () => {
  const prefs = createGeminiSlotPrefs()
  assert.throws(() => prefs.patch('env-a', { inference_backend: 'claude', magpie_model: 'agy-cli/gemini-4-flash' }), {
    code: 'gemini_invalid_magpie_model',
    status: 400,
  })
})

test('Gemini slot can bind any model in a Magpie backend scope', () => {
  const prefs = createGeminiSlotPrefs()
  prefs.patch('env-a', { inference_backend: 'agy-cli', magpie_model: 'agy-cli/*' })
  const slot = { backend: 'agy-cli', model: 'agy-cli/gemini-4-flash', models: ['agy-cli/*'] }
  assert.equal(magpieModelMatchesSlot(prefs.resolved('env-a').magpie_model, slot), true)
  assert.equal(magpieModelMatchesSlot('agy-cli/gemini-3-pro', slot), true)
  assert.equal(magpieModelMatchesSlot('claude/claude-sonnet-5-5', slot), false)
  const exactSlot = { backend: 'agy-cli', model: 'agy-cli/gemini-4-flash' }
  assert.equal(magpieModelMatchesSlot('agy-cli/*', exactSlot), false)
})

test('legacy panel account/key preferences are ignored because the kernel owns the isolation pin', () => {
  const settings = {
    get: () => ({
      envLegacy: {
        inference_backend: 'agy-cli',
        magpie_model: 'agy-cli/gemini-4-flash',
        magpie_account: 'stale@example.test',
        magpie_key_id: 'stale-key-id',
      },
    }),
    set() {},
  }
  const prefs = createGeminiSlotPrefs({ settingsRepo: settings })
  const resolved = prefs.resolved('envLegacy')
  assert.equal(resolved.inference_backend, 'agy-cli')
  assert.equal(resolved.magpie_model, 'agy-cli/gemini-4-flash')
  assert.equal('magpie_account' in resolved, false)
  assert.equal('magpie_key_id' in resolved, false)
})

test('Gemini scheduler forwards each slot Magpie backend/model to the host', async () => {
  const slotPrefs = createGeminiSlotPrefs()
  slotPrefs.patch('env-magpie', {
    inference_backend: 'claude',
    magpie_model: 'claude/claude-sonnet-5-5',
    magpie_slot_id: 'magpie-slot-7',
  })
  let inferenceRequest = null
  const scheduler = createGeminiScheduler({
    schedulerRuntime: createMockSchedulerRuntime(),
    slotPrefs,
    callHost: async (operation) => {
      if (operation === 'list') {
        return {
          payload_state: 'installed',
          environments: [
            {
              id: 'env-magpie',
              proxy_id: 'proxy-1',
              auth_state: 'authorized',
              auth_method: 'oauth',
              models_discovered: true,
              models: ['gemini-4-neon'],
              capabilities: ['streaming', 'native_tui'],
            },
          ],
        }
      }
      if (operation === 'get') return { id: 'env-magpie', proxy_id: 'proxy-1', auth_method: 'oauth' }
      throw new Error(`unexpected operation ${operation}`)
    },
    callHostStream: async (_operation, payload) => {
      inferenceRequest = payload
      return sseResponse(
        `data: ${JSON.stringify({
          candidates: [{ content: { role: 'model', parts: [{ text: 'routed' }] }, finishReason: 'STOP' }],
          usageMetadata: { promptTokenCount: 1, candidatesTokenCount: 1, totalTokenCount: 2 },
        })}\n\n`,
      )
    },
    resolveProxy: () => 'socks5h://127.0.0.1:1080',
  })

  const result = await scheduler.stream({
    model: 'gemini-4-neon',
    geminiBody: { contents: [{ role: 'user', parts: [{ text: 'hello' }] }] },
    apiKeyRecord: { id: 'key-magpie', group_type: 'gemini' },
  })
  assert.equal(result.text, 'routed')
  assert.equal(inferenceRequest.id, 'env-magpie')
  assert.equal(inferenceRequest.magpie_backend, 'claude')
  assert.equal(inferenceRequest.magpie_model, 'claude/claude-sonnet-5-5')
  assert.equal(inferenceRequest.magpie_slot_id, 'magpie-slot-7')
  // The kernel's slot config is the source of truth for account and key.
  assert.equal(inferenceRequest.magpie_account, undefined)
  assert.equal(inferenceRequest.magpie_key_id, undefined)
})

test('Magpie catalog rechecks bound slot eligibility without requiring a panel refresh', async () => {
  const slotPrefs = createGeminiSlotPrefs()
  slotPrefs.patch('env-magpie', { inference_backend: 'agy-cli', magpie_model: 'agy-cli/gemini-4-flash', magpie_slot_id: 'bound-slot', schedulable: true })
  let slots = [{ id: 'bound-slot', backend: 'agy-cli', model: 'agy-cli/gemini-4-flash', status: 'running', schedulable: true }]
  let unavailable = false
  const scheduler = createGeminiScheduler({
    schedulerRuntime: createMockSchedulerRuntime(),
    slotPrefs,
    getMagpieSlotsService: () => ({ list: async () => { if (unavailable) throw new Error('socket unavailable'); return { slots } } }),
    callHost: async () => ({ payload_state: 'installed', environments: [{ id: 'env-magpie', auth_method: 'oauth', models_discovered: true, models: ['gemini-4-neon'] }] }),
  })
  assert.equal((await scheduler.catalog()).accounts.length, 1)
  for (const status of ['missing', 'drift', 'unregistered']) {
    slots[0].status = status
    assert.equal((await scheduler.catalog()).accounts.length, 0, status)
  }
  slots[0].status = 'running'
  slots[0].schedulable = false
  assert.equal((await scheduler.catalog()).accounts.length, 0)
  slots[0].schedulable = true
  slots[0].backend = 'claude'
  assert.equal((await scheduler.catalog()).accounts.length, 0)
  slots = []
  assert.equal((await scheduler.catalog()).accounts.length, 0)
  unavailable = true
  assert.equal((await scheduler.catalog()).accounts.length, 0)
})

test('Magpie slot key failure fails over to a compatible slot without account cooldown', async () => {
  const slotPrefs = createGeminiSlotPrefs()
  slotPrefs.patch('env-a', {
    inference_backend: 'agy-cli',
    magpie_model: 'agy-cli/gemini-4-flash',
  })
  slotPrefs.patch('env-b', {
    inference_backend: 'claude',
    magpie_model: 'claude/claude-sonnet-5-5',
  })
  const environments = ['env-a', 'env-b'].map((id) => ({
    id,
    name: id,
    proxy_id: `proxy-${id}`,
    auth_state: 'authorized',
    auth_method: 'oauth',
    runtime_ready: true,
    models_discovered: true,
    max_concurrency: 4,
    capabilities: ['streaming', 'multi_turn'],
    models: ['gemini-4-neon'],
    account: { state: 'ok', quotas: [], quota_groups: [] },
  }))
  const attempts = []
  const attemptCompletions = []
  const scheduler = createGeminiScheduler({
    schedulerRuntime: createMockSchedulerRuntime(),
    slotPrefs,
    attemptsRepo: {
      begin() {},
      complete: async (requestId, attemptNo, details) => attemptCompletions.push({ requestId, attemptNo, ...details }),
    },
    callHost: async (operation, payload) => {
      if (operation === 'list') return { payload_state: 'installed', environments }
      if (operation === 'get') return environments.find((entry) => entry.id === payload.id)
      throw new Error(`unexpected operation ${operation}`)
    },
    resolveProxy: () => assert.fail('Magpie routes must not resolve the vm2api environment proxy'),
    callHostStream: async (_operation, payload) => {
      attempts.push({ id: payload.id, backend: payload.magpie_backend })
      if (payload.id === 'env-a') {
        return sseResponse(JSON.stringify({ code: 'magpie_slot_key_unavailable', message: 'slot key missing' }), {
          statusCode: 503,
          contentType: 'application/json',
        })
      }
      return sseResponse(
        `data: ${JSON.stringify({ candidates: [{ content: { role: 'model', parts: [{ text: 'recovered' }] }, finishReason: 'STOP' }] })}\n\n`,
      )
    },
  })

  const result = await scheduler.complete({
    model: 'gemini-4-neon',
    text: 'use the next isolated slot',
    stickyKey: 'k1:magpie-slot-failover',
    requestId: 'request-magpie-slot-failover',
  })

  assert.equal(result.account_id, 'env-b')
  assert.equal(result.text, 'recovered')
  assert.deepEqual(attempts, [
    { id: 'env-a', backend: 'agy-cli' },
    { id: 'env-b', backend: 'claude' },
  ])
  assert.equal(slotPrefs.resolved('env-a').unschedulable, null)
  assert.deepEqual(scheduler.cooldownSnapshot(), { groups: {}, models: {}, accounts: {} })
  assert.equal(attemptCompletions[0].action, 'failover')
  assert.equal(attemptCompletions[0].errorScope, 'slot')
})

test('Magpie failover excludes slots that do not serve the requested public model', async () => {
  const slotPrefs = createGeminiSlotPrefs()
  slotPrefs.patch('env-a', { inference_backend: 'agy-cli', magpie_model: 'agy-cli/gemini-4-flash' })
  slotPrefs.patch('env-b', { inference_backend: 'claude', magpie_model: 'claude/claude-sonnet-5-5' })
  const environments = [
    {
      id: 'env-a',
      auth_state: 'authorized',
      auth_method: 'oauth',
      models_discovered: true,
      models: ['gemini-4-neon'],
      capabilities: ['streaming', 'multi_turn'],
      account: { state: 'ok', quotas: [], quota_groups: [] },
    },
    {
      id: 'env-b',
      auth_state: 'authorized',
      auth_method: 'oauth',
      models_discovered: true,
      models: ['gemini-3-pro'],
      capabilities: ['streaming', 'multi_turn'],
      account: { state: 'ok', quotas: [], quota_groups: [] },
    },
  ]
  const attempts = []
  const scheduler = createGeminiScheduler({
    schedulerRuntime: createMockSchedulerRuntime(),
    slotPrefs,
    callHost: async (operation) => (operation === 'list' ? { payload_state: 'installed', environments } : {}),
    callHostStream: async (_operation, payload) => {
      attempts.push(payload.id)
      return sseResponse(JSON.stringify({ code: 'magpie_slot_unavailable', message: 'slot is down' }), {
        statusCode: 503,
        contentType: 'application/json',
      })
    },
  })

  await assert.rejects(
    () => scheduler.complete({ model: 'gemini-4-neon', text: 'do not switch to a model-incompatible slot' }),
    { code: 'magpie_slot_unavailable' },
  )
  assert.deepEqual(attempts, ['env-a'])
})

test('Magpie config drift parks the bad slot after one request and fails over once', async () => {
  let clock = Date.now()
  const slotPrefs = createGeminiSlotPrefs({ now: () => clock })
  slotPrefs.patch('env-a', { inference_backend: 'agy-cli', magpie_model: 'agy-cli/gemini-4-flash' })
  slotPrefs.patch('env-b', { inference_backend: 'claude', magpie_model: 'claude/claude-sonnet-5-5' })
  const environments = ['env-a', 'env-b'].map((id) => ({
    id,
    auth_state: 'authorized',
    auth_method: 'oauth',
    models_discovered: true,
    models: ['gemini-4-neon'],
    capabilities: ['streaming', 'multi_turn'],
    account: { state: 'ok', quotas: [], quota_groups: [] },
  }))
  const attempts = []
  const scheduler = createGeminiScheduler({
    schedulerRuntime: createMockSchedulerRuntime(),
    slotPrefs,
    callHost: async (operation) => (operation === 'list' ? { payload_state: 'installed', environments } : {}),
    callHostStream: async (_operation, payload) => {
      attempts.push(payload.id)
      if (payload.id === 'env-a') {
        return sseResponse(
          JSON.stringify({ code: 'magpie_slot_config_invalid', message: 'kernel preference mismatch' }),
          {
            statusCode: 500,
            contentType: 'application/json',
          },
        )
      }
      return sseResponse(
        `data: ${JSON.stringify({ candidates: [{ content: { role: 'model', parts: [{ text: 'fallback' }] }, finishReason: 'STOP' }] })}\n\n`,
      )
    },
    now: () => clock,
  })

  const result = await scheduler.complete({ model: 'gemini-4-neon', text: 'use the healthy slot' })
  assert.equal(result.account_id, 'env-b')
  assert.equal(slotPrefs.resolved('env-a').unschedulable?.reason, 'magpie_config_invalid')
  assert.deepEqual(attempts, ['env-a', 'env-b'])

  attempts.length = 0
  const next = await scheduler.complete({ model: 'gemini-4-neon', text: 'skip the drifted slot' })
  assert.equal(next.account_id, 'env-b')
  assert.deepEqual(attempts, ['env-b'])

  // A repaired kernel route becomes eligible for one retry after the cooldown
  // even when no operator manually clears the slot preference.
  clock += 5 * 60 * 1000 + 1
  slotPrefs.patch('env-a', { inference_backend: 'native', magpie_model: null })
  slotPrefs.patch('env-a', { inference_backend: 'agy-cli', magpie_model: 'agy-cli/gemini-4-flash' })
  const recoveredCatalog = await scheduler.catalog()
  assert.equal(slotPrefs.resolved('env-a').unschedulable, null)
  assert.ok(recoveredCatalog.accounts.some((account) => account.id === 'env-a'))
  attempts.length = 0
  await scheduler.complete({ model: 'gemini-4-neon', text: 'retry after kernel config repair' })
  assert.ok(attempts.includes('env-a'))
})

test('Magpie short account rest retries the same slot once before changing account', async () => {
  const slotPrefs = createGeminiSlotPrefs()
  for (const [id, backend, model] of [
    ['env-a', 'agy-cli', 'agy-cli/gemini-4-flash'],
    ['env-b', 'claude', 'claude/claude-sonnet-5-5'],
  ]) {
    slotPrefs.patch(id, { inference_backend: backend, magpie_model: model })
  }
  const environments = ['env-a', 'env-b'].map((id) => ({
    id,
    auth_state: 'authorized',
    auth_method: 'oauth',
    models_discovered: true,
    models: ['gemini-4-neon'],
    capabilities: ['streaming', 'multi_turn'],
    account: { state: 'ok', quotas: [], quota_groups: [] },
  }))
  const attempts = []
  const actions = []
  let shortRest = true
  const scheduler = createGeminiScheduler({
    schedulerRuntime: createMockSchedulerRuntime(),
    slotPrefs,
    attemptsRepo: {
      begin() {},
      complete: async (_requestId, _attemptNo, details) => actions.push(details.action),
    },
    callHost: async (operation) => (operation === 'list' ? { payload_state: 'installed', environments } : {}),
    callHostStream: async (_operation, payload) => {
      attempts.push(payload.id)
      if (payload.id === 'env-a' && shortRest) {
        shortRest = false
        return sseResponse(JSON.stringify({ code: 'magpie_account_resting', message: 'retry shortly' }), {
          statusCode: 429,
          contentType: 'application/json',
          headers: { 'retry-after': '1' },
        })
      }
      return sseResponse(
        `data: ${JSON.stringify({ candidates: [{ content: { role: 'model', parts: [{ text: `ok-${payload.id}` }] }, finishReason: 'STOP' }] })}\n\n`,
      )
    },
  })

  const result = await scheduler.complete({ model: 'gemini-4-neon', text: 'retry this same account once' })
  assert.equal(result.account_id, 'env-a')
  assert.deepEqual(attempts, ['env-a', 'env-a'])
  assert.deepEqual(actions, ['retry_same_magpie_slot', 'ok'])
})

test('Magpie persistent slot errors cool the lane before later turns', async () => {
  let clock = Date.now()
  const slotPrefs = createGeminiSlotPrefs({ now: () => clock })
  slotPrefs.patch('env-a', { inference_backend: 'agy-cli', magpie_model: 'agy-cli/gemini-4-flash' })
  slotPrefs.patch('env-b', { inference_backend: 'claude', magpie_model: 'claude/claude-sonnet-5-5' })
  const environments = ['env-a', 'env-b'].map((id) => ({
    id,
    auth_state: 'authorized',
    auth_method: 'oauth',
    models_discovered: true,
    models: ['gemini-4-neon'],
    capabilities: ['streaming', 'multi_turn'],
    account: { state: 'ok', quotas: [], quota_groups: [] },
  }))
  const attempts = []
  const scheduler = createGeminiScheduler({
    schedulerRuntime: createMockSchedulerRuntime(),
    slotPrefs,
    callHost: async (operation) => (operation === 'list' ? { payload_state: 'installed', environments } : {}),
    callHostStream: async (_operation, payload) => {
      attempts.push(payload.id)
      if (payload.id === 'env-a') {
        return sseResponse(JSON.stringify({ code: 'magpie_slot_unavailable', message: 'provider keeps failing' }), {
          statusCode: 503,
          contentType: 'application/json',
        })
      }
      return sseResponse(
        `data: ${JSON.stringify({ candidates: [{ content: { role: 'model', parts: [{ text: 'fallback' }] }, finishReason: 'STOP' }] })}\n\n`,
      )
    },
    now: () => clock,
  })

  const first = await scheduler.complete({ model: 'gemini-4-neon', text: 'fail over after persistent slot error' })
  assert.equal(first.account_id, 'env-b')
  assert.deepEqual(attempts, ['env-a', 'env-b'])

  attempts.length = 0
  const cooled = await scheduler.complete({ model: 'gemini-4-neon', text: 'skip the cooled slot' })
  assert.equal(cooled.account_id, 'env-b')
  assert.deepEqual(attempts, ['env-b'])

  clock += 60_001
  attempts.length = 0
  await scheduler.complete({ model: 'gemini-4-neon', text: 'probe the recovered lane' })
  assert.deepEqual(attempts, ['env-a', 'env-b'])
  attempts.length = 0
  await scheduler.complete({ model: 'gemini-4-neon', text: 'the lane cooled again' })
  assert.deepEqual(attempts, ['env-b'])
})

test('Magpie 401 sign-out cools the lane without local OAuth refresh or account circuit', async () => {
  let clock = Date.now()
  const slotPrefs = createGeminiSlotPrefs({ now: () => clock })
  slotPrefs.patch('env-a', { inference_backend: 'claude', magpie_model: 'claude/claude-sonnet-5-5' })
  slotPrefs.patch('env-b', { inference_backend: 'claude', magpie_model: 'claude/claude-sonnet-5-5' })
  const environments = ['env-a', 'env-b'].map((id) => ({
    id,
    auth_state: 'authorized',
    auth_method: 'oauth',
    models_discovered: true,
    models: ['gemini-4-neon'],
    capabilities: ['streaming', 'multi_turn'],
    account: { state: 'ok', quotas: [], quota_groups: [] },
  }))
  const attempts = []
  const scheduler = createGeminiScheduler({
    schedulerRuntime: createMockSchedulerRuntime(),
    slotPrefs,
    callHost: async (operation) => (operation === 'list' ? { payload_state: 'installed', environments } : {}),
    callHostStream: async (_operation, payload) => {
      attempts.push(payload.id)
      if (payload.id === 'env-a') {
        return sseResponse(JSON.stringify({ error: { code: 'oauth_revoked', message: 'upstream sign-out' } }), {
          statusCode: 401,
          contentType: 'application/json',
        })
      }
      return sseResponse(
        `data: ${JSON.stringify({ candidates: [{ content: { role: 'model', parts: [{ text: 'ok' }] }, finishReason: 'STOP' }] })}\n\n`,
      )
    },
    now: () => clock,
  })

  assert.equal((await scheduler.complete({ model: 'gemini-4-neon', text: 'fail over sign-out' })).account_id, 'env-b')
  attempts.length = 0
  assert.equal((await scheduler.complete({ model: 'gemini-4-neon', text: 'stay on other lane' })).account_id, 'env-b')
  assert.deepEqual(attempts, ['env-b'])
  assert.deepEqual(scheduler.cooldownSnapshot(), { groups: {}, models: {}, accounts: {} })
})

test('Magpie upstream 401 cools only the lane and bypasses local OAuth cooldown', async () => {
  const slotPrefs = createGeminiSlotPrefs()
  slotPrefs.patch('env-a', { inference_backend: 'agy-cli', magpie_model: 'agy-cli/gemini-4-flash' })
  slotPrefs.patch('env-b', { inference_backend: 'claude', magpie_model: 'claude/claude-sonnet-5-5' })
  const environments = ['env-a', 'env-b'].map((id) => ({
    id,
    auth_state: 'authorized',
    auth_method: 'oauth',
    models_discovered: true,
    models: ['gemini-4-neon'],
    capabilities: ['streaming', 'multi_turn'],
    account: { state: 'ok', quotas: [], quota_groups: [] },
  }))
  const attempts = []
  const scheduler = createGeminiScheduler({
    schedulerRuntime: createMockSchedulerRuntime(),
    slotPrefs,
    callHost: async (operation) => (operation === 'list' ? { payload_state: 'installed', environments } : {}),
    callHostStream: async (_operation, payload) => {
      attempts.push(payload.id)
      if (payload.id === 'env-a') {
        return sseResponse(
          JSON.stringify({ error: { code: 'oauth_revoked', message: 'upstream account signed out' } }),
          {
            statusCode: 401,
            contentType: 'application/json',
          },
        )
      }
      return sseResponse(
        `data: ${JSON.stringify({ candidates: [{ content: { role: 'model', parts: [{ text: 'healthy lane' }] }, finishReason: 'STOP' }] })}\n\n`,
      )
    },
  })

  assert.equal((await scheduler.complete({ model: 'gemini-4-neon', text: 'try another lane' })).account_id, 'env-b')
  attempts.length = 0
  assert.equal((await scheduler.complete({ model: 'gemini-4-neon', text: 'use healthy lane' })).account_id, 'env-b')
  assert.deepEqual(attempts, ['env-b'])
  assert.deepEqual(scheduler.cooldownSnapshot(), { groups: {}, models: {}, accounts: {} })
})

test('Magpie cooldown escalation restarts after an expired cooldown', async () => {
  let clock = Date.now()
  const slotPrefs = createGeminiSlotPrefs({ now: () => clock })
  for (const [id, backend, model] of [
    ['env-a', 'agy-cli', 'agy-cli/gemini-4-flash'],
    ['env-b', 'claude', 'claude/claude-sonnet-5-5'],
  ]) {
    slotPrefs.patch(id, { inference_backend: backend, magpie_model: model })
  }
  const environments = ['env-a', 'env-b'].map((id) => ({
    id,
    auth_state: 'authorized',
    auth_method: 'oauth',
    models_discovered: true,
    models: ['gemini-4-neon'],
    capabilities: ['streaming', 'multi_turn'],
    account: { state: 'ok', quotas: [], quota_groups: [] },
  }))
  const attempts = []
  const scheduler = createGeminiScheduler({
    schedulerRuntime: createMockSchedulerRuntime(),
    slotPrefs,
    callHost: async (operation) => (operation === 'list' ? { payload_state: 'installed', environments } : {}),
    callHostStream: async (_operation, payload) => {
      attempts.push(payload.id)
      if (payload.id === 'env-a') {
        return sseResponse(JSON.stringify({ code: 'magpie_slot_unavailable', message: 'down' }), {
          statusCode: 503,
          contentType: 'application/json',
        })
      }
      return sseResponse(
        `data: ${JSON.stringify({ candidates: [{ content: { role: 'model', parts: [{ text: 'fallback' }] }, finishReason: 'STOP' }] })}\n\n`,
      )
    },
    now: () => clock,
  })

  // Four failures, each after the previous cooldown expired, used to stay at
  // the five-minute cap for the rest of the process's life.
  for (let i = 0; i < 4; i += 1) {
    await scheduler.complete({ model: 'gemini-4-neon', text: `failure ${i}` })
    clock += 300_001
  }
  attempts.length = 0
  await scheduler.complete({ model: 'gemini-4-neon', text: 'lone failure after a long gap' })
  assert.deepEqual(attempts, ['env-a', 'env-b'])
  clock += 60_001
  attempts.length = 0
  await scheduler.complete({ model: 'gemini-4-neon', text: 'one minute later' })
  assert.deepEqual(attempts, ['env-a', 'env-b'], 'the lone failure restarted at the 60 second floor')
})

test('Magpie probes a cooling lane when every lane is cooling', async () => {
  let clock = Date.now()
  const slotPrefs = createGeminiSlotPrefs({ now: () => clock })
  slotPrefs.patch('env-a', { inference_backend: 'agy-cli', magpie_model: 'agy-cli/gemini-4-flash' })
  const environments = [
    {
      id: 'env-a',
      auth_state: 'authorized',
      auth_method: 'oauth',
      models_discovered: true,
      models: ['gemini-4-neon'],
      capabilities: ['streaming', 'multi_turn'],
      account: { state: 'ok', quotas: [], quota_groups: [] },
    },
  ]
  const attempts = []
  const reasons = []
  let healthy = false
  const scheduler = createGeminiScheduler({
    schedulerRuntime: createMockSchedulerRuntime(),
    slotPrefs,
    attemptsRepo: {
      begin(details) {
        reasons.push(details.selectionReason)
      },
      complete() {},
    },
    callHost: async (operation) => (operation === 'list' ? { payload_state: 'installed', environments } : {}),
    callHostStream: async (_operation, payload) => {
      attempts.push(payload.id)
      if (!healthy) {
        return sseResponse(JSON.stringify({ code: 'magpie_slot_unavailable', message: 'down' }), {
          statusCode: 503,
          contentType: 'application/json',
        })
      }
      return sseResponse(
        `data: ${JSON.stringify({ candidates: [{ content: { role: 'model', parts: [{ text: 'back' }] }, finishReason: 'STOP' }] })}\n\n`,
      )
    },
    now: () => clock,
  })

  await assert.rejects(scheduler.complete({ model: 'gemini-4-neon', text: 'first' }))
  healthy = true
  attempts.length = 0
  reasons.length = 0
  const result = await scheduler.complete({ model: 'gemini-4-neon', text: 'the pool is still cooling' })
  assert.equal(result.account_id, 'env-a')
  assert.deepEqual(attempts, ['env-a'], 'a lone cooling lane is still tried instead of a blanket 429')
  assert.deepEqual(reasons, ['cooldown_fallback'])
  assert.equal(
    (await scheduler.complete({ model: 'gemini-4-neon', text: 'success cleared the cooldown' })).account_id,
    'env-a',
  )
})
