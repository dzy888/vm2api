import assert from 'node:assert/strict'
import fs from 'node:fs'
import path from 'node:path'
import net from 'node:net'
import { execFileSync } from 'node:child_process'
import { setTimeout as delay } from 'node:timers/promises'
import { createPanelHandler } from '../../src/lib/admin/panel-routes.mjs'
import http from 'node:http'
import { createKernelWatchdog } from '../../src/lib/transport/kernel-watchdog.mjs'
import { managedMagpiePaths } from '../../src/lib/vm/magpie-managed.mjs'
import { configureManagedMagpieEgress } from '../../src/lib/vm/magpie-egress.mjs'
import { getVm, patchVmRecord } from '../../src/lib/vm/vm-registry.mjs'
import { rustKernelHealth } from '../../src/lib/transport/rust-kernel-client.mjs'
import { slotExec } from '../../src/lib/vm/slot-runtime.mjs'
import { stopProxyEgress, networkName } from '../../src/lib/vm/egress.mjs'
// Run on a Linux Docker host from an isolated vm2api checkout or bind mount.
const project = path.resolve(process.env.KIN_MAGPIE_SMOKE_PROJECT || '.')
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
    assert.equal(docker('exec', container, 'printenv', 'DO_NOT_TRACK'), '1')
    assert.equal(docker('exec', container, 'printenv', 'TZ'), 'Asia/Tokyo')
    const proxyId = containerProxyId.get(container)
    return container === 'kin-' + id ? actualExit : proxyExit.get(proxyId) || actualExit
  },
})
const handle = createPanelHandler({
  cfg: { paths: { project }, vm: { id: null } },
  routingConfig: {},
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
  vmTestSchedule: { remove: noop },
})
async function call(method, url, testBody) {
  const res = {}
  await handle({ method, url, testBody, headers: {} }, res, new URL(url, 'http://localhost'))
  return res
}
const base = '/api/panel/vms/'
const body = {
  id,
  name: id,
  runtime_type: 'magpie-kernel',
  managed: true,
  magpie_account: id + '@example.test',
  magpie_model: 'claude/claude-sonnet-4-6',
  proxy_id: proxyId,
  start: false,
}
const docker = (...args) =>
  execFileSync('docker', args, { encoding: 'utf8', timeout: 60000, stdio: ['ignore', 'pipe', 'pipe'] }).trim()
const container = 'kin-' + id
console.log({ id, proxyId, project })
try {
  let res = await call('POST', base + 'create', { ...body, proxy_id: '' })
  assert.equal(res.status, 409, JSON.stringify(res))
  res = await call('POST', base + 'create', body)
  assert.equal(res.status, 200, JSON.stringify(res))
  assert.equal(getVm(project, id).timezone, 'Asia/Tokyo')
  res = await call('POST', base + 'create', {
    ...body,
    id: id + '-dup',
    magpie_account: body.magpie_account.toUpperCase(),
  })
  assert.equal(res.status, 409, JSON.stringify(res))
  assert.equal(res.body.error.code, 'duplicate_magpie_account')
  const unavailable = await rustKernelHealth(slotExec(project, getVm(project, id)), { timeoutMs: 1000 })
  assert.notEqual(unavailable.ok, true)
  res = await call('POST', base + id + '/start')
  assert.equal(res.status, 200, JSON.stringify(res))
  const inspect = () => JSON.parse(docker('inspect', container))[0]
  const first = inspect()
  assert.deepEqual(first.Config.Cmd, ['serve', '--web=127.0.0.1:3431'])
  assert.ok(first.Mounts.some((m) => m.Destination === '/run/kin/adapter' && !m.RW))
  assert.ok(first.Mounts.some((m) => m.Destination === '/run/kin/adapter-state' && m.RW))
  assert.ok(first.Mounts.some((m) => m.Destination === '/etc/localtime'))
  assert.ok(first.Mounts.some((m) => m.Destination === '/etc/timezone'))
  assert.ok(first.Config.Env.includes('TZ=Asia/Tokyo'))
  const pinnedVersion = first.Config.Env.find((entry) => entry.startsWith('VM2API_CLAUDE_CODE_VERSION='))?.split('=')[1]
  assert.match(pinnedVersion || '', /^\d+\.\d+\.\d+$/)
  assert.equal(docker('exec', container, 'claude', '--version').split(' ')[0], pinnedVersion)
  assert.match(
    docker('exec', container, 'bash', '-c', 'getent passwd "$(id -u)"'),
    /^dev:x:\d+:\d+::\/config\/home:\/bin\/bash$/,
  )
  const claudePid = docker('exec', container, 'bash', '-c', 'pgrep -x claude | head -n 1 || true').trim()
  if (claudePid) {
    const claudeCwd = docker('exec', container, 'readlink', '/proc/' + claudePid + '/cwd')
    const claudeProc = docker('exec', container, 'cat', '/proc/' + claudePid + '/cmdline').replaceAll('\u0000', ' ')
    assert.doesNotMatch(claudeCwd, /\/run\/kin/)
    assert.doesNotMatch(claudeProc, /\/run\/kin/)
  }
  assert.equal(first.HostConfig.RestartPolicy.Name, 'on-failure')
  for (const entry of [
    'USER=dev',
    'LOGNAME=dev',
    'TERM=xterm-256color',
    'DISABLE_AUTOUPDATER=1',
    'DISABLE_TELEMETRY=1',
    'DISABLE_ERROR_REPORTING=1',
    'DO_NOT_TRACK=1',
  ]) {
    assert.ok(first.Config.Env.includes(entry), entry)
  }
  assert.ok(!first.Config.Env.some((entry) => entry.startsWith('CLAUDE_CODE_DISABLE_NONESSENTIAL_TRAFFIC=')))
  const slotTmp = docker('exec', container, 'printenv', 'TMPDIR')
  assert.equal(slotTmp, '/tmp')
  assert.equal(docker('exec', container, 'printenv', 'CLAUDE_CODE_TMPDIR'), '/config/tmp')
  docker('exec', container, 'test', '-w', slotTmp)
  docker('exec', container, 'test', '-w', '/config/tmp')
  assert.ok(!first.Config.Env.some((entry) => entry.startsWith('TMPDIR=/run/kin/')))
  docker('exec', container, 'locale', 'charmap')

  assert.ok(first.Config.Env.includes('MAGPIE_ADDR=127.0.0.1:3425'))
  assert.equal(first.HostConfig.ReadonlyRootfs, true)
  assert.ok(first.HostConfig.CapDrop.includes('ALL'))
  assert.ok(first.HostConfig.SecurityOpt.some((option) => option.startsWith('no-new-privileges')))
  assert.equal(docker('exec', container, 'uname', '-r'), execFileSync('uname', ['-r'], { encoding: 'utf8' }).trim())
  assert.deepEqual(Object.keys(first.NetworkSettings.Networks), [networkName(proxyId)])
  const slotIP = first.NetworkSettings.Networks[networkName(proxyId)].IPAddress
  assert.ok(slotIP)
  assert.throws(() =>
    docker(
      'exec',
      container,
      'curl',
      '--noproxy',
      '*',
      '--silent',
      '--fail',
      '--max-time',
      '2',
      'http://' + slotIP + ':3425/v1/models',
    ),
  )
  assert.match(docker('exec', container, 'cat', '/proc/cpuinfo'), /model name/)

  const listeners = docker('exec', container, 'ss', '-lnt')
  assert.match(listeners, /127\.0\.0\.1:3425/)
  assert.doesNotMatch(listeners, /0\.0\.0\.0:3425/)
  assert.ok(!fs.existsSync(path.join(project, 'vms', '.magpie-adapter')))
  assert.ok(first.Mounts.some((mount) => mount.Destination === '/proc/cpuinfo'))
  assert.equal(first.HostConfig.PortBindings['3430/tcp'][0].HostIp, '127.0.0.1')
  assert.equal(
    first.Mounts.some((m) => m.Destination === '/run/kin'),
    false,
  )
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
  assert.equal(login.status, 400, JSON.stringify(login))
  assert.equal(login.body.error.code, 'magpie_egress_unverified')
  const anonymous = await fetch('http://127.0.0.1:' + webPort, { redirect: 'manual' })
  assert.ok(!anonymous.headers.get('set-cookie')?.includes('magpie'), 'anonymous request received a login cookie')
  assert.match(await anonymous.text(), /sign in|key/i)
  const machine = () => docker('exec', container, 'cat', '/etc/machine-id')
  const machineId = machine()
  res = await call('POST', base + 'create', {
    ...body,
    id: peerId,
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
  assert.equal(docker('exec', peer, 'printenv', 'TMPDIR'), '/tmp')
  assert.notEqual(docker('exec', peer, 'id', '-u'), docker('exec', container, 'id', '-u'))
  assert.deepEqual(Object.keys(peerInspect.NetworkSettings.Networks), [networkName(peerProxyId)])
  assert.ok(!peerInspect.Mounts.some((mount) => mount.Source.includes('/vms/' + id + '/')))
  assert.throws(() => docker('exec', peer, 'test', '-f', '/run/kin/adapter/' + id + '.gateway-key'))
  assert.doesNotMatch(docker('ps', '--format', '{{.Names}}'), /^kin-magpie-[0-9a-f]{12}$/m)
  assert.doesNotMatch(docker('network', 'ls', '--format', '{{.Name}}'), /^kin-magpie-[0-9a-f]{12}(?:-slot-.*)?$/m)
  const matrix = (await call('GET', base + 'magpie-slots?identity=1')).body.data.identity
  const slotIdentity = matrix.find((row) => row.id === id).identity
  const peerIdentity = matrix.find((row) => row.id === peerId).identity
  assert.deepEqual(matrix.find((row) => row.id === id).egress_duplicate_slots, [peerId])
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
  const peerMachineId = path.join(project, 'vms', peerId, 'kvm', 'fingerprint', 'system', 'etc', 'machine-id')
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
  res = await call('DELETE', base + id)
  assert.equal(res.status, 200, JSON.stringify(res))
  assert.equal(getVm(project, id), null)
  assert.throws(inspect)
  console.log(
    'create, missing proxy, duplicate account, start, HTTP gateway and Web UI, reload, reset keep/traits, stop and delete passed',
  )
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
