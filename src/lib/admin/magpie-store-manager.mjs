import { createHash, randomUUID } from 'node:crypto'
import fs from 'node:fs'
import path from 'node:path'
import { execFile as execFileCallback } from 'node:child_process'
import { isDeepStrictEqual, promisify } from 'node:util'
import { Readable, Transform } from 'node:stream'
import { pipeline } from 'node:stream/promises'
import {
  currentManagedMagpieVersion,
  managedKvmMagpieSharedStoreRoot,
  validateManagedMagpiePayload,
} from '../vm/magpie-managed.mjs'

const execFile = promisify(execFileCallback)
const VERSION_PATTERN = /^\d+\.\d+\.\d+(?:-[A-Za-z0-9.-]+)?$/
const STORE_VERSION_PATTERN = /^\d+\.\d+\.\d+(?:[-+][A-Za-z0-9.-]+)?$/
const MAX_TEXT_BYTES = 1024 * 1024
const MAX_MAGPIE_BYTES = 250 * 1024 * 1024
const MAX_AGY_BYTES = 300 * 1024 * 1024
const MAX_CLAUDE_BYTES = 700 * 1024 * 1024
const STALE_LOCK_MS = 2 * 60 * 60_000
const ALLOWED_DOWNLOAD_HOSTS = new Set(['github.com', 'release-assets.githubusercontent.com', 'downloads.claude.ai'])
const RELEASE_CATALOG_HOSTS = new Set([...ALLOWED_DOWNLOAD_HOSTS, 'registry.npmjs.org'])
const RELEASE_CATALOG_TTL_MS = 10 * 60_000
const MAX_RELEASE_CATALOG_BYTES = 6 * 1024 * 1024
const jobs = new Map()
let releaseCatalogCache = null
let releaseCatalogRequest = null

function managerError(code, message) {
  return Object.assign(new Error(message), { code })
}

function safeVersion(value, label) {
  const version = typeof value === 'string' ? value.trim().replace(/^v/i, '') : ''
  if (!VERSION_PATTERN.test(version)) {
    throw managerError('magpie_version_invalid', `${label} 版本格式无效`)
  }
  return version
}

function targetMagpieArchitecture() {
  const platform = String(process.env.DOCKER_DEFAULT_PLATFORM || '')
    .trim()
    .toLowerCase()
  const parts = platform.split('/').filter(Boolean)
  const requested = parts.length > 1 ? parts[1] : parts[0]
  if (requested) {
    if (['amd64', 'x64', 'x86_64'].includes(requested)) return 'amd64'
    if (['arm64', 'aarch64'].includes(requested)) return 'arm64'
    throw managerError('magpie_arch_unsupported', `当前 Docker 槽位架构不支持托管 Magpie: ${platform}`)
  }
  if (process.arch === 'x64') return 'amd64'
  if (process.arch === 'arm64') return 'arm64'
  throw managerError('magpie_arch_unsupported', `当前架构不支持托管 Magpie: ${process.arch}`)
}

function ensureDirectory(directory) {
  fs.mkdirSync(directory, { recursive: true, mode: 0o755 })
  const stat = fs.lstatSync(directory)
  if (!stat.isDirectory() || stat.isSymbolicLink()) {
    throw managerError('magpie_store_path_invalid', `共享 store 路径无效: ${directory}`)
  }
}

function readJson(file) {
  try {
    const value = JSON.parse(fs.readFileSync(file, 'utf8'))
    return value && typeof value === 'object' && !Array.isArray(value) ? value : null
  } catch {
    return null
  }
}

function sha256File(file) {
  const hash = createHash('sha256')
  const fd = fs.openSync(file, fs.constants.O_RDONLY | fs.constants.O_NOFOLLOW)
  try {
    const buffer = Buffer.allocUnsafe(1024 * 1024)
    let count
    while ((count = fs.readSync(fd, buffer, 0, buffer.length, null)) > 0) {
      hash.update(buffer.subarray(0, count))
    }
  } finally {
    fs.closeSync(fd)
  }
  return hash.digest('hex')
}

async function fetchText(url, limit = MAX_TEXT_BYTES, trustedHosts = ALLOWED_DOWNLOAD_HOSTS) {
  const response = await fetch(url, { signal: AbortSignal.timeout(30_000) })
  assertTrustedResponse(response, url, trustedHosts)
  if (!response.ok) throw managerError('magpie_release_unavailable', `发行源返回 HTTP ${response.status}`)
  const contentLength = Number(response.headers.get('content-length') || 0)
  if (contentLength > limit) throw managerError('magpie_release_invalid', '发行清单超过大小限制')
  const text = await response.text()
  if (Buffer.byteLength(text) > limit) throw managerError('magpie_release_invalid', '发行清单超过大小限制')
  return text
}

function assertTrustedResponse(response, originalUrl, trustedHosts = ALLOWED_DOWNLOAD_HOSTS) {
  const finalUrl = new URL(response.url || originalUrl)
  if (finalUrl.protocol !== 'https:' || !trustedHosts.has(finalUrl.hostname)) {
    throw managerError('magpie_release_untrusted', '发行源跳转到了不受信任的地址')
  }
}

function stableVersion(value) {
  const version = typeof value === 'string' ? value.trim().replace(/^v/i, '') : ''
  return /^\d+\.\d+\.\d+$/.test(version) ? version : null
}

function compareVersionsDescending(left, right) {
  const a = left.split('.').map(Number)
  const b = right.split('.').map(Number)
  for (let index = 0; index < 3; index += 1) {
    if (a[index] !== b[index]) return b[index] - a[index]
  }
  return 0
}

function versionsFromAtom(feed) {
  const versions = []
  for (const [, entry] of feed.matchAll(/<entry>([\s\S]*?)<\/entry>/g)) {
    const id = /<id>([^<]+)<\/id>/.exec(entry)?.[1] || ''
    const version = stableVersion(id.slice(id.lastIndexOf('/') + 1))
    if (version) versions.push(version)
  }
  return [...new Set(versions)].sort(compareVersionsDescending).slice(0, 100)
}

async function fetchGitHubReleaseVersions(repository) {
  const feed = await fetchText(`https://github.com/${repository}/releases.atom`, 256 * 1024)
  const versions = versionsFromAtom(feed)
  if (!versions.length) throw managerError('magpie_release_invalid', `${repository} 未返回稳定版本`)
  return versions
}

async function fetchClaudeReleaseVersions() {
  const metadata = JSON.parse(
    await fetchText(
      'https://registry.npmjs.org/@anthropic-ai%2Fclaude-code?fields=versions,dist-tags',
      MAX_RELEASE_CATALOG_BYTES,
      RELEASE_CATALOG_HOSTS,
    ),
  )
  const publishedVersions = Object.keys(metadata.versions || {})
    .map(stableVersion)
    .filter(Boolean)
    .sort(compareVersionsDescending)
  const stable = stableVersion(metadata['dist-tags']?.stable)
  const latest = stableVersion(metadata['dist-tags']?.latest)
  if (!publishedVersions.length || !stable || !latest) {
    throw managerError('magpie_release_invalid', 'Claude Code 官方版本目录无效')
  }
  const versions = [...new Set([latest, stable, ...publishedVersions])].sort(compareVersionsDescending).slice(0, 102)
  return { versions, stable, latest }
}

function withInstalledMagpieVersions(catalog, installedVersions = {}) {
  const versions = { ...catalog.versions }
  const recommended = { ...catalog.recommended }
  for (const component of ['magpie', 'agy', 'claude']) {
    const installed = installedVersions[component]
    if (typeof installed !== 'string' || !VERSION_PATTERN.test(installed)) continue
    if (!versions[component].includes(installed)) versions[component] = [...versions[component], installed]
    if (!recommended[component]) recommended[component] = installed
  }
  return { ...catalog, versions, recommended }
}

export async function managedMagpieReleaseCatalog({ forceRefresh = false, installedVersions } = {}) {
  if (!forceRefresh && releaseCatalogCache && releaseCatalogCache.expiresAt > Date.now()) {
    return withInstalledMagpieVersions(releaseCatalogCache.value, installedVersions)
  }
  if (!releaseCatalogRequest) {
    releaseCatalogRequest = Promise.allSettled([
      fetchGitHubReleaseVersions('yetone/magpie-releases'),
      fetchGitHubReleaseVersions('google-antigravity/antigravity-cli'),
      fetchClaudeReleaseVersions(),
    ])
      .then((results) => {
        const previous = releaseCatalogCache?.value
        const [magpieResult, agyResult, claudeResult] = results
        const magpie = magpieResult.status === 'fulfilled' ? magpieResult.value : previous?.versions.magpie || []
        const agy = agyResult.status === 'fulfilled' ? agyResult.value : previous?.versions.agy || []
        const claude = claudeResult.status === 'fulfilled' ? claudeResult.value : null
        const failed = results.some((result) => result.status === 'rejected')
        const value = {
          versions: {
            magpie,
            agy,
            claude: claude?.versions || previous?.versions.claude || [],
          },
          stable: {
            claude: claude?.stable || previous?.stable.claude || '',
          },
          recommended: {
            magpie:
              magpieResult.status === 'fulfilled' ? magpie[0] || '' : previous?.recommended.magpie || magpie[0] || '',
            agy: agyResult.status === 'fulfilled' ? agy[0] || '' : previous?.recommended.agy || agy[0] || '',
            claude: claude?.latest || previous?.recommended.claude || '',
          },
          fetched_at: failed ? previous?.fetched_at || new Date().toISOString() : new Date().toISOString(),
          ...(failed ? { stale: true } : {}),
        }
        releaseCatalogCache = { value, expiresAt: Date.now() + RELEASE_CATALOG_TTL_MS }
        return value
      })
      .finally(() => {
        releaseCatalogRequest = null
      })
  }
  return withInstalledMagpieVersions(await releaseCatalogRequest, installedVersions)
}

async function downloadFile(url, destination, { maxBytes, sha256, exactSize } = {}) {
  const response = await fetch(url, {
    signal: AbortSignal.timeout(20 * 60_000),
  })
  assertTrustedResponse(response, url)
  if (!response.ok || !response.body) {
    throw managerError('magpie_download_failed', `下载发行文件失败，HTTP ${response.status}`)
  }
  const advertisedSize = Number(response.headers.get('content-length') || 0)
  if (advertisedSize > maxBytes || (exactSize != null && advertisedSize && advertisedSize !== exactSize)) {
    throw managerError('magpie_release_invalid', '发行文件大小与清单不符')
  }
  let size = 0
  const digest = createHash(sha256 ? 'sha256' : 'sha512')
  const meter = new Transform({
    transform(chunk, _encoding, callback) {
      size += chunk.length
      if (size > maxBytes || (exactSize != null && size > exactSize)) {
        callback(managerError('magpie_release_invalid', '发行文件超过清单大小'))
        return
      }
      digest.update(chunk)
      callback(null, chunk)
    },
  })
  await pipeline(
    Readable.fromWeb(response.body),
    meter,
    fs.createWriteStream(destination, { flags: 'wx', mode: 0o700 }),
  )
  if (!size || (exactSize != null && size !== exactSize)) {
    throw managerError('magpie_release_invalid', '发行文件大小与清单不符')
  }
  const actualDigest = digest.digest('hex')
  if (sha256 && actualDigest !== sha256) {
    throw managerError('magpie_digest_mismatch', '发行文件 SHA-256 校验失败')
  }
  return { size, digest: actualDigest }
}

async function assertExecutableVersion(file, { label, expected, commands, env }) {
  let reported = ''
  for (const args of commands) {
    try {
      const result = await execFile(file, args, {
        timeout: 15_000,
        maxBuffer: 128 * 1024,
        env: env || { PATH: process.env.PATH || '/usr/bin:/bin' },
      })
      const output = `${result.stdout || ''}\n${result.stderr || ''}`
      const versions = [...output.matchAll(/\bv?(\d+\.\d+\.\d+(?:-[A-Za-z0-9.-]+)?)(?![A-Za-z0-9.-])/g)].map(
        (match) => match[1],
      )
      if (versions.includes(expected)) return
      reported = versions[0] || output.trim().split(/\r?\n/)[0] || '无法识别'
    } catch (error) {
      reported = error.message || '探测失败'
    }
  }
  throw managerError('magpie_version_mismatch', `${label} 版本不符，选择 ${expected}，发行包报告 ${reported}`)
}

async function downloadMagpie(version, destination, architecture) {
  const tag = `v${version}`
  const base = `https://github.com/yetone/magpie-releases/releases/download/${tag}`
  const asset = `magpie-cli-linux-${architecture}`
  const sums = await fetchText(`${base}/SHA256SUMS`, 256 * 1024)
  const entry = sums.split(/\r?\n/).find((line) => line.trim().endsWith(`  ${asset}`))
  const digest = /^([a-f0-9]{64})  /.exec(entry || '')?.[1]
  if (!digest) throw managerError('magpie_release_invalid', `Magpie ${version} 缺少 ${asset} 的 SHA-256`)
  await downloadFile(`${base}/${asset}`, destination, {
    maxBytes: MAX_MAGPIE_BYTES,
    sha256: digest,
  })
  fs.chmodSync(destination, 0o755)
  await assertExecutableVersion(destination, {
    label: 'Magpie',
    expected: version,
    commands: [['version'], ['--version']],
  })
  return { asset, digest }
}

async function agyManifest(version, architecture) {
  const platform = architecture === 'arm64' ? 'arm64' : 'x64'
  const asset = `agy_cli_linux_${platform}.tar.gz`
  const url = `https://github.com/google-antigravity/antigravity-cli/releases/download/${version}/${asset}`
  return { asset, url }
}

async function extractAgy(archive, destination, version) {
  const script = [
    'import pathlib, sys, tarfile',
    'archive, output = pathlib.Path(sys.argv[1]), pathlib.Path(sys.argv[2])',
    'with tarfile.open(archive, "r:gz") as bundle:',
    '    matches = [member for member in bundle.getmembers() if member.name == "antigravity"]',
    `    if len(matches) != 1 or not matches[0].isfile() or matches[0].size <= 0 or matches[0].size > ${MAX_AGY_BYTES}:`,
    '        raise SystemExit("AgY archive must contain one regular antigravity binary")',
    '    source = bundle.extractfile(matches[0])',
    '    if source is None:',
    '        raise SystemExit("AgY binary is missing")',
    '    total = 0',
    '    with output.open("xb") as target:',
    '        while chunk := source.read(1024 * 1024):',
    '            total += len(chunk)',
    `            if total > ${MAX_AGY_BYTES}: raise SystemExit("AgY binary exceeds size limit")`,
    '            target.write(chunk)',
    '    if total != matches[0].size: raise SystemExit("AgY binary size does not match archive header")',
  ].join('\n')
  await execFile('python3', ['-c', script, archive, destination], {
    timeout: 60_000,
  })
  fs.chmodSync(destination, 0o755)
  await assertExecutableVersion(destination, {
    label: 'AgY',
    expected: version,
    commands: [['--version']],
    env: {
      PATH: process.env.PATH || '/usr/bin:/bin',
      AGY_CLI_DISABLE_AUTO_UPDATE: 'true',
    },
  })
  return sha256File(destination)
}

async function downloadAgy(version, destination, workDirectory, architecture) {
  const { asset, url } = await agyManifest(version, architecture)
  const archive = path.join(workDirectory, 'agy.tar.gz')
  await downloadFile(url, archive, { maxBytes: MAX_AGY_BYTES })
  const digest = await extractAgy(archive, destination, version)
  return { asset, digest }
}

async function downloadClaude(version, destination, architecture) {
  const manifestUrl = `https://downloads.claude.ai/claude-code-releases/${version}/manifest.json`
  let manifest
  try {
    manifest = JSON.parse(await fetchText(manifestUrl))
  } catch (error) {
    if (error.code) throw error
    throw managerError('magpie_release_invalid', `Claude Code ${version} 发行清单无效`)
  }
  const platform = architecture === 'arm64' ? 'linux-arm64' : 'linux-x64'
  const release = manifest?.platforms?.[platform]
  if (
    manifest?.version !== version ||
    !release ||
    !/^[a-f0-9]{64}$/.test(release.checksum || '') ||
    !Number.isInteger(release.size) ||
    release.size < 1 ||
    release.size > MAX_CLAUDE_BYTES ||
    release.binary !== 'claude'
  ) {
    throw managerError('magpie_release_invalid', `Claude Code ${version} 缺少有效的 ${platform} 发行信息`)
  }
  const url = `https://downloads.claude.ai/claude-code-releases/${version}/${platform}/claude`
  const result = await downloadFile(url, destination, {
    maxBytes: MAX_CLAUDE_BYTES,
    exactSize: release.size,
    sha256: release.checksum,
  })
  fs.chmodSync(destination, 0o755)
  await assertExecutableVersion(destination, {
    label: 'Claude Code',
    expected: version,
    commands: [['--version']],
  })
  return { asset: platform, digest: result.digest }
}

function readKernelBinary(projectRoot, architecture) {
  const file = path.join(projectRoot, 'image-magpie-kernel', architecture)
  try {
    const stat = fs.statSync(file)
    if (stat.isFile() && stat.mode & 0o111) return file
  } catch {}
  throw managerError(
    'magpie_kernel_binary_missing',
    `当前镜像未包含 ${architecture} Magpie 内核，请更新控制面镜像后重试`,
  )
}

function listDirectories(directory) {
  try {
    return fs
      .readdirSync(directory, { withFileTypes: true })
      .filter((entry) => entry.isDirectory() && !entry.isSymbolicLink())
      .map((entry) => entry.name)
  } catch {
    return []
  }
}

function preserveLegacyClaudeReleases(store) {
  const current = path.join(store, 'claude', 'current', 'claude')
  if (!fs.existsSync(current)) return
  const actualDigest = sha256File(fs.realpathSync(current))
  for (const version of listDirectories(path.join(store, 'magpie'))) {
    const manifest = readJson(path.join(store, 'magpie', version, 'manifest.json'))
    const claudeVersion = typeof manifest?.claude_version === 'string' ? manifest.claude_version : ''
    if (!VERSION_PATTERN.test(claudeVersion) || manifest?.sha256?.['claude/current/claude'] !== actualDigest) continue
    const target = path.join(store, 'claude', claudeVersion)
    ensureDirectory(target)
    const binary = path.join(target, 'claude')
    if (!fs.existsSync(binary)) fs.copyFileSync(current, binary, fs.constants.COPYFILE_EXCL)
  }
}

const KERNEL_ARCHES = ['amd64', 'arm64']

function releaseStoreVersion(magpie, agy, claude) {
  return `${magpie}+agy.${agy}.claude.${claude}`
}

function bundledKernels(projectRoot) {
  const binaries = Object.fromEntries(KERNEL_ARCHES.map((arch) => [arch, readKernelBinary(projectRoot, arch)]))
  const kernelDigests = Object.fromEntries(KERNEL_ARCHES.map((arch) => [
    `bin/magpie-kernel-${arch}`, sha256File(binaries[arch]),
  ]))
  kernelDigests['bin/magpie-kernel'] = kernelDigests['bin/magpie-kernel-amd64']
  return { binaries, kernelDigests }
}

function kernelReleaseVersion(baseVersion, architecture, kernelDigests) {
  const revision = createHash('sha256').update(JSON.stringify({ architecture, kernelDigests })).digest('hex').slice(0, 16)
  const version = `${baseVersion}.kernel.${revision}`
  if (!STORE_VERSION_PATTERN.test(version)) throw managerError('magpie_version_invalid', '组合版本格式无效')
  return version
}

function matchesBundledKernels(manifest, kernelDigests) {
  return KERNEL_ARCHES.every((arch) => manifest?.kernel_arches?.includes(arch)) &&
    Object.entries(kernelDigests).every(([name, digest]) => manifest?.sha256?.[name] === digest)
}

function installKernelBinaries(release, binaries) {
  for (const [arch, source] of Object.entries(binaries)) {
    const target = path.join(release, 'bin', `magpie-kernel-${arch}`)
    fs.copyFileSync(source, target)
    fs.chmodSync(target, 0o755)
  }
  const fallback = path.join(release, 'bin', 'magpie-kernel')
  fs.copyFileSync(binaries.amd64, fallback)
  fs.chmodSync(fallback, 0o755)
}

function kernelRevisionManifest(manifest, version, architecture, kernelDigests) {
  return {
    ...manifest,
    version,
    ...(architecture ? { runtime_arch: architecture } : {}),
    kernel_arches: KERNEL_ARCHES,
    sha256: { ...manifest.sha256, ...kernelDigests },
  }
}

function stageKernelRevision(release, source, binaries, manifest) {
  fs.mkdirSync(path.join(release, 'bin'), { recursive: true })
  fs.cpSync(source.files.assets, path.join(release, 'assets'), { recursive: true, dereference: true })
  fs.copyFileSync(source.files.magpie, path.join(release, 'magpie'))
  installKernelBinaries(release, binaries)
  fs.writeFileSync(path.join(release, 'manifest.json'), `${JSON.stringify(manifest, null, 2)}\n`)
}

function manifestFor(magpieRoot, agyRoot, claudeRoot, magpieVersion, agyVersion, claudeVersion, architecture, releaseVersion) {
  const claudeFile = path.join(claudeRoot, 'claude')
  const agyFile = path.join(agyRoot, 'agy')
  const magpieFile = path.join(magpieRoot, 'magpie')
  const kernelFiles = Object.fromEntries(
    KERNEL_ARCHES.map((architecture) => [
      `bin/magpie-kernel-${architecture}`,
      sha256File(path.join(magpieRoot, `bin/magpie-kernel-${architecture}`)),
    ]),
  )
  const magpieDigest = sha256File(magpieFile)
  const claudeDigest = sha256File(claudeFile)
  const agyDigest = sha256File(agyFile)
  return {
    releaseVersion,
    magpieRoot,
    agyRoot,
    claudeFile,
    agyFile,
    magpieManifest: {
      version: releaseVersion,
      magpie_cli_version: magpieVersion,
      claude_version: claudeVersion,
      agy_version: agyVersion,
      runtime_arch: architecture,
      format: 'magpie-store-v1',
      kernel_arches: KERNEL_ARCHES,
      sha256: {
        'bin/magpie-kernel': sha256File(path.join(magpieRoot, 'bin', 'magpie-kernel')),
        ...kernelFiles,
        magpie: magpieDigest,
        [`claude/${claudeVersion}/claude`]: claudeDigest,
      },
      agy_sha256: agyDigest,
    },
    agyManifest: {
      version: agyVersion,
      format: 'agy-store-v1',
      runtime_arch: architecture,
      agy_sha256: agyDigest,
    },
  }
}

function currentLinkState(directory) {
  const current = path.join(directory, 'current')
  try {
    const stat = fs.lstatSync(current)
    if (stat.isSymbolicLink()) return { kind: 'symlink', target: fs.readlinkSync(current) }
    if (stat.isDirectory()) return { kind: 'directory', backup: null }
    throw managerError('magpie_store_path_invalid', `current 必须是目录或符号链接: ${current}`)
  } catch (error) {
    if (error.code === 'ENOENT') return { kind: 'missing' }
    throw error
  }
}

function setCurrentLink(directory, version) {
  const current = path.join(directory, 'current')
  const temp = path.join(directory, `.current-${randomUUID()}`)
  const previous = currentLinkState(directory)
  fs.symlinkSync(version, temp, 'dir')
  let backup = null
  try {
    if (previous.kind === 'directory') {
      backup = path.join(directory, `.current-legacy-${randomUUID()}`)
      fs.renameSync(current, backup)
    }
    fs.renameSync(temp, current)
    return { directory, previous, backup }
  } catch (error) {
    fs.rmSync(temp, { force: true })
    if (backup && !fs.existsSync(current)) fs.renameSync(backup, current)
    throw error
  }
}

function restoreCurrentLink(change) {
  const current = path.join(change.directory, 'current')
  fs.rmSync(current, { recursive: true, force: true })
  if (change.previous.kind === 'symlink') {
    fs.symlinkSync(change.previous.target, current, 'dir')
  } else if (change.previous.kind === 'directory' && change.backup) {
    fs.renameSync(change.backup, current)
  }
}

function publishDirectory(staged, target) {
  try {
    fs.lstatSync(target)
    throw managerError('magpie_version_exists', `发行目录已存在，保留现有文件: ${target}`)
  } catch (error) {
    if (error.code !== 'ENOENT') throw error
  }
  fs.renameSync(staged, target)
}

function publishOrReuse(staged, target, relativeFile, expectedDigest) {
  let stat
  try {
    stat = fs.lstatSync(target)
  } catch (error) {
    if (error.code !== 'ENOENT') throw error
  }
  if (stat) {
    if (!stat.isDirectory() || stat.isSymbolicLink()) {
      throw managerError('magpie_store_path_invalid', `发行目录无效: ${target}`)
    }
    const existingFile = path.join(target, relativeFile)
    if (sha256File(existingFile) !== expectedDigest) {
      throw managerError('magpie_version_conflict', `已发布的版本内容与发行源不一致: ${target}`)
    }
    fs.rmSync(staged, { recursive: true, force: true })
    return false
  }
  fs.renameSync(staged, target)
  return true
}

function setCurrentMagpieVersion(store, version) {
  setCurrentLink(path.join(store, 'magpie'), version)
}

function acquirePublishLock(lockPath) {
  try {
    return fs.openSync(lockPath, 'wx', 0o600)
  } catch (error) {
    if (error.code !== 'EEXIST') throw error
  }
  let previous
  try {
    previous = fs.lstatSync(lockPath)
  } catch (error) {
    if (error.code === 'ENOENT') return fs.openSync(lockPath, 'wx', 0o600)
    throw error
  }
  if (Date.now() - previous.mtimeMs <= STALE_LOCK_MS) {
    throw managerError('magpie_publish_busy', '已有托管 Magpie 版本发布任务正在运行')
  }
  const current = fs.lstatSync(lockPath)
  if (current.ino === previous.ino && current.dev === previous.dev) fs.unlinkSync(lockPath)
  try {
    return fs.openSync(lockPath, 'wx', 0o600)
  } catch (error) {
    if (error.code === 'EEXIST') throw managerError('magpie_publish_busy', '已有托管 Magpie 版本发布任务正在运行')
    throw error
  }
}

export function resolveManagedMagpieCreateVersion(projectRoot, vm) {
  const defaultVersion = currentManagedMagpieVersion(projectRoot) || undefined
  // Source deployments may manage their own store and have no bundled kernels.
  if (!fs.existsSync(path.join(projectRoot, 'image-magpie-kernel'))) return defaultVersion

  const { binaries, kernelDigests } = bundledKernels(projectRoot)
  const store = managedKvmMagpieSharedStoreRoot(projectRoot)
  const defaultSlot = { ...vm, magpie_version: defaultVersion }
  const manifest = readJson(path.join(store, 'magpie', defaultVersion || 'current', 'manifest.json'))
  if (matchesBundledKernels(manifest, kernelDigests)) return defaultVersion
  if (!manifest || typeof manifest.version !== 'string' || !STORE_VERSION_PATTERN.test(manifest.version)) {
    const source = validateManagedMagpiePayload(projectRoot, defaultSlot)
    if (!source.ok) throw managerError(source.code, source.error)
    throw managerError('magpie_version_invalid', '当前 Magpie 发行版的版本格式无效')
  }

  const baseVersion = manifest.version.replace(/\.kernel\.[a-f0-9]{16}$/, '')
  const version = kernelReleaseVersion(baseVersion, manifest.runtime_arch, kernelDigests)
  const revision = kernelRevisionManifest(manifest, version, manifest.runtime_arch, kernelDigests)
  const target = path.join(store, 'magpie', version)
  const reuseRevision = () => {
    if (!fs.lstatSync(target, { throwIfNoEntry: false })) return false
    const installed = validateManagedMagpiePayload(projectRoot, { ...vm, magpie_version: version })
    if (!installed.ok) throw managerError(installed.code, installed.error)
    if (!isDeepStrictEqual(installed.manifest, revision)) {
      throw managerError('magpie_version_conflict', `已发布的 Magpie 内核版本与当前运行资源不一致: ${version}`)
    }
    return true
  }
  if (reuseRevision()) return version

  const lockPath = path.join(store, '.magpie-publish.lock')
  const lock = acquirePublishLock(lockPath)
  let workDirectory
  try {
    if (reuseRevision()) return version
    const source = validateManagedMagpiePayload(projectRoot, defaultSlot)
    if (!source.ok) throw managerError(source.code, source.error)
    if (!isDeepStrictEqual(source.manifest, manifest)) {
      throw managerError('magpie_store_changed', '托管 Magpie 当前发行版已切换，请重试创建')
    }
    workDirectory = fs.mkdtempSync(path.join(store, '.magpie-stage-'))
    const staged = path.join(workDirectory, 'magpie')
    stageKernelRevision(staged, source, binaries, revision)
    publishDirectory(staged, target)
    // The new slot pins this revision. The installer owns the selected provider versions in current.
    return version
  } finally {
    if (workDirectory) fs.rmSync(workDirectory, { recursive: true, force: true })
    fs.closeSync(lock)
    fs.rmSync(lockPath, { force: true })
  }
}

async function installManagedMagpie(projectRoot, versions, updateProgress) {
  const magpieVersion = safeVersion(versions.magpie, 'Magpie')
  const agyVersion = safeVersion(versions.agy, 'AgY')
  const claudeVersion = safeVersion(versions.claude, 'Claude Code')
  const architecture = targetMagpieArchitecture()
  const store = managedKvmMagpieSharedStoreRoot(projectRoot)
  fs.mkdirSync(store, { recursive: true, mode: 0o755 })
  ensureDirectory(store)
  const storeRealPath = fs.realpathSync(store)
  const lockPath = path.join(storeRealPath, '.magpie-publish.lock')
  const lock = acquirePublishLock(lockPath)
  let workDirectory = null
  const publishedDirectories = []
  try {
    fs.writeFileSync(lock, `${process.pid} ${new Date().toISOString()}\n`)
    for (const family of ['magpie', 'agy', 'claude']) ensureDirectory(path.join(storeRealPath, family))
    const baseVersion = releaseStoreVersion(magpieVersion, agyVersion, claudeVersion)
    const { binaries, kernelDigests } = bundledKernels(projectRoot)
    const releaseVersion = kernelReleaseVersion(baseVersion, architecture, kernelDigests)
    const result = {
      versions: { magpie: magpieVersion, agy: agyVersion, claude: claudeVersion },
      store_version: releaseVersion,
    }
    const candidates = [
      releaseVersion,
      baseVersion,
      ...listDirectories(path.join(storeRealPath, 'magpie')).filter((version) =>
        version !== releaseVersion && version.startsWith(`${baseVersion}.kernel.`)),
    ]
    let cached = null
    for (const version of candidates) {
      const payload = validateManagedMagpiePayload(projectRoot, {
        managed: true,
        runtime_type: 'docker',
        runtime: { arch: architecture },
        magpie_version: version,
        magpie_agy_version: agyVersion,
      })
      if (!payload.ok || payload.manifest.magpie_cli_version !== magpieVersion ||
        payload.manifest.claude_version !== claudeVersion || payload.manifest.agy_version !== agyVersion) continue
      if (matchesBundledKernels(payload.manifest, kernelDigests)) {
        setCurrentMagpieVersion(storeRealPath, version)
        return { ...result, store_version: version }
      }
      cached ??= payload
    }

    workDirectory = fs.mkdtempSync(path.join(storeRealPath, '.magpie-stage-'))
    const magpieRootStage = path.join(workDirectory, 'magpie')
    const magpieTarget = path.join(storeRealPath, 'magpie', releaseVersion)
    if (cached && Object.hasOwn(cached.manifest.sha256, `claude/${claudeVersion}/claude`)) {
      const manifest = kernelRevisionManifest(cached.manifest, releaseVersion, architecture, kernelDigests)
      stageKernelRevision(magpieRootStage, cached, binaries, manifest)
      updateProgress('publishing')
      publishDirectory(magpieRootStage, magpieTarget)
      publishedDirectories.push(magpieTarget)
      setCurrentMagpieVersion(storeRealPath, releaseVersion)
      return result
    }

    const agyRootStage = path.join(workDirectory, 'agy')
    const claudeRootStage = path.join(workDirectory, 'claude')
    fs.mkdirSync(path.join(magpieRootStage, 'bin'), { recursive: true })
    fs.mkdirSync(path.join(magpieRootStage, 'assets'), { recursive: true })
    fs.mkdirSync(agyRootStage, { recursive: true })
    fs.mkdirSync(claudeRootStage, { recursive: true })
    updateProgress('downloading_magpie')
    const magpieFile = path.join(magpieRootStage, 'magpie')
    await downloadMagpie(magpieVersion, magpieFile, architecture)
    installKernelBinaries(magpieRootStage, binaries)
    updateProgress('downloading_agy')
    const agyFile = path.join(agyRootStage, 'agy')
    await downloadAgy(agyVersion, agyFile, workDirectory, architecture)
    updateProgress('downloading_claude')
    const claudeFile = path.join(claudeRootStage, 'claude')
    await downloadClaude(claudeVersion, claudeFile, architecture)
    const stagedManifest = manifestFor(
      magpieRootStage,
      agyRootStage,
      claudeRootStage,
      magpieVersion,
      agyVersion,
      claudeVersion,
      architecture,
      releaseVersion,
    )
    fs.writeFileSync(
      path.join(magpieRootStage, 'manifest.json'),
      `${JSON.stringify(stagedManifest.magpieManifest, null, 2)}\n`,
      { mode: 0o644 },
    )
    fs.writeFileSync(
      path.join(agyRootStage, 'manifest.json'),
      `${JSON.stringify(stagedManifest.agyManifest, null, 2)}\n`,
      { mode: 0o644 },
    )
    updateProgress('publishing')

    const agyTarget = path.join(storeRealPath, 'agy', agyVersion)
    const claudeTarget = path.join(storeRealPath, 'claude', claudeVersion)
    preserveLegacyClaudeReleases(storeRealPath)
    if (publishOrReuse(agyRootStage, agyTarget, 'agy', sha256File(path.join(agyRootStage, 'agy'))))
      publishedDirectories.push(agyTarget)
    if (publishOrReuse(claudeRootStage, claudeTarget, 'claude', sha256File(path.join(claudeRootStage, 'claude'))))
      publishedDirectories.push(claudeTarget)
    const existingMagpieManifest = readJson(path.join(magpieTarget, 'manifest.json'))
    if (existingMagpieManifest) {
      if (JSON.stringify(existingMagpieManifest) !== JSON.stringify(stagedManifest.magpieManifest)) {
        throw managerError('magpie_version_conflict', '已发布的 Magpie 版本组合与发行源不一致')
      }
      for (const [relative, expected] of Object.entries(stagedManifest.magpieManifest.sha256)) {
        if (sha256File(path.join(magpieTarget, relative)) !== expected) {
          throw managerError('magpie_version_conflict', `已发布的 Magpie 文件校验失败: ${relative}`)
        }
      }
      fs.rmSync(magpieRootStage, { recursive: true, force: true })
    } else {
      publishDirectory(magpieRootStage, magpieTarget)
      publishedDirectories.push(magpieTarget)
    }
    setCurrentMagpieVersion(storeRealPath, releaseVersion)
    return result
  } catch (error) {
    for (const directory of publishedDirectories.reverse()) {
      fs.rmSync(directory, { recursive: true, force: true })
    }
    throw error
  } finally {
    if (workDirectory) fs.rmSync(workDirectory, { recursive: true, force: true })
    fs.closeSync(lock)
    fs.rmSync(lockPath, { force: true })
  }
}

export function managedMagpieStoreStatus(projectRoot) {
  const store = managedKvmMagpieSharedStoreRoot(projectRoot)
  const magpieRoot = path.join(store, 'magpie', 'current')
  const magpieManifest = readJson(path.join(magpieRoot, 'manifest.json'))
  const agyManifest = readJson(path.join(store, 'agy', 'current', 'manifest.json'))
  const magpieVersion = magpieManifest?.magpie_cli_version || magpieManifest?.version || null
  const agyVersion = magpieManifest?.agy_version || agyManifest?.version || null
  const claudeVersion = magpieManifest?.claude_version || null
  const payload = magpieManifest?.version
    ? validateManagedMagpiePayload(projectRoot, {
        managed: true,
        magpie_version: magpieManifest.version,
        magpie_agy_version: agyVersion,
      })
    : null
  return {
    ready: payload?.ok === true,
    versions: { magpie: magpieVersion, agy: agyVersion, claude: claudeVersion },
    store_version: magpieManifest?.version || null,
    runtime_arch: magpieManifest?.runtime_arch || null,
  }
}

function pruneJobs() {
  const completed = [...jobs.entries()].filter(([, job]) => job.state !== 'running')
  while (jobs.size > 20 && completed.length) jobs.delete(completed.shift()[0])
}

function persistInstallJob(projectRoot, job) {
  const directory = path.join(managedKvmMagpieSharedStoreRoot(projectRoot), '.magpie-jobs')
  ensureDirectory(directory)
  fs.chmodSync(directory, 0o700)
  const destination = path.join(directory, `${job.id}.json`)
  const temporary = path.join(directory, `.${job.id}.${randomUUID()}.tmp`)
  fs.writeFileSync(temporary, `${JSON.stringify(job)}\n`, {
    mode: 0o600,
    flag: 'wx',
  })
  fs.renameSync(temporary, destination)
}

export function startManagedMagpieInstall(projectRoot, versions) {
  const id = randomUUID()
  const job = {
    id,
    state: 'running',
    stage: 'starting',
    created_at: new Date().toISOString(),
    updated_at: new Date().toISOString(),
  }
  jobs.set(id, job)
  try {
    persistInstallJob(projectRoot, job)
  } catch (error) {
    jobs.delete(id)
    throw error
  }
  pruneJobs()
  const updateJob = (fields) => {
    Object.assign(job, fields, { updated_at: new Date().toISOString() })
    try {
      persistInstallJob(projectRoot, job)
    } catch {}
  }
  void installManagedMagpie(projectRoot, versions, (stage) => updateJob({ stage }))
    .then((result) =>
      updateJob({
        state: 'completed',
        stage: 'completed',
        completed_at: new Date().toISOString(),
        result,
      }),
    )
    .catch((error) =>
      updateJob({
        state: 'failed',
        stage: 'failed',
        completed_at: new Date().toISOString(),
        error: error.message || '托管 Magpie 资源发布失败',
        code: error.code || 'magpie_publish_failed',
      }),
    )
  return { job_id: id }
}

export function managedMagpieInstallJob(id, projectRoot) {
  const jobId = String(id || '')
  if (!/^[a-f0-9-]{36}$/.test(jobId)) return null
  const active = jobs.get(jobId)
  if (active) return active
  const file = path.join(managedKvmMagpieSharedStoreRoot(projectRoot), '.magpie-jobs', `${jobId}.json`)
  return readJson(file)
}
