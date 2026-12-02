import assert from 'node:assert/strict'
import fs from 'node:fs'
import path from 'node:path'
import net from 'node:net'
import { execFileSync, spawnSync } from 'node:child_process'
import { setTimeout as delay } from 'node:timers/promises'
import { createPanelHandler } from '../../src/lib/admin/panel-routes.mjs'
import http from 'node:http'
import { createKernelWatchdog } from '../../src/lib/transport/kernel-watchdog.mjs'
import { managedMagpiePaths } from '../../src/lib/vm/magpie-managed.mjs'
import { imageForKernel, kvmImageForKernel } from '../../src/lib/vm/os-catalog.mjs'
import { createMagpieSlotsService } from '../../src/lib/vm/magpie-slots-service.mjs'
import { configureManagedMagpieEgress } from '../../src/lib/vm/magpie-egress.mjs'
import { getVm, patchVmRecord } from '../../src/lib/vm/vm-registry.mjs'
import { rustKernelHealth } from '../../src/lib/transport/rust-kernel-client.mjs'
import { slotExec } from '../../src/lib/vm/slot-runtime.mjs'
import { stopProxyEgress, networkName } from '../../src/lib/vm/egress.mjs'
// Run on a Linux Docker host from an isolated vm2api checkout or bind mount.
const project = path.resolve(process.env.KIN_MAGPIE_SMOKE_PROJECT || '.')
const runtimeType = process.env.KIN_MAGPIE_SMOKE_RUNTIME || 'docker'
const logicOnly = process.env.KIN_MAGPIE_SMOKE_LOGIC_ONLY === '1'
const osKernel = process.env.KIN_MAGPIE_SMOKE_OS_KERNEL || 'ubuntu-24.04'
assert.ok(['docker', 'kvm'].includes(runtimeType), 'KIN_MAGPIE_SMOKE_RUNTIME must be docker or kvm')
assert.ok(['ubuntu-24.04', 'debian-12', 'archlinux', 'fedora-41'].includes(osKernel), 'KIN_MAGPIE_SMOKE_OS_KERNEL must name a supported base OS')
const officialImage = runtimeType === 'kvm' ? kvmImageForKernel(osKernel) : imageForKernel(osKernel)
const storePath = path.resolve(process.env.KIN_SHARED_STORE_DIR || path.join(project, 'store'))
const storeMagpie = path.join(storePath, 'magpie', 'current')
if (!logicOnly) {
  if (!fs.existsSync(path.join(storeMagpie, 'manifest.json'))) throw new Error(`Missing Magpie store payload manifest: ${path.join(storeMagpie, 'manifest.json')}`)
  const storeManifest = JSON.parse(fs.readFileSync(path.join(storeMagpie, 'manifest.json'), 'utf8'))
  for (const [label, file] of [['adapter', path.join('bin', 'magpie-kernel')], ['Magpie CLI', 'magpie']]) {
    const payloadFile = path.join(storeMagpie, file)
    if (!fs.existsSync(payloadFile) || !fs.statSync(payloadFile).isFile()) throw new Error(`Missing Magpie store ${label} payload: ${payloadFile}`)
    if ((fs.statSync(payloadFile).mode & 0o111) === 0) throw new Error(`Magpie store ${label} payload is not executable: ${payloadFile}`)
  }
  if (!fs.existsSync(path.join(storeMagpie, 'assets'))) throw new Error(`Missing Magpie store assets payload: ${path.join(storeMagpie, 'assets')}`)
  if (!storeManifest.version || !storeManifest.sha256?.['bin/magpie-kernel'] || !storeManifest.sha256?.magpie || !storeManifest.agy_sha256) throw new Error('Magpie store manifest is missing version or payload digests')
}
const tcgSmoke = process.env.KIN_MAGPIE_SMOKE_TCG === '1'
if (runtimeType === 'kvm') assert.ok(tcgSmoke, 'KVM smoke requires explicit KIN_MAGPIE_SMOKE_TCG=1')
if (runtimeType === 'docker') assert.ok(!tcgSmoke, 'KIN_MAGPIE_SMOKE_TCG applies only to KVM smoke')
if (logicOnly) {
  const backend = process.env.KIN_MAGPIE_SMOKE_BACKEND || 'claude'
  assert.ok(['claude', 'agy-cli'].includes(backend), 'KIN_MAGPIE_SMOKE_BACKEND must be claude or agy-cli')
  console.log('config-only mode: no service, panel, proxy, or Docker smoke checks were run')
  process.exit(0)
}
assert.ok(process.env.KIN_MAGPIE_SMOKE_PROJECT, 'set an isolated project root')
assert.ok(process.platform === 'linux', 'the smoke test needs Linux Docker and the transparent SOCKS5 egress helper')
const suffix = path
  .basename(project)
  .toLowerCase()
  .replace(/[^a-z0-9]/g, '')
  .slice(-12)
const id = 'mg-accept-' + suffix + '-' + process.pid + '-' + Date.now().toString(36)
const proxyId = 'px-mg-' + Date.now().toString(36)
const peerId = id + '-peer'
const peerProxyId = proxyId + '-2'
const peerExitSameIp = process.env.KIN_MAGPIE_SMOKE_PEER_SAME_IP !== '0'
const proxyExit = new Map([
  [proxyId, '203.0.113.7'],
  [peerProxyId, peerExitSameIp ? '203.0.113.7' : '198.51.100.9'],
])
const containerProxyId = new Map()
const acceptSocks = (client) => {
  client.on('error', () => {})
  client.once('data', () => {
    client.write(Buffer.from([5, 0]))
    client.once('data', () => client.end(Buffer.from([5, 5, 0, 1, 0, 0, 0, 0, 0, 0])))
  })
}
const socks = net.createServer(acceptSocks)
const peerSocks = net.createServer(acceptSocks)
await Promise.all([socks, peerSocks].map((server) => new Promise((resolve) => server.listen(0, '127.0.0.1', resolve))))
const proxy = {
  id: proxyId,
  url: 'socks5://127.0.0.1:' + socks.address().port,
  enabled: true,
  status: 'ok',
  bound_vm_ids: [],
}
const peerProxy = { ...proxy, id: peerProxyId, url: 'socks5://127.0.0.1:' + peerSocks.address().port, bound_vm_ids: [] }
const proxies = [proxy, peerProxy]
assert.equal(
  fs.existsSync(managedMagpiePaths(project, id).dir),
  false,
  'use a fresh isolated project for each smoke run',
)
const noop = () => {}
let actualExit = '203.0.113.7'
const proxyPool = {
  snapshot: () => ({ proxies }),
  geoLookup: async (url) => {
    const proxy = proxies.find((item) => new URL(item.url).host === new URL(url).host)
    const isPeer = proxy?.id === peerProxyId
    return {
      ok: true,
      geo: {
        ip: proxyExit.get(proxy?.id),
        timezone: 'Asia/Tokyo',
        isp: isPeer ? 'Example ISP Peer' : 'Example ISP Primary',
        asn: isPeer ? 'AS64502' : 'AS64501',
      },
    }
  },
  bind(proxyId, vmId) {
    const bound = proxies.find((item) => item.id === proxyId)
    bound.bound_vm_ids = [vmId]
    containerProxyId.set('kin-' + vmId, proxyId)
    return { ok: true, proxy: bound }
  },
  getProxyForVm: (vmId) => proxies.find((item) => item.bound_vm_ids.includes(vmId)),
  unbindVm(vmId) {
    const bound = proxies.find((item) => item.bound_vm_ids.includes(vmId))
    if (bound) bound.bound_vm_ids = []
  },
  followProxyTimezoneEnabled: () => true,
  proxyTimezone: () => 'Asia/Tokyo',
  timezoneForVm: () => 'Asia/Tokyo',
}
configureManagedMagpieEgress(project, {
  proxyPool,
  probeSlot: async (container) => {
    if (runtimeType === 'docker') {
      assert.equal(docker('exec', container, 'printenv', 'DO_NOT_TRACK'), '1')
      assert.equal(docker('exec', container, 'printenv', 'TZ'), 'Asia/Tokyo')
    }
    const proxyId = containerProxyId.get(container)
    return container === 'kin-' + id ? actualExit : proxyExit.get(proxyId) || actualExit
  },
})
const handle = createPanelHandler({
  getMagpieSlotsService: () => magpieSlotsService,
  cfg: { paths: { project }, vm: { id: null } },
  routingConfig: { vm: { allow_tcg: tcgSmoke } },
  requireAuth(req) {
    req.apiKeyKind = 'master'
    req.panelRole = 'admin'
    return true
  },
  json(res, status, body) {
    Object.assign(res, { status, body })
    return true
  },
  readBody: async (req) => req.testBody || {},
  proxyPool,
  createManagedMagpieVm: async (intent) => {
    const result = await call('POST', base + 'create', {
      id: intent.id,
      name: intent.name,
      kernel: 'magpie',
      os_kernel: osKernel,
      runtime_type: runtimeType,
      managed: true,
      magpie_backend: intent.backend || intent.provider,
      magpie_account: intent.account,
      magpie_model: intent.model,
      proxy_id: intent.proxy_id,
      start: intent.start,
    })
    if (result.status >= 400) throw Object.assign(new Error(result.body?.error?.message || 'managed VM create failed'), { status: result.status, code: result.body?.error?.code })
    return { vm: result.body?.data?.vm }
  },
  removeManagedMagpieVm: async (vm) => {
    const result = await call('DELETE', base + vm.id)
    if (result.status >= 400) throw Object.assign(new Error(result.body?.error?.message || 'managed VM remove failed'), { status: result.status })
    return result.body?.data || {}
  },
  actionManagedMagpieVm: async (vm, action, input = {}) => {
    const result = await call('POST', base + vm.id + '/' + action, input)
    if (result.status >= 400) throw Object.assign(new Error(result.body?.error?.message || action + ' failed'), { status: result.status, code: result.body?.error?.code })
    return result.body?.data || {}
  },
  vmTestSchedule: { remove: noop },
})
async function call(method, url, testBody) {
  const res = {}
  await handle({ method, url, testBody, headers: {} }, res, new URL(url, 'http://localhost'))
  return res
}
const invokePanel = (method, url, body) => new Promise((resolve, reject) => {
  const capture = { statusCode: 200, setHeader() {}, writeHead() {}, end() {} }
  let settled = false
  capture._integrationJson = (_res, status, payload) => {
    if (settled) return
    settled = true
    capture.statusCode = status
    resolve({ status, payload })
  }
  const req = {
    method,
    url,
    headers: {},
    panelUser: 'master',
    panelRole: 'admin',
    apiKeyKind: 'master',
    _integrationReadBody: async () => body || {},
  }
  handle(req, capture, new URL(url, 'http://localhost')).then(() => {
    if (settled) return
    settled = true
    resolve({ status: capture.statusCode, payload: null })
  }, (error) => {
    if (settled) return
    settled = true
    reject(error)
  })
})
const parkedEnvironments = []
const magpieSlotsService = createMagpieSlotsService({
  projectRoot: project,
  config: { manifest_file: path.join(project, 'vms', 'magpie-slots.json'), worker_socket: '/tmp/magpie-smoke-unused.sock' },
  createManaged: async (intent) => {
    if (intent.proxy_id !== proxyId) throw Object.assign(new Error('smoke create proxy mismatch'), { status: 400 })
    if (intent.backend !== backend || intent.model !== model) throw Object.assign(new Error('smoke create backend/model mismatch'), { status: 400 })
    return handle.createManagedSlot(intent)
  },
  parkGeminiEnvironments: async (vm, options) => {
    // No Gemini environments are created by this fixture; verify the lifecycle callback contract.
    parkedEnvironments.push({ id: vm.id, ...options })
    return { parked: [] }
  },
  removeManaged: (vm, options) => handle.removeManagedSlot(vm, options),
  actionManaged: (vm, action, input) => handle.actionManagedSlot(vm, action, input),
  listAccounts: async () => [],
  validateEgress: async (input) => input.proxy_id === proxyId ? { ok: true } : { ok: false, status: 400, error: 'smoke proxy mismatch' },
  request: async ({ method, path: requestPath }) => {
    // Explicit empty kernel inventory fixture: this smoke has no shared manifest slot.
    if (method === 'GET' && requestPath === '/internal/v1/slots') return { slots: [], revision: null }
    if (method === 'POST' && requestPath === '/internal/v1/reload') return { revision: null }
    throw new Error('unexpected smoke kernel request: ' + method + ' ' + requestPath)
  },
})
handle.getMagpieSlotsService = () => magpieSlotsService
const backend = process.env.KIN_MAGPIE_SMOKE_BACKEND || 'claude'
assert.ok(['claude', 'agy-cli'].includes(backend), 'KIN_MAGPIE_SMOKE_BACKEND must be claude or agy-cli')
console.log('identity and egress checks use mock proxy/geo responses; this smoke does not verify real model requests')
if (backend === 'agy-cli') {
  assert.ok(process.env.KIN_MAGPIE_AGY_BIN || process.env.KIN_MAGPIE_AGY_BINARY_ARTIFACT, 'agy-cli requires KIN_MAGPIE_AGY_BIN or KIN_MAGPIE_AGY_BINARY_ARTIFACT')
  assert.ok(process.env.KIN_MAGPIE_AGY_AUTH_FILE, 'agy-cli requires KIN_MAGPIE_AGY_AUTH_FILE')
}
const model = backend === 'agy-cli' ? 'agy-cli/gemini-2.5-pro' : 'claude/claude-sonnet-4-6'
const base = '/api/panel/vms/'
const slotsBase = '/api/panel/magpie/slots'
const body = {
  id,
  name: id,
  kernel: 'magpie',
  os_kernel: osKernel,
  runtime_type: runtimeType,
  managed: true,
  magpie_backend: backend,
  magpie_account: id + '@example.test',
  magpie_model: model,
  proxy_id: proxyId,
  start: false,
}
const docker = (...args) =>
  execFileSync('docker', args, { encoding: 'utf8', timeout: 60000, stdio: ['ignore', 'pipe', 'pipe'] }).trim()
const container = 'kin-' + id
const inspectRuntimeContainer = () => JSON.parse(docker('inspect', container))[0]
const inspectUnderlyingImage = () => JSON.parse(docker('image', 'inspect', inspectRuntimeContainer().Image))[0]
const existingNetworks = new Set(docker('network', 'ls', '--format', '{{.Name}}').split('\n'))
console.log({ id, proxyId, project })
try {
  let res = await invokePanel('POST', slotsBase, {
    id,
    mode: 'managed',
    backend,
    model,
    account: body.magpie_account,
    proxy_id: '',
    start: false,
  })
  assert.equal(res.status, 400, JSON.stringify(res))
  res = await invokePanel('POST', slotsBase, {
    id,
    mode: 'managed',
    backend,
    model,
    account: body.magpie_account,
    proxy_id: proxyId,
    start: false,
  })
  assert.equal(res.status, 201, JSON.stringify(res))
  assert.equal(getVm(project, id).runtime_type, runtimeType)
  assert.equal(getVm(project, id).kernel, 'magpie')
  assert.equal(getVm(project, id).os_kernel, osKernel)
  assert.equal(getVm(project, id).timezone, 'Asia/Tokyo')
  const slots = await invokePanel('GET', slotsBase)
  assert.equal(slots.status, 200)
  assert.ok(Array.isArray(slots.payload.data.slots), JSON.stringify(slots.payload))
  const inventory = slots.payload.data.slots.find((item) => item.id === id)
  assert.equal(inventory.backend, backend)
  assert.equal(inventory.mode, 'managed')
  assert.equal(inventory.model, model)
  res = await invokePanel('POST', slotsBase, {
    id: id + '-bad-model',
    mode: 'managed',
    backend,
    model: backend === 'claude' ? 'agy-cli/gemini-2.5-pro' : 'claude/claude-sonnet-4-6',
    account: id + '-bad@example.test',
    proxy_id: proxyId,
    start: false,
  })
  assert.equal(res.status, 400, JSON.stringify(res))
  res = await invokePanel('POST', slotsBase, {
    id: id + '-dup',
    mode: 'managed',
    backend,
    model,
    account: body.magpie_account.toUpperCase(),
    proxy_id: proxyId,
    start: false,
  })
  assert.equal(res.status, 409, JSON.stringify(res))
  assert.equal(res.payload.error.code, 'duplicate_magpie_account')
  res = await call('POST', base + 'create', {
    ...body,
    id: id + '-legacy',
    magpie_account: id + '-legacy@example.test',
    proxy_id: peerProxyId,
    start: false,
  })
  assert.equal(res.status, 200, JSON.stringify(res))
  assert.equal(getVm(project, id + '-legacy').magpie_model, model)
  res = await call('DELETE', base + (id + '-legacy'))
  assert.equal(res.status, 200, JSON.stringify(res))
  const unavailable = await rustKernelHealth(slotExec(project, getVm(project, id)), { timeoutMs: 1000 })
  assert.notEqual(unavailable.ok, true)
  res = await call('POST', base + id + '/start')
  assert.equal(res.status, 200, JSON.stringify(res))
  const inspect = () => JSON.parse(docker('inspect', container))[0]
  const first = inspect()
  const reference = JSON.parse(docker('image', 'inspect', officialImage))[0]
  assert.equal(first.Config.Image, officialImage)
  assert.ok(first.State.Pid > 0, 'container PID 1 is running')
  const actualImage = inspectUnderlyingImage()
  assert.equal(actualImage.Id, reference.Id, 'managed slot image ID matches the official OS catalog image')
  const actualImage = inspectUnderlyingImage()
  assert.equal(actualImage.Id, reference.Id, 'managed slot image ID matches the official OS catalog image')
  if (runtimeType === 'docker') {
    const pid1 = docker('exec', container, 'cat', '/proc/1/cmdline').replaceAll('\u0000', ' ')
    assert.match(pid1, /kin-kernel/)
  } else {
    assert.match(first.Config.Cmd.join(' '), /qemu/)
  }
  assert.equal(first.HostConfig.RestartPolicy.Name, 'on-failure')
  if (runtimeType === 'docker') {
    assert.ok(first.Mounts.some((mount) => mount.Destination === '/opt/kin/store' && !mount.RW), 'official Magpie payload is mounted read-only from the shared store')
    assert.ok(first.Mounts.some((mount) => mount.Destination === '/home/kincli' && mount.RW), 'slot CLI home is writable')
    assert.ok(first.Mounts.some((mount) => mount.Destination === '/run/kin' && mount.RW), 'slot runtime directory is mounted')
  } else {
    assert.ok(first.Mounts.some((mount) => mount.Destination === '/slot/home' && mount.RW), 'KVM slot home is mounted writable')
    assert.ok(first.Mounts.some((mount) => mount.Destination === '/slot/run' && mount.RW), 'KVM slot runtime directory is mounted writable')
    assert.ok(first.Config.Cmd.join(' ').includes('qemu'), 'KVM runner command launches QEMU')
  }
  if (runtimeType === 'docker') {
    assert.equal(docker('exec', container, 'test', '-x', '/opt/kin/store/magpie/current/bin/magpie-kernel'), '')
    assert.equal(docker('exec', container, 'test', '-x', '/opt/kin/store/magpie/current/magpie'), '')
    const kernelSocket = managedMagpiePaths(project, id).socket
    assert.ok(fs.statSync(kernelSocket).isSocket(), 'managed kernel Unix socket exists')
    assert.ok(first.Mounts.some((mount) => mount.Source === path.dirname(kernelSocket) && mount.Destination === '/run/kin/magpie'))
    assert.ok(first.Config.Env.includes('KIN_MAGPIE_ENABLED=1'))
  }
  assert.deepEqual(Object.keys(first.NetworkSettings.Networks), [networkName(proxyId)])
  const slotIP = first.NetworkSettings.Networks[networkName(proxyId)].IPAddress
  assert.ok(slotIP)
  if (runtimeType === 'docker') {
    assert.equal(first.HostConfig.PortBindings['3430/tcp'][0].HostIp, '127.0.0.1')
    assert.equal(docker('exec', container, 'test', '-S', '/run/kin/magpie/kernel.sock'), '')
    const processList = docker('exec', container, 'ps', '-eo', 'pid=,args=')
    assert.match(processList, /kin-kernel/)
    assert.match(processList, /magpie-kernel/)
  } else {
    const guestStatus = await call('GET', base + 'magpie-slots?identity=1')
    const guest = guestStatus.body.data.identity.find((row) => row.id === id)
    assert.equal(guest.kernel_isolated, true)
    assert.ok(guest.guest_agent, 'KVM guest agent reports Magpie guest readiness')
  }
  let record = getVm(project, id)
  assert.ok(fs.statSync(record.runtime.worker_socket).isSocket())
  assert.equal(record.schedulable, false)
  res = await call('POST', base + id + '/schedulable', { schedulable: true })
  assert.equal(res.status, 409, JSON.stringify(res))
  res = await call('POST', base + id + '/probe')
  assert.equal(res.status, 503, JSON.stringify(res))
  assert.equal(res.body.error.code, 'magpie_slot_not_configured')
  assert.match(res.body.error.message, /sign in to the configured Magpie account/)
  assert.equal(getVm(project, id).egress_verified, true)
  actualExit = '203.0.113.8'
  res = await call('POST', base + id + '/exit-probe')
  assert.equal(res.status, 503, JSON.stringify(res))
  assert.equal(res.body.error.code, 'magpie_egress_ip_mismatch')
  assert.equal(getVm(project, id).egress_verified, false)
  actualExit = '203.0.113.7'
  res = await call('POST', base + id + '/exit-probe')
  assert.equal(res.status, 200, JSON.stringify(res))
  assert.equal(res.body.data.via, 'container')

  patchVmRecord(project, id, { magpie_account_verified: true, schedulable: true, unschedulable: null })
  res = await call('POST', base + id + '/probe')
  assert.equal(res.status, 503)
  assert.equal(getVm(project, id).magpie_account_verified, false)
  assert.equal(getVm(project, id).schedulable, false)

  const webPort = record.runtime.magpie_web_port
  assert.ok(webPort)
  const guestInfo = await call('GET', base + 'magpie-slots')
  assert.equal(guestInfo.body.data.items.find((item) => item.id === id).runtime.magpie_web_url, undefined)
  const login = await call('GET', base + 'magpie-slots?web_login=' + id)
  assert.equal(login.status, 200, 'verified egress must allow login before account authorization')
  const loginItem = login.body.data.items.find((item) => item.id === id)
  assert.ok(loginItem.runtime.magpie_web_url, 'explicit login request returns the keyed Web URL')
  assert.equal(loginItem.magpie_account_verified, false, 'opening login does not verify an account')
  const anonymous = await fetch('http://127.0.0.1:' + webPort, { redirect: 'manual' })
  assert.ok(!anonymous.headers.get('set-cookie')?.includes('magpie'), 'anonymous request received a login cookie')
  assert.match(await anonymous.text(), /sign in|key/i)
  const machine = () => runtimeType === 'docker'
    ? docker('exec', container, 'cat', '/etc/machine-id')
    : docker('exec', container, 'cat', '/slot/kvm/fingerprint/system/etc/machine-id')
  const machineId = machine()
  res = await call('POST', base + 'create', {
    ...body,
    id: peerId,
    name: '02',
    magpie_account: peerId + '@example.test',
    proxy_id: peerProxyId,
    start: false,
  })
  assert.equal(res.status, 200, JSON.stringify(res))
  res = await call('POST', base + peerId + '/start')
  if (peerExitSameIp) {
    assert.equal(res.status, 503, JSON.stringify(res))
    assert.equal(res.body.error.code, 'magpie_egress_duplicate')
    proxyExit.set(peerProxyId, '198.51.100.9')
    res = await call('POST', base + peerId + '/start')
  }
  assert.equal(res.status, 200, JSON.stringify(res))
  assert.equal(getVm(project, peerId).status, 'running', JSON.stringify(res))
  const peer = 'kin-' + peerId
  const peerVM = getVm(project, peerId)
  assert.notEqual(peerVM.runtime.worker_socket, record.runtime.worker_socket)
  assert.notEqual(peerVM.runtime.worker_token_file, record.runtime.worker_token_file)
  const token = (vm) => fs.readFileSync(vm.runtime.worker_token_file, 'utf8').trim()
  assert.notEqual(token(peerVM), token(record))
  assert.equal(fs.statSync(record.runtime.worker_token_file).mode & 0o777, 0o600)
  const crossSocket = await new Promise((resolve, reject) => {
    http
      .get(
        {
          socketPath: peerVM.runtime.worker_socket,
          path: '/internal/health',
          headers: { 'x-kin-internal-token': token(record) },
        },
        (res) => {
          res.resume()
          resolve(res.statusCode)
        },
      )
      .on('error', reject)
  })
  assert.equal(crossSocket, 401)
  const peerInspect = JSON.parse(docker('inspect', peer))[0]
  assert.deepEqual(Object.keys(peerInspect.NetworkSettings.Networks), [networkName(peerProxyId)])
  assert.ok(!peerInspect.Mounts.some((mount) => mount.Source.includes('/vms/' + id + '/')))
  assert.ok(peerInspect.Mounts.some((mount) => mount.Destination === '/opt/kin/store' && !mount.RW))
  assert.ok(peerInspect.Mounts.some((mount) => mount.Destination === '/home/kincli' && mount.RW))
  assert.ok(peerInspect.Mounts.some((mount) => mount.Destination === '/run/kin' && mount.RW))
  assert.doesNotMatch(docker('network', 'ls', '--format', '{{.Name}}').split('\n').filter((name) => !existingNetworks.has(name)).join('\n'), /^kin-magpie-[0-9a-f]{12}(?:-slot-.*)?$/m)
  const matrix = (await call('GET', base + 'magpie-slots?identity=1')).body.data.identity
  const slotRow = matrix.find((row) => row.id === id)
  const peerRow = matrix.find((row) => row.id === peerId)
  const slotIdentity = slotRow.identity
  const peerIdentity = peerRow.identity
  if (runtimeType === 'docker') {
    const slotBootId = docker('exec', container, 'cat', '/etc/kin-hardware/boot_id').trim()
    const peerBootId = docker('exec', peer, 'cat', '/etc/kin-hardware/boot_id').trim()
    assert.match(slotBootId, /^[0-9a-f-]{36}$/i)
    assert.match(peerBootId, /^[0-9a-f-]{36}$/i)
    assert.notEqual(slotBootId, peerBootId, 'boot IDs are unique per slot')
  } else {
    assert.equal(slotRow.kernel_isolated, true, 'KVM guest has an isolated kernel')
    assert.equal(peerRow.kernel_isolated, true, 'KVM peer has an isolated kernel')
  }
  assert.deepEqual(matrix.find((row) => row.id === id).egress_duplicate_slots, [], 'peer moved to a distinct measured exit before successful start')
  for (const [field, value] of Object.entries(slotIdentity)) {
    assert.ok(value)
    assert.notEqual(value, peerIdentity[field], field)
  }
  const dmiFields = [
    'sys_vendor',
    'product_name',
    'product_family',
    'product_version',
    'product_sku',
    'product_uuid',
    'product_serial',
    'board_vendor',
    'board_name',
    'board_version',
    'board_serial',
    'board_asset_tag',
    'chassis_vendor',
    'chassis_type',
    'chassis_version',
    'chassis_serial',
    'chassis_asset_tag',
    'bios_vendor',
    'bios_version',
    'bios_date',
  ]
  for (const field of dmiFields) {
    const target = '/sys/class/dmi/id/' + field
    const value = docker('exec', container, 'cat', '/etc/kin-dmi/' + field)
    assert.ok(value, field)
    assert.equal(docker('exec', container, 'stat', '-c', '%a', '/etc/kin-dmi/' + field), '644')
    if (first.Mounts.some((mount) => mount.Destination === target)) {
      assert.equal(docker('exec', container, 'cat', target), value)
    }
  }
  const peerMachineId = path.join(project, 'vms', peerId, runtimeType === 'kvm' ? 'kvm/fingerprint/system/etc/machine-id' : 'computer/system/etc/machine-id')
  fs.writeFileSync(peerMachineId, slotIdentity.machine_id + '\n')
  try {
    res = await call('POST', base + id + '/probe')
    assert.equal(res.status, 409, JSON.stringify(res))
    assert.ok(res.body.error.duplicates.some((entry) => entry.field === 'machine_id' && entry.slot === peerId))
  } finally {
    fs.writeFileSync(peerMachineId, peerIdentity.machine_id + '\n')
  }
  res = await call('DELETE', base + peerId)
  assert.equal(res.status, 200, JSON.stringify(res))
  res = await invokePanel('POST', slotsBase + '/' + id + '/reload', {})
  assert.equal(res.status, 200, JSON.stringify(res))
  const gatewayKeyPath = managedMagpiePaths(project, id).key
  const gatewayKey = fs.readFileSync(gatewayKeyPath, 'utf8')
  const beforeToken = token(record)
  const previousRestarts = inspect().RestartCount
  docker(
    'exec',
    container,
    'bash',
    '-c',
    `
    for args in /proc/[0-9]*/cmdline; do
      if IFS= read -r -d '' executable < "$args" && [[ $executable == /magpie ]]; then
        pid=$(basename "$(dirname "$args")")
        kill -TERM "$pid"
        exit
      fi
    done
    exit 1
  `,
  )
  for (let attempt = 0; attempt < 40 && inspect().RestartCount === previousRestarts; attempt++) await delay(250)
  assert.ok(inspect().RestartCount > previousRestarts, 'Magpie child exit did not restart Docker')
  assert.equal(token(getVm(project, id)), beforeToken)
  res = await call('POST', base + id + '/reload')
  assert.equal(res.status, 200, JSON.stringify(res))
  assert.notEqual(inspect().Id, first.Id)
  assert.equal(machine(), machineId)
  assert.equal(fs.readFileSync(gatewayKeyPath, 'utf8'), gatewayKey)
  const reloaded = inspect()
  assert.equal(reloaded.Config.Hostname, first.Config.Hostname)
  assert.deepEqual(
    reloaded.NetworkSettings.Networks[reloaded.HostConfig.NetworkMode].MacAddress,
    first.NetworkSettings.Networks[first.HostConfig.NetworkMode].MacAddress,
  )
  const rolled = await call('POST', base + 'fleet-update', { ids: [id], action: 'roll' })
  assert.equal(rolled.status, 200, JSON.stringify(rolled))
  assert.equal(rolled.body.data.items[0].ok, true, JSON.stringify(rolled))
  assert.notEqual(inspect().Id, reloaded.Id)
  const beforeWatchdog = inspect()
  docker('stop', container)
  let watchdogClock = Date.now()
  const watcher = createKernelWatchdog({
    now: () => watchdogClock,
    listTargets: () => [getVm(project, id)],
    homeDirFor: () => project + '/vms/' + id + '/cli-home',
    revive: async () => ({ ok: (await call('POST', base + id + '/start')).status === 200 }),
  })
  await watcher.tick()
  watchdogClock += 61_000
  await watcher.tick()
  assert.equal(inspect().State.Running, true)
  assert.equal(inspect().Id, beforeWatchdog.Id)
  console.log('managed fleet roll and watchdog restart passed')

  res = await call('POST', base + id + '/reset', { mode: 'keep' })
  assert.equal(res.status, 200, JSON.stringify(res))
  assert.notEqual(inspect().Id, beforeWatchdog.Id)
  assert.equal(machine(), machineId)
  assert.equal(fs.readFileSync(gatewayKeyPath, 'utf8'), gatewayKey)
  assert.equal(getVm(project, id).managed, true)
  assert.equal(token(getVm(project, id)), beforeToken)
  const afterKeep = (await call('GET', base + 'magpie-slots?identity=1')).body.data.identity.find(
    (row) => row.id === id,
  )
  assert.deepEqual(afterKeep.identity, slotIdentity)
  res = await call('POST', base + id + '/reset', { mode: 'traits' })
  assert.equal(res.status, 200, JSON.stringify(res))
  const afterTraits = (await call('GET', base + 'magpie-slots?identity=1')).body.data.identity.find(
    (row) => row.id === id,
  )
  for (const field of Object.keys(slotIdentity))
    assert.notEqual(afterTraits.identity[field], slotIdentity[field], field)
  assert.notEqual(token(getVm(project, id)), beforeToken)
  assert.notEqual(fs.readFileSync(gatewayKeyPath, 'utf8'), gatewayKey)
  res = await call('POST', base + id + '/stop')
  assert.equal(res.status, 200, JSON.stringify(res))
  assert.equal(inspect().State.Running, false)
  res = await invokePanel('DELETE', slotsBase + '/' + id)
  assert.equal(res.status, 200, JSON.stringify(res))
  assert.equal(getVm(project, id), null)
  assert.deepEqual(parkedEnvironments, [{ id, slot_id: id, remove: true }])
  assert.throws(inspect)
  console.log(
    'create, missing proxy, duplicate account, start, HTTP gateway and Web UI, reload, reset keep/traits, stop and delete passed',
  )
} catch (error) {
  // Capture startup diagnostics before the cleanup removes failed containers.
  for (const vmId of [id, peerId]) {
    try {
      const state = JSON.parse(docker('inspect', 'kin-' + vmId))[0].State
      console.error('managed smoke container state', { id: vmId, status: state.Status, exit_code: state.ExitCode, oom_killed: state.OOMKilled })
      const captured = spawnSync('docker', ['logs', '--tail', '40', 'kin-' + vmId], { encoding: 'utf8', timeout: 10_000 })
      const logs = String(captured.stdout || '') + String(captured.stderr || '')
      const secrets = []
      for (const file of ['internal.token', `${vmId}.gateway-key`, `${vmId}.admin-key`, `${vmId}.web-key`]) {
        try { secrets.push(fs.readFileSync(path.join(managedMagpiePaths(project, vmId).dir, file), 'utf8').trim()) } catch {}
      }
      console.error(secrets.filter(Boolean).reduce((text, secret) => text.split(secret).join('[redacted]'), logs))
    } catch {}
  }
  throw error
} finally {
  configureManagedMagpieEgress(project, null)
  try {
    for (const vmId of [id, peerId]) if (getVm(project, vmId)) await call('DELETE', base + vmId)
  } catch {}
  for (const proxy of proxies) {
    stopProxyEgress(project, proxy.id)
    try {
      docker('network', 'rm', networkName(proxy.id))
    } catch {}
  }
  socks.close()
  peerSocks.close()
}
