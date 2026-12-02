import assert from 'node:assert/strict'
import { createHash } from 'node:crypto'
import fs from 'node:fs'
import http from 'node:http'
import os from 'node:os'
import path from 'node:path'
import test from 'node:test'
import {
  managedMagpieConfig, managedMagpiePaths, prepareManagedMagpie,
  reloadManagedMagpie, validateManagedMagpiePayload, waitManagedMagpie,
} from '../../src/lib/vm/magpie-managed.mjs'
import { isManagedMagpieVm } from '../../src/lib/vm/vm-kind.mjs'
import { materializeResolvedKernel } from '../../src/lib/vm/wrap-cli-runtime.mjs'
import { seedFreshCliHome, buildRecreatedVmRecord } from '../../src/lib/vm/vm-recreate.mjs'
import { writeKernelConfig } from '../../src/lib/transport/rust-kernel-supervisor.mjs'
import { rustKernelPaths } from '../../src/lib/transport/rust-kernel-client.mjs'
import { resolveHopEngine } from '../../src/lib/transport/kernel-router.mjs'
import { buildKvmRunArgs, cleanupFailedManagedMagpieBoot, destroyVmRuntime, slotContainerCommand } from '../../src/lib/vm/vm-runtime.mjs'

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
  assert.throws(() => managedMagpieConfig({ ...vm, magpie: { backend: 'claude', model: 'agy-cli/gemini' } }), /match the model prefix/)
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

test('reload 复用标准运行时并回滚未确认的配置', async (t) => {
  const { root, vm } = fixture(t)
  prepareManagedMagpie(root, vm)
  const previous = structuredClone(vm)
  let calls = 0
  await assert.rejects(reloadManagedMagpie(root, vm, {
    maxConcurrency: 9,
    getVm: () => vm,
    patchVmRecord: (_root, _id, patch) => Object.assign(vm, patch),
    reload: async () => (++calls === 1 ? { ok: false, code: 'reload_failed', error: 'failed' } : { ok: true }),
  }), { code: 'reload_failed' })
  assert.equal(calls, 2)
  assert.equal(vm.magpie_max_concurrency, previous.magpie_max_concurrency ?? null)
  const config = JSON.parse(fs.readFileSync(managedMagpiePaths(root, vm.id).config, 'utf8'))
  assert.equal(config.magpie.limits.max_concurrency, 2)
  assert.equal(config.magpie.limits.max_rpm, 0)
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
