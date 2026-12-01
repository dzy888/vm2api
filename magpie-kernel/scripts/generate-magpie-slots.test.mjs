import assert from 'node:assert/strict'
import fs from 'node:fs'
import os from 'node:os'
import path from 'node:path'
import test from 'node:test'
import { generateMagpieSlots } from './generate-magpie-slots.mjs'

function manifest() {
  return {
    version: 1,
    slots: [
      {
        id: 'slot-a',
        base_url: 'http://magpie-a:3425',
        backend: 'agy-cli',
        model: 'agy-cli/gemini-4-flash',
        account: 'a@example.test',
        gateway_key: 'key-for-slot-a-at-least-16',
        egress_report_token: 'slot-a-egress-report-token-at-least-24',
        proxy: 'socks5h://proxy-a.example.test:1080',
        proxy_ip: '192.0.2.10',
        web_port: 3431,
      },
      {
        id: 'slot-b',
        base_url: 'http://magpie-b:3425',
        backend: 'claude',
        model: 'claude/claude-sonnet-5-5',
        account: 'b@example.test',
        gateway_key: 'key-for-slot-b-at-least-16',
        egress_report_token: 'slot-b-egress-report-token-at-least-24',
        proxy: 'socks5h://proxy-b.example.test:1080',
        proxy_ip: '192.0.2.11',
        web_port: 3432,
      },
    ],
  }
}

test('generator writes per-slot config, secrets and independent compose services', (t) => {
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-slots-'))
  t.after(() => fs.rmSync(root, { recursive: true, force: true }))
  const out = path.join(root, 'generated')
  const result = generateMagpieSlots(manifest(), out)
  assert.equal(result.slots, 2)
  const config = JSON.parse(fs.readFileSync(path.join(out, 'config.json'), 'utf8'))
  assert.deepEqual(Object.keys(config.slots), ['slot-a', 'slot-b'])
  assert.equal(config.slots['slot-a'].api_key_file, '/run/secrets/slot-a.gateway-key')
  assert.equal(config.metrics_addr, '0.0.0.0:9465')
  assert.equal(fs.readFileSync(path.join(out, 'secrets', 'slot-a.gateway-key'), 'utf8').trim(), 'key-for-slot-a-at-least-16')
  assert.equal(fs.readFileSync(path.join(out, 'secrets', 'slot-a.egress-report-token'), 'utf8').trim(), 'slot-a-egress-report-token-at-least-24')
  assert.equal((fs.statSync(path.join(out, 'secrets', 'internal-token')).mode & 0o777), 0o640)
  const compose = fs.readFileSync(path.join(out, 'docker-compose.slots.yml'), 'utf8')
  assert.match(compose, /magpie-slot-slot-a:/)
  assert.match(compose, /magpie-slot-slot-b:/)
  assert.match(compose, /slot-a\.gateway-key/)
  assert.match(compose, /slot-b\.gateway-key/)
  assert.match(compose, /magpie-slot-slot-a-net:/)
  assert.match(compose, /magpie-slot-slot-b-net:/)
  assert.match(compose, /socks5h:\/\/proxy-a\.example\.test:1080/)
  assert.match(compose, /proxy-a\.example\.test=192\.0\.2\.10/)
  assert.match(compose, /proxy-b\.example\.test=192\.0\.2\.11/)
  assert.match(compose, /net\.ipv6\.conf\.all\.disable_ipv6: "1"/)
  assert.match(compose, /enable_ipv6: false/)
  assert.match(compose, /http:\/\/kernel:9465\/internal\/v1\/egress\/slot-a/)
  assert.equal((fs.statSync(path.join(out, 'docker-compose.slots.yml')).mode & 0o777), 0o600)
})

test('generator keeps distinct machine IDs and MACs across regeneration and secret rotation', (t) => {
  const out = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-identity-'))
  t.after(() => fs.rmSync(out, { recursive: true, force: true }))
  const value = manifest()
  value.slots[0].timezone = 'Asia/Tokyo'
  value.slots[1].timezone = 'America/New_York'
  const compose = () => fs.readFileSync(path.join(out, 'docker-compose.slots.yml'), 'utf8')
  const machineIds = () => value.slots.map(({ id }) => fs.readFileSync(path.join(out, 'identity', `${id}.machine-id`), 'utf8').trim())
  const macs = () => Array.from(compose().matchAll(/mac_address: "(02:[^"]+)"/g), ([, mac]) => mac)
  generateMagpieSlots(value, out)
  const ids = machineIds()
  const addresses = macs()
  assert.equal(new Set(ids).size, 2)
  assert.equal(new Set(addresses).size, 2)
  assert.match(compose(), /hostname: "magpie-a"/)
  assert.match(compose(), /TZ: "Asia\/Tokyo"[\s\S]*USER: agy[\s\S]*AGY_CLI_DISABLE_AUTO_UPDATE: "1"/)
  assert.equal(compose().match(/AGY_CLI_DISABLE_AUTO_UPDATE/g)?.length, 1)
  assert.match(compose(), /TZ: "America\/New_York"/)
  assert.match(compose(), /slot-a\.machine-id:\/etc\/machine-id:ro/)
  generateMagpieSlots(value, out, { rotateSecrets: true })
  assert.deepEqual(machineIds(), ids)
  assert.deepEqual(macs(), addresses)
  value.slots[0].timezone = 'Unknown/Zone'
  assert.throws(() => generateMagpieSlots(value, out), /invalid timezone/)
})

test('generator keeps the host token and web keys unless rotation is requested', (t) => {
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-slots-rerun-'))
  t.after(() => fs.rmSync(root, { recursive: true, force: true }))
  const out = path.join(root, 'generated')
  generateMagpieSlots(manifest(), out)
  const tokenPath = path.join(out, 'secrets', 'internal-token')
  const metricsTokenPath = path.join(out, 'secrets', 'metrics-token')
  const composePath = path.join(out, 'docker-compose.slots.yml')
  const token = fs.readFileSync(tokenPath, 'utf8')
  const metricsToken = fs.readFileSync(metricsTokenPath, 'utf8')
  const egressTokenPath = path.join(out, 'secrets', 'slot-a.egress-report-token')
  const egressToken = fs.readFileSync(egressTokenPath, 'utf8')
  const webKey = fs.readFileSync(composePath, 'utf8').match(/MAGPIE_WEB_KEY: "([^"]+)"/)[1]
  generateMagpieSlots(manifest(), out)
  assert.equal(fs.readFileSync(tokenPath, 'utf8'), token)
  assert.equal(fs.readFileSync(metricsTokenPath, 'utf8'), metricsToken)
  assert.equal(fs.readFileSync(egressTokenPath, 'utf8'), egressToken)
  assert.equal(fs.readFileSync(composePath, 'utf8').match(/MAGPIE_WEB_KEY: "([^"]+)"/)[1], webKey)
  generateMagpieSlots(manifest(), out, { rotateSecrets: true })
  assert.notEqual(fs.readFileSync(tokenPath, 'utf8'), token)
  assert.notEqual(fs.readFileSync(metricsTokenPath, 'utf8'), metricsToken)
  assert.equal(fs.readFileSync(egressTokenPath, 'utf8'), egressToken, 'the manifest-owned Magpie reporter token remains stable')
  assert.notEqual(fs.readFileSync(composePath, 'utf8').match(/MAGPIE_WEB_KEY: "([^"]+)"/)[1], webKey)
})

test('generator rejects duplicate accounts, URLs, key material and unsafe slot routes', (t) => {
  const cases = [
    (value) => { value.slots[1].account = value.slots[0].account },
    (value) => { value.slots[1].base_url = value.slots[0].base_url },
    (value) => { value.slots[1].base_url = 'http://magpie-a:3426' },
    (value) => { value.slots[1].gateway_key = value.slots[0].gateway_key },
    (value) => {
      value.slots[0].admin_key = 'duplicate-admin-key-material'
      value.slots[1].admin_key = 'duplicate-admin-key-material'
    },
    (value) => {
      value.slots[0].web_key = 'same-web-key-material-123456'
      value.slots[1].web_key = 'same-web-key-material-123456'
    },
    (value) => { value.slots[1].proxy = 'socks5h://proxy-a.example.test:1080' },
    (value) => { value.slots[1].id = value.slots[0].id },
    (value) => { value.slots[0].model = 'agy-cli/../escape' },
  ]
  for (const mutate of cases) {
    const value = manifest()
    mutate(value)
    const root = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-slots-invalid-'))
    t.after(() => fs.rmSync(root, { recursive: true, force: true }))
    assert.throws(() => generateMagpieSlots(value, root), Error)
  }
})

test('generator provisions optional per-slot management credentials for startup account checks', (t) => {
  const value = manifest()
  value.verify_isolated_slots = true
  value.slots[0].admin_key = 'admin-key-for-slot-a'
  value.slots[1].admin_key = 'admin-key-for-slot-b'
  value.slots[0].gateway_key_id = 'gateway-key-a'
  value.slots[1].gateway_key_id = 'gateway-key-b'
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-slots-admin-'))
  t.after(() => fs.rmSync(root, { recursive: true, force: true }))
  generateMagpieSlots(value, root)
  const config = JSON.parse(fs.readFileSync(path.join(root, 'config.json'), 'utf8'))
  assert.equal(config.verify_egress, true)
  assert.equal(config.verify_isolated_slots, true)
  assert.equal(config.slots['slot-a'].admin_key_file, '/run/secrets/slot-a.admin-key')
  assert.equal(config.slots['slot-a'].gateway_key_id, 'gateway-key-a')
  assert.equal(fs.readFileSync(path.join(root, 'secrets', 'slot-a.admin-key'), 'utf8').trim(), 'admin-key-for-slot-a')
  const compose = fs.readFileSync(path.join(root, 'docker-compose.slots.yml'), 'utf8')
  assert.match(compose, /slot-a\.admin-key/)
  assert.match(compose, /condition: service_started/)
  assert.match(compose, /127\.0\.0\.1:9465:9465/)
  assert.throws(() => generateMagpieSlots({ ...value, slots: value.slots.map(({ admin_key, gateway_key_id, ...slot }) => slot) }, path.join(root, 'invalid')), /requires an admin_key and gateway_key_id/)
  assert.throws(() => generateMagpieSlots({ ...manifest(), metrics_port: 3431 }, path.join(root, 'port-conflict')), /conflicts with a slot web_port/)
})

test('generator allows reported direct VM egress and requires Magpie reporting for direct routes', (t) => {
  const value = manifest()
  value.verify_egress = false
  value.metrics_host_ip = '10.90.0.1'
  value.slots[0].proxy = 'direct'
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-slots-direct-'))
  t.after(() => fs.rmSync(root, { recursive: true, force: true }))
  generateMagpieSlots(value, root)
  const config = JSON.parse(fs.readFileSync(path.join(root, 'config.json'), 'utf8'))
  assert.equal(config.verify_egress, false)
  assert.equal(config.slots['slot-a'].egress_report_token_file, '/run/secrets/slot-a.egress-report-token')
  const compose = fs.readFileSync(path.join(root, 'docker-compose.slots.yml'), 'utf8')
  assert.match(compose, /10\.90\.0\.1:9465:9465/)
  assert.doesNotMatch(compose.split('magpie-slot-slot-a:')[1].split('magpie-slot-slot-b:')[0], /HTTP_PROXY:/)
  assert.match(compose, /curl --fail.*api\.ipify\.org/)
  const noReporter = manifest()
  noReporter.verify_egress = false
  noReporter.slots[0].proxy = 'direct'
  delete noReporter.slots[0].egress_report_token
  assert.throws(() => generateMagpieSlots(noReporter, path.join(root, 'no-reporter')), /direct egress requires a Magpie reporter token/)
})

test('mixed direct and proxy slots keep proxy probing enabled', (t) => {
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-slots-mixed-'))
  t.after(() => fs.rmSync(root, { recursive: true, force: true }))
  const value = manifest()
  value.slots[1].proxy = 'direct'
  value.slots[1].egress_report_token = 'reporter-token-for-slot-b-at-least-24'
  generateMagpieSlots(value, root)
  const config = JSON.parse(fs.readFileSync(path.join(root, 'config.json'), 'utf8'))
  assert.equal(config.verify_egress, true)
  assert.equal(config.slots['slot-b'].proxy, 'direct')
  assert.equal(config.slots['slot-b'].egress_report_token_file, '/run/secrets/slot-b.egress-report-token')
  const compose = fs.readFileSync(path.join(root, 'docker-compose.slots.yml'), 'utf8')
  assert.match(compose, /internal\/v1\/egress\/slot-b/)
})

test('generator keeps SOCKS proxies on the remote-DNS socks5h form', (t) => {
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-slots-socks5-'))
  t.after(() => fs.rmSync(root, { recursive: true, force: true }))
  const value = manifest()
  value.slots[0].proxy = 'socks5://proxy-a.example.test:1080'
  generateMagpieSlots(value, root)
  const config = JSON.parse(fs.readFileSync(path.join(root, 'config.json'), 'utf8'))
  assert.equal(config.slots['slot-a'].proxy, 'socks5h://proxy-a.example.test:1080')
  const compose = fs.readFileSync(path.join(root, 'docker-compose.slots.yml'), 'utf8')
  assert.match(compose, /HTTPS_PROXY: "socks5h:\/\/proxy-a\.example\.test:1080"/)
})

test('generator refuses proxy-host DNS lookup without an explicit pinned IP', (t) => {
  const value = manifest()
  delete value.slots[0].proxy_ip
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-slots-proxy-dns-'))
  t.after(() => fs.rmSync(root, { recursive: true, force: true }))
  assert.throws(() => generateMagpieSlots(value, root), /proxy hostname leaks a local DNS lookup/)
})

test('generator keeps proxy pinning IPv4-only', (t) => {
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-slots-proxy-v6-'))
  t.after(() => fs.rmSync(root, { recursive: true, force: true }))
  const pinnedV6 = manifest()
  pinnedV6.slots[0].proxy_ip = '2001:db8::10'
  assert.throws(() => generateMagpieSlots(pinnedV6, path.join(root, 'pinned')), /proxy_ip must be an IPv4 literal/)
  const literalV6 = manifest()
  literalV6.slots[0].proxy = 'socks5h://[2001:db8::10]:1080'
  assert.throws(() => generateMagpieSlots(literalV6, path.join(root, 'literal')), /IPv6 proxy endpoint is not reachable/)
})

test('generator ignores a valid proxy pin on a direct slot but catches a broken one', (t) => {
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-slots-direct-pin-'))
  t.after(() => fs.rmSync(root, { recursive: true, force: true }))
  const ignored = manifest()
  ignored.slots[0].proxy = 'direct'
  generateMagpieSlots(ignored, path.join(root, 'ok'))
  const broken = manifest()
  broken.slots[0].proxy = 'direct'
  broken.slots[0].proxy_ip = 'proxy.example.test'
  assert.throws(() => generateMagpieSlots(broken, path.join(root, 'bad')), /proxy_ip must be an IPv4 literal/)
})

test('generator rejects one proxy hostname pinned to two addresses', (t) => {
  const value = manifest()
  value.slots[1].proxy = value.slots[0].proxy
  const root = fs.mkdtempSync(path.join(os.tmpdir(), 'magpie-slots-proxy-conflict-'))
  t.after(() => fs.rmSync(root, { recursive: true, force: true }))
  assert.throws(() => generateMagpieSlots(value, root), /conflicting pinned IP addresses/)
})
