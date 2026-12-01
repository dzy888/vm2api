import assert from 'node:assert/strict'
import fs from 'node:fs'
import os from 'node:os'
import path from 'node:path'
import test from 'node:test'
import { PoolScheduler } from '../../src/lib/pool/pool-scheduler.mjs'

test('Magpie Anthropic rate headers participate in quota scheduling without local OAuth', (t) => {
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-quota-admission-'))
  const vmsPath = path.join(root, 'vms')
  fs.mkdirSync(vmsPath, { recursive: true })
  t.after(() => fs.rmSync(root, { recursive: true, force: true }))

  const vm = {
    id: 'magpie-one',
    status: 'running',
    schedulable: true,
    magpie_slot: 'claude-one',
    magpie_account: 'claude@example.test',
    runtime: {
      kernel_socket: '/run/magpie/kernel.sock',
      worker_socket: '/run/magpie/kernel.sock',
      worker_token_file: '/run/magpie/internal-token',
    },
    claude: {
      account_uuid: 'magpie:claude@example.test',
      has_access: false,
      has_refresh: false,
    },
  }
  fs.writeFileSync(path.join(vmsPath, 'magpie-one.json'), JSON.stringify(vm))

  const now = Date.now()
  const account = {
    account_id: 'magpie:claude@example.test',
    vm_id: 'magpie-one',
    last_used_at: now,
    unified: {
      headers: {
        '5h': {
          utilization: 0.92,
          status: 'allowed',
          reset: new Date(now + 60 * 60_000).toISOString(),
        },
        '7d': {
          utilization: 0.2,
          status: 'allowed',
          reset: new Date(now + 6 * 24 * 60 * 60_000).toISOString(),
        },
      },
    },
  }
  const cooldowns = []
  const scheduler = new PoolScheduler({
    projectRoot: root,
    accountQuota: {
      policyFor: () => ({
        block_on_5h: true,
        block_on_7d: false,
        limit_5h: 0.85,
        limit_7d: 0.8,
        gate: { overshoot: 0 },
      }),
    },
    runtimeRepo: {
      markCooldown: (accountId, state) => cooldowns.push({ accountId, state }),
    },
  })

  const verdict = scheduler.syncQuotaSchedule(vm, account)

  assert.equal(verdict.action, 'restrict')
  assert.equal(verdict.reason, 'quota_5h_safety')
  assert.equal(cooldowns[0].accountId, 'magpie:claude@example.test')
  assert.equal(cooldowns[0].state.reason, 'quota_5h_safety')
  assert.equal(
    JSON.parse(fs.readFileSync(path.join(vmsPath, 'magpie-one.json'))).temp_unschedulable_reason,
    'quota_5h_safety',
  )
})
