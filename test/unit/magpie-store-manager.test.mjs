import assert from 'node:assert/strict'
import { createHash } from 'node:crypto'
import fs from 'node:fs'
import os from 'node:os'
import path from 'node:path'
import { execFileSync } from 'node:child_process'
import test from 'node:test'
import {
  managedMagpieInstallJob,
  managedMagpieReleaseCatalog,
  managedMagpieStoreStatus,
  resolveManagedMagpieCreateVersion,
  startManagedMagpieInstall,
} from '../../src/lib/admin/magpie-store-manager.mjs'
import { validateManagedMagpiePayload } from '../../src/lib/vm/magpie-managed.mjs'

const digest = (value) => createHash('sha256').update(value).digest('hex')

function response(body, url) {
  return new Response(body, {
    status: 200,
    headers: {
      'content-type': url.endsWith('SHA256SUMS') ? 'text/plain' : 'application/octet-stream',
    },
  })
}

async function waitForJob(id, projectRoot) {
  const deadline = Date.now() + 10_000
  while (Date.now() < deadline) {
    const job = managedMagpieInstallJob(id, projectRoot)
    if (job && job.state !== 'running') return job
    await new Promise((resolve) => setTimeout(resolve, 10))
  }
  throw new Error('托管 Magpie 版本发布任务超时')
}

function setup(t, { dockerPlatform, magpieReportedVersion, claudeReportedVersion = '2.1.335' } = {}) {
  const projectRoot = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-store-manager-'))
  const store = path.join(projectRoot, 'store')
  const previousStore = process.env.KIN_SHARED_STORE_DIR
  const previousDockerPlatform = process.env.DOCKER_DEFAULT_PLATFORM
  const previousFetch = globalThis.fetch
  process.env.KIN_SHARED_STORE_DIR = store
  if (dockerPlatform) process.env.DOCKER_DEFAULT_PLATFORM = dockerPlatform
  fs.mkdirSync(path.join(projectRoot, 'image-magpie-kernel'), {
    recursive: true,
  })
  for (const architecture of ['amd64', 'arm64']) {
    const binary = path.join(projectRoot, 'image-magpie-kernel', architecture)
    fs.writeFileSync(binary, `${architecture} test kernel`, { mode: 0o755 })
  }
  const work = path.join(projectRoot, 'release-fixtures')
  fs.mkdirSync(work)
  const agyBinary = Buffer.from('#!/bin/sh\nprintf "1.5.22\\n"\n')
  const agyDirectory = path.join(work, 'agy')
  fs.mkdirSync(agyDirectory)
  fs.writeFileSync(path.join(agyDirectory, 'antigravity'), agyBinary, {
    mode: 0o755,
  })
  const agyArchive = path.join(work, 'agy.tar.gz')
  execFileSync('tar', ['-czf', agyArchive, '-C', agyDirectory, 'antigravity'])
  const agyArchiveBytes = fs.readFileSync(agyArchive)
  const claudeBinary = Buffer.from(`#!/bin/sh\nprintf "${claudeReportedVersion} (Claude Code)\\n"\n`)
  const configuredArch = String(process.env.DOCKER_DEFAULT_PLATFORM || '')
    .trim()
    .toLowerCase()
    .split('/')
    .filter(Boolean)
    .at(-1)
  const architecture =
    configuredArch === 'arm64' || configuredArch === 'aarch64'
      ? 'arm64'
      : configuredArch === 'amd64' || configuredArch === 'x86_64'
        ? 'amd64'
        : process.arch === 'arm64'
          ? 'arm64'
          : 'amd64'
  const platform = architecture === 'arm64' ? 'linux-arm64' : 'linux-x64'
  const asset = `magpie-cli-linux-${architecture}`
  const calls = []
  globalThis.fetch = async (input) => {
    const url = String(input)
    calls.push(url)
    const magpieReleaseVersion = /\/download\/v([^/]+)\//.exec(url)?.[1]
    if (url.endsWith('/SHA256SUMS')) {
      const reportedVersion = magpieReportedVersion || magpieReleaseVersion
      const binary = Buffer.from(`#!/bin/sh\nprintf "magpie v${reportedVersion}\\n"\n`)
      return response(`${digest(binary)}  ${asset}\n`, url)
    }
    if (url.endsWith(`/${asset}`)) {
      const reportedVersion = magpieReportedVersion || magpieReleaseVersion
      return response(Buffer.from(`#!/bin/sh\nprintf "magpie v${reportedVersion}\\n"\n`), url)
    }
    if (url.endsWith('/agy_cli_linux_x64.tar.gz') || url.endsWith('/agy_cli_linux_arm64.tar.gz'))
      return response(agyArchiveBytes, url)
    if (url.endsWith('/manifest.json')) {
      return new Response(
        JSON.stringify({
          version: '2.1.335',
          platforms: {
            [platform]: {
              binary: 'claude',
              checksum: digest(claudeBinary),
              size: claudeBinary.length,
            },
          },
        }),
        { status: 200 },
      )
    }
    if (url.endsWith(`/${platform}/claude`)) return response(claudeBinary, url)
    throw new Error(`未预期的发行源请求: ${url}`)
  }
  t.after(() => {
    globalThis.fetch = previousFetch
    if (previousStore === undefined) delete process.env.KIN_SHARED_STORE_DIR
    else process.env.KIN_SHARED_STORE_DIR = previousStore
    if (previousDockerPlatform === undefined) delete process.env.DOCKER_DEFAULT_PLATFORM
    else process.env.DOCKER_DEFAULT_PLATFORM = previousDockerPlatform
    fs.rmSync(projectRoot, { recursive: true, force: true })
  })
  return { projectRoot, store, calls }
}

test('托管 Magpie 版本目录仅展示官方稳定版本并标识 Claude Stable 指针', async (t) => {
  const previousFetch = globalThis.fetch
  t.after(() => {
    globalThis.fetch = previousFetch
  })
  globalThis.fetch = async (input) => {
    const url = String(input)
    if (url.endsWith('/yetone/magpie-releases/releases.atom')) {
      return new Response(
        '<feed><entry><id>tag:github.com/repo/v0.1.102</id></entry><entry><id>tag:github.com/repo/v0.1.101-beta.1</id></entry><entry><id>tag:github.com/repo/v0.1.100</id></entry></feed>',
        { status: 200 },
      )
    }
    if (url.endsWith('/google-antigravity/antigravity-cli/releases.atom')) {
      return new Response(
        '<feed><entry><id>tag:github.com/repo/1.5.23</id></entry><entry><id>tag:github.com/repo/1.5.22-rc.1</id></entry><entry><id>tag:github.com/repo/1.5.21</id></entry></feed>',
        { status: 200 },
      )
    }
    if (url.startsWith('https://registry.npmjs.org/')) {
      return new Response(
        JSON.stringify({
          versions: {
            '2.1.8': {},
            '2.1.7': {},
            '2.2.0-beta.1': {},
          },
          'dist-tags': { stable: '2.1.7', latest: '2.1.8' },
        }),
        { status: 200 },
      )
    }
    throw new Error(`未预期的官方版本目录请求: ${url}`)
  }

  const catalog = await managedMagpieReleaseCatalog({ forceRefresh: true })
  assert.deepEqual(catalog.versions, {
    magpie: ['0.1.102', '0.1.100'],
    agy: ['1.5.23', '1.5.21'],
    claude: ['2.1.8', '2.1.7'],
  })
  assert.deepEqual(catalog.stable, { claude: '2.1.7' })
  assert.deepEqual(catalog.recommended, {
    magpie: '0.1.102',
    agy: '1.5.23',
    claude: '2.1.8',
  })

  globalThis.fetch = async () => {
    throw new Error('上游暂时不可用')
  }
  const staleCatalog = await managedMagpieReleaseCatalog({ forceRefresh: true })
  assert.equal(staleCatalog.stale, true)
  assert.deepEqual(staleCatalog.versions, catalog.versions)
})

test('托管 Magpie 版本目录允许单个源失败并回退到已安装版本', async (t) => {
  const previousFetch = globalThis.fetch
  t.after(() => {
    globalThis.fetch = previousFetch
  })
  globalThis.fetch = async (input) => {
    const url = String(input)
    if (url.endsWith('/yetone/magpie-releases/releases.atom')) {
      throw new Error('GitHub 暂时不可用')
    }
    if (url.endsWith('/google-antigravity/antigravity-cli/releases.atom')) {
      return new Response('<feed><entry><id>tag:github.com/repo/1.5.30</id></entry></feed>', { status: 200 })
    }
    if (url.startsWith('https://registry.npmjs.org/')) {
      return new Response(
        JSON.stringify({
          versions: { '2.1.9': {} },
          'dist-tags': { stable: '2.1.9', latest: '2.1.9' },
        }),
        { status: 200 },
      )
    }
    throw new Error(`未预期的官方版本目录请求: ${url}`)
  }

  const catalog = await managedMagpieReleaseCatalog({
    forceRefresh: true,
    installedVersions: { magpie: '0.1.100', agy: '1.5.22', claude: '2.1.335' },
  })
  assert.equal(catalog.stale, true)
  assert.deepEqual(catalog.versions.magpie, ['0.1.102', '0.1.100'])
  assert.deepEqual(catalog.versions.agy, ['1.5.30', '1.5.22'])
  assert.deepEqual(catalog.versions.claude, ['2.1.9', '2.1.335'])
  assert.equal(catalog.recommended.magpie, '0.1.102')
})

test('空 store 和损坏的已发布资源均不会显示为就绪', (t) => {
  const { projectRoot, store } = setup(t)
  assert.deepEqual(managedMagpieStoreStatus(projectRoot), {
    ready: false,
    versions: { magpie: null, agy: null, claude: null },
    store_version: null,
    runtime_arch: null,
  })

  const release = path.join(store, 'magpie', '0.1.100+agy.1.5.22.claude.2.1.335')
  fs.mkdirSync(path.join(release, 'bin'), { recursive: true })
  fs.mkdirSync(path.join(release, 'assets'))
  fs.writeFileSync(path.join(release, 'magpie'), 'tampered', { mode: 0o755 })
  fs.writeFileSync(
    path.join(release, 'manifest.json'),
    JSON.stringify({
      version: '0.1.100+agy.1.5.22.claude.2.1.335',
      magpie_cli_version: '0.1.100',
      agy_version: '1.5.22',
      claude_version: '2.1.335',
    }),
  )
  fs.symlinkSync(path.basename(release), path.join(store, 'magpie', 'current'))
  assert.equal(managedMagpieStoreStatus(projectRoot).ready, false)
})

test('托管资源版本按 Docker 槽位平台选择，并拒绝不匹配的显式架构', async (t) => {
  const { projectRoot, store } = setup(t, { dockerPlatform: 'linux/amd64' })
  const receipt = startManagedMagpieInstall(projectRoot, {
    magpie: '0.1.100',
    agy: '1.5.22',
    claude: '2.1.335',
  })
  const job = await waitForJob(receipt.job_id, projectRoot)
  assert.equal(job.state, 'completed')
  assert.equal(
    JSON.parse(fs.readFileSync(path.join(store, 'magpie', 'current', 'manifest.json'), 'utf8')).runtime_arch,
    'amd64',
  )
  assert.equal(
    validateManagedMagpiePayload(projectRoot, {
      managed: true,
      magpie_version: job.result.store_version,
      runtime_type: 'docker',
      runtime: { arch: 'arm64' },
    }).code,
    'magpie_arch_unsupported',
  )
})

test('托管 Magpie 版本发布校验资源并仅切换 Magpie current', async (t) => {
  const { projectRoot, store, calls } = setup(t)
  const first = startManagedMagpieInstall(projectRoot, {
    magpie: '0.1.100',
    agy: '1.5.22',
    claude: '2.1.335',
  })
  const completed = await waitForJob(first.job_id, projectRoot)
  assert.equal(completed.state, 'completed')
  assert.deepEqual(managedMagpieStoreStatus(projectRoot).versions, {
    magpie: '0.1.100',
    agy: '1.5.22',
    claude: '2.1.335',
  })
  assert.equal(fs.readlinkSync(path.join(store, 'magpie', 'current')), completed.result.store_version)
  assert.equal(fs.existsSync(path.join(store, 'agy', 'current')), false)
  assert.equal(fs.existsSync(path.join(store, 'claude', 'current')), false)
  assert.equal(
    validateManagedMagpiePayload(projectRoot, {
      id: 'new-slot',
      managed: true,
      kernel: 'magpie',
      runtime_type: 'docker',
      runtime: { type: 'docker' },
      magpie_backend: 'claude',
      magpie_model: 'claude/model',
      magpie_version: completed.result.store_version,
    }).ok,
    true,
  )

  const originalRequestCount = calls.length
  const second = startManagedMagpieInstall(projectRoot, {
    magpie: '0.1.101',
    agy: '1.5.22',
    claude: '2.1.335',
  })
  assert.equal((await waitForJob(second.job_id, projectRoot)).state, 'completed')
  assert.equal(
    fs.readlinkSync(path.join(store, 'magpie', 'current')),
    managedMagpieStoreStatus(projectRoot).store_version,
  )
  assert.equal(fs.existsSync(path.join(store, 'magpie', completed.result.store_version, 'magpie')), true)
  assert.ok(calls.length > originalRequestCount)
})

test('同一官方版本组合可发布新内核，旧槽位仍可使用原发行目录', async (t) => {
  const { projectRoot, store, calls } = setup(t)
  const versions = { magpie: '0.1.100', agy: '1.5.22', claude: '2.1.335' }
  const install = async () => waitForJob(startManagedMagpieInstall(projectRoot, versions).job_id, projectRoot)
  const first = await install()
  assert.equal(first.state, 'completed', first.error)
  const original = first.result.store_version
  const legacy = original.replace(/\.kernel\.[a-f0-9]+$/, '')
  const legacyPath = path.join(store, 'magpie', legacy)
  fs.renameSync(path.join(store, 'magpie', original), legacyPath)
  const manifestPath = path.join(legacyPath, 'manifest.json')
  const manifest = JSON.parse(fs.readFileSync(manifestPath, 'utf8'))
  fs.writeFileSync(manifestPath, JSON.stringify({ ...manifest, version: legacy }))
  const current = path.join(store, 'magpie', 'current')
  fs.unlinkSync(current)
  fs.symlinkSync(legacy, current)
  assert.equal((await install()).result.store_version, legacy)

  fs.writeFileSync(path.join(projectRoot, 'image-magpie-kernel', 'amd64'), 'updated kernel')
  const requestCount = calls.length
  const newSlot = { managed: true, runtime_type: 'docker' }
  const automatic = resolveManagedMagpieCreateVersion(projectRoot, newSlot)
  assert.notEqual(automatic, legacy)
  assert.equal(resolveManagedMagpieCreateVersion(projectRoot, newSlot), automatic)
  assert.equal(fs.readlinkSync(current), legacy)
  assert.equal(calls.length, requestCount)
  const payload = validateManagedMagpiePayload(projectRoot, { ...newSlot, magpie_version: automatic })
  assert.equal(payload.ok, true, payload.error)
  assert.equal(payload.manifest.magpie_cli_version, versions.magpie)
  assert.equal(payload.manifest.agy_version, versions.agy)
  assert.equal(payload.manifest.claude_version, versions.claude)
  assert.equal(fs.readFileSync(path.join(payload.root, 'bin', 'magpie-kernel-arm64'), 'utf8'), 'arm64 test kernel')

  const second = await install()
  assert.equal(second.state, 'completed', second.error)
  assert.equal(second.result.store_version, automatic)
  assert.equal(fs.readlinkSync(current), second.result.store_version)
  assert.equal(calls.length, requestCount)
  assert.deepEqual(managedMagpieStoreStatus(projectRoot).versions, versions)
  assert.equal(validateManagedMagpiePayload(projectRoot, { managed: true, magpie_version: legacy }).ok, true)
  assert.equal(fs.readFileSync(path.join(current, 'bin', 'magpie-kernel-amd64'), 'utf8'), 'updated kernel')
  assert.equal((await install()).result.store_version, second.result.store_version)
  assert.equal(calls.length, requestCount)
})

test('托管 Magpie 发布会拒绝与所选版本不一致的 CLI', async (t) => {
  const { projectRoot, store } = setup(t, { magpieReportedVersion: '0.1.101' })
  const receipt = startManagedMagpieInstall(projectRoot, {
    magpie: '0.1.100',
    agy: '1.5.22',
    claude: '2.1.335',
  })
  const job = await waitForJob(receipt.job_id, projectRoot)
  assert.equal(job.state, 'failed')
  assert.match(job.error, /Magpie 版本不符/)
  assert.equal(managedMagpieStoreStatus(projectRoot).ready, false)
  assert.equal(fs.existsSync(path.join(store, 'magpie', 'current')), false)
  assert.equal(
    fs.readdirSync(store).some((name) => name.startsWith('.magpie-stage-')),
    false,
  )
})

test('托管 Magpie 发布下载失败时保留当前版本且清理临时目录', async (t) => {
  const { projectRoot, store } = setup(t)
  const first = startManagedMagpieInstall(projectRoot, {
    magpie: '0.1.100',
    agy: '1.5.22',
    claude: '2.1.335',
  })
  const published = await waitForJob(first.job_id, projectRoot)
  const previousCurrent = fs.readlinkSync(path.join(store, 'magpie', 'current'))
  globalThis.fetch = async (input) => {
    if (String(input).endsWith('/SHA256SUMS')) throw new Error('发行源临时不可用')
    throw new Error(`未预期的发行源请求: ${input}`)
  }
  const failed = startManagedMagpieInstall(projectRoot, {
    magpie: '0.1.102',
    agy: '1.5.22',
    claude: '2.1.335',
  })
  assert.equal((await waitForJob(failed.job_id, projectRoot)).state, 'failed')
  assert.equal(fs.readlinkSync(path.join(store, 'magpie', 'current')), previousCurrent)
  assert.equal(fs.existsSync(path.join(store, 'magpie', '0.1.102+agy.1.5.22.claude.2.1.335')), false)
  assert.equal(
    fs.readdirSync(store).some((name) => name.startsWith('.magpie-stage-')),
    false,
  )
  assert.ok(fs.existsSync(path.join(store, 'magpie', published.result.store_version)))
})
