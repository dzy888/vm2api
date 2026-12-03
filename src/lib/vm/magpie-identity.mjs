import { createHash } from 'node:crypto'
import fs from 'node:fs'
import path from 'node:path'
import { fingerprintDir } from '../identity/slot-computer.mjs'
import { PC_DMI_CATALOG } from '../identity/slot-machine-profile.mjs'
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

function stableUuid(seed, identity) {
  const namespace = Buffer.from('26d04dbab86752a7b919ad8a9e7acb88', 'hex')
  const digest = createHash('sha1').update(namespace).update(seed).update('\0').update(identity).digest()
  digest[6] = (digest[6] & 0x0f) | 0x50
  digest[8] = (digest[8] & 0x3f) | 0x80
  const hex = digest.subarray(0, 16).toString('hex')
  return `${hex.slice(0, 8)}-${hex.slice(8, 12)}-${hex.slice(12, 16)}-${hex.slice(16, 20)}-${hex.slice(20)}`
}

export function prepareMagpieIdentity(projectRoot, vm, computer) {
  const base = computer.dir
  const hardware = path.join(base, 'system', 'hardware')
  const etc = path.join(base, 'system', 'etc')
  const dmi = path.join(base, 'system', 'dmi', 'id')
  const identity = identityFromDisk(projectRoot, vm.id)
  const seed = createHash('sha256').update(computer.guest_machine_id).digest('hex').toUpperCase()
  const profile = PC_DMI_CATALOG[Number.parseInt(seed.slice(0, 8), 16) % PC_DMI_CATALOG.length]
  const vendor = read(path.join(dmi, 'sys_vendor')) || profile.manufacturer
  const product = read(path.join(dmi, 'product_name')) || profile.product
  const defaults = {
    sys_vendor: vendor,
    product_name: product,
    product_family: read(path.join(dmi, 'product_family')) || profile.family,
    product_version: read(path.join(dmi, 'product_version')) || profile.bios_version,
    product_sku: 'SKU-' + seed.slice(0, 12),
    product_uuid: stableUuid(computer.guest_machine_id, 'product_uuid'),
    product_serial: 'SYS-' + seed.slice(0, 16),
    board_vendor: vendor,
    board_name: read(path.join(dmi, 'board_name')) || profile.board_name,
    board_version: profile.bios_version,
    board_serial: 'BRD-' + seed.slice(0, 16),
    board_asset_tag: 'BRD-' + seed.slice(16, 28),
    chassis_vendor: vendor,
    chassis_type: '3',
    chassis_version: '1.0',
    chassis_serial: 'CHS-' + seed.slice(0, 16),
    chassis_asset_tag: 'CHS-' + seed.slice(16, 28),
    bios_vendor: vendor,
    bios_version: read(path.join(dmi, 'bios_version')) || profile.bios_version,
    bios_date: '01/01/2024',
  }
  for (const field of MAGPIE_DMI_FIELDS) {
    const file = path.join(dmi, field)
    writeIdentityFile(file, read(file) || defaults[field])
  }
  writeIdentityFile(path.join(hardware, 'boot_id'), identity.boot_id || stableUuid(computer.guest_machine_id, 'boot_id'))
  const cpuCount = Math.max(1, Math.min(64, Number(vm.machine?.vcpus) || Number(profile.cpu_cores) || 2))
  const cpuModel = String(vm.fingerprint?.hardware?.cpu_model || profile.cpu_model || computer.cpu_model_id || 'Virtual CPU').replace(
    /[\r\n]/g,
    ' ',
  )
  const cpuVendor = String(vm.fingerprint?.hardware?.cpu_vendor || (profile.cpu_vendor === 'amd' ? 'AuthenticAMD' : 'GenuineIntel')).replace(/[\r\n]/g, ' ')
  const processors = Array.from({ length: cpuCount }, (_, cpu) =>
    ['processor\t: ' + cpu, 'vendor_id\t: ' + cpuVendor, 'model name\t: ' + cpuModel, 'cpu cores\t: ' + cpuCount].join(
      '\n',
    ),
  )
  writeIdentityFile(path.join(hardware, 'cpuinfo'), processors.join('\n\n'))
  writeIdentityFile(path.join(hardware, 'cpu_brand'), cpuModel)
  writeIdentityFile(path.join(hardware, 'logical_cpus'), String(cpuCount))
  const kernelRelease = String(
    computer.kernel_profile?.release || vm.fingerprint?.guest_kernel_release || vm.fingerprint?.linux_kernel || '6.8.0-57-generic',
  ).trim()
  writeIdentityFile(path.join(hardware, 'kernel_release'), kernelRelease)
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
  return { identity, duplicates, code: duplicates.length ? 'magpie_identity_duplicate' : null }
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
