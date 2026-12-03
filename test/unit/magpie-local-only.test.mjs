import '../fixtures/kin-computer-test-env.mjs'
import test from 'node:test'
import assert from 'node:assert/strict'
import fs from 'node:fs'
import os from 'node:os'
import path from 'node:path'
import { createPanelHandler } from '../../src/lib/admin/panel-routes.mjs'

test('managed Magpie rejects a remote node with a stable local-only error', async () => {
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'kin-magpie-remote-'))
  const response = {}
  const body = {
    id: 'vm-remote-magpie',
    kernel: 'magpie',
    managed: true,
    runtime_type: 'docker',
    magpie_account: 'operator@example.test',
    node_id: 'remote-node-1',
    start: false,
    auto_allocate_proxy: false,
  }
  try {
    const handle = createPanelHandler({
      cfg: { paths: { project: root }, vm: { id: null } },
      requireAuth(req) {
        req.apiKeyKind = 'master'
        req.panelRole = 'admin'
        return true
      },
      readBody: async () => body,
      json(_res, status, payload) {
        response.status = status
        response.body = payload
        return true
      },
      proxyPool: {
        unbindVm() {},
        allocateForVm() {
          throw new Error('remote Magpie must be rejected before allocating an exit')
        },
      },
    })
    await handle({ method: 'POST' }, {}, new URL('http://localhost/api/panel/vms/create'))
    assert.equal(response.status, 400)
    assert.equal(response.body?.error?.code, 'managed_magpie_local_only')
    assert.match(response.body?.error?.message || '', /仅支持本机节点/)
    assert.deepEqual(fs.readdirSync(path.join(root, 'vms')).filter((name) => name.endsWith('.json')), [])
  } finally {
    fs.rmSync(root, { recursive: true, force: true })
  }
})
