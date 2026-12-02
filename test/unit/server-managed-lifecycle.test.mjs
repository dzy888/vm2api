import test from 'node:test'
import assert from 'node:assert/strict'
import fs from 'node:fs'
import { Readable } from 'node:stream'

const source = fs.readFileSync(new URL('../../src/server.mjs', import.meta.url), 'utf8')

function recordAction(handlePanel) {
  const start = source.indexOf('async function runManagedVmRecordAction(')
  const end = source.indexOf('\nconst handlePanel = createPanelHandler(', start)
  assert.ok(start >= 0 && end > start)
  const delegated = Symbol('delegated')
  return {
    delegated,
    run: new Function('Readable', 'INTEGRATION_DELEGATED', 'handlePanel', `${source.slice(start, end)}\nreturn runManagedVmRecordAction`)(Readable, delegated, handlePanel),
  }
}

function managedAction(deps) {
  const start = source.indexOf('  actionManagedMagpieVm: async (vm, action, body = {}) => {')
  const end = source.indexOf('\n  getDb,', start)
  assert.ok(start >= 0 && end > start)
  const declaration = source.slice(start, end).trim().replace(/^actionManagedMagpieVm: /, '').replace(/,$/, '')
  return new Function(...Object.keys(deps), `return (${declaration})`)(...Object.values(deps))
}

test('托管 reset 委托官方记录事务并传递 mode', async () => {
  const { run, delegated } = recordAction(async (req, res, url) => {
    assert.equal(req[delegated], true)
    assert.equal(req.method, 'POST')
    assert.equal(url.pathname, '/api/panel/vms/slot-1/reset')
    const chunks = []
    for await (const chunk of req) chunks.push(chunk)
    assert.deepEqual(JSON.parse(Buffer.concat(chunks)), { mode: 'keep' })
    await Promise.resolve()
    res.writeHead(200)
    res.end(JSON.stringify({ ok: true, reset: 'slot-1' }))
  })
  assert.deepEqual(await run({ id: 'slot-1' }, 'reset', { mode: 'keep' }), { ok: true, reset: 'slot-1' })
})

test('托管 remove 等待官方删除事务并保留失败状态', async () => {
  const { run } = recordAction(async (req, res) => {
    assert.equal(req.method, 'DELETE')
    await Promise.resolve()
    res.writeHead(409)
    res.end(JSON.stringify({ ok: false, error: { code: 'vm_destroy_failed', message: 'teardown failed' } }))
  })
  await assert.rejects(run({ id: 'slot-1' }, 'remove'), { code: 'vm_destroy_failed', status: 409 })
})

test('托管 start 和 stop 等待统一生命周期返回结果', async () => {
  const vm = { id: 'slot-1', managed: true }
  const routing = { inference: {} }
  const calls = []
  const action = managedAction({
    getVm: () => vm,
    cfg: { paths: { project: '/project' } },
    routingConfig: routing,
    startSlotReady: async (...args) => { await Promise.resolve(); calls.push(['start', ...args]); return { ok: true } },
    stopSlot: async (...args) => { await Promise.resolve(); calls.push(['stop', ...args]); return { ok: true } },
  })
  assert.deepEqual(await action(vm, 'start'), { ok: true })
  assert.deepEqual(await action(vm, 'stop'), { ok: true })
  assert.deepEqual(calls, [['start', vm, '/project', { routing }], ['stop', vm, '/project']])
})

test('托管 reload 将通用 reload 注入配置更新事务', async () => {
  const vm = { id: 'slot-1', managed: true, status: 'running' }
  let reloaded = false
  const action = managedAction({
    getVm: () => vm,
    cfg: { paths: { project: '/project' } },
    routingConfig: {},
    reloadManagedMagpie: async (project, target, options) => {
      assert.equal(project, '/project')
      assert.equal(target, vm)
      return await options.reload(target)
    },
    reloadSlotReady: async (target, project) => {
      await Promise.resolve()
      assert.equal(target, vm)
      assert.equal(project, '/project')
      reloaded = true
      return { ok: true }
    },
  })
  assert.deepEqual(await action(vm, 'reload'), { ok: true })
  assert.equal(reloaded, true)
})
