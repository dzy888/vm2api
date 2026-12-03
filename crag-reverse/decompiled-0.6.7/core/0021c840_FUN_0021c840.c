// FUN_0021c840

void FUN_0021c840(long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined1 (*pauVar6) [16];
  ulong uVar7;
  ushort uVar8;
  long lVar9;
  byte bVar10;
  uint uVar11;
  ulong uVar12;
  byte bVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  
  lVar16 = *param_1;
  if (lVar16 != -1) {
    lVar2 = param_1[1];
    lVar3 = param_1[2];
    puVar4 = (undefined8 *)param_1[3];
    uVar5 = param_1[4];
    lVar9 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (lVar9 == 0) {
                    /* try { // try from 0021c980 to 0021c98c has its CatchHandler @ 0021c98f */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar9,param_2,param_3);
    pauVar6 = (undefined1 (*) [16])*puVar4;
    uVar7 = puVar4[1];
    uVar12 = uVar7 & uVar5;
    auVar1 = *(undefined1 (*) [16])(*pauVar6 + uVar12);
    uVar8 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar1[0xf] >> 7) << 0xf;
    uVar14 = (uint)uVar8;
    if (uVar8 == 0) {
      lVar15 = 0x10;
      do {
        uVar12 = uVar12 + lVar15 & uVar7;
        auVar1 = *(undefined1 (*) [16])(*pauVar6 + uVar12);
        lVar15 = lVar15 + 0x10;
        uVar14 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                               (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
      } while (uVar14 == 0);
    }
    uVar11 = 0;
    for (; (uVar14 & 1) == 0; uVar14 = uVar14 >> 1 | 0x80000000) {
      uVar11 = uVar11 + 1;
    }
    uVar12 = uVar11 + uVar12 & uVar7;
    bVar10 = (*pauVar6)[uVar12];
    if (-1 < (char)bVar10) {
      auVar1 = *pauVar6;
      uVar14 = 0;
      for (uVar11 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                                   (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                                   (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                                   (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                                   (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                                   (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                                   (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                                   (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                                   (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                                   (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                                   (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                                   (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                                   (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                                   (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                                   (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                                  (ushort)(byte)(auVar1[0xf] >> 7) << 0xf); (uVar11 & 1) == 0;
          uVar11 = uVar11 >> 1 | 0x80000000) {
        uVar14 = uVar14 + 1;
      }
      uVar12 = (ulong)uVar14;
      bVar10 = (*pauVar6)[uVar12];
    }
    bVar13 = (byte)(uVar5 >> 0x39);
    (*pauVar6)[uVar12] = bVar13;
    pauVar6[1][uVar12 - 0x10 & uVar7] = bVar13;
    *(long *)pauVar6[uVar12 * -3 + -3] = lVar16;
    *(long *)(pauVar6[uVar12 * -3 + -3] + 8) = lVar2;
    *(long *)pauVar6[uVar12 * -3 + -2] = lVar3;
    *(undefined8 *)(pauVar6[uVar12 * -3 + -2] + 8) = param_3;
    *(long *)pauVar6[uVar12 * -3 + -1] = lVar9;
    *(undefined8 *)(pauVar6[uVar12 * -3 + -1] + 8) = param_3;
    lVar16 = puVar4[3] - DAT_00152fa8;
    puVar4[2] = puVar4[2] - (ulong)(bVar10 & 1);
    puVar4[3] = lVar16;
  }
  return;
}

