// FUN_004ba630

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_004ba630(long *param_1)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined1 (*pauVar6) [16];
  ulong uVar7;
  ushort uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  byte bVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  byte bVar16;
  long in_FS_OFFSET;
  long lVar17;
  undefined1 auVar18 [16];
  
  lVar17 = *param_1;
  lVar10 = param_1[1];
  if (lVar17 != -1) {
    lVar3 = param_1[2];
    puVar4 = (undefined8 *)param_1[3];
    uVar5 = param_1[4];
    if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
      auVar18 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
    }
    else {
                    /* try { // try from 004ba778 to 004ba77c has its CatchHandler @ 004ba7ab */
      auVar18 = FUN_006d1ac0();
      *(long *)(in_FS_OFFSET + -0x10) = auVar18._8_8_;
      *(undefined1 *)(in_FS_OFFSET + -8) = 1;
    }
    *(long *)(in_FS_OFFSET + -0x18) = auVar18._0_8_ + 1;
    pauVar6 = (undefined1 (*) [16])*puVar4;
    uVar7 = puVar4[1];
    uVar14 = uVar7 & uVar5;
    auVar2 = *(undefined1 (*) [16])(*pauVar6 + uVar14);
    uVar8 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar2[0xf] >> 7) << 0xf;
    uVar15 = (uint)uVar8;
    if (uVar8 == 0) {
      lVar11 = 0x10;
      do {
        uVar14 = uVar14 + lVar11 & uVar7;
        auVar2 = *(undefined1 (*) [16])(*pauVar6 + uVar14);
        lVar11 = lVar11 + 0x10;
        uVar15 = (uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                               (ushort)(byte)(auVar2[0xf] >> 7) << 0xf);
      } while (uVar15 == 0);
    }
    uVar13 = 0;
    for (; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1 | 0x80000000) {
      uVar13 = uVar13 + 1;
    }
    uVar14 = uVar13 + uVar14 & uVar7;
    bVar12 = (*pauVar6)[uVar14];
    if (-1 < (char)bVar12) {
      auVar2 = *pauVar6;
      uVar15 = 0;
      for (uVar13 = (uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                                   (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                                   (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                                   (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                                   (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                                   (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                                   (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                                   (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                                   (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                                   (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                                   (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                                   (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                                   (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                                   (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                                   (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                                  (ushort)(byte)(auVar2[0xf] >> 7) << 0xf); (uVar13 & 1) == 0;
          uVar13 = uVar13 >> 1 | 0x80000000) {
        uVar15 = uVar15 + 1;
      }
      uVar14 = (ulong)uVar15;
      bVar12 = (*pauVar6)[uVar14];
    }
    bVar16 = (byte)(uVar5 >> 0x39);
    (*pauVar6)[uVar14] = bVar16;
    pauVar6[1][uVar14 - 0x10 & uVar7] = bVar16;
    lVar11 = uVar14 * -0x58;
    *(long *)((long)pauVar6 + lVar11 + -0x58) = lVar17;
    *(long *)((long)pauVar6 + lVar11 + -0x50) = lVar10;
    lVar10 = (long)pauVar6 + lVar11;
    *(long *)((long)pauVar6 + lVar11 + -0x48) = lVar3;
    uVar9 = _DAT_00711c60;
    puVar1 = (undefined8 *)((long)pauVar6 + lVar11 + -0x40);
    *puVar1 = PTR_DAT_00711c58;
    puVar1[1] = uVar9;
    uVar9 = DAT_00711c70;
    puVar1 = (undefined8 *)((long)pauVar6 + lVar11 + -0x30);
    *puVar1 = _DAT_00711c68;
    puVar1[1] = uVar9;
    *(long *)((long)pauVar6 + lVar11 + -0x20) = auVar18._0_8_;
    *(long *)((long)pauVar6 + lVar11 + -0x18) = auVar18._8_8_;
    *(undefined8 *)((long)pauVar6 + lVar11 + -0x10) = 0;
    *(undefined2 *)((long)pauVar6 + lVar11 + -8) = 0;
    lVar17 = puVar4[3] - DAT_00152fa8;
    puVar4[2] = puVar4[2] - (ulong)(bVar12 & 1);
    puVar4[3] = lVar17;
  }
  return lVar10 + -0x40;
}

