import assert from 'node:assert/strict'
import fs from 'node:fs'
import os from 'node:os'
import path from 'node:path'
import { spawnSync } from 'node:child_process'
import test from 'node:test'

const script = path.resolve('scripts/build-magpie-store.sh')

function fixture(t, { withVmRecords = true } = {}) {
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-store-retention-'))
  const project = path.join(root, 'project')
  const store = path.join(root, 'store')
  const bins = path.join(root, 'bins')
  fs.mkdirSync(path.join(project, 'vms'), { recursive: true })
  fs.mkdirSync(path.join(store, 'claude', 'current'), { recursive: true })
  fs.mkdirSync(bins, { recursive: true })
  fs.writeFileSync(path.join(store, 'claude', 'current', 'claude'), 'claude')
  for (const name of ['magpie-kernel', 'magpie', 'agy']) {
    const file = path.join(bins, name)
    fs.writeFileSync(file, '#!/bin/sh\nexit 0\n', { mode: 0o755 })
  }
  for (const version of ['1.0.0', '2.0.0', '3.0.0']) {
    const magpie = path.join(store, 'magpie', version)
    const agy = path.join(store, 'agy', version)
    fs.mkdirSync(magpie, { recursive: true })
    fs.mkdirSync(agy, { recursive: true })
    fs.writeFileSync(path.join(magpie, 'manifest.json'), JSON.stringify({ version, agy_version: version }))
  }
  if (withVmRecords) {
    fs.writeFileSync(path.join(project, 'vms', 'magpie-1.json'), JSON.stringify({
      id: 'magpie-1', managed: true, magpie_version: '1.0.0',
    }))
  } else {
    fs.rmSync(path.join(project, 'vms'), { recursive: true, force: true })
  }
  t.after(() => fs.rmSync(root, { recursive: true, force: true }))
  return { project, store, bins }
}

function publish({ project, store, bins }, extra = []) {
  const result = spawnSync('bash', [
    script,
    '--version', '4.0.0',
    '--claude-version', '1.0.0',
    '--magpie-kernel-binary', path.join(bins, 'magpie-kernel'),
    '--magpie-binary', path.join(bins, 'magpie'),
    '--agy-version', '4.0.0',
    '--agy-binary', path.join(bins, 'agy'),
    '--store-dir', store,
    '--project-root', project,
    '--retain-versions', '2',
    ...extra,
  ], { encoding: 'utf8' })
  assert.equal(result.status, 0, result.stderr || result.stdout)
}

function versions(store, family) {
  return fs.readdirSync(path.join(store, family), { withFileTypes: true })
    .filter((entry) => entry.isDirectory() && /^\d+\.\d+\.\d+$/.test(entry.name))
    .map((entry) => entry.name)
    .sort()
}

test('Magpie store retention keeps recent releases and versions referenced by managed VMs', (t) => {
  const fixtureData = fixture(t)
  publish(fixtureData)
  assert.deepEqual(versions(fixtureData.store, 'magpie'), ['1.0.0', '3.0.0', '4.0.0'])
  assert.deepEqual(versions(fixtureData.store, 'agy'), ['1.0.0', '3.0.0', '4.0.0'])
  assert.equal(fs.readlinkSync(path.join(fixtureData.store, 'magpie', 'current')), '4.0.0')
  assert.equal(fs.readlinkSync(path.join(fixtureData.store, 'agy', 'current')), '4.0.0')
})

test('Magpie store retention skips pruning when the VM record directory is unavailable', (t) => {
  const fixtureData = fixture(t, { withVmRecords: false })
  publish(fixtureData)
  assert.deepEqual(versions(fixtureData.store, 'magpie'), ['1.0.0', '2.0.0', '3.0.0', '4.0.0'])
})
