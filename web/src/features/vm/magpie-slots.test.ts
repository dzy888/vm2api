import { describe, expect, it } from 'vitest'
import {
  buildMagpieSyncPayload,
  draftsForMagpieGroup,
  groupMagpieSlots,
  groupUnifiedMagpieSlots,
  isManagedMagpieProxyCandidate,
  magpieSlotBackend,
  magpieSlotAccountLabel,
  magpieSlotStatusGroup,
  managedMagpieCreatePayload,
  magpieLoginEgressStatus,
  magpieWebLoginURL,
  magpieGroupActiveSlotCount,
  type MagpieSlotDraft,
  type MagpieSlotRecord,
} from './magpie-slots'

const slots: MagpieSlotRecord[] = [
  {
    id: 'panel-one',
    name: 'Claude one',
    magpie_slot: 'claude-one',
    magpie_account: 'one@example.test',
    magpie_model: 'claude/claude-sonnet-5-5',
    runtime: {
      kernel_socket: '/run/magpie/one.sock',
      worker_socket: '/run/magpie/one.sock',
      worker_token_file: '/run/secrets/one-token',
    },
  },
  {
    id: 'panel-two',
    name: 'Claude two',
    magpie_slot: 'claude-two',
    magpie_account: 'two@example.test',
    magpie_model: 'claude/claude-opus-5-5',
    runtime: {
      kernel_socket: '/run/magpie/one.sock',
      worker_socket: '/run/magpie/one.sock',
      worker_token_file: '/run/secrets/one-token',
    },
  },
]

describe('Magpie slot management form data', () => {
  it('shows an explicit label for managed slots without a bound account', () => {
    expect(magpieSlotAccountLabel(null)).toBe('未绑定账号 · 点击登录')
    expect(magpieSlotAccountLabel('  person@example.test  ')).toBe('person@example.test')
  })

  it('groups registered slots by kernel socket and restores editable fields', () => {
    const groups = groupMagpieSlots(slots)
    expect(groups).toHaveLength(1)
    expect(groups[0].socket).toBe('/run/magpie/one.sock')
    expect(groups[0].tokenFile).toBe('/run/secrets/one-token')
    expect(draftsForMagpieGroup(groups[0])).toMatchObject([
      { id: 'claude-one', name: 'Claude one', account: 'one@example.test' },
      { id: 'claude-two', name: 'Claude two', model: 'claude/claude-opus-5-5' },
    ])
  })

  it('does not restore slots removed from the manifest, but keeps manually paused slots', () => {
    const group = groupMagpieSlots([
      ...slots,
      {
        id: 'panel-removed',
        magpie_slot: 'claude-removed',
        magpie_account: 'removed@example.test',
        magpie_model: 'claude/claude-sonnet-5-5',
        schedulable: false,
        unschedulable_reason: 'magpie_slot_removed',
        runtime: {
          kernel_socket: '/run/magpie/one.sock',
          worker_socket: '/run/magpie/one.sock',
          worker_token_file: '/run/secrets/one-token',
        },
      },
      {
        id: 'panel-paused',
        magpie_slot: 'claude-paused',
        magpie_account: 'paused@example.test',
        magpie_model: 'claude/claude-sonnet-5-5',
        schedulable: false,
        unschedulable_reason: 'disabled',
        runtime: {
          kernel_socket: '/run/magpie/one.sock',
          worker_socket: '/run/magpie/one.sock',
          worker_token_file: '/run/secrets/one-token',
        },
      },
    ])[0]

    expect(draftsForMagpieGroup(group).map((slot) => slot.id)).toEqual([
      'claude-one',
      'claude-two',
      'claude-paused',
    ])
    expect(magpieGroupActiveSlotCount(group)).toBe(3)
  })

  it('builds a full-replacement payload and requires explicit empty replacement', () => {
    const row: MagpieSlotDraft = {
      key: 'row-1',
      id: 'claude-one',
      name: '',
      account: 'one@example.test',
      model: 'claude/claude-sonnet-5-5',
    }
    expect(
      buildMagpieSyncPayload({
        socket: ' /run/magpie/one.sock ',
        tokenFile: ' /run/secrets/one-token ',
        slots: [row],
        strictAccounts: true,
        replace: false,
      })
    ).toEqual({
      worker_socket: '/run/magpie/one.sock',
      worker_token_file: '/run/secrets/one-token',
      slots: [
        {
          id: 'claude-one',
          backend: 'claude',
          model: 'claude/claude-sonnet-5-5',
          account: 'one@example.test',
        },
      ],
      strict_accounts: true,
    })
    expect(
      buildMagpieSyncPayload({
        socket: '/run/magpie/one.sock',
        tokenFile: '/run/secrets/one-token',
        slots: [],
        strictAccounts: true,
        replace: true,
      }).replace
    ).toBe(true)
  })
})

describe('unified Magpie slots', () => {
  it('groups slots by runtime status and filters using backend with provider compatibility', () => {
    const data = [
      { id: 'm1', backend: 'claude' as const, model: 'claude/sonnet', account: 'managed@test', mode: 'managed' as const, source: 'vm', status: 'running', concurrency: 3 },
      { id: 'e1', provider: 'agy-cli' as const, model: 'agy-cli/flash', account: 'external@test', mode: 'external' as const, source: 'manifest', status: 'stopped', enable_status: 'pending_enable' },
      { id: 'r1', backend: 'claude' as const, model: 'claude/opus', account: 'repair@test', mode: 'managed' as const, source: 'drift', status: 'drift' },
      { id: 'x1', backend: 'agy-cli' as const, model: 'agy-cli/pro', account: 'missing@test', mode: 'managed' as const, source: 'manifest', status: 'missing' },
    ]
    const all = groupUnifiedMagpieSlots(data)
    expect(all.running.map((slot) => slot.id)).toEqual(['m1'])
    expect(all.stopped.map((slot) => slot.id)).toEqual(['e1'])
    expect(all.stopped[0].enable_status).toBe('pending_enable')
    expect(all.drift.map((slot) => slot.id)).toEqual(['r1'])
    expect(all.missing.map((slot) => slot.id)).toEqual(['x1'])
    expect(groupUnifiedMagpieSlots(data, 'agy-cli').stopped.map((slot) => slot.id)).toEqual(['e1'])
    expect(magpieSlotBackend(data[1])).toBe('agy-cli')
    expect(magpieSlotStatusGroup('unregistered')).toBe('drift')
  })
})

describe('managed Magpie setup', () => {
  it('offers only unbound independent SOCKS5 egress exits', () => {
    expect(isManagedMagpieProxyCandidate({ id: 'socks', enabled: true, kind: 'socks5', scheme: 'socks5', status: 'ok' })).toBe(true)
    for (const proxy of [
      { id: 'http', enabled: true, kind: 'http', scheme: 'http', status: 'ok' },
      { id: 'local', enabled: true, kind: 'local', scheme: 'local', status: 'ok' },
      { id: 'full', enabled: true, kind: 'socks5', scheme: 'socks5', status: 'ok', bound_vm_ids: ['vm-1'] },
      { id: 'failed', enabled: true, kind: 'socks5', scheme: 'socks5', status: 'dead' },
      { id: 'unowned', enabled: false, kind: 'socks5', scheme: 'socks5', status: 'ok' },
    ]) {
      expect(isManagedMagpieProxyCandidate(proxy)).toBe(false)
    }
  })

  it('reports login egress comparison as matching, different, or unknown', () => {
    expect(magpieLoginEgressStatus('2026-01-01', '203.0.113.1', '203.0.113.1')).toBe('一致')
    expect(magpieLoginEgressStatus('2026-01-01', '203.0.113.1', '203.0.113.2')).toBe('不一致')
    expect(magpieLoginEgressStatus('2026-01-01', '203.0.113.1', null)).toBe('未知')
    expect(magpieLoginEgressStatus(null, '203.0.113.1', '203.0.113.1')).toBe('未知')
  })

  it('submits a managed Claude slot with the chosen SOCKS5 ID', () => {
    expect(
      managedMagpieCreatePayload(
        ' Lab ',
        ' test@example.test ',
        'claude/sonnet',
        'px-1'
      )
    ).toEqual({
      name: 'Lab',
      managed: true,
      kernel: 'magpie',
      runtime_type: 'docker',
      magpie_account: 'test@example.test',
      magpie_model: 'claude/sonnet',
      proxy_id: 'px-1',
      start: true,
    })
    expect(
      managedMagpieCreatePayload(
        '',
        'test@example.test',
        'agy-cli/flash',
        'px-1'
      )
    ).toBeNull()
    expect(
      managedMagpieCreatePayload('', 'test@example.test', 'claude/sonnet', '')
    ).toBeNull()
    expect(managedMagpieCreatePayload('', '', 'claude/sonnet', 'px-1')).toMatchObject({
      managed: true,
      magpie_account: null,
      proxy_id: 'px-1',
    })
  })

  it('opens only the slot loopback Web login URL', () => {
    const key = 'a'.repeat(64)
    expect(magpieWebLoginURL('http://127.0.0.1:3435/?k=' + key)).toBe(
      'http://127.0.0.1:3435/?k=' + key
    )
    expect(
      magpieWebLoginURL('https://outside.example.test/?k=' + key)
    ).toBeNull()
    expect(magpieWebLoginURL('http://127.0.0.1:3435/?k=bad')).toBeNull()
    expect(magpieWebLoginURL('javascript:alert(1)')).toBeNull()
  })

  it('accepts only a same-origin one-time managed Web login link', () => {
    const token = 'a'.repeat(43)
    expect(magpieWebLoginURL('/api/panel/magpie/web-login?token=' + token)).toBe(
      '/api/panel/magpie/web-login?token=' + token
    )
    expect(magpieWebLoginURL('/api/panel/magpie/web-login?token=short')).toBeNull()
    expect(magpieWebLoginURL('/api/panel/magpie/web-login?token=' + token + '&key=secret')).toBeNull()
  })
})
