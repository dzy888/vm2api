// FUN_0066e2f0

void FUN_0066e2f0(long param_1)

{
  undefined1 (*pauVar1) [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  uint uVar4;
  uint uVar5;
  undefined1 (*pauVar6) [32];
  long lVar7;
  uint uVar8;
  ulong uVar9;
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  
  pauVar1 = *(undefined1 (**) [32])(param_1 + 8);
  pauVar6 = *(undefined1 (**) [32])(param_1 + 0x10);
  auVar10[1] = DAT_0015eaff;
  auVar10[0] = DAT_0015eaff;
  auVar10[2] = DAT_0015eaff;
  auVar10[3] = DAT_0015eaff;
  auVar10[4] = DAT_0015eaff;
  auVar10[5] = DAT_0015eaff;
  auVar10[6] = DAT_0015eaff;
  auVar10[7] = DAT_0015eaff;
  auVar10[8] = DAT_0015eaff;
  auVar10[9] = DAT_0015eaff;
  auVar10[10] = DAT_0015eaff;
  auVar10[0xb] = DAT_0015eaff;
  auVar10[0xc] = DAT_0015eaff;
  auVar10[0xd] = DAT_0015eaff;
  auVar10[0xe] = DAT_0015eaff;
  auVar10[0xf] = DAT_0015eaff;
  auVar10[0x10] = DAT_0015eaff;
  auVar10[0x11] = DAT_0015eaff;
  auVar10[0x12] = DAT_0015eaff;
  auVar10[0x13] = DAT_0015eaff;
  auVar10[0x14] = DAT_0015eaff;
  auVar10[0x15] = DAT_0015eaff;
  auVar10[0x16] = DAT_0015eaff;
  auVar10[0x17] = DAT_0015eaff;
  auVar10[0x18] = DAT_0015eaff;
  auVar10[0x19] = DAT_0015eaff;
  auVar10[0x1a] = DAT_0015eaff;
  auVar10[0x1b] = DAT_0015eaff;
  auVar10[0x1c] = DAT_0015eaff;
  auVar10[0x1d] = DAT_0015eaff;
  auVar10[0x1e] = DAT_0015eaff;
  auVar10[0x1f] = DAT_0015eaff;
  auVar11[1] = DAT_0015eb00;
  auVar11[0] = DAT_0015eb00;
  auVar11[2] = DAT_0015eb00;
  auVar11[3] = DAT_0015eb00;
  auVar11[4] = DAT_0015eb00;
  auVar11[5] = DAT_0015eb00;
  auVar11[6] = DAT_0015eb00;
  auVar11[7] = DAT_0015eb00;
  auVar11[8] = DAT_0015eb00;
  auVar11[9] = DAT_0015eb00;
  auVar11[10] = DAT_0015eb00;
  auVar11[0xb] = DAT_0015eb00;
  auVar11[0xc] = DAT_0015eb00;
  auVar11[0xd] = DAT_0015eb00;
  auVar11[0xe] = DAT_0015eb00;
  auVar11[0xf] = DAT_0015eb00;
  auVar11[0x10] = DAT_0015eb00;
  auVar11[0x11] = DAT_0015eb00;
  auVar11[0x12] = DAT_0015eb00;
  auVar11[0x13] = DAT_0015eb00;
  auVar11[0x14] = DAT_0015eb00;
  auVar11[0x15] = DAT_0015eb00;
  auVar11[0x16] = DAT_0015eb00;
  auVar11[0x17] = DAT_0015eb00;
  auVar11[0x18] = DAT_0015eb00;
  auVar11[0x19] = DAT_0015eb00;
  auVar11[0x1a] = DAT_0015eb00;
  auVar11[0x1b] = DAT_0015eb00;
  auVar11[0x1c] = DAT_0015eb00;
  auVar11[0x1d] = DAT_0015eb00;
  auVar11[0x1e] = DAT_0015eb00;
  auVar11[0x1f] = DAT_0015eb00;
  while (0x1f < (ulong)((long)pauVar1 - (long)pauVar6)) {
    auVar2 = vlddqu_avx(*pauVar6);
    auVar3 = vpmaxub_avx2(auVar2,auVar10);
    auVar3 = vpcmpeqb_avx2(auVar2,auVar3);
    auVar2 = vpcmpgtb_avx2(auVar2,auVar11);
    auVar2 = vpandn_avx2(auVar2,auVar3);
    uVar4 = (uint)(SUB321(auVar2 >> 7,0) & 1) | (uint)(SUB321(auVar2 >> 0xf,0) & 1) << 1 |
            (uint)(SUB321(auVar2 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar2 >> 0x1f,0) & 1) << 3 |
            (uint)(SUB321(auVar2 >> 0x27,0) & 1) << 4 | (uint)(SUB321(auVar2 >> 0x2f,0) & 1) << 5 |
            (uint)(SUB321(auVar2 >> 0x37,0) & 1) << 6 | (uint)(SUB321(auVar2 >> 0x3f,0) & 1) << 7 |
            (uint)(SUB321(auVar2 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar2 >> 0x4f,0) & 1) << 9 |
            (uint)(SUB321(auVar2 >> 0x57,0) & 1) << 10 | (uint)(SUB321(auVar2 >> 0x5f,0) & 1) << 0xb
            | (uint)(SUB321(auVar2 >> 0x67,0) & 1) << 0xc |
            (uint)(SUB321(auVar2 >> 0x6f,0) & 1) << 0xd |
            (uint)(SUB321(auVar2 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar2 >> 0x7f,0) << 0xf |
            (uint)(SUB321(auVar2 >> 0x87,0) & 1) << 0x10 |
            (uint)(SUB321(auVar2 >> 0x8f,0) & 1) << 0x11 |
            (uint)(SUB321(auVar2 >> 0x97,0) & 1) << 0x12 |
            (uint)(SUB321(auVar2 >> 0x9f,0) & 1) << 0x13 |
            (uint)(SUB321(auVar2 >> 0xa7,0) & 1) << 0x14 |
            (uint)(SUB321(auVar2 >> 0xaf,0) & 1) << 0x15 |
            (uint)(SUB321(auVar2 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar2 >> 0xbf,0) << 0x17 |
            (uint)(SUB321(auVar2 >> 199,0) & 1) << 0x18 |
            (uint)(SUB321(auVar2 >> 0xcf,0) & 1) << 0x19 |
            (uint)(SUB321(auVar2 >> 0xd7,0) & 1) << 0x1a |
            (uint)(SUB321(auVar2 >> 0xdf,0) & 1) << 0x1b |
            (uint)(SUB321(auVar2 >> 0xe7,0) & 1) << 0x1c |
            (uint)(SUB321(auVar2 >> 0xef,0) & 1) << 0x1d |
            (uint)(SUB321(auVar2 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar2[0x1f] >> 7) << 0x1f;
    uVar5 = 0;
    for (uVar8 = ~uVar4; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
      uVar5 = uVar5 + 1;
    }
    pauVar6 = (undefined1 (*) [32])(*pauVar6 + uVar5);
    *(undefined1 (**) [32])(param_1 + 0x10) = pauVar6;
    if (uVar4 != 0xffffffff) {
      return;
    }
  }
  do {
    if ((ulong)((long)pauVar1 - (long)pauVar6) < 8) {
LAB_0066e459:
      if (pauVar1 <= pauVar6) {
        return;
      }
      if ((&DAT_00189690)[(byte)(*pauVar6)[0]] != '\x01') {
        return;
      }
      pauVar6 = (undefined1 (*) [32])(*pauVar6 + 1);
    }
    else {
      uVar9 = *(ulong *)*pauVar6;
      uVar9 = ((uVar9 ^ 0x7f7f7f7f7f7f7f7f) + 0xfefefefefefefeff | uVar9 + 0xdedededededededf) &
              ~uVar9;
      if ((uVar9 & 0x8080808080808080) != 0) {
        if ((char)uVar9 < '\0') {
          lVar7 = 0;
        }
        else {
          lVar7 = 1;
          if (-1 < (short)uVar9) {
            lVar7 = 2;
            if (((((uVar9 & 0x800000) == 0) && (lVar7 = 3, -1 < (int)uVar9)) &&
                (lVar7 = 4, (uVar9 >> 0x27 & 1) == 0)) && (lVar7 = 5, (uVar9 >> 0x2f & 1) == 0)) {
              lVar7 = 7 - (ulong)((uVar9 >> 0x37 & 1) != 0);
            }
          }
        }
        pauVar6 = (undefined1 (*) [32])(*pauVar6 + lVar7);
        *(undefined1 (**) [32])(param_1 + 0x10) = pauVar6;
        goto LAB_0066e459;
      }
      pauVar6 = (undefined1 (*) [32])(*pauVar6 + 8);
    }
    *(undefined1 (**) [32])(param_1 + 0x10) = pauVar6;
  } while( true );
}

