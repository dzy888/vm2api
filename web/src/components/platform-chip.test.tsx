import { renderToStaticMarkup } from 'react-dom/server'
import { describe, expect, it } from 'vitest'
import { PlatformChip, SlotIdentity } from './platform-chip'

describe('Magpie platform labels', () => {
  it('shows managed AgY slots as Gemini in platform and account identity chips', () => {
    const vm = {
      id: 'gemini-1',
      kernel: 'magpie',
      magpie_provider: 'agy-cli',
      platform: 'anthropic',
      family: 'claude',
    } as const

    expect(renderToStaticMarkup(<PlatformChip vm={vm} />)).toContain(
      '>Gemini</span>'
    )
    expect(renderToStaticMarkup(<SlotIdentity vm={vm} />)).toContain(
      '>Gemini</span>'
    )
  })

  it('keeps Claude Magpie slots labeled Claude', () => {
    const vm = {
      id: 'claude-1',
      kernel: 'magpie',
      magpie_provider: 'claude',
      platform: 'anthropic',
      family: 'claude',
    } as const

    expect(renderToStaticMarkup(<PlatformChip vm={vm} />)).toContain(
      '>Claude</span>'
    )
  })
})
