import { createHash, randomUUID } from 'node:crypto'
import fs from 'node:fs'
import path from 'node:path'
import { fingerprintDir } from '../identity/slot-computer.mjs'
import { isVmRecordFile, writeJsonIfChanged } from './vm-file.mjs'
import { magpieEgressReady, magpieSlotsSharingExit } from './magpie-egress.mjs'
import { isManagedMagpieVm } from './vm-kind.mjs'

export const MAGPIE_DMI_FIELDS = [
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

const identityFields = [
  'machine_id',
  'hostname',
  'mac',
  'product_uuid',
  'product_serial',
  'board_serial',
  'chassis_serial',
  'boot_id',
]

function read(file) {
  try {
    return fs.readFileSync(file, 'utf8').trim()
  } catch (error) {
    if (error.code !== 'ENOENT' && error.code !== 'ENOTDIR') throw error
    return ''
  }
}

function identityFromDisk(projectRoot, id) {
  const base = fingerprintDir(projectRoot, id)
  const dmi = path.join(base, 'system', 'dmi', 'id')
  let meta
  try {
    meta = JSON.parse(read(path.join(base, 'identity.json')))
  } catch {}
  return {
    machine_id: read(path.join(base, 'system', 'etc', 'machine-id')) || String(meta?.machine_id || ''),
    hostname: read(path.join(base, 'system', 'etc', 'hostname')) || String(meta?.hostname || ''),
    mac: read(path.join(base, 'system', 'hardware', 'mac')),
    product_uuid: read(path.join(dmi, 'product_uuid')) || String(meta?.uuid || ''),
    product_serial: read(path.join(dmi, 'product_serial')),
    board_serial: read(path.join(dmi, 'board_serial')),
    chassis_serial: read(path.join(dmi, 'chassis_serial')),
    boot_id: read(path.join(base, 'system', 'hardware', 'boot_id')),
  }
}

function writeIdentityFile(file, value) {
  fs.mkdirSync(path.dirname(file), { recursive: true, mode: 0o755 })
  writeJsonIfChanged(file, value + '\n', { mode: 0o644 })
  fs.chmodSync(file, 0o644)
}

export function prepareMagpieIdentity(projectRoot, vm, computer) {
  const base = computer.dir
  const hardware = path.join(base, 'system', 'hardware')
  const etc = path.join(base, 'system', 'etc')
  const dmi = path.join(base, 'system', 'dmi', 'id')
  const identity = identityFromDisk(projectRoot, vm.id)
  const seed = createHash('sha256').update(computer.guest_machine_id).digest('hex').toUpperCase()
  const vendor = read(path.join(dmi, 'sys_vendor')) || 'VM2API'
  const product = read(path.join(dmi, 'product_name')) || 'Linux Workstation'
  const defaults = {
    sys_vendor: vendor,
    product_name: product,
    product_family: product,
    product_version: '1.0',
    product_sku: 'SKU-' + seed.slice(0, 12),
    product_uuid: randomUUID(),
    product_serial: 'SYS-' + seed.slice(0, 16),
    board_vendor: vendor,
    board_name: product,
    board_version: '1.0',
    board_serial: 'BRD-' + seed.slice(0, 16),
    board_asset_tag: 'BRD-' + seed.slice(16, 28),
    chassis_vendor: vendor,
    chassis_type: '3',
    chassis_version: '1.0',
    chassis_serial: 'CHS-' + seed.slice(0, 16),
    chassis_asset_tag: 'CHS-' + seed.slice(16, 28),
    bios_vendor: vendor,
    bios_version: '1.0',
    bios_date: '01/01/2024',
  }
  for (const field of MAGPIE_DMI_FIELDS) {
    const file = path.join(dmi, field)
    writeIdentityFile(file, read(file) || defaults[field])
  }
  writeIdentityFile(path.join(hardware, 'boot_id'), identity.boot_id || randomUUID())
  const cpuCount = Math.max(1, Math.min(64, Number(vm.machine?.vcpus) || 2))
  const cpuModel = String(computer.cpu_model_id || vm.fingerprint?.hardware?.cpu_model || 'Virtual CPU').replace(
    /[\r\n]/g,
    ' ',
  )
  const cpuVendor = String(computer.cpuid_vendor || 'GenuineIntel').replace(/[\r\n]/g, ' ')
  const processors = Array.from({ length: cpuCount }, (_, cpu) =>
    ['processor\t: ' + cpu, 'vendor_id\t: ' + cpuVendor, 'model name\t: ' + cpuModel, 'cpu cores\t: ' + cpuCount].join(
      '\n',
    ),
  )
  writeIdentityFile(path.join(hardware, 'cpuinfo'), processors.join('\n\n'))
  if (!read(path.join(etc, 'os-release'))) {
    const configured = Object.entries(computer.os_release || {})
      .map(([key, value]) => [key.toUpperCase(), value])
      .filter(([key, value]) => /^[A-Z][A-Z0-9_]*$/.test(key) && typeof value === 'string')
    const fields = configured.length
      ? configured
      : [
          ['ID', 'debian'],
          ['NAME', 'Debian GNU/Linux'],
        ]
    writeIdentityFile(
      path.join(etc, 'os-release'),
      fields.map(([key, value]) => key + '=' + JSON.stringify(value)).join('\n'),
    )
  }
  return checkMagpieIdentity(projectRoot, vm)
}

export function checkMagpieIdentity(projectRoot, vm) {
  const identity = identityFromDisk(projectRoot, vm.id)
  const duplicates = []
  const root = path.join(projectRoot, 'vms')
  for (const name of fs.readdirSync(root).filter(isVmRecordFile)) {
    const id = name.slice(0, -5)
    if (id === vm.id) continue
    const other = identityFromDisk(projectRoot, id)
    for (const field of identityFields) {
      if (identity[field] && identity[field].toLowerCase() === other[field].toLowerCase()) {
        duplicates.push({ field, slot: id })
      }
    }
  }
  return { identity, duplicates }
}

export function managedMagpieIdentityMatrix(projectRoot, vms) {
  return vms.filter(isManagedMagpieVm).map((vm) => {
    const cpuInfo = read(path.join(fingerprintDir(projectRoot, vm.id), 'system', 'hardware', 'cpuinfo'))
    const model = /^model name\s*:\s*(.+)$/m.exec(cpuInfo)?.[1]
    const cores = Array.from(cpuInfo.matchAll(/^processor\s*:/gm)).length
    const checked = magpieEgressReady(vm)
    const ip = checked ? vm.egress_ip || null : null
    return {
      id: vm.id,
      ...checkMagpieIdentity(projectRoot, vm),
      dmi_missing: vm.runtime?.magpie_dmi_missing ?? null,
      boot_id_mounted: vm.runtime?.magpie_boot_id_mounted === true,
      meminfo_uptime_mounted: vm.runtime?.magpie_lxcfs === true,
      cpu_model: model || null,
      visible_cpus: cores || null,
      configured_vcpus: vm.machine?.vcpus || null,
      memory_limit: vm.runtime?.memory || vm.machine?.memory || null,
      egress_verified: checked,
      egress_ip: ip,
      egress_asn: checked ? vm.egress_asn || vm.egress_geo?.asn || null : null,
      egress_isp: checked ? vm.egress_isp || vm.egress_geo?.isp || null : null,
      egress_net24: checked ? vm.egress_net24 || null : null,
      egress_asn_policy: vm.egress_asn_policy || null,
      login_at: vm.login_at || null,
      login_egress_ip: vm.login_egress_ip || null,
      login_egress_geo: vm.login_egress_geo || null,
      last_usage_error: vm.last_usage_error || null,
      egress_duplicate_slots: magpieSlotsSharingExit(vms, vm.id, ip),
      egress_error: vm.egress_error || null,
      egress_checked_at: vm.egress_checked_at || null,
    }
  })
}
