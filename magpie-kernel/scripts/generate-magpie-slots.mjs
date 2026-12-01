#!/usr/bin/env node
import crypto from 'node:crypto'
import fs from 'node:fs'
import net from 'node:net'
import path from 'node:path'
import { fileURLToPath } from 'node:url'

const ID = /^[A-Za-z0-9][A-Za-z0-9_-]{0,63}$/
const ACCOUNT = /^[!-~]{1,256}$/
const MODEL_SEGMENT = /^[A-Za-z0-9._~+@-]{1,128}$/
const REQUIRED = ['id', 'base_url', 'backend', 'model', 'account', 'gateway_key', 'proxy']
const OPTIONAL = ['max_concurrency', 'max_rpm', 'queue_wait_seconds', 'min_interval_ms', 'web_port', 'web_key', 'admin_key', 'gateway_key_id', 'egress_report_token', 'proxy_ip', 'timezone']

function fail(message) {
  throw new Error(message)
}

function parseBaseURL(raw, slotID) {
  let parsed
  try {
    parsed = new URL(raw)
  } catch {
    fail(`slot ${slotID}: invalid base_url`)
  }
  if (!['http:', 'https:'].includes(parsed.protocol) || parsed.username || parsed.password || parsed.search || parsed.hash) {
    fail(`slot ${slotID}: base_url must be an http(s) origin without credentials, query or fragment`)
  }
  parsed.pathname = parsed.pathname.replace(/\/+$/, '')
  return parsed
}

function parseProxy(raw, slotID, allowDirect = false, pinnedIP = null) {
  if (typeof raw !== 'string' || !raw.trim()) fail(`slot ${slotID}: proxy is required`)
  if (raw.trim().toLowerCase() === 'direct') {
    if (!allowDirect) fail(`slot ${slotID}: direct egress requires a Magpie reporter token`)
    // A pin left behind after switching a slot to direct is harmless, but a
    // typo in it should still be caught.
    if (pinnedIP != null && (typeof pinnedIP !== 'string' || !net.isIPv4(pinnedIP))) {
      fail(`slot ${slotID}: proxy_ip must be an IPv4 literal (slot containers and VM units run IPv4 only)`)
    }
    return { value: 'direct', endpoint: 'direct' }
  }
  let parsed
  try { parsed = new URL(raw.trim()) } catch { fail(`slot ${slotID}: proxy is invalid`) }
  if (!['http:', 'https:', 'socks5:', 'socks5h:'].includes(parsed.protocol) || !parsed.hostname || (parsed.pathname && parsed.pathname !== '/') || parsed.search || parsed.hash) {
    fail(`slot ${slotID}: an isolated http(s)/socks5 proxy endpoint is required`)
  }
  // curl (the egress reporter) resolves names locally for socks5:// but
  // remotely for socks5h://; the generator keeps every SOCKS proxy on the
  // remote-DNS form so a reporter cannot leak target lookups.
  if (parsed.protocol === 'socks5:') parsed.protocol = 'socks5h:'
  const proxyHost = parsed.hostname.replace(/^\[|\]$/g, '').toLowerCase()
  const literalIP = net.isIP(proxyHost) > 0
  // Slot containers disable IPv6 and the VM unit restricts sockets to
  // AF_INET, so an IPv6 proxy endpoint has no route to reach.
  if (literalIP && net.isIPv6(proxyHost)) fail(`slot ${slotID}: an IPv6 proxy endpoint is not reachable; use its IPv4 address as proxy_ip`)
  if (pinnedIP != null && (typeof pinnedIP !== 'string' || !net.isIPv4(pinnedIP))) {
    fail(`slot ${slotID}: proxy_ip must be an IPv4 literal (slot containers and VM units run IPv4 only)`)
  }
  if (!literalIP && !pinnedIP) fail(`slot ${slotID}: proxy hostname leaks a local DNS lookup; set proxy_ip to pin its address`)
  const endpoint = `${parsed.protocol.toLowerCase()}//${parsed.hostname.toLowerCase()}:${parsed.port || defaultPort(parsed.protocol)}`
  return { value: parsed.toString(), endpoint, host: literalIP ? null : proxyHost, ip: literalIP ? null : pinnedIP }
}

function defaultPort(protocol) {
  return protocol === 'https:' ? '443' : protocol === 'http:' ? '80' : '1080'
}

function validateManifest(manifest, previousWebKeys = {}) {
  if (!manifest || typeof manifest !== 'object' || Array.isArray(manifest)) fail('manifest must be an object')
  const manifestFields = ['version', 'slots', 'verify_egress', 'verify_isolated_slots', 'strict_isolation', 'strict_isolation_fail_on_unavailable', 'isolation_startup_grace_seconds', 'isolation_retry_initial_seconds', 'isolation_retry_max_seconds', 'egress_check_url', 'metrics_port', 'metrics_host_ip']
  if (Object.keys(manifest).some((key) => !manifestFields.includes(key))) fail('manifest has unknown top-level fields')
  if (manifest.version !== 1 || !Array.isArray(manifest.slots) || manifest.slots.length === 0) {
    fail('manifest requires version: 1 and a non-empty slots array')
  }
  const seen = { ids: new Set(), accounts: new Set(), urls: new Set(), hosts: new Set(), keys: new Set(), adminKeys: new Set(), proxies: new Set(), proxyHosts: new Map(), ports: new Set(), webKeys: new Set() }
  return manifest.slots.map((slot) => {
    if (!slot || typeof slot !== 'object' || Array.isArray(slot)) fail('slot entries must be objects')
    for (const field of REQUIRED) if (!(field in slot)) fail(`slot is missing required field ${field}`)
    for (const field of Object.keys(slot)) if (![...REQUIRED, ...OPTIONAL].includes(field)) fail(`slot has unknown field ${field}`)
    if (typeof slot.id !== 'string' || !ID.test(slot.id)) fail('slot id is invalid')
    if (seen.ids.has(slot.id)) fail(`duplicate slot id ${slot.id}`)
    seen.ids.add(slot.id)
    if (slot.backend !== 'agy-cli' && slot.backend !== 'claude') fail(`slot ${slot.id}: backend must be agy-cli or claude`)
    const prefix = `${slot.backend}/`
    if (typeof slot.model !== 'string' || !slot.model.startsWith(prefix) || slot.model.length > 140) fail(`slot ${slot.id}: model must use ${prefix}<model>`)
    const modelSegments = slot.model.slice(prefix.length).split('/')
    if (modelSegments.some((segment) => !MODEL_SEGMENT.test(segment) || segment === '.' || segment === '..')) fail(`slot ${slot.id}: model contains an invalid path segment`)
    if (typeof slot.account !== 'string' || !ACCOUNT.test(slot.account)) fail(`slot ${slot.id}: account pin is required and must be printable ASCII`)
    if (typeof slot.gateway_key !== 'string' || slot.gateway_key.trim().length < 16) fail(`slot ${slot.id}: gateway_key must contain at least 16 characters`)
    if (slot.gateway_key_id != null && (typeof slot.gateway_key_id !== 'string' || !ID.test(slot.gateway_key_id))) fail(`slot ${slot.id}: gateway_key_id is invalid`)
    const url = parseBaseURL(slot.base_url, slot.id)
    const normalizedURL = `${url.origin.toLowerCase()}${url.pathname}`
    const hostname = url.hostname.toLowerCase()
    const dnsLabels = hostname.split('.')
    if (net.isIP(hostname) || hostname.length > 253 || dnsLabels.some((label) => !/^[a-z0-9](?:[a-z0-9-]{0,61}[a-z0-9])?$/.test(label))) fail(`slot ${slot.id}: base_url hostname must be a unique DNS name for its Compose network`)
    const account = slot.account.toLowerCase()
    const key = crypto.createHash('sha256').update(slot.gateway_key).digest('hex')
    const proxy = parseProxy(slot.proxy, slot.id, Boolean(slot.egress_report_token), slot.proxy_ip)
    if (proxy.host) {
      const previousIP = seen.proxyHosts.get(proxy.host)
      if (previousIP && previousIP !== proxy.ip) fail(`proxy hostname ${proxy.host} has conflicting pinned IP addresses`)
      seen.proxyHosts.set(proxy.host, proxy.ip)
    }
    const uniqueValues = [[seen.accounts, account, 'account'], [seen.urls, normalizedURL, 'base_url'], [seen.hosts, hostname, 'base_url hostname'], [seen.keys, key, 'gateway_key']]
    if (proxy.endpoint !== 'direct') uniqueValues.push([seen.proxies, proxy.endpoint, 'proxy endpoint'])
    for (const [set, value, label] of uniqueValues) {
      if (set.has(value)) fail(`duplicate ${label} across slots`)
      set.add(value)
    }
    for (const [field, min, max] of [['max_concurrency', 1, 1000], ['max_rpm', 1, 10000], ['queue_wait_seconds', 1, 3600], ['min_interval_ms', 0, 600000]]) {
      if (slot[field] != null && (!Number.isInteger(slot[field]) || slot[field] < min || slot[field] > max)) fail(`slot ${slot.id}: invalid ${field}`)
    }
    const timezone = slot.timezone ?? 'UTC'
    if (typeof timezone !== 'string' || !/^[A-Za-z0-9_+/-]+$/.test(timezone)) fail(`slot ${slot.id}: invalid timezone`)
    try { new Intl.DateTimeFormat('en', { timeZone: timezone }) } catch { fail(`slot ${slot.id}: invalid timezone`) }
    const webPort = slot.web_port ?? 3430 + seen.ports.size
    if (!Number.isInteger(webPort) || webPort < 1024 || webPort > 65535 || seen.ports.has(webPort)) fail(`slot ${slot.id}: invalid or duplicate web_port`)
    seen.ports.add(webPort)
    if (slot.web_key != null && (typeof slot.web_key !== 'string' || slot.web_key.length < 24)) fail(`slot ${slot.id}: web_key must contain at least 24 characters`)
    const webKey = slot.web_key || previousWebKeys[slot.id] || crypto.randomBytes(24).toString('hex')
    if (seen.webKeys.has(webKey)) fail('duplicate web_key across slots')
    seen.webKeys.add(webKey)
    if (slot.admin_key != null && (typeof slot.admin_key !== 'string' || slot.admin_key.trim().length < 16)) fail(`slot ${slot.id}: admin_key must contain at least 16 characters`)
    if (slot.admin_key) {
      const adminKey = crypto.createHash('sha256').update(slot.admin_key.trim()).digest('hex')
      if (seen.adminKeys.has(adminKey)) fail('duplicate admin_key across slots')
      seen.adminKeys.add(adminKey)
    }
    return { ...slot, base_url: `${url.origin}${url.pathname}`, proxy: proxy.value, proxy_host: proxy.host, proxy_ip: proxy.ip, web_port: webPort, web_key: webKey, timezone, hostname }
  })
}

function yamlString(value) {
  return JSON.stringify(String(value))
}

function shellQuote(value) {
  return `'${String(value).replaceAll("'", "'\\''")}'`
}

function relativeFrom(outDir, value) {
  const relative = path.relative(outDir, value)
  return relative.startsWith('.') ? relative : `./${relative}`
}

function renderConfig(slots, manifest) {
  const slotMap = Object.fromEntries(slots.map((slot) => [slot.id, {
    base_url: slot.base_url,
    api_key_file: `/run/secrets/${slot.id}.gateway-key`,
    backend: slot.backend,
    model: slot.model,
    account: slot.account,
    ...(slot.gateway_key_id ? { gateway_key_id: slot.gateway_key_id } : {}),
    proxy: slot.proxy,
    ...(slot.egress_report_token ? { egress_report_token_file: `/run/secrets/${slot.id}.egress-report-token` } : {}),
    ...(slot.admin_key ? { admin_key_file: `/run/secrets/${slot.id}.admin-key` } : {}),
    ...(slot.max_concurrency == null ? {} : { max_concurrency: slot.max_concurrency }),
    ...(slot.max_rpm == null ? {} : { max_rpm: slot.max_rpm }),
    ...(slot.queue_wait_seconds == null ? {} : { queue_wait_seconds: slot.queue_wait_seconds }),
    ...(slot.min_interval_ms == null ? {} : { min_interval_ms: slot.min_interval_ms }),
  }]))
  return {
    socket: '/run/vm2api-magpie/kernel.sock',
    internal_token_file: '/run/secrets/internal-token',
    metrics_token_file: '/run/secrets/metrics-token',
    metrics_addr: `0.0.0.0:${manifest.metrics_port || 9465}`,
    // Direct-egress slots report through Magpie; proxy slots are probed by
    // the kernel. Keep probing on when any slot still uses a proxy.
    verify_egress: manifest.verify_egress !== false && slots.some((slot) => slot.proxy !== 'direct'),
    egress_check_url: manifest.egress_check_url || 'https://api.ipify.org',
    first_byte_timeout_seconds: 90,
    stream_idle_timeout_seconds: 120,
    queue_wait_seconds: 30,
    default_max_concurrency: 2,
    default_max_rpm: 30,
    default_queue_limit: 2,
    default_min_interval_ms: 250,
    verify_isolated_slots: Boolean(manifest.verify_isolated_slots),
    strict_isolation: Boolean(manifest.strict_isolation),
    strict_isolation_fail_on_unavailable: Boolean(manifest.strict_isolation_fail_on_unavailable),
    isolation_startup_grace_seconds: manifest.isolation_startup_grace_seconds ?? 600,
    isolation_retry_initial_seconds: manifest.isolation_retry_initial_seconds ?? 30,
    isolation_retry_max_seconds: manifest.isolation_retry_max_seconds ?? 300,
    slots: slotMap,
  }
}

function renderCompose(slots, outDir, kernelImage, metricsPort, metricsHostIP, egressCheckURL) {
  const lines = ['services:']
  const pinnedProxyHosts = [...new Map(slots.filter((slot) => slot.proxy_host).map((slot) => [slot.proxy_host, slot.proxy_ip])).entries()]
  for (const slot of slots) {
    const name = `magpie-slot-${slot.id}`
    const network = `magpie-slot-${slot.id}-net`
    const proxyVars = slot.proxy === 'direct' ? [] : [`      HTTP_PROXY: ${yamlString(slot.proxy)}`, `      HTTPS_PROXY: ${yamlString(slot.proxy)}`, `      ALL_PROXY: ${yamlString(slot.proxy)}`]
    const egressReporter = slot.egress_report_token
      ? `/magpie healthcheck && ip=$$(curl --fail --silent --show-error --max-time 10 --url ${shellQuote(egressCheckURL)} | tr -d '\\r\\n') && token=$$(cat /run/secrets/egress-reporter-token) && curl --fail --silent --show-error --max-time 5 -H "Authorization: Bearer $$token" -H "Content-Type: application/json" --data-binary "{\\"ip\\":\\"$$ip\\"}" http://kernel:${metricsPort}/internal/v1/egress/${slot.id}`
      : '/magpie healthcheck'
    lines.push(
      `  ${name}:`,
      '    image: ${MAGPIE_IMAGE:?set immutable Magpie image tag or digest}',
      '    restart: unless-stopped',
      `    hostname: ${yamlString(slot.hostname)}`,
      '    mem_limit: 2g',
      '    cpus: 2.0',
      '    stop_grace_period: 25s',
      '    sysctls:',
      '      net.ipv6.conf.all.disable_ipv6: "1"',
      '    environment:',
      `      TZ: ${yamlString(slot.timezone)}`,
      ...(slot.backend === 'agy-cli' ? [
        '      USER: agy',
        '      LOGNAME: agy',
        '      TERM: xterm-256color',
        '      LANG: C.UTF-8',
        '      SSH_TTY: /dev/pts/0',
        '      SSH_CONNECTION: "127.0.0.1 12345 127.0.0.1 22"',
        '      AGY_CLI_DISABLE_AUTO_UPDATE: "1"',
      ] : []),
      '      HOME: /config/home',
      '      XDG_CONFIG_HOME: /config',
      '      XDG_CACHE_HOME: /config/cache',
      '      XDG_DATA_HOME: /config/data',
      '      XDG_STATE_HOME: /config/state',
      '      MAGPIE_ADDR: 0.0.0.0:3425',
      `      MAGPIE_WEB_KEY: ${yamlString(slot.web_key)}`,
      ...proxyVars,
      '    command: [web, --addr, 0.0.0.0:3430, --no-open]',
      '    healthcheck:',
      `      test: ["CMD-SHELL", ${yamlString(egressReporter)}]`,
      '      interval: 2m',
      '      timeout: 15s',
      '      retries: 3',
      '      start_period: 30s',
      ...(slot.proxy_host ? ['    extra_hosts:', `      - ${yamlString(`${slot.proxy_host}=${slot.proxy_ip}`)}`] : []),
      '    volumes:',
      `      - ${name}-config:/config`,
      `      - ./identity/${slot.id}.machine-id:/etc/machine-id:ro`,
      ...(slot.egress_report_token ? [`      - ${yamlString(`${relativeFrom(outDir, path.join(outDir, 'secrets', `${slot.id}.egress-report-token`))}:/run/secrets/egress-reporter-token:ro`)}`] : []),
      '    networks:',
      `      ${network}:`,
      `        mac_address: ${yamlString(slot.mac)}`,
      `        aliases: [${yamlString(new URL(slot.base_url).hostname)}]`,
      `    ports: ["127.0.0.1:${slot.web_port}:3430"]`,
    )
  }
  lines.push(
    '  kernel:',
    `    image: ${kernelImage}`,
    '    restart: unless-stopped',
    '    depends_on:',
    ...slots.flatMap((slot) => [`      magpie-slot-${slot.id}:`, '        condition: service_started']),
    '    command: ["-config", "/etc/vm2api-magpie/kernel.json"]',
    '    mem_limit: 256m',
    '    cpus: 1.0',
    '    sysctls:',
    '      net.ipv6.conf.all.disable_ipv6: "1"',
    ...(pinnedProxyHosts.length ? ['    extra_hosts:', ...pinnedProxyHosts.map(([host, ip]) => `      - ${yamlString(`${host}=${ip}`)}`)] : []),
    '    healthcheck:',
    '      test: ["CMD", "/magpie-kernel", "-healthcheck", "-config", "/etc/vm2api-magpie/kernel.json"]',
    '      interval: 30s',
    '      timeout: 5s',
    '      retries: 3',
    '      start_period: 10s',
    '    stop_grace_period: 25s',
    `    ports: [${yamlString(`${metricsHostIP}:${metricsPort}:${metricsPort}`)}]`,
    '    volumes:',
    `      - ${relativeFrom(outDir, path.join(outDir, 'config.json'))}:/etc/vm2api-magpie/kernel.json:ro`,
    `      - ${relativeFrom(outDir, path.join(outDir, 'secrets', 'internal-token'))}:/run/secrets/internal-token:ro`,
    `      - ${relativeFrom(outDir, path.join(outDir, 'secrets', 'metrics-token'))}:/run/secrets/metrics-token:ro`,
    ...slots.map((slot) => `      - ${yamlString(`${relativeFrom(outDir, path.join(outDir, 'secrets', `${slot.id}.gateway-key`))}:/run/secrets/${slot.id}.gateway-key:ro`)}`),
    ...slots.filter((slot) => slot.admin_key).map((slot) => `      - ${yamlString(`${relativeFrom(outDir, path.join(outDir, 'secrets', `${slot.id}.admin-key`))}:/run/secrets/${slot.id}.admin-key:ro`)}`),
    ...slots.filter((slot) => slot.egress_report_token).map((slot) => `      - ${yamlString(`${relativeFrom(outDir, path.join(outDir, 'secrets', `${slot.id}.egress-report-token`))}:/run/secrets/${slot.id}.egress-report-token:ro`)}`),
    `      - ${yamlString(`${relativeFrom(outDir, path.join(outDir, 'run'))}:/run/vm2api-magpie`)}`,
    '    networks:',
    ...slots.map((slot) => `      magpie-slot-${slot.id}-net: {}`),
    '',
    'networks:',
  )
  for (const slot of slots) {
    lines.push(`  magpie-slot-${slot.id}-net:`)
    lines.push('    driver: bridge')
    lines.push('    enable_ipv6: false')
  }
  lines.push('', 'volumes:')
  for (const slot of slots) {
    lines.push(`  magpie-slot-${slot.id}-config:`)
  }
  return `${lines.join('\n')}\n`
}

function writeSecret(filePath, value) {
  fs.writeFileSync(filePath, value, { mode: 0o640 })
  fs.chmodSync(filePath, 0o640)
  if (process.getuid?.() === 0 && process.platform === 'linux') fs.chownSync(filePath, 0, 65532)
}

function writeKernelConfig(filePath, value) {
  fs.writeFileSync(filePath, value, { mode: 0o640 })
  fs.chmodSync(filePath, 0o640)
  if (process.getuid?.() === 0 && process.platform === 'linux') fs.chownSync(filePath, 0, 65532)
}

function readExisting(file) {
  try {
    const value = fs.readFileSync(file, 'utf8').trim()
    return value || null
  } catch {
    return null
  }
}

function previousWebKeys(outDir) {
  try {
    const value = JSON.parse(fs.readFileSync(path.join(outDir, 'web-keys.json'), 'utf8'))
    if (!value || typeof value !== 'object' || Array.isArray(value)) return {}
    return Object.fromEntries(Object.entries(value).filter(([, v]) => typeof v === 'string' && v.length >= 24))
  } catch {
    return {}
  }
}

export function generateMagpieSlots(manifest, outDir, { kernelImage = 'vm2api-magpie-kernel:local', rotateSecrets = false } = {}) {
  if (typeof kernelImage !== 'string' || !/^[A-Za-z0-9][A-Za-z0-9._/:@-]*$/.test(kernelImage)) fail('kernel image reference is invalid')
  const slots = validateManifest(manifest, rotateSecrets ? {} : previousWebKeys(outDir))
  for (const field of ['verify_egress', 'verify_isolated_slots', 'strict_isolation', 'strict_isolation_fail_on_unavailable']) {
    if (manifest[field] != null && typeof manifest[field] !== 'boolean') fail(`manifest ${field} must be a boolean`)
  }
  if (slots.some((slot) => slot.proxy === 'direct' && !slot.egress_report_token)) fail(`slot ${slots.find((slot) => slot.proxy === 'direct' && !slot.egress_report_token).id}: direct egress requires a Magpie reporter token`)
  if (manifest.verify_egress === false && slots.some((slot) => !slot.egress_report_token)) fail('verify_egress can only be disabled when each slot has a Magpie reporter token')
  if (manifest.egress_check_url != null) {
    let checkURL
    if (typeof manifest.egress_check_url !== 'string') fail('manifest egress_check_url must be a string')
    try { checkURL = new URL(manifest.egress_check_url) } catch { fail('manifest egress_check_url is invalid') }
    if (checkURL.protocol !== 'https:' || checkURL.username || checkURL.password) fail('manifest egress_check_url must be https without credentials')
  }
  if (manifest.metrics_port != null && (!Number.isInteger(manifest.metrics_port) || manifest.metrics_port < 1024 || manifest.metrics_port > 65535)) {
    fail('manifest metrics_port must be an integer between 1024 and 65535')
  }
  const metricsPort = manifest.metrics_port || 9465
  const metricsHostIP = manifest.metrics_host_ip || '127.0.0.1'
  if (net.isIP(metricsHostIP) !== 4) fail('manifest metrics_host_ip must be an IPv4 address')
  if (slots.some((slot) => slot.web_port === metricsPort)) fail('metrics_port conflicts with a slot web_port')
  if (manifest.verify_isolated_slots && slots.some((slot) => !slot.admin_key || !slot.gateway_key_id)) fail('verify_isolated_slots requires an admin_key and gateway_key_id for every slot')
  if (manifest.strict_isolation && !manifest.verify_isolated_slots) fail('strict_isolation requires verify_isolated_slots')
  for (const [field, value, min, max] of [
    ['isolation_startup_grace_seconds', manifest.isolation_startup_grace_seconds ?? 600, 1, 86400],
    ['isolation_retry_initial_seconds', manifest.isolation_retry_initial_seconds ?? 30, 5, 3600],
    ['isolation_retry_max_seconds', manifest.isolation_retry_max_seconds ?? 300, manifest.isolation_retry_initial_seconds ?? 30, 86400],
  ]) {
    if (!Number.isInteger(value) || value < min || value > max) fail(`manifest ${field} is outside supported bounds`)
  }
  for (const slot of slots) {
    if (slot.egress_report_token != null && (typeof slot.egress_report_token !== 'string' || slot.egress_report_token.trim().length < 24)) fail(`slot ${slot.id}: egress_report_token must contain at least 24 characters`)
  }
  fs.mkdirSync(outDir, { recursive: true, mode: 0o755 })
  fs.mkdirSync(path.join(outDir, 'secrets'), { recursive: true, mode: 0o750 })
  fs.chmodSync(path.join(outDir, 'secrets'), 0o750)
  if (process.getuid?.() === 0 && process.platform === 'linux') fs.chownSync(path.join(outDir, 'secrets'), 0, 65532)
  fs.mkdirSync(path.join(outDir, 'run'), { recursive: true, mode: 0o770 })
  fs.chmodSync(path.join(outDir, 'run'), 0o770)
  if (process.getuid?.() === 0 && process.platform === 'linux') fs.chownSync(path.join(outDir, 'run'), 65532, 65532)
  const identityDir = path.join(outDir, 'identity')
  fs.mkdirSync(identityDir, { recursive: true, mode: 0o755 })
  for (const slot of slots) {
    const file = path.join(identityDir, `${slot.id}.machine-id`)
    try {
      fs.writeFileSync(file, crypto.randomBytes(16).toString('hex') + '\n', { mode: 0o644, flag: 'wx' })
    } catch (error) {
      if (error.code !== 'EEXIST') throw error
    }
    const machineID = fs.readFileSync(file, 'utf8').trim()
    if (!/^[a-f0-9]{32}$/.test(machineID)) fail(`slot ${slot.id}: invalid persisted machine-id`)
    slot.mac = '02:' + machineID.slice(0, 10).match(/../g).join(':')
  }
  writeKernelConfig(path.join(outDir, 'config.json'), `${JSON.stringify(renderConfig(slots, manifest), null, 2)}\n`)
  // Re-running must not silently invalidate the host's token wiring or the
  // open web sessions. Rotate only on request.
  const tokenPath = path.join(outDir, 'secrets', 'internal-token')
  const internalToken = (rotateSecrets ? null : readExisting(tokenPath)) || crypto.randomBytes(32).toString('hex')
  writeSecret(tokenPath, `${internalToken}\n`)
  const metricsTokenPath = path.join(outDir, 'secrets', 'metrics-token')
  const metricsToken = (rotateSecrets ? null : readExisting(metricsTokenPath)) || crypto.randomBytes(32).toString('hex')
  writeSecret(metricsTokenPath, `${metricsToken}\n`)
  for (const slot of slots) {
    if (slot.egress_report_token) writeSecret(path.join(outDir, 'secrets', `${slot.id}.egress-report-token`), `${slot.egress_report_token.trim()}\n`)
  }
  writeSecret(
    path.join(outDir, 'web-keys.json'),
    `${JSON.stringify(Object.fromEntries(slots.map((slot) => [slot.id, slot.web_key])), null, 2)}\n`,
  )
  for (const slot of slots) writeSecret(path.join(outDir, 'secrets', `${slot.id}.gateway-key`), `${slot.gateway_key.trim()}\n`)
  for (const slot of slots) if (slot.admin_key) writeSecret(path.join(outDir, 'secrets', `${slot.id}.admin-key`), `${slot.admin_key.trim()}\n`)
  const composePath = path.join(outDir, 'docker-compose.slots.yml')
  fs.writeFileSync(composePath, renderCompose(slots, outDir, kernelImage, metricsPort, metricsHostIP, manifest.egress_check_url || 'https://api.ipify.org'), { mode: 0o600 })
  fs.chmodSync(composePath, 0o600)
  return { slots: slots.length, slotIds: slots.map((slot) => slot.id), outputDirectory: outDir }
}

function parseArgs(argv) {
  const values = {}
  for (let index = 0; index < argv.length; index++) {
    const key = argv[index]
    if (key === '--manifest' || key === '--out' || key === '--kernel-image') {
      if (!argv[index + 1]) fail(`${key} requires a value`)
      values[key] = argv[++index]
    } else if (key === '--rotate-secrets') {
      values.rotateSecrets = true
    } else if (key === '--help') {
      values.help = true
    } else fail(`unknown argument ${key}`)
  }
  return values
}

if (process.argv[1] === fileURLToPath(import.meta.url)) {
  try {
    const args = parseArgs(process.argv.slice(2))
    if (args.help) {
      process.stdout.write('Usage: node generate-magpie-slots.mjs --manifest FILE --out DIR [--kernel-image IMAGE] [--rotate-secrets]\n')
      process.exit(0)
    }
    if (!args['--manifest'] || !args['--out']) fail('--manifest and --out are required')
    const manifestPath = path.resolve(args['--manifest'])
    const outDir = path.resolve(args['--out'])
    const manifest = JSON.parse(fs.readFileSync(manifestPath, 'utf8'))
    const result = generateMagpieSlots(manifest, outDir, {
      kernelImage: args['--kernel-image'] || 'vm2api-magpie-kernel:local',
      rotateSecrets: args.rotateSecrets === true,
    })
    process.stdout.write(`Generated ${result.slots} isolated Magpie slots under ${outDir}\n`)
  } catch (error) {
    process.stderr.write(`${error.message}\n`)
    process.exitCode = 1
  }
}
