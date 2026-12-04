import assert from 'node:assert/strict'
import { createHash } from 'node:crypto'
import fs from 'node:fs'
import http from 'node:http'
import os from 'node:os'
import path from 'node:path'
import test from 'node:test'
import {
  currentManagedMagpieVersion, managedMagpieBackend, managedMagpieConfig, managedMagpiePaths, managedMagpieVersions, prepareManagedMagpie,
  consumeManagedMagpieWebLoginToken, installManagedMagpieAgyCredential, issueManagedMagpieWebLoginToken,
  reloadManagedMagpie, reportManagedMagpieLoginEgress, rotateManagedMagpieKey, validateManagedMagpiePayload, waitManagedMagpie,
} from '../../src/lib/vm/magpie-managed.mjs'
import { isManagedMagpieVm } from '../../src/lib/vm/vm-kind.mjs'
import { prepareMagpieIdentity } from '../../src/lib/vm/magpie-identity.mjs'
import { fingerprintDir } from '../../src/lib/identity/slot-computer.mjs'
import { materializeResolvedKernel } from '../../src/lib/vm/wrap-cli-runtime.mjs'
import { seedFreshCliHome, buildRecreatedVmRecord } from '../../src/lib/vm/vm-recreate.mjs'
import { writeKernelConfig } from '../../src/lib/transport/rust-kernel-supervisor.mjs'
import { rustKernelPaths } from '../../src/lib/transport/rust-kernel-client.mjs'
import { resolveHopEngine } from '../../src/lib/transport/kernel-router.mjs'
import { buildKvmRunArgs, cleanupFailedManagedMagpieBoot, computerDockerArgs, destroyVmRuntime, managedMagpieBootDiagnostic, slotContainerCommand } from '../../src/lib/vm/vm-runtime.mjs'

const managedVm = (runtime = 'docker') => ({
  id: 'magpie-managed-1', managed: true, kernel: 'magpie', os_kernel: 'ubuntu-24.04',
  runtime_type: runtime, magpie_slot: 'magpie-managed-1',
  magpie_account: 'account@example.test', magpie_model: 'claude/sonnet',
  runtime: { type: runtime },
})

function fixture(t, backend = 'claude') {
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'mp-'))
  const previous = process.env.KIN_SHARED_STORE_DIR
  process.env.KIN_SHARED_STORE_DIR = path.join(root, 'store')
  t.after(() => {
    if (previous === undefined) delete process.env.KIN_SHARED_STORE_DIR
    else process.env.KIN_SHARED_STORE_DIR = previous
    fs.rmSync(root, { recursive: true, force: true })
  })
  const dir = path.join(root, 'store', 'magpie', 'v1')
  fs.mkdirSync(path.join(dir, 'bin'), { recursive: true })
  fs.mkdirSync(path.join(dir, 'assets'))
  const manifest = { version: '1.0.0', claude_version: '2.1.332', sha256: {} }
  for (const name of ['bin/magpie-kernel', 'magpie']) {
    fs.writeFileSync(path.join(dir, name), name, { mode: 0o755 })
    manifest.sha256[name] = createHash('sha256').update(name).digest('hex')
  }
  const claude = path.join(root, 'store', 'claude', 'v1')
  fs.mkdirSync(claude, { recursive: true })
  fs.writeFileSync(path.join(claude, 'claude'), 'claude/current/claude', { mode: 0o755 })
  fs.symlinkSync('v1', path.join(root, 'store', 'claude', 'current'))
  manifest.sha256['claude/current/claude'] = createHash('sha256').update('claude/current/claude').digest('hex')
  manifest.agy_sha256 = createHash('sha256').update('agy').digest('hex')
  fs.writeFileSync(path.join(dir, 'manifest.json'), JSON.stringify(manifest))
  fs.symlinkSync('v1', path.join(root, 'store', 'magpie', 'current'))
  const agy = path.join(root, 'store', 'agy', 'current')
  fs.mkdirSync(agy, { recursive: true })
  fs.writeFileSync(path.join(agy, 'agy'), 'agy', { mode: 0o755 })
  fs.writeFileSync(path.join(agy, 'manifest.json'), JSON.stringify({ version: '1.0.0', agy_sha256: createHash('sha256').update('agy').digest('hex') }))
  return { root, dir, agy, manifest, vm: { ...managedVm(), magpie_backend: backend, magpie_model: `${backend}/model` } }
}

test('托管内核和运行时字段彼此独立，external adapter 保持兼容', () => {
  for (const kind of ['docker', 'kvm']) {
    const vm = managedVm(kind)
    assert.equal(isManagedMagpieVm(vm), true)
    const command = slotContainerCommand(vm)
    assert.deepEqual(command.slice(-4), ['/home/kincli/.kin/kin-kernel', '--gateway-worker', '--config', '/run/kin/kernel.json'])
    assert.equal(command[0], '/bin/sh')
    assert.equal(resolveHopEngine(vm).reason, 'managed_magpie_kernel')
  }
  assert.equal(isManagedMagpieVm({ ...managedVm(), runtime_type: 'magpie-kernel' }), false)
  const external = { ...managedVm(), managed: false, runtime: { worker_socket: '/external/adapter.sock' } }
  assert.equal(isManagedMagpieVm(external), false)
  assert.equal(resolveHopEngine(external).reason, 'external_magpie_kernel')
  assert.equal(rustKernelPaths({ vm: external }).socketPath, '/external/adapter.sock')
})

test('manifest 校验实际内核、Magpie 和 Claude 文件摘要且允许 store 内 current 软链', (t) => {
  const { root, dir, manifest, vm } = fixture(t)
  assert.equal(validateManagedMagpiePayload(root, vm).ok, true)
  for (const name of Object.keys(manifest.sha256)) {
    const file = path.join(name === 'claude/current/claude' ? path.join(root, 'store') : dir, name)
    fs.writeFileSync(file, 'changed')
    assert.equal(validateManagedMagpiePayload(root, vm).code, 'magpie_payload_digest_mismatch')
    fs.writeFileSync(file, name)
  }
  delete manifest.sha256['claude/current/claude']
  fs.writeFileSync(path.join(dir, 'manifest.json'), JSON.stringify(manifest))
  assert.equal(validateManagedMagpiePayload(root, vm).code, 'magpie_manifest_invalid')
})

test('缺少共享 store 时返回可操作的托管资源错误', (t) => {
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'mp-missing-store-'))
  const previous = process.env.KIN_SHARED_STORE_DIR
  const missingStore = path.join(root, 'store')
  process.env.KIN_SHARED_STORE_DIR = missingStore
  t.after(() => {
    if (previous === undefined) delete process.env.KIN_SHARED_STORE_DIR
    else process.env.KIN_SHARED_STORE_DIR = previous
    fs.rmSync(root, { recursive: true, force: true })
  })

  const result = validateManagedMagpiePayload(root, managedVm())
  assert.equal(result.ok, false)
  assert.equal(result.code, 'magpie_payload_missing')
  assert.match(result.error, /共享 store 尚未安装运行资源/)
  assert.match(result.error, new RegExp(missingStore.replace(/[.*+?^${}()|[\]\\]/g, '\\$&')))
  assert.doesNotMatch(result.error, /ENOENT|lstat/)
})

test('Docker Compose 将宿主机 Magpie store 持久挂载到控制面', () => {
  const compose = fs.readFileSync(new URL('../../docker-compose.yml', import.meta.url), 'utf8')
  assert.match(compose, /^\s+- \.\/store:\/opt\/vm2api\/store$/m)
})

test('assets 可空，非空文件摘要相对 Magpie release 校验', (t) => {
  const { root, dir, manifest, vm } = fixture(t)
  assert.deepEqual(fs.readdirSync(path.join(dir, 'assets')), [])
  assert.equal(validateManagedMagpiePayload(root, vm).ok, true)
  fs.mkdirSync(path.join(dir, 'assets', 'nested'))
  const asset = path.join(dir, 'assets', 'nested', 'resource.json')
  fs.writeFileSync(asset, 'resource')
  assert.equal(validateManagedMagpiePayload(root, vm).code, 'magpie_manifest_invalid')
  manifest.sha256['assets/nested/resource.json'] = createHash('sha256').update('resource').digest('hex')
  fs.writeFileSync(path.join(dir, 'manifest.json'), JSON.stringify(manifest))
  assert.equal(validateManagedMagpiePayload(root, vm).ok, true)
  fs.writeFileSync(asset, 'tampered')
  assert.equal(validateManagedMagpiePayload(root, vm).code, 'magpie_payload_digest_mismatch')
})

test('两份 manifest 的 AgY 摘要均须匹配真实二进制，Claude 后端同样校验', (t) => {
  const { root, dir, agy, manifest, vm } = fixture(t)
  const agyManifest = path.join(agy, 'manifest.json')
  const original = fs.readFileSync(agyManifest, 'utf8')
  manifest.agy_sha256 = '0'.repeat(64)
  fs.writeFileSync(path.join(dir, 'manifest.json'), JSON.stringify(manifest))
  assert.equal(validateManagedMagpiePayload(root, vm).code, 'magpie_payload_digest_mismatch')
  manifest.agy_sha256 = createHash('sha256').update('agy').digest('hex')
  fs.writeFileSync(path.join(dir, 'manifest.json'), JSON.stringify(manifest))
  fs.writeFileSync(agyManifest, JSON.stringify({ version: '1.0.0', agy_sha256: '0'.repeat(64) }))
  assert.equal(validateManagedMagpiePayload(root, vm).code, 'magpie_payload_digest_mismatch')
  fs.writeFileSync(agyManifest, original)
  fs.writeFileSync(path.join(agy, 'agy'), 'tampered')
  assert.equal(validateManagedMagpiePayload(root, vm).code, 'magpie_payload_digest_mismatch')
  fs.writeFileSync(path.join(agy, 'agy'), 'agy')
  delete manifest.agy_sha256
  fs.writeFileSync(path.join(dir, 'manifest.json'), JSON.stringify(manifest))
  assert.equal(validateManagedMagpiePayload(root, vm).code, 'magpie_manifest_invalid')
})

test('独立 Claude current 越出 store 时拒绝，即使摘要匹配', (t) => {
  const { root, vm } = fixture(t)
  const current = path.join(root, 'store', 'claude', 'current')
  fs.unlinkSync(current)
  const outside = path.join(root, 'outside-claude')
  fs.mkdirSync(outside)
  fs.writeFileSync(path.join(outside, 'claude'), 'claude/current/claude', { mode: 0o755 })
  fs.symlinkSync(outside, current)
  assert.equal(validateManagedMagpiePayload(root, vm).code, 'magpie_payload_path_escape')
})

test('manifest 缺失、越界、错误版本和 AgY 摘要有明确错误码', (t) => {
  const { root, dir, agy, manifest, vm } = fixture(t, 'agy-cli')
  assert.equal(validateManagedMagpiePayload(root, vm).ok, true)
  fs.writeFileSync(path.join(agy, 'agy'), 'tampered')
  assert.equal(validateManagedMagpiePayload(root, vm).code, 'magpie_payload_digest_mismatch')
  fs.writeFileSync(path.join(agy, 'agy'), 'agy')
  manifest.claude_version = 'latest'
  fs.writeFileSync(path.join(dir, 'manifest.json'), JSON.stringify(manifest))
  assert.equal(validateManagedMagpiePayload(root, vm).code, 'magpie_manifest_invalid')
  fs.unlinkSync(path.join(root, 'store', 'magpie', 'current'))
  fs.symlinkSync(root, path.join(root, 'store', 'magpie', 'current'))
  assert.equal(validateManagedMagpiePayload(root, vm).code, 'magpie_payload_path_escape')
  fs.unlinkSync(path.join(root, 'store', 'magpie', 'current'))
  assert.equal(validateManagedMagpiePayload(root, vm).code, 'magpie_payload_missing')
})

test('旧 current store 布局保持可用且不 pin 到不存在的版本目录', (t) => {
  const { root, vm } = fixture(t)
  assert.equal(currentManagedMagpieVersion(root), null)
  const payload = validateManagedMagpiePayload(root, vm)
  assert.equal(payload.ok, true)
  assert.equal(payload.version, 'current')
  assert.equal(payload.agy_version, 'current')
  prepareManagedMagpie(root, vm)
  assert.equal(vm.magpie_version, undefined)
  assert.equal(vm.magpie_agy_version, undefined)
  assert.equal(managedMagpieConfig(vm).adapter_bin, '/opt/kin/store/magpie/current/bin/magpie-kernel')
  assert.equal(managedMagpieConfig(vm).agy_bin, '/opt/kin/store/agy/current/agy')
})

test('AgY 托管槽允许缺失或无效的部署凭据，登录阶段明确报错', (t) => {
  const { root, vm } = fixture(t, 'agy-cli')
  const credential = path.join(root, 'vms', vm.id, 'cli-home', '.gemini', 'antigravity-cli', 'antigravity-oauth-token')
  const missing = path.join(root, 'missing-agy-auth.json')
  const invalid = path.join(root, 'invalid-agy-auth.json')
  const incomplete = path.join(root, 'incomplete-agy-auth.json')
  fs.writeFileSync(invalid, '{broken')
  fs.writeFileSync(incomplete, JSON.stringify({ token: { access_token: 'access' } }))

  for (const [agyAuthFile, code] of [
    ['', 'magpie_agy_auth_missing'],
    [missing, 'magpie_agy_auth_missing'],
    [invalid, 'magpie_agy_auth_invalid'],
    [incomplete, 'magpie_agy_auth_invalid'],
  ]) {
    assert.equal(prepareManagedMagpie(root, vm, { agyAuthFile }).socket, managedMagpiePaths(root, vm.id).socket)
    assert.equal(fs.existsSync(credential), false)
    assert.throws(() => installManagedMagpieAgyCredential(root, vm, { agyAuthFile }), { code })
  }
})

test('AgY OAuth 凭据以 0600 staging，并保留槽位内续期后的有效 token', (t) => {
  const { root, vm } = fixture(t, 'agy-cli')
  const source = path.join(root, 'agy-auth.json')
  const original = { token: { access_token: 'source-access', refresh_token: 'source-refresh', expiry: '2035-01-01T00:00:00Z' } }
  fs.writeFileSync(source, JSON.stringify(original), { mode: 0o600 })

  prepareManagedMagpie(root, vm, { agyAuthFile: source })
  const credential = path.join(root, 'vms', vm.id, 'cli-home', '.gemini', 'antigravity-cli', 'antigravity-oauth-token')
  assert.deepEqual(JSON.parse(fs.readFileSync(credential, 'utf8')), original)
  assert.equal(fs.statSync(credential).mode & 0o777, 0o600)

  const refreshed = { token: { access_token: 'refreshed-access', refresh_token: 'refreshed-refresh', expiry: '2036-01-01T00:00:00Z' } }
  fs.writeFileSync(credential, JSON.stringify(refreshed), { mode: 0o600 })
  fs.writeFileSync(source, JSON.stringify(original))
  prepareManagedMagpie(root, vm, { agyAuthFile: source })
  assert.deepEqual(JSON.parse(fs.readFileSync(credential, 'utf8')), refreshed)
  assert.equal(fs.statSync(credential).mode & 0o777, 0o600)

  assert.equal(installManagedMagpieAgyCredential(root, vm, { agyAuthFile: '' }), credential)
  assert.deepEqual(JSON.parse(fs.readFileSync(credential, 'utf8')), refreshed)
  assert.equal(installManagedMagpieAgyCredential(root, vm, { agyAuthFile: source }), credential)
  assert.deepEqual(JSON.parse(fs.readFileSync(credential, 'utf8')), original)

  fs.writeFileSync(credential, '{broken')
  prepareManagedMagpie(root, vm, { agyAuthFile: source })
  assert.equal(fs.readFileSync(credential, 'utf8'), '{broken')
  const oldInode = fs.statSync(credential).ino
  assert.equal(installManagedMagpieAgyCredential(root, vm, { agyAuthFile: source }), credential)
  assert.notEqual(fs.statSync(credential).ino, oldInode)
  assert.equal(fs.statSync(credential).mode & 0o777, 0o600)
  assert.deepEqual(JSON.parse(fs.readFileSync(credential, 'utf8')), original)
})

test('有效的槽内 AgY token 可在部署源暂不可用时继续启动', (t) => {
  const { root, vm } = fixture(t, 'agy-cli')
  const credential = path.join(root, 'vms', vm.id, 'cli-home', '.gemini', 'antigravity-cli', 'antigravity-oauth-token')
  fs.mkdirSync(path.dirname(credential), { recursive: true })
  fs.writeFileSync(credential, JSON.stringify({ token: { access_token: 'slot-access', refresh_token: 'slot-refresh', expiry: '2035-01-01T00:00:00Z' } }))
  prepareManagedMagpie(root, vm, { agyAuthFile: '' })
  assert.equal(JSON.parse(fs.readFileSync(credential, 'utf8')).token.access_token, 'slot-access')
})

test('版本固定的托管槽使用自己的 Magpie 和 AgY release，并在版本缺失时失败关闭', (t) => {
  const { root, dir, agy, vm } = fixture(t)
  const magpieRelease = path.join(root, 'store', 'magpie', '1.0.0')
  const agyRelease = path.join(root, 'store', 'agy', '1.0.0')
  fs.cpSync(dir, magpieRelease, { recursive: true })
  fs.cpSync(agy, agyRelease, { recursive: true })
  fs.writeFileSync(path.join(agyRelease, 'manifest.json'), JSON.stringify({ version: '1.0.0', agy_sha256: createHash('sha256').update('agy').digest('hex') }))
  const pinned = { ...vm, magpie_version: '1.0.0', magpie_agy_version: '1.0.0' }
  assert.equal(validateManagedMagpiePayload(root, pinned).ok, true)
  assert.deepEqual(managedMagpieVersions(root), [{
    version: '1.0.0', magpie_cli_version: '1.0.0', agy_version: 'current', claude_version: '2.1.332', current: false,
  }])
  const config = managedMagpieConfig(pinned)
  assert.equal(config.adapter_bin, '/opt/kin/store/magpie/1.0.0/bin/magpie-kernel')
  assert.equal(config.agy_bin, '/opt/kin/store/agy/1.0.0/agy')
  fs.rmSync(magpieRelease, { recursive: true })
  assert.equal(validateManagedMagpiePayload(root, pinned).code, 'magpie_store_version_missing')
})

test('组合版本将 Claude 固定到独立文件，切换 current 不影响既有槽位', (t) => {
  const { root, dir, agy, vm } = fixture(t)
  const store = path.join(root, 'store')
  const storeVersion = '1.0.0+agy.1.0.0.claude.2.1.332'
  const magpieRelease = path.join(store, 'magpie', storeVersion)
  fs.cpSync(dir, magpieRelease, { recursive: true })
  const manifestFile = path.join(magpieRelease, 'manifest.json')
  const manifest = JSON.parse(fs.readFileSync(manifestFile, 'utf8'))
  manifest.version = storeVersion
  manifest.magpie_cli_version = '1.0.0'
  manifest.agy_version = '1.0.0'
  manifest.kernel_arches = ['amd64', 'arm64']
  delete manifest.sha256['claude/current/claude']
  const claudeVersion = '2.1.332'
  const claudeRelease = path.join(store, 'claude', claudeVersion)
  fs.mkdirSync(claudeRelease, { recursive: true })
  fs.copyFileSync(path.join(store, 'claude', 'v1', 'claude'), path.join(claudeRelease, 'claude'))
  manifest.sha256[`claude/${claudeVersion}/claude`] = createHash('sha256')
    .update(fs.readFileSync(path.join(claudeRelease, 'claude')))
    .digest('hex')
  for (const architecture of ['amd64', 'arm64']) {
    const name = `bin/magpie-kernel-${architecture}`
    fs.writeFileSync(path.join(magpieRelease, name), architecture, { mode: 0o755 })
    manifest.sha256[name] = createHash('sha256').update(architecture).digest('hex')
  }
  fs.writeFileSync(manifestFile, JSON.stringify(manifest))
  const agyRelease = path.join(store, 'agy', '1.0.0')
  fs.cpSync(agy, agyRelease, { recursive: true })
  fs.writeFileSync(path.join(agyRelease, 'manifest.json'), JSON.stringify({
    version: '1.0.0',
    agy_sha256: createHash('sha256').update('agy').digest('hex'),
  }))
  fs.unlinkSync(path.join(store, 'magpie', 'current'))
  fs.symlinkSync(storeVersion, path.join(store, 'magpie', 'current'))
  const pinned = { ...vm, magpie_version: storeVersion, magpie_agy_version: '1.0.0' }

  assert.equal(validateManagedMagpiePayload(root, pinned).ok, true)
  pinned.magpie = { ...pinned.magpie, cli_bin: `/opt/kin/store/claude/${claudeVersion}/claude` }
  assert.equal(validateManagedMagpiePayload(root, pinned).ok, true)
  prepareManagedMagpie(root, pinned)
  assert.equal(pinned.magpie_claude_version, claudeVersion)
  assert.equal(managedMagpieConfig(pinned).cli_bin, `/opt/kin/store/claude/${claudeVersion}/claude`)
  const architecture = process.arch === 'arm64' ? 'arm64' : 'amd64'
  assert.equal(managedMagpieConfig(pinned).adapter_bin, `/opt/kin/store/magpie/${storeVersion}/bin/magpie-kernel-${architecture}`)
  const materialized = materializeResolvedKernel(root, pinned)
  assert.equal(materialized.ok, true)
  assert.match(fs.readFileSync(materialized.wrapper, 'utf8'), new RegExp(`magpie-kernel-${architecture}`))

  fs.writeFileSync(path.join(store, 'claude', 'current', 'claude'), 'new current Claude')
  assert.equal(validateManagedMagpiePayload(root, pinned).ok, true)
})

test('Docker Magpie slots keep seeded hardware identity in the per-slot hardware directory', (t) => {
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'mp-identity-'))
  fs.mkdirSync(path.join(root, 'vms'), { recursive: true })
  t.after(() => fs.rmSync(root, { recursive: true, force: true }))
  const records = [
    { id: 'magpie-hw-a', machineId: '11111111111111111111111111111111', mac: '02:11:11:11:11:11', kernel: '6.8.0-57-generic' },
    { id: 'magpie-hw-b', machineId: '22222222222222222222222222222222', mac: '02:22:22:22:22:22', kernel: '6.6.0-31-generic' },
  ]
  const observed = []
  for (const record of records) {
    const dir = fingerprintDir(root, record.id)
    for (const subdir of ['system/etc', 'system/hardware', 'system/dmi/id']) fs.mkdirSync(path.join(dir, subdir), { recursive: true })
    fs.writeFileSync(path.join(dir, 'system/etc/machine-id'), record.machineId)
    fs.writeFileSync(path.join(dir, 'system/etc/hostname'), record.id)
    fs.writeFileSync(path.join(dir, 'system/hardware/mac'), record.mac)
    fs.writeFileSync(path.join(root, 'vms', `${record.id}.json`), JSON.stringify({ id: record.id }))
    const vm = { id: record.id, runtime_type: 'docker', machine: { vcpus: 4 }, fingerprint: { guest_machine_id: record.machineId, guest_kernel_release: record.kernel } }
    const computer = { dir, guest_machine_id: record.machineId, cpu_model_id: 'host-cpu', cpuid_vendor: 'GenuineIntel' }
    const checked = prepareMagpieIdentity(root, vm, computer)
    const identity = checked.identity
    const dmi = path.join(dir, 'system/dmi/id')
    const hardware = path.join(dir, 'system/hardware')
    const values = {
      boot_id: fs.readFileSync(path.join(hardware, 'boot_id'), 'utf8').trim(),
      cpuinfo: fs.readFileSync(path.join(hardware, 'cpuinfo'), 'utf8'),
      kernel_release: fs.readFileSync(path.join(hardware, 'kernel_release'), 'utf8').trim(),
      product_uuid: fs.readFileSync(path.join(dmi, 'product_uuid'), 'utf8').trim(),
      product_serial: fs.readFileSync(path.join(dmi, 'product_serial'), 'utf8').trim(),
    }
    assert.equal(checked.duplicates.length, 0)
    const again = prepareMagpieIdentity(root, vm, computer)
    assert.deepEqual(again.identity, identity)
    assert.equal(again.duplicates.length, 0)
    assert.deepEqual({
      boot_id: fs.readFileSync(path.join(hardware, 'boot_id'), 'utf8').trim(),
      product_uuid: fs.readFileSync(path.join(dmi, 'product_uuid'), 'utf8').trim(),
      product_serial: fs.readFileSync(path.join(dmi, 'product_serial'), 'utf8').trim(),
    }, { boot_id: values.boot_id, product_uuid: values.product_uuid, product_serial: values.product_serial })
    observed.push({ ...values, vm, dir })
  }
  for (const field of ['boot_id', 'cpuinfo', 'kernel_release', 'product_uuid', 'product_serial']) {
    assert.notEqual(observed[0][field], observed[1][field], `${field} must differ between slots`)
  }
  const mounts = computerDockerArgs({ dir: observed[0].dir, mac: '02:11:11:11:11:11' })
  assert.ok(mounts.some((arg) => arg.endsWith(':/etc/kin-hardware:ro')))
  assert.ok(!mounts.some((arg) => arg.includes(':/proc/')))
  assert.ok(mounts.some((arg) => arg.endsWith(':/etc/kin-dmi:ro')))
})

test('managed Web login links are short-lived, scoped to one slot, and single-use', (t) => {
  const vm = { ...managedVm(), runtime: { type: 'docker', magpie_web_port: 23456 } }
  const url = issueManagedMagpieWebLoginToken('/project', vm, 1000)
  assert.match(url, /^\/api\/panel\/magpie\/web-login\?token=[A-Za-z0-9_-]{43}$/)
  const token = new URL(url, 'http://localhost').searchParams.get('token')
  assert.deepEqual(consumeManagedMagpieWebLoginToken('/project', token, 2000), { id: vm.id, port: 23456 })
  assert.equal(consumeManagedMagpieWebLoginToken('/project', token, 2000), null)
  const expired = issueManagedMagpieWebLoginToken('/project', vm, 1000)
  assert.equal(consumeManagedMagpieWebLoginToken('/project', new URL(expired, 'http://localhost').searchParams.get('token'), 61_001), null)
  assert.equal(consumeManagedMagpieWebLoginToken('/other', new URL(issueManagedMagpieWebLoginToken('/project', vm), 'http://localhost').searchParams.get('token')), null)
})

test('managed gateway, admin, and web keys rotate independently and revoke outstanding login links', async (t) => {
  const { root, vm } = fixture(t)
  vm.runtime.magpie_web_port = 23456
  const paths = prepareManagedMagpie(root, vm)
  const files = { gateway: paths.key, admin: paths.adminKey, web: paths.webKey }
  const values = Object.fromEntries(Object.entries(files).map(([key, file]) => [key, fs.readFileSync(file, 'utf8').trim()]))
  const tokenUrl = issueManagedMagpieWebLoginToken(root, vm)
  const token = new URL(tokenUrl, 'http://localhost').searchParams.get('token')

  for (const kind of ['web', 'gateway', 'admin']) {
    const result = await rotateManagedMagpieKey(root, vm, kind)
    assert.deepEqual(result, { ok: true, rotated: true, key: kind })
    const updated = Object.fromEntries(Object.entries(files).map(([key, file]) => [key, fs.readFileSync(file, 'utf8').trim()]))
    for (const key of Object.keys(files)) assert.equal(updated[key] !== values[key], key === kind)
    assert.equal(new Set(Object.values(updated)).size, 3)
    values[kind] = updated[kind]
  }
  assert.equal(consumeManagedMagpieWebLoginToken(root, token), null)
})

test('failed managed key reload restores the old key and retries the previous runtime state', async (t) => {
  const { root, vm } = fixture(t)
  const paths = prepareManagedMagpie(root, vm)
  const before = fs.readFileSync(paths.webKey, 'utf8')
  let reloads = 0
  await assert.rejects(rotateManagedMagpieKey(root, vm, 'web', {
    reload: async () => (++reloads === 1 ? { ok: false, code: 'reload_failed', error: 'failed' } : { ok: true }),
  }), { code: 'reload_failed' })
  assert.equal(fs.readFileSync(paths.webKey, 'utf8'), before)
  assert.equal(reloads, 2)
})

test('host 生成稳定 0600 密钥且拒绝槽目录中的密钥软链', (t) => {
  const { root, vm } = fixture(t)
  const paths = prepareManagedMagpie(root, vm)
  const files = [paths.token, paths.key, paths.adminKey, paths.webKey]
  const before = files.map((file) => fs.readFileSync(file, 'utf8'))
  prepareManagedMagpie(root, vm)
  assert.deepEqual(files.map((file) => fs.readFileSync(file, 'utf8')), before)
  assert.equal(new Set(before).size, 4)
  for (const file of files) assert.equal(fs.statSync(file).mode & 0o777, 0o600)
  assert.equal(paths.socket, path.join(root, 'vms', vm.id, 'run', 'kernel.sock'))
  assert.equal(paths.key, path.join(paths.dir, 'adapter', 'gateway.key'))
  assert.equal(paths.adminKey, path.join(paths.dir, 'adapter', 'admin.key'))
  assert.equal(paths.webKey, path.join(paths.dir, 'adapter', 'web.key'))
  fs.unlinkSync(paths.key)
  const outside = path.join(root, 'outside')
  fs.writeFileSync(outside, 'b'.repeat(64), { mode: 0o644 })
  fs.symlinkSync(outside, paths.key)
  assert.throws(() => prepareManagedMagpie(root, vm), { code: 'ELOOP' })
  assert.equal(fs.statSync(outside).mode & 0o777, 0o644)
})

test('通用物化和 fresh home 安装标准入口，kernel.json 使用 Go gateway-worker 字段', (t) => {
  const { root, vm } = fixture(t)
  const result = materializeResolvedKernel(root, vm)
  assert.equal(result.ok, true)
  assert.match(fs.readFileSync(result.wrapper, 'utf8'), /exec \/opt\/kin\/store\/magpie\/current\/bin\/magpie-kernel "\$@"/)
  assert.equal(seedFreshCliHome(root, vm).homeDir, path.join(root, 'vms', vm.id, 'cli-home'))
  const written = writeKernelConfig(root, vm)
  const config = JSON.parse(fs.readFileSync(written.configPath, 'utf8'))
  assert.equal(config.kernel, 'magpie')
  assert.equal(config.socket_path, '/run/kin/kernel.sock')
  assert.equal(config.cli_version, '2.1.332')
  assert.equal(config.magpie.magpie_bin, '/opt/kin/store/magpie/current/magpie')
  assert.equal(config.magpie.cli_bin, '/opt/kin/store/claude/current/claude')
  assert.equal(config.magpie.web_listen, '0.0.0.0:3431')
  assert.equal(config.magpie.gateway_key_file, '/run/kin/adapter/gateway.key')
  assert.equal(config.magpie.admin_key_file, '/run/kin/adapter/admin.key')
  assert.equal(config.magpie.web_key_file, '/run/kin/adapter/web.key')
  assert.equal(managedMagpiePaths(root, vm.id).key, path.join(root, 'vms', vm.id, 'run', 'adapter', 'gateway.key'))
  assert.equal(managedMagpiePaths(root, vm.id).adminKey, path.join(root, 'vms', vm.id, 'run', 'adapter', 'admin.key'))
  assert.equal(managedMagpiePaths(root, vm.id).webKey, path.join(root, 'vms', vm.id, 'run', 'adapter', 'web.key'))
  assert.equal(config.magpie.store_root, '/opt/kin/store')
  assert.deepEqual(config.magpie.models, ['claude/model'])
  assert.equal(config.internal_token, fs.readFileSync(written.tokenPath, 'utf8').trim())
})

test('配置兼容 magpie 子对象、backend/model/account 及 limits', () => {
  const vm = { ...managedVm(), magpie: { backend: 'agy-cli', model: 'agy-cli/gemini', account: 'agy/account', limits: { max_concurrency: 7, max_rpm: 42 } } }
  const config = managedMagpieConfig(vm)
  assert.equal(config.backend, 'agy-cli')
  assert.equal(config.account, 'agy/account')
  assert.equal(config.limits.max_concurrency, 7)
  assert.equal(config.limits.max_rpm, 42)
  assert.deepEqual(config.models, ['agy-cli/gemini'])
  assert.equal(config.cli_bin, '/opt/kin/store/claude/current/claude')
  assert.equal(config.web_listen, '0.0.0.0:3431')
  assert.equal(managedMagpieConfig({ ...vm, magpie: { ...vm.magpie, web_listen: '' } }).web_listen, '')
  assert.throws(() => managedMagpieConfig({ ...vm, magpie: { backend: 'claude', model: 'agy-cli/gemini' } }), {
    code: 'magpie_backend_mismatch',
    message: /match the model prefix/,
  })
})

test('托管槽按 Docker 默认平台选择发布的 Magpie 内核架构', (t) => {
  const previous = process.env.DOCKER_DEFAULT_PLATFORM
  process.env.DOCKER_DEFAULT_PLATFORM = 'linux/amd64'
  t.after(() => {
    if (previous === undefined) delete process.env.DOCKER_DEFAULT_PLATFORM
    else process.env.DOCKER_DEFAULT_PLATFORM = previous
  })
  const vm = {
    ...managedVm('docker'),
    magpie_kernel_arches: ['amd64', 'arm64'],
  }
  assert.equal(
    managedMagpieConfig(vm).adapter_bin,
    '/opt/kin/store/magpie/current/bin/magpie-kernel-amd64',
  )
})

test('精简托管配置使用 backend 通配范围并保留各类默认队列参数', () => {
  const config = managedMagpieConfig({ ...managedVm(), magpie_model: undefined, magpie: { backend: 'agy-cli' } })
  assert.equal(config.model, 'agy-cli/gemini-4-flash')
  assert.deepEqual(config.models, ['agy-cli/*'])
  assert.deepEqual(config.limits, { max_concurrency: 2, max_rpm: 0, queue_limit: 16, queue_wait_seconds: 30, min_interval_ms: 250 })
  const override = managedMagpieConfig({ ...managedVm(), magpie_queue_limit: 9, magpie_queue_wait_seconds: 12, magpie_min_interval_ms: 500 })
  assert.deepEqual(override.limits, { max_concurrency: 2, max_rpm: 0, queue_limit: 9, queue_wait_seconds: 12, min_interval_ms: 500 })
})

test('健康等待通过标准 kernel.sock 并使用内部 token', async (t) => {
  const { root, vm } = fixture(t)
  const paths = prepareManagedMagpie(root, vm)
  const server = http.createServer((req, res) => {
    assert.equal(req.headers['x-kin-internal-token'], fs.readFileSync(paths.token, 'utf8').trim())
    res.end(JSON.stringify({ ok: true, ready: true }))
  })
  await new Promise((resolve) => server.listen(paths.socket, resolve))
  t.after(() => new Promise((resolve) => server.close(resolve)))
  assert.equal((await waitManagedMagpie(paths, vm.id)).ok, true)
})

test('Magpie 启动失败能识别旧内核且不返回任意容器日志', () => {
  const wait = { ok: false, code: 'magpie_gateway_not_listening', error: 'Magpie 网关尚未创建 kernel.sock' }
  const diagnostic = managedMagpieBootDiagnostic('kin-gemini-1', wait, {
    run: (_bin, [action]) => action === 'inspect'
      ? { stdout: 'exited (exit=1)\n' }
      : { stderr: 'gateway-worker: json: unknown field "magpie_cli_version"\nprivate test log' },
  })
  assert.equal(diagnostic.code, 'magpie_gateway_outdated')
  assert.match(diagnostic.error, /exited \(exit=1\).*内核版本过旧/)
  assert.doesNotMatch(diagnostic.error, /private test log/)
})

test('健康等待只将已连接的 AgY 账号待就绪响应视为启动成功', async (t) => {
  const { root, vm } = fixture(t, 'agy-cli')
  const paths = prepareManagedMagpie(root, vm, { agyAuthFile: '' })
  const boot = { timeoutMs: 0, allowUpstreamPending: true }
  fs.writeFileSync(paths.socket, '')
  assert.equal((await waitManagedMagpie(paths, vm.id, boot)).ok, false)
  fs.rmSync(paths.socket)

  let status = 503
  let body = { ok: false, ready: false, slot: vm.id }
  const server = http.createServer((_req, res) => res.writeHead(status).end(JSON.stringify(body)))
  t.after(() => new Promise((resolve) => server.close(resolve)))
  await new Promise((resolve) => server.listen(paths.socket, resolve))

  assert.deepEqual(await waitManagedMagpie(paths, vm.id, boot), { ok: true, upstream_ready: false, health: body })
  assert.equal((await waitManagedMagpie(paths, vm.id, { timeoutMs: 0 })).ok, false)
  body = { ...body, slot: 'another-slot' }
  assert.equal((await waitManagedMagpie(paths, vm.id, boot)).ok, false)
  body = { message: 'service unavailable' }
  assert.equal((await waitManagedMagpie(paths, vm.id, boot)).ok, false)
  status = 401
  body = { ok: false, ready: false, slot: vm.id }
  assert.equal((await waitManagedMagpie(paths, vm.id, boot)).ok, false)
})

test('登录出口失败会向托管内核上报受认证的指标事件', async (t) => {
  const { root, vm } = fixture(t)
  const paths = prepareManagedMagpie(root, vm)
  let body = ''
  const server = http.createServer((req, res) => {
    assert.equal(req.url, `/internal/v1/login-egress/${vm.id}`)
    assert.equal(req.headers['x-kin-internal-token'], fs.readFileSync(paths.token, 'utf8').trim())
    req.setEncoding('utf8')
    req.on('data', (chunk) => { body += chunk })
    req.on('end', () => { res.writeHead(204).end() })
  })
  await new Promise((resolve) => server.listen(paths.socket, resolve))
  t.after(() => new Promise((resolve) => server.close(resolve)))
  assert.equal(await reportManagedMagpieLoginEgress(root, vm, false), true)
  assert.deepEqual(JSON.parse(body), { verified: false })
})

test('reload 复用标准运行时并回滚未确认的配置', async (t) => {
  const { root, vm } = fixture(t)
  prepareManagedMagpie(root, vm)
  const previous = structuredClone(vm)
  let calls = 0
  await assert.rejects(reloadManagedMagpie(root, vm, {
    maxConcurrency: 9,
    getVm: () => vm,
    patchVmRecord: (_root, _id, patch) => typeof patch === 'function' ? patch(vm) : Object.assign(vm, patch),
    reload: async () => (++calls === 1 ? { ok: false, code: 'reload_failed', error: 'failed' } : { ok: true }),
  }), { code: 'reload_failed' })
  assert.equal(calls, 2)
  assert.equal(vm.magpie_max_concurrency, previous.magpie_max_concurrency)
  const config = JSON.parse(fs.readFileSync(managedMagpiePaths(root, vm.id).config, 'utf8'))
  assert.equal(config.magpie.limits.max_concurrency, 2)
  assert.equal(config.magpie.limits.max_rpm, 0)
})

test('托管版本可单槽切换并在重载失败时恢复原版本', async (t) => {
  const { root, dir, vm } = fixture(t)
  for (const version of ['1.0.0', '2.0.0']) {
    const release = path.join(root, 'store', 'magpie', version)
    fs.cpSync(dir, release, { recursive: true })
    const manifestPath = path.join(release, 'manifest.json')
    const manifest = JSON.parse(fs.readFileSync(manifestPath, 'utf8'))
    manifest.version = version
    fs.writeFileSync(manifestPath, JSON.stringify(manifest))
  }
  const paths = prepareManagedMagpie(root, vm)
  const server = http.createServer((_req, res) => res.end(JSON.stringify({ ok: true, ready: true })))
  await new Promise((resolve) => server.listen(paths.socket, resolve))
  t.after(() => new Promise((resolve) => server.close(resolve)))
  const record = structuredClone(vm)
  const patchVmRecordForTest = (_root, _id, patch) => typeof patch === 'function' ? patch(record) : Object.assign(record, patch)
  const switched = await reloadManagedMagpie(root, vm, {
    magpieVersion: '1.0.0',
    getVm: () => record,
    patchVmRecord: patchVmRecordForTest,
    reload: async () => ({ ok: true }),
  })
  assert.equal(switched.magpie_version, '1.0.0')
  assert.equal(record.magpie_version, '1.0.0')
  assert.match(fs.readFileSync(path.join(root, 'vms', vm.id, 'cli-home', '.kin', 'kin-kernel'), 'utf8'), /magpie\/1\.0\.0\/bin\/magpie-kernel/)

  let reloads = 0
  await assert.rejects(reloadManagedMagpie(root, vm, {
    magpieVersion: '2.0.0',
    getVm: () => record,
    patchVmRecord: patchVmRecordForTest,
    reload: async () => (++reloads === 1 ? { ok: false, code: 'reload_failed', error: 'failed' } : { ok: true }),
  }), { code: 'reload_failed' })
  assert.equal(record.magpie_version, '1.0.0')
  assert.match(fs.readFileSync(path.join(root, 'vms', vm.id, 'cli-home', '.kin', 'kin-kernel'), 'utf8'), /magpie\/1\.0\.0\/bin\/magpie-kernel/)
})

test('托管配置使用每槽模型范围和全局调度值', () => {
  const vm = {
    ...managedVm(),
    magpie_backend: 'agy-cli',
    magpie_model: 'agy-cli/gemini-4-flash',
    magpie_models: ['agy-cli/*'],
    magpie_max_concurrency: 6,
    magpie_max_rpm: 18,
    magpie: { limits: { queue_limit: 9, queue_wait_seconds: 20, min_interval_ms: 100 } },
  }
  const config = managedMagpieConfig(vm)
  assert.equal(config.model, 'agy-cli/gemini-4-flash')
  assert.deepEqual(config.models, ['agy-cli/*'])
  assert.deepEqual(config.limits, {
    max_concurrency: 6,
    max_rpm: 18,
    queue_limit: 9,
    queue_wait_seconds: 20,
    min_interval_ms: 100,
  })
})

test('KVM runner 仅挂载标准 home/run/store 而不启动专用 Magpie RPC', (t) => {
  const { root } = fixture(t)
  const vm = managedVm('kvm')
  const runDir = path.join(root, 'vms', vm.id, 'run')
  const args = buildKvmRunArgs({ vm, projectRoot: root, name: 'kin-test', image: 'official-runner', hostName: 'guest', network: 'kin-eg-test', memory: '1g', accel: 'tcg', uid: 1000, gid: 1000, home: path.join(root, 'home'), runDir, kvmDir: path.join(root, 'kvm'), kvmMode: 'legacy' })
  assert.ok(args.includes(`${runDir}:/slot/run`))
  assert.ok(args.includes(`${path.join(root, 'store')}:/opt/kin/store:ro`))
  assert.equal(args.includes('KIN_MAGPIE_ENABLED=1'), false)
  assert.equal(args.includes('kin.vm.role=magpie-kvm'), false)
})

test('重建保持内核配置和运行时种类，失败清理先停机再释放 CID', () => {
  const vm = { ...managedVm('kvm'), magpie_backend: 'claude', magpie_max_rpm: 42 }
  const recreated = buildRecreatedVmRecord(vm, null, { mode: 'keep' })
  assert.equal(recreated.kernel, 'magpie')
  assert.equal(recreated.runtime_type, 'kvm')
  assert.equal(recreated.magpie_max_rpm, 42)
  const calls = []
  const result = cleanupFailedManagedMagpieBoot(vm, '/project', { ok: false, code: 'not_ready' }, {
    stop: () => { calls.push('stop'); return { ok: true } },
    finalizeCid: () => { calls.push('cid'); return { ok: true } },
  })
  assert.equal(result.code, 'not_ready')
  assert.deepEqual(calls, ['stop', 'cid'])
})

test('删除必须确认标准容器拆除才清理密钥，重建可保留密钥', (t) => {
  const { root, vm } = fixture(t)
  const paths = prepareManagedMagpie(root, vm)
  const missing = { ok: false, code: 1, stdout: '', stderr: `Error: No such container: kin-${vm.id}` }
  assert.equal(destroyVmRuntime(vm, { projectRoot: root, run: () => ({ ok: false, stderr: 'daemon unavailable' }) }).ok, false)
  assert.ok(fs.existsSync(paths.key))
  assert.equal(destroyVmRuntime(vm, { projectRoot: root, preserveMagpieKey: true, run: () => missing }).ok, true)
  assert.ok(fs.existsSync(paths.key))
  assert.equal(destroyVmRuntime(vm, { projectRoot: root, run: () => missing }).ok, true)
  assert.equal(fs.existsSync(paths.key), false)
})
