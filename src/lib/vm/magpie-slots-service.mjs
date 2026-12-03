import fs from 'node:fs'
import path from 'node:path'
import http from 'node:http'
import { atomicWriteJson, invalidateReadCache, isValidVmId, withVmLock } from './vm-file.mjs'
import { getVm, listVms, patchVmRecord } from './vm-registry.mjs'
import { randomUUID } from 'node:crypto'
import { magpieEgressReady } from './magpie-egress.mjs'
import { managedMagpieVersions } from './magpie-managed.mjs'

const PROVIDERS = new Set(['claude', 'agy-cli'])
const unavailable = (name) => new Error(`${name} callback is unavailable`)
const errorMessage = (error) => String(error?.message || error || 'unknown error')

function readJson(file, fallback) {
  try { return JSON.parse(fs.readFileSync(file, 'utf8')) } catch (error) {
    if (error.code === 'ENOENT') return fallback
    throw error
  }
}

function providerOf(slot) {
  const raw = String(slot?.backend || slot?.provider || '').toLowerCase()
  return PROVIDERS.has(raw) ? raw : null
}

function modelMatches(provider, model) {
  if (typeof model !== 'string' || !model.startsWith(`${provider}/`) || model.length > 140) return false
  return model.slice(provider.length + 1).split('/').every((part) => /^[A-Za-z0-9._~+@-]{1,128}$/.test(part) && part !== '.' && part !== '..')
}

function modelPatterns(provider, patterns) {
  if (!Array.isArray(patterns) || patterns.length === 0) return [`${provider}/*`]
  const normalized = patterns.map((item) => String(item || '').trim())
  if (normalized.some((item) => item !== `${provider}/*` && !modelMatches(provider, item))) {
    throw Object.assign(new Error(`models must contain ${provider} model patterns`), { code: 'magpie_backend_mismatch', status: 400 })
  }
  return [...new Set(normalized)]
}

function normalizeAccount(account) {
  return String(account || '').trim().toLowerCase()
}

function hasExplicitEgress(body) {
  return [body?.proxy_id, body?.egress_proxy_id, body?.proxy].some((value) => typeof value === 'string' && value.trim())
}

function runtimeOf(vm) {
  return ['docker', 'kvm'].includes(vm?.runtime_type) ? vm.runtime_type : 'docker'
}

// `kernel` is the inference kernel for Magpie records; only a non-Magpie
// `kernel` value is a legacy base-OS marker worth carrying into os_kernel.
function osKernelField(vm) {
  if (!vm) return {}
  const os = vm.os_kernel || (vm.kernel && vm.kernel !== 'magpie' ? vm.kernel : null)
  return os ? { os_kernel: os } : {}
}

function validateSlot(slot) {
  if (!slot || typeof slot !== 'object' || Array.isArray(slot)) throw new Error('slot must be an object')
  if (!/^[A-Za-z0-9][A-Za-z0-9_-]{0,63}$/.test(String(slot.id || ''))) throw new Error('slot id is invalid')
  const provider = providerOf(slot)
  if (!provider) throw new Error('provider must be claude or agy-cli')
  if (!modelMatches(provider, slot.model)) throw Object.assign(new Error(`model must start with ${provider}/`), { code: 'magpie_backend_mismatch', status: 400 })
  if (typeof slot.account !== 'string' || !slot.account.trim()) throw new Error('account is required')
  for (const field of ['base_url', 'api_key_file', 'gateway_key', 'admin_key_file', 'proxy', 'egress_report_token_file']) {
    if (slot[field] != null && typeof slot[field] !== 'string') throw new Error(`${field} must be a string`)
  }
  for (const field of ['max_concurrency', 'max_rpm', 'queue_wait_seconds', 'min_interval_ms']) {
    if (slot[field] != null && (!Number.isInteger(slot[field]) || slot[field] < 0)) throw new Error(`${field} must be a non-negative integer`)
  }
  if (slot.models != null && (!Array.isArray(slot.models) || slot.models.some((item) =>
    item !== `${provider}/*` && !modelMatches(provider, item),
  ))) throw new Error(`models must contain ${provider} model patterns`)
  return { ...slot, backend: provider, models: Array.isArray(slot.models) ? modelPatterns(provider, slot.models) : [slot.model] }
}

function kernelRequest(config, method, requestPath, body = null, transport = null) {
  if (transport) return transport({ method, path: requestPath, config, body })
  if (!config.worker_socket) throw new Error('magpie.worker_socket is required')
  const tokenFile = config.worker_token_file
  if (!tokenFile) throw new Error('magpie.worker_token_file is required')
  const token = fs.readFileSync(tokenFile, 'utf8').trim()
  const target = config.worker_socket
  if (!path.isAbsolute(target) || /^https?:\/\//i.test(target)) throw new Error('magpie.worker_socket must be an absolute Unix socket path')
  const client = http
  const options = {
    method,
    path: requestPath,
    headers: { 'X-Kin-Internal-Token': token, ...(body ? { 'Content-Type': 'application/json' } : {}) },
    socketPath: target,
  }
  return new Promise((resolve, reject) => {
    const request = client.request(options, (response) => {
      const chunks = []
      let size = 0
      response.on('data', (chunk) => {
        size += chunk.length
        if (size > 2 * 1024 * 1024) {
          request.destroy(new Error('kernel response exceeds 2 MiB'))
          return
        }
        chunks.push(chunk)
      })
      response.on('end', () => {
        const text = Buffer.concat(chunks).toString('utf8')
        let data = {}
        try { data = text ? JSON.parse(text) : {} } catch { return reject(new Error(`kernel returned invalid JSON (${response.statusCode})`)) }
        if (response.statusCode < 200 || response.statusCode >= 300) return reject(new Error(data.error || data.message || `kernel HTTP ${response.statusCode}`))
        resolve(data)
      })
    })
    request.setTimeout(5000, () => request.destroy(new Error('kernel request timed out')))
    request.on('error', reject)
    if (body) request.write(JSON.stringify(body))
    request.end()
  })
}

export function createMagpieSlotsService({ projectRoot, config, createManaged, createVm, removeManaged, actionManaged, parkGeminiEnvironments, createGeminiEnvironment, removeGeminiEnvironment, listAccounts, validateEgress, onAudit, request: requestTransport = null }) {
  let magpie = config || {}
  let timer = null
  const manifestPath = () => path.resolve(projectRoot, typeof magpie.manifest_file === 'string' && magpie.manifest_file ? magpie.manifest_file : 'vms/magpie-slots.json')
  const readManifest = () => readJson(manifestPath(), { version: 1, slots: {} })
  const writeManifest = (manifest) => atomicWriteJson(manifestPath(), manifest, { mode: 0o600 })
  const audit = (event, detail = {}) => { try { onAudit?.({ event, ...detail }) } catch {} }
  const assertAccountAvailable = async (account, id = null) => {
    const key = normalizeAccount(account)
    const manifest = readManifest()
    const vms = listVms(projectRoot).map((summary) => getVm(projectRoot, summary.id) || summary)
    const occupied = [...manifestEntries(manifest), ...vms.filter((vm) => !vm.magpie_deleted).map((vm) => ({ id: vm.magpie_slot || vm.id, account: vm.magpie_account || vm.claude?.email || vm.email || vm.account?.email }))]
    if (occupied.some((item) => item.id !== id && normalizeAccount(item.account) === key)) throw Object.assign(new Error(`duplicate account: ${account}`), { code: 'duplicate_magpie_account', status: 409 })
    if (typeof listAccounts === 'function') {
      const accounts = await listAccounts()
      if ((accounts || []).some((item) => normalizeAccount(typeof item === 'string' ? item : item.account || item.email) === key)) throw Object.assign(new Error(`duplicate account: ${account}`), { code: 'duplicate_magpie_account', status: 409 })
    }
  }
  const assertEgress = async (body) => {
    if (typeof validateEgress !== 'function') throw Object.assign(new Error('出口校验未校准'), { code: 'egress_un_calibrated', status: 503 })
    const result = await validateEgress(body)
    if (result === false || result?.ok === false) throw Object.assign(new Error(result?.error || '出口 IP/24/ASN 校验失败'), { code: result?.code || 'invalid_magpie_egress', status: result?.status || 400 })
    return result
  }
  const manifestEntries = (manifest) => manifest.slots && typeof manifest.slots === 'object' && !Array.isArray(manifest.slots)
    ? Object.entries(manifest.slots).map(([id, slot]) => ({ ...slot, id }))
    : []
  const findVmForSlot = (id) => listVms(projectRoot).find((summary) => summary.magpie_slot === id) || null
  const reloadKernel = () => kernelRequest(magpie, 'POST', '/internal/v1/reload', {}, requestTransport)
  const locked = (fn) => withVmLock(path.join(projectRoot, 'vms', '.magpie-slots.guard-key.json'), async () => {
    const lockFile = path.join(projectRoot, 'vms', '.magpie-slots.lock')
    let descriptor
    try {
      fs.mkdirSync(path.dirname(lockFile), { recursive: true })
      descriptor = fs.openSync(lockFile, fs.constants.O_CREAT | fs.constants.O_EXCL | fs.constants.O_WRONLY, 0o600)
    } catch (error) {
      if (error.code === 'EEXIST') throw Object.assign(new Error(`Magpie slots lock is busy: ${lockFile}`), { code: 'VM_LOCK_BUSY' })
      throw error
    }
    try {
      fs.writeFileSync(descriptor, `${process.pid}\n`)
      invalidateReadCache()
      return await fn()
    } finally {
      fs.closeSync(descriptor)
      try { if (fs.readFileSync(lockFile, 'utf8').trim() === String(process.pid)) fs.unlinkSync(lockFile) } catch {}
    }
  })

  async function kernelSlots() {
    try {
      const response = await kernelRequest(magpie, 'GET', '/internal/v1/slots', null, requestTransport)
      return { slots: Array.isArray(response.slots) ? response.slots : [], revision: response.revision ?? null }
    } catch (error) {
      return { slots: [], revision: null, error: errorMessage(error) }
    }
  }

  function vmSlot(vm) {
    const provider = providerOf({ backend: vm.magpie_backend || vm.magpie_provider || (String(vm.magpie_model || '').startsWith('agy-cli/') ? 'agy-cli' : 'claude') })
    if (!vm.magpie_slot || !provider) return null
    return {
      id: vm.magpie_slot,
      provider,
      model: vm.magpie_model || null,
      models: vm.magpie_models || vm.magpie?.models || null,
      account: vm.magpie_account || null,
      mode: vm.managed || vm.magpie_managed ? 'managed' : 'external',
      source: 'vm',
      status: vm.status || 'unknown',
      login: { at: vm.login_at || null, egress_ip: vm.login_egress_ip || null, egress_geo: vm.login_egress_geo || null },
      schedulable: vm.schedulable === true,
      usage: vm.magpie_usage || {},
      egress: { ip: vm.egress_ip || null, geo: vm.egress_geo || null, verified: vm.egress_verified === true },
      last_error: vm.last_usage_error || vm.egress_error || vm.magpie_error || null,
      vm_id: vm.id,
      magpie_version: vm.magpie_version || vm.magpie?.version || null,
      magpie_agy_version: vm.magpie_agy_version || vm.magpie?.agy_version || null,
      _vm: vm,
    }
  }

  async function list({ refresh = false } = {}) {
    if (refresh) await discover()
    const [kernel, manifest] = await Promise.all([kernelSlots(), Promise.resolve(readManifest())])
    const manifestSlots = manifestEntries(manifest)
    const vms = listVms(projectRoot).map((summary) => vmSlot(getVm(projectRoot, summary.id) || summary)).filter(Boolean)
    const managedVersions = managedMagpieVersions(projectRoot)
    const ids = new Set([...manifestSlots.map((slot) => slot.id), ...kernel.slots.map((slot) => slot.id), ...vms.map((slot) => slot.id)])
    const slots = [...ids].map((id) => {
      const vm = vms.find((slot) => slot.id === id)
      const spec = manifestSlots.find((slot) => slot.id === id)
      const live = kernel.slots.find((slot) => slot.id === id)
      const vmConfig = vm?._vm || {}
      const effective = { ...(spec || {}), ...(live || {}) }
      if (!effective.model && vmConfig.magpie_model) effective.model = vmConfig.magpie_model
      if (!effective.models && Array.isArray(vmConfig.magpie_models)) effective.models = vmConfig.magpie_models
      if (!effective.account && vmConfig.magpie_account) effective.account = vmConfig.magpie_account
      if (!providerOf(effective) && vm?.provider) effective.backend = vm.provider
      const provider = providerOf(effective) || vm?.provider || null
      const modelsOf = (entry) => Array.isArray(entry?.models) && entry.models.length ? entry.models : entry?.model ? [entry.model] : []
      const differs = (left, right) => left.model !== right.model || normalizeAccount(left.account) !== normalizeAccount(right.account) || providerOf(left) !== providerOf(right) ||
        JSON.stringify(modelsOf(left)) !== JSON.stringify(modelsOf(right))
      const inconsistent = Boolean((spec && live && differs(spec, live)) || (vm && [spec, live].filter(Boolean).some((item) => differs(item, { ...vm, backend: vm.provider }))))
      const managed = vm?.mode === 'managed'
      const source = managed ? 'managed' : vm?._vm?.magpie_source === 'manifest' ? 'manifest' : vm ? 'manual' : 'manifest'
      const registryStatus = inconsistent ? 'drift' : managed ? 'registered' : live && vm ? 'registered' : live ? 'unregistered' : spec || vm ? 'missing' : 'unregistered'
      const status = registryStatus === 'drift' ? 'drift' : managed ? vm.status : registryStatus === 'registered' ? vm?.status || 'stopped' : registryStatus
      const available = Boolean(vm && vm.status === 'running' && (managed ? Number.isInteger(vm._vm?.runtime?.magpie_web_port) && vm._vm.runtime.magpie_web_port > 0 : vm._vm?.magpie_account_verified === true))
      const enableStatus = vm?._vm?.magpie_enable_status || null
      const pendingEnableProbe = vm?._vm?.magpie_enable_probe || null
      const isolation = live?.isolation || live?.account_isolation || null
      return {
        id, backend: provider || null, provider: provider || null, model: effective.model || vm?.model || null,
        models: effective.models || vm?.models || (effective.model ? [effective.model] : []),
        account: effective.account || vm?.account || null,
        mode: effective.mode === 'managed' || vm?.mode === 'managed' ? 'managed' : 'external',
        source, status, magpie_registry_status: registryStatus, enable_status: enableStatus, enable_probe: pendingEnableProbe,
        login: { ...(vm?.login || { at: null, egress_ip: null, egress_geo: null }), available, account_verified: vm?._vm?.magpie_account_verified === true },
        isolation: isolation || { verified: false },
        schedulable: Boolean(vm && registryStatus === 'registered' && vm.schedulable && (managed ? available && magpieEgressReady(vmConfig) : live?.isolation_ok === true && live?.egress_ok === true)), usage: vm?.usage || live?.usage || {},
        egress: vm?.egress || live?.egress || {}, egress_asn_policy: vm?._vm?.egress_asn_policy || null, last_error: vm?.last_error || kernel.error || null,
        ...(managed && vm?._vm?.runtime ? { runtime: { ...vm._vm.runtime } } : {}),
        ...(vm?._vm ? { vm_id: vm.vm_id } : {}),
        ...(managed ? { available_versions: managedVersions } : {}),
      }
    })
    return { slots, revision: kernel.revision }
  }

  async function discover() {
    return locked(async () => {
      const manifest = readManifest()
      const kernel = await kernelSlots()
      const candidates = new Map(manifestEntries(manifest).map((slot) => [slot.id, slot]))
      for (const slot of kernel.slots) candidates.set(slot.id, { ...candidates.get(slot.id), ...slot })
      const imported = []
      for (const [id, record] of candidates) {
        if (!isValidVmId(id) || manifest.deleted_slots?.includes(id)) continue
        const provider = providerOf(record)
        if (!provider || !modelMatches(provider, record.model) || !record.account) continue
        const existingSummary = findVmForSlot(id)
        const existing = existingSummary ? getVm(projectRoot, existingSummary.id) || existingSummary : getVm(projectRoot, id)
        if (existing?.magpie_deleted || existing?.managed === true || existing?.magpie_managed === true || (existing && existing.magpie_slot !== id)) continue
        const vmId = existing?.id || id
        const fields = { id: vmId, name: existing?.name || id, magpie_slot: id, magpie_provider: provider, magpie_backend: provider, magpie_account: record.account, magpie_model: record.model, magpie_models: record.models || [record.model], runtime_type: runtimeOf(existing), kernel: 'magpie', ...osKernelField(existing), managed: false, magpie_source: 'manifest', magpie_manifest_rev: kernel.revision, runtime: { ...existing?.runtime, type: runtimeOf(existing), worker_socket: magpie.worker_socket, kernel_socket: magpie.worker_socket, worker_token_file: magpie.worker_token_file } }
        const next = existing ? { ...existing, ...fields, runtime: { ...existing.runtime, ...fields.runtime } } : { ...fields, status: 'stopped', schedulable: false }
        if (existing && existing.status === 'stopped' && existing.magpie_account !== record.account) next.magpie_account_verified = false
        if (!existing || JSON.stringify(existing) !== JSON.stringify(next)) {
          atomicWriteJson(path.join(projectRoot, 'vms', `${vmId}.json`), next, { mode: 0o600 })
          imported.push(id)
        }
      }
      invalidateReadCache()
      return { imported, ...(await list()) }
    })
  }

  async function create(body) {
    const requested = { ...(body || {}) }
    const mode = requested.mode || 'managed'
    if (mode === 'managed') {
      requested.mode = mode
      if (requested.hypervisor != null && !['docker', 'kvm'].includes(requested.hypervisor)) throw Object.assign(new Error('Magpie hypervisor 必须是 docker 或 kvm'), { status: 400, code: 'invalid_magpie_hypervisor' })
      requested.hypervisor ??= 'docker'
      const provider = String(requested.provider || requested.backend || '').toLowerCase()
      if (!PROVIDERS.has(provider)) throw Object.assign(new Error('provider must be claude or agy-cli'), { code: 'magpie_backend_mismatch', status: 400 })
      const model = requested.model || (provider === 'claude' ? 'claude/claude-sonnet-5-5' : 'agy-cli/gemini-4-flash')
      requested.model = model
      requested.models = modelPatterns(provider, requested.models || requested.magpie_models)
      if (!requested.models.length) throw new Error(`models must contain ${provider} model patterns`)
      if (!modelMatches(provider, model)) throw Object.assign(new Error(`model must use ${provider}/ and valid path segments`), { code: 'magpie_backend_mismatch', status: 400 })
      const account = String(requested.magpie_account ?? requested.account ?? '').trim()
      if (account && !/^[!-~]{1,256}$/.test(account)) throw new Error('account must be a printable ASCII identifier')
      if (mode === 'external' && !account) throw new Error('account is required')
      requested.account = account
      requested.runtime_type = requested.hypervisor
      requested.kernel = 'magpie'
      requested.managed = true
      const explicitEgress = hasExplicitEgress(requested)
      if (!explicitEgress) requested.auto_allocate_proxy = true
      if (requested.create_gemini_env && typeof createGeminiEnvironment !== 'function') throw unavailable('createGeminiEnvironment')
      return locked(async () => {
        if (account) await assertAccountAvailable(account)
        if (explicitEgress) await assertEgress(requested)
        if (typeof createManaged !== 'function') throw unavailable('createManaged')
        const result = await createManaged({ ...requested, provider, backend: provider, kernel: 'magpie', runtime_type: requested.hypervisor, managed: true, magpie_backend: provider, magpie_provider: provider, magpie_model: model, magpie_models: requested.models, magpie_account: account || null, start: requested.start !== false })
        try {
          if (requested.create_gemini_env) {
            const vm = result?.vm || result
            const slotId = vm?.magpie_slot || result?.slot?.id || vm?.id || result?.id || requested.id
            await createGeminiEnvironment({
              id: vm?.id || result?.id || requested.id,
              name: vm?.name || result?.name || requested.name,
              proxy_id: vm?.proxy?.id || result?.proxy?.id || requested.proxy_id,
              runtime: vm?.runtime || result?.runtime || null,
              inference_backend: provider,
              magpie_backend: provider,
              magpie_model: model,
              magpie_slot_id: slotId,
            }, {
              ...requested,
              internalOnly: true,
            })
          }
          audit('slot.create', { id: result?.id || requested.id, provider, mode })
          return result
        } catch (error) {
          let rollbackError = null
          try {
            if (typeof removeManaged !== 'function') throw unavailable('removeManaged')
            await removeManaged(result)
          } catch (cause) { rollbackError = cause }
          if (rollbackError) {
            const driftId = result?.vm?.id || result?.id || requested.id || 'managed-slot'
            atomicWriteJson(path.join(projectRoot, 'vms', `${driftId}.magpie-drift.json`), { version: 1, at: new Date().toISOString(), operation: 'managed_create_rollback', slot_id: driftId, error: errorMessage(rollbackError) }, { mode: 0o600 })
            audit('slot.rollback_failed', { id: driftId, error: errorMessage(rollbackError) })
          }
          throw error
        }
      })
    }
    if (mode !== 'external') throw new Error('mode must be managed or external')
    delete requested.hypervisor
    requested.runtime_type = 'docker'
    requested.kernel = 'magpie'
    const provider = String(requested.provider || requested.backend || '').toLowerCase()
    if (!PROVIDERS.has(provider)) throw Object.assign(new Error('provider must be claude or agy-cli'), { code: 'magpie_backend_mismatch', status: 400 })
    requested.model ||= provider === 'claude' ? 'claude/claude-sonnet-5-5' : 'agy-cli/gemini-4-flash'
    requested.models ||= requested.magpie_models
    if (requested.concurrency != null && requested.max_concurrency == null) requested.max_concurrency = requested.concurrency
    const defaults = magpie.slot_defaults?.[provider]
    if (!defaults || typeof defaults !== 'object') throw new Error(`magpie.slot_defaults.${provider} is required`)
      const id = requested.id || `magpie-${randomUUID()}`
      const vmId = requested.vm_id || id
      if (!/^[A-Za-z0-9][A-Za-z0-9_-]{0,63}$/.test(vmId)) throw new Error('vm_id is invalid')
      const expandedDefaults = { ...defaults }
    for (const field of ['base_url', 'api_key_file']) {
      if (typeof expandedDefaults[field] !== 'string' || !expandedDefaults[field].includes('{slot_id}')) throw new Error(`slot_defaults.${provider}.${field} must contain {slot_id}`)
      expandedDefaults[field] = expandedDefaults[field].replaceAll('{slot_id}', id)
    }
    const slot = validateSlot({ ...expandedDefaults, ...requested, id, backend: provider })
    delete slot.hypervisor
    return locked(async () => {
      const file = manifestPath()
      const old = readJson(file, { version: 1, slots: {} })
      if (!old.slots || typeof old.slots !== 'object' || Array.isArray(old.slots)) throw new Error('manifest slots must be an object')
      if (old.slots[slot.id]) throw new Error(`slot ${slot.id} already exists`)
      const account = normalizeAccount(slot.account)
      await assertAccountAvailable(slot.account, slot.id)
      if (hasExplicitEgress(requested)) await assertEgress(requested)
      const vmId = requested.vm_id || slot.id
      if (getVm(projectRoot, vmId)) throw new Error(`VM ${vmId} already exists`)
      const kernelFields = ['id', 'backend', 'model', 'models', 'account', 'base_url', 'api_key_file', 'gateway_key', 'admin_key_file', 'proxy', 'egress_report_token_file', 'max_concurrency', 'max_rpm', 'queue_limit', 'queue_wait_seconds', 'min_interval_ms']
      const kernelSlot = Object.fromEntries(Object.entries(slot).filter(([key]) => kernelFields.includes(key)))
      const next = { ...old, slots: { ...old.slots, [slot.id]: kernelSlot } }
      fs.mkdirSync(path.dirname(file), { recursive: true })
      atomicWriteJson(file, next, { mode: 0o600 })
      let environment = null
      try {
        await reloadKernel()
        if (requested.create_gemini_env) {
          if (typeof createGeminiEnvironment !== 'function') throw unavailable('createGeminiEnvironment')
          environment = await createGeminiEnvironment({
            ...slot,
            mode: 'external',
            id: vmId,
            inference_backend: provider,
            magpie_model: slot.model,
            magpie_slot_id: slot.id,
          })
        }
        const probe = await kernelRequest(magpie, 'GET', `/internal/health?slot=${encodeURIComponent(slot.id)}`, null, requestTransport)
        const inventory = (await kernelSlots()).slots.find((item) => item.id === slot.id)
        const identityOk = inventory?.keys_present === true
        const egressOk = inventory?.egress_checked === true && inventory.egress_ok === true
        const isolationOk = inventory?.isolation_checked === true && inventory.isolation_ok === true
        const eligible = probe.ok === true && probe.ready === true && identityOk && egressOk && isolationOk
        const vmBody = {
          ...requested,
          id: vmId,
          name: requested.name || slot.account,
          runtime_type: 'docker',
          kernel: 'magpie',
          managed: false,
          runtime: { type: 'docker', worker_socket: magpie.worker_socket, kernel_socket: magpie.worker_socket, worker_token_file: magpie.worker_token_file },
          magpie_slot: slot.id,
          magpie_provider: provider,
          magpie_backend: provider,
          magpie_model: slot.model,
          magpie_models: slot.models,
          magpie_account: slot.account,
          magpie_source: 'manual',
          magpie_manifest_rev: (await kernelSlots()).revision,
          magpie_enable_status: eligible ? 'eligible' : 'pending_enable',
          magpie_enable_probe: { ok: probe.ok === true, ready: probe.ready === true, identity_ok: identityOk, egress_ok: egressOk, isolation_ok: isolationOk, checked_at: new Date().toISOString() },
          schedulable: eligible,
          start: requested.start !== false,
        }
        const createExternalVm = createVm
      if (typeof createExternalVm !== 'function') throw unavailable('createVm')
      const result = await createExternalVm({ ...vmBody, provider, backend: provider, os_kernel: requested.os_kernel || undefined })
        const vm = result?.vm || result
        if (!vm?.id) throw Object.assign(new Error('VM 创建回调未返回 VM 记录'), { code: 'magpie_vm_create_failed', status: 500 })
        audit('slot.create', { id: vm.id, provider, mode })
        return { slot, environment, vm, enable_status: eligible ? 'eligible' : 'pending_enable', revision: (await kernelSlots()).revision }
      } catch (error) {
        let rollbackError = null
        try { if (requested.create_gemini_env) await removeGeminiEnvironment?.({ ...slot, id: vmId }, { rollback: true }) } catch (cause) { rollbackError = cause }
        try { atomicWriteJson(file, old, { mode: 0o600 }); await reloadKernel() } catch (cause) { rollbackError ||= cause }
        if (rollbackError) {
          atomicWriteJson(path.join(projectRoot, 'vms', `${slot.id}.magpie-drift.json`), { version: 1, at: new Date().toISOString(), operation: 'create_rollback', slot_id: slot.id, error: errorMessage(rollbackError) }, { mode: 0o600 })
          audit('slot.rollback_failed', { id: slot.id, error: errorMessage(rollbackError) })
        }
        throw error
      }
    })
  }

  async function remove(id) {
    return locked(async () => {
      const file = manifestPath()
      const old = readJson(file, { version: 1, slots: {} })
      const vmSummary = findVmForSlot(id)
      const vm = vmSummary ? getVm(projectRoot, vmSummary.id) || vmSummary : null
      const removed = old.slots?.[id]
      if (!removed && !vm) throw new Error(`slot ${id} not found`)
      const managed = vm?.magpie_managed === true || vm?.managed === true
      if (managed) {
        if (typeof parkGeminiEnvironments !== 'function') throw unavailable('parkGeminiEnvironments')
        await parkGeminiEnvironments(vm, { slot_id: id, remove: true })
        if (typeof removeManaged !== 'function') throw unavailable('removeManaged')
        await removeManaged(vm, { deleteEnvironment: false })
        patchVmRecord(projectRoot, vm.id, { magpie_deleted: true, schedulable: false, status: 'stopped' })
        audit('slot.remove', { id, managed: true })
        return { id, removed: true }
      }
      const slots = { ...old.slots }
      delete slots[id]
      const next = { ...old, slots, deleted_slots: [...new Set([...(old.deleted_slots || []), id])] }
      if (removed) atomicWriteJson(file, next, { mode: 0o600 })
      try {
        if (removed) await reloadKernel()
        if (vm) {
          if (typeof parkGeminiEnvironments !== 'function') throw unavailable('parkGeminiEnvironments')
          await parkGeminiEnvironments(vm, { slot_id: id, remove: true })
          patchVmRecord(projectRoot, vm.id, { magpie_deleted: true, schedulable: false, status: 'stopped' })
        }
        audit('slot.remove', { id, managed: false })
        return { id, removed: true }
      } catch (error) {
        atomicWriteJson(file, old, { mode: 0o600 })
        try { if (removed) await reloadKernel() } catch {}
        throw error
      }
    })
  }

  async function syncLegacy(body) {
    if (!body || typeof body !== 'object' || !Object.hasOwn(body, 'slots')) throw Object.assign(new Error('必须提供 slots 完整清单'), { code: 'magpie_slots_required', status: 400 })
    const entries = Array.isArray(body.slots) ? body.slots : body.slots && typeof body.slots === 'object' ? Object.entries(body.slots).map(([id, slot]) => ({ ...slot, id })) : null
    if (!entries) throw Object.assign(new Error('slots 必须是对象或数组'), { code: 'invalid_magpie_manifest', status: 400 })
    if (!entries.length && body.replace !== true) throw Object.assign(new Error('空清单必须显式设置 replace: true'), { code: 'magpie_empty_manifest_requires_replace', status: 400 })
    const workerSocket = String(body.worker_socket || '').trim()
    const workerTokenFile = String(body.worker_token_file || '').trim()
    if (!path.isAbsolute(workerSocket) || !path.isAbsolute(workerTokenFile)) throw Object.assign(new Error('需要绝对 worker_socket 和 worker_token_file'), { code: 'invalid_magpie_manifest', status: 400 })
    const seenIds = new Set()
    const seenAccounts = new Set()
    const slots = entries.map((entry) => {
      const slot = validateSlot(entry)
      const account = normalizeAccount(slot.account)
      if (seenIds.has(slot.id) || seenAccounts.has(account)) throw Object.assign(new Error('manifest 中槽位 ID 和上游账号必须唯一'), { code: 'duplicate_magpie_slot', status: 409 })
      seenIds.add(slot.id); seenAccounts.add(account)
      return { ...slot, mode: 'external' }
    })
    return locked(async () => {
      const file = manifestPath()
      const old = readJson(file, { version: 1, slots: {} })
      const previous = old.slots && !Array.isArray(old.slots) ? old.slots : Object.fromEntries((old.slots || []).map((slot) => [slot.id, slot]))
      const nextSlots = Object.fromEntries(slots.map(({ id, ...slot }) => [id, { ...(previous[id] || {}), ...slot, base_url: slot.base_url || previous[id]?.base_url, api_key_file: slot.api_key_file || previous[id]?.api_key_file }]))
      const currentVms = listVms(projectRoot).map((summary) => getVm(projectRoot, summary.id) || summary)
      const accountOwners = new Map(currentVms.filter((vm) => vm.magpie_slot).map((vm) => [normalizeAccount(vm.magpie_account), vm]))
      const nativeAccounts = currentVms.filter((vm) => !vm.magpie_slot && vm.status !== 'disabled' && vm.status !== 'dead')
      for (const slot of slots) {
        const owner = accountOwners.get(normalizeAccount(slot.account))
        if (owner && owner.id !== slot.id && owner.schedulable !== false) throw Object.assign(new Error(`账号已绑定到槽位 ${owner.id}`), { code: 'duplicate_magpie_account', status: 409 })
        if (nativeAccounts.some((vm) => String(vm.email || vm.claude?.email || '').toLowerCase() === normalizeAccount(slot.account))) throw Object.assign(new Error('账号已由原生 Claude 槽使用'), { code: 'duplicate_magpie_account', status: 409 })
        const existing = getVm(projectRoot, slot.id)
        if (existing && !existing.magpie_slot) throw Object.assign(new Error(`槽位 ID ${slot.id} 已被普通 VM 使用`), { code: 'magpie_slot_id_conflict', status: 409 })
      }
      const oldConfig = magpie
      const nextManifest = { ...old, slots: nextSlots }
      const removedIds = Object.keys(previous).filter((id) => !Object.hasOwn(nextSlots, id))
      const parked = []
      atomicWriteJson(file, nextManifest, { mode: 0o600 })
      try {
        magpie = { ...magpie, worker_socket: workerSocket, worker_token_file: workerTokenFile }
        await reloadKernel()
        const imported = []
        for (const slot of slots) {
          const existing = getVm(projectRoot, slot.id)
          if (existing?.magpie_slot && existing.magpie_slot !== slot.id) throw new Error(`VM ${slot.id} belongs to another Magpie slot`)
          const next = { ...(existing || {}), id: slot.id, name: existing?.name || slot.name || slot.id, runtime_type: runtimeOf(existing), kernel: 'magpie', ...osKernelField(existing), managed: false, magpie_slot: slot.id, magpie_provider: slot.backend, magpie_model: slot.model, magpie_models: slot.models || [slot.model], magpie_account: slot.account, magpie_source: 'manifest', magpie_manifest_rev: (await kernelSlots()).revision, runtime: { ...existing?.runtime, type: runtimeOf(existing), worker_socket: workerSocket, kernel_socket: workerSocket, worker_token_file: workerTokenFile }, status: existing?.status || 'stopped', schedulable: existing?.schedulable === true }
          if (!existing || JSON.stringify(existing) !== JSON.stringify(next)) { atomicWriteJson(path.join(projectRoot, 'vms', `${slot.id}.json`), next, { mode: 0o600 }); imported.push(slot.id) }
        }
        for (const id of removedIds) {
          const vm = getVm(projectRoot, id)
          if (vm?.magpie_slot === id && vm.managed !== true && vm.magpie_managed !== true) { patchVmRecord(projectRoot, id, { schedulable: false, status: 'stopped', magpie_deleted: true }); parked.push(id) }
        }
        invalidateReadCache()
        return { synced: slots.length, items: slots.map((slot) => slot.id), imported, parked, warnings: [] }
      } catch (error) {
        magpie = oldConfig
        atomicWriteJson(file, { ...old, slots: previous }, { mode: 0o600 })
        try { await reloadKernel() } catch {}
        throw error
      }
    })
  }

  async function reconcile() {
    return locked(async () => {
      const manifest = readManifest()
      const kernel = await kernelSlots()
      if (kernel.error) return { ok: false, code: 'magpie_reconcile_failed', error: kernel.error, checked: 0, repaired: 0, drift: [] }
      const manifestSlots = manifestEntries(manifest)
      const kernelSlotsById = new Map(kernel.slots.map((slot) => [slot.id, slot]))
      const manifestById = new Map(manifestSlots.map((slot) => [slot.id, slot]))
      const vmRecords = listVms(projectRoot).map((summary) => getVm(projectRoot, summary.id) || summary)
      const vmBySlot = new Map(vmRecords.filter((vm) => vm.magpie_slot).map((vm) => [vm.magpie_slot, vm]))
      const ids = new Set([...manifestById.keys(), ...kernelSlotsById.keys(), ...vmBySlot.keys()])
      const drift = []
      let repaired = 0
      const equivalent = (left, right) => {
        if (!left || !right) return false
        const provider = providerOf(left) || providerOf(right)
        const models = (value) => Array.isArray(value?.models) && value.models.length ? [...value.models].sort() : value?.model ? [value.model] : []
        return provider && provider === (providerOf(right) || provider) && normalizeAccount(left.account) === normalizeAccount(right.account) &&
          String(left.model || '') === String(right.model || '') && JSON.stringify(models(left)) === JSON.stringify(models(right))
      }
      const sourceFor = (id) => {
        const spec = manifestById.get(id)
        const live = kernelSlotsById.get(id)
        if (spec && live && !equivalent(spec, live)) return { conflict: true, spec, live }
        return { source: spec || live || null }
      }
      for (const id of ids) {
        const vm = vmBySlot.get(id)
        if (vm?.managed === true || vm?.magpie_managed === true) continue
        const selected = sourceFor(id)
        if (selected.conflict) {
          drift.push({ id, reason: 'manifest_kernel_mismatch' })
          if (vm) patchVmRecord(projectRoot, vm.id, { schedulable: false, magpie_registry_status: 'drift', magpie_error: 'magpie_reconcile_failed' })
          atomicWriteJson(path.join(projectRoot, 'vms', `${id}.magpie-drift.json`), { version: 1, at: new Date().toISOString(), operation: 'reconcile', slot_id: id, reason: 'manifest_kernel_mismatch', manifest: selected.spec, kernel: selected.live }, { mode: 0o600 })
          continue
        }
        const source = selected.source
        if (!source) continue
        const provider = providerOf(source)
        if (!provider || !modelMatches(provider, source.model) || !source.account) {
          drift.push({ id, reason: 'invalid_source' })
          if (vm) patchVmRecord(projectRoot, vm.id, { schedulable: false, magpie_registry_status: 'drift', magpie_error: 'magpie_reconcile_failed' })
          continue
        }
        const vmId = vm?.id || id
        const next = {
          ...(vm || {}), id: vmId, name: vm?.name || source.name || id, runtime_type: runtimeOf(vm), kernel: 'magpie', ...osKernelField(vm), managed: false,
          magpie_slot: id, magpie_provider: provider, magpie_backend: provider, magpie_account: source.account, magpie_model: source.model,
          magpie_models: source.models || [source.model], magpie_source: manifestById.has(id) ? 'manifest' : 'kernel', magpie_manifest_rev: kernel.revision,
          runtime: { ...vm?.runtime, type: runtimeOf(vm), worker_socket: magpie.worker_socket, kernel_socket: magpie.worker_socket, worker_token_file: magpie.worker_token_file },
          status: vm?.status || 'stopped', schedulable: vm?.schedulable === true,
        }
        if (!vm || JSON.stringify(vm) !== JSON.stringify(next)) {
          atomicWriteJson(path.join(projectRoot, 'vms', `${vmId}.json`), next, { mode: 0o600 })
          repaired += 1
        }
      }
      invalidateReadCache()
      audit('slot.reconcile', { checked: ids.size, repaired, drift: drift.length })
      return { ok: drift.length === 0, checked: ids.size, repaired, drift, revision: kernel.revision }
    })
  }

  async function action(id, actionName, body = {}) {
    const slotView = (await list()).slots.find((item) => item.id === id)
    if (!slotView) throw Object.assign(new Error(`slot ${id} not found`), { code: 'magpie_slot_unavailable', status: 404 })
    const vmSummary = findVmForSlot(id)
    const vm = vmSummary ? getVm(projectRoot, vmSummary.id) || vmSummary : null
    if (!vm) throw new Error(`slot ${id} VM not found`)
    if (actionName === 'schedulable') {
      if (['missing', 'drift', 'unregistered'].includes(slotView.magpie_registry_status)) throw Object.assign(new Error(`slot ${id} is not schedulable`), { code: 'magpie_slot_unavailable', status: 409 })
      if (typeof body.schedulable !== 'boolean') throw new Error('schedulable must be a boolean')
      return patchVmRecord(projectRoot, vm.id, { schedulable: body.schedulable })
    }
    if (['start', 'stop', 'reset', 'enable', 'disable', 'concurrency', 'version', 'probe', 'recalibrate', 'login', 'park', 'reload', 'rotate-web-key', 'rotate-gateway-key', 'rotate-admin-key'].includes(actionName)) {
      if (vm.managed === true || vm.magpie_managed === true) {
        if (typeof actionManaged !== 'function') throw unavailable('actionManaged')
        return actionManaged(vm, actionName, body)
      }
      if (actionName === 'park') {
        if (typeof parkGeminiEnvironments !== 'function') throw unavailable('parkGeminiEnvironments')
        return parkGeminiEnvironments(vm, body)
      }
      if (actionName === 'reload') {
        if (typeof actionManaged !== 'function') throw unavailable('actionManaged')
        return actionManaged(vm, actionName, body)
      }
      if (actionName === 'start' || actionName === 'stop' || actionName === 'reset') {
        if (typeof actionManaged !== 'function') throw unavailable('actionManaged')
        return actionManaged(vm, actionName, body)
      }
      if (actionName === 'enable' || actionName === 'disable') {
        if (actionName === 'enable' && ['missing', 'drift', 'unregistered'].includes(slotView.magpie_registry_status)) throw Object.assign(new Error(`slot ${id} is not schedulable`), { code: 'magpie_slot_unavailable', status: 409 })
        if (actionName === 'enable' && vm.magpie_enable_status === 'pending_enable') {
          const probe = await kernelRequest(magpie, 'GET', `/internal/health?slot=${encodeURIComponent(id)}`, null, requestTransport)
          const inventory = (await kernelSlots()).slots.find((item) => item.id === id)
          const identityOk = inventory?.keys_present === true
          const egressOk = inventory?.egress_checked === true && inventory.egress_ok === true
          const isolationOk = inventory?.isolation_checked === true && inventory.isolation_ok === true
          if (probe.ok !== true || probe.ready !== true || !identityOk || !egressOk || !isolationOk) {
            patchVmRecord(projectRoot, vm.id, { schedulable: false, magpie_enable_status: 'pending_enable', magpie_enable_probe: { ok: probe.ok === true, ready: probe.ready === true, identity_ok: identityOk, egress_ok: egressOk, isolation_ok: isolationOk, checked_at: new Date().toISOString() } })
            throw Object.assign(new Error(`slot ${id} probe or identity/egress eligibility is not ready`), { code: 'magpie_slot_pending_enable', status: 409 })
          }
          patchVmRecord(projectRoot, vm.id, { magpie_enable_probe: { ok: true, ready: true, identity_ok: identityOk, egress_ok: egressOk, isolation_ok: isolationOk, checked_at: new Date().toISOString() } })
        }
        return patchVmRecord(projectRoot, vm.id, { schedulable: actionName === 'enable', ...(actionName === 'enable' ? { magpie_enable_status: 'eligible' } : {}) })
      }
      if (actionName === 'concurrency') {
        const value = body.max_concurrency ?? body.concurrency
        if (!Number.isInteger(value) || value < 1 || value > 1000) throw new Error('max_concurrency must be an integer from 1 to 1000')
        const file = manifestPath()
        const old = readManifest()
        const spec = old.slots?.[id]
        if (!spec) throw Object.assign(new Error(`slot ${id} has no manifest configuration`), { code: 'magpie_slot_unavailable', status: 409 })
        atomicWriteJson(file, { ...old, slots: { ...old.slots, [id]: { ...spec, max_concurrency: value } } }, { mode: 0o600 })
        try {
          const result = await reloadKernel()
          const updated = patchVmRecord(projectRoot, vm.id, { magpie_max_concurrency: value })
          return { ...result, vm: updated, max_concurrency: value }
        } catch (error) {
          atomicWriteJson(file, old, { mode: 0o600 })
          try { await reloadKernel() } catch {}
          throw error
        }
      }
      const response = await kernelRequest(magpie, 'GET', `/internal/health?slot=${encodeURIComponent(id)}`, null, requestTransport)
      if (actionName === 'probe') return response
      if (actionName === 'recalibrate' || actionName === 'login') throw Object.assign(new Error(`${actionName} is supported only for managed slots`), { code: 'magpie_action_unavailable', status: 501 })
      return response
    }
    throw new Error(`unsupported Magpie action: ${actionName}`)
  }

  async function repair(id, body = {}) {
    if (!['panel', 'kernel'].includes(body.authority)) throw Object.assign(new Error('authority must be panel or kernel'), { code: 'invalid_repair_authority', status: 400 })
    const kernel = await kernelSlots()
    const live = kernel.slots.find((item) => item.id === id)
    if (body.authority === 'kernel') {
      if (!live) throw Object.assign(new Error(`kernel slot ${id} not found`), { code: 'magpie_slot_not_found', status: 404 })
      const provider = providerOf(live)
      if (!provider || !modelMatches(provider, live.model) || typeof live.account !== 'string' || !live.account) throw Object.assign(new Error(`kernel slot ${id} inventory is invalid`), { code: 'invalid_kernel_inventory', status: 502 })
      return locked(async () => {
        const vmSummary = findVmForSlot(id)
        const vm = vmSummary ? getVm(projectRoot, vmSummary.id) || vmSummary : null
        const patched = vm ? patchVmRecord(projectRoot, vm.id, { magpie_backend: provider, magpie_provider: provider, magpie_model: live.model, magpie_models: live.models || [live.model], magpie_account: live.account, magpie_source: vm.magpie_source || 'manifest', magpie_registry_status: 'registered' }) : null
        audit('slot.repair', { id, authority: 'kernel' })
        return { id, vm: patched, slot: { id, backend: provider, provider, model: live.model, account: live.account } }
      })
    }
    const vmSummary = findVmForSlot(id)
    const vm = vmSummary ? getVm(projectRoot, vmSummary.id) || vmSummary : null
    const manifest = readManifest()
    const record = manifestEntries(manifest).find((item) => item.id === id)
    if (!record || !vm || !record.model || !record.account || !record.base_url || !record.api_key_file) throw Object.assign(new Error('panel authority requires a complete manifest slot configuration'), { code: 'incomplete_panel_config', status: 400 })
    const slot = validateSlot({ ...record, id })
    return locked(async () => {
      const old = manifest
      const next = { ...manifest, slots: { ...manifest.slots, [id]: { ...slot, mode: 'external' } } }
      atomicWriteJson(manifestPath(), next, { mode: 0o600 })
      try {
        await reloadKernel()
        const patched = patchVmRecord(projectRoot, vm.id, { magpie_backend: slot.backend, magpie_provider: slot.backend, magpie_model: slot.model, magpie_models: slot.models || [slot.model], magpie_account: slot.account, magpie_source: 'manifest', magpie_registry_status: 'registered' })
        audit('slot.repair', { id, authority: 'panel' })
        return { id, vm: patched }
      } catch (error) {
        atomicWriteJson(manifestPath(), old, { mode: 0o600 })
        try { await reloadKernel() } catch {}
        throw error
      }
    })
  }

  async function reload(id) {
    if (id) {
      const vm = listVms(projectRoot).map((summary) => getVm(projectRoot, summary.id) || summary).find((record) => record.magpie_slot === id)
      if (vm && (vm.managed === true || vm.magpie_managed === true)) {
        if (typeof actionManaged !== 'function') throw unavailable('actionManaged')
        const result = await actionManaged(vm, 'reload', {})
        audit('slot.reload', { id, managed: true })
        return { id, ...result }
      }
    }
    const result = await reloadKernel()
    audit('slot.reload', { id: id || null })
    return { id: id || null, ...result }
  }

  function start() {
    if (timer) return stop
    timer = setInterval(() => { reconcile().catch(() => {}) }, 60_000)
    timer.unref?.()
    reconcile().catch(() => {})
    return stop
  }

  function stop() {
    if (timer) clearInterval(timer)
    timer = null
  }

  function setConfig(next) { magpie = next || {} }

  return { list, discover, reconcile, create, remove, action, repair, reload, syncLegacy, start, stop, setConfig }
}
