// FUN_004c8fc0

void FUN_004c8fc0(undefined8 *param_1,undefined8 *param_2,char param_3,undefined8 *param_4)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  ulong uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 uVar6;
  bool bVar7;
  uint uVar8;
  ulong uVar9;
  byte bVar10;
  undefined8 *puVar11;
  long lVar12;
  uint uVar13;
  ushort uVar14;
  ulong uVar15;
  byte bVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined7 uStack_47;
  undefined1 local_40;
  undefined7 uStack_3f;
  undefined1 uStack_38;
  
  puVar11 = (undefined8 *)param_2[4];
  uVar9 = FUN_0032cd50(puVar11,param_2[5]);
  if (param_2[2] == 0) {
    puVar11 = param_2;
    FUN_00220360(param_2,param_2 + 4);
  }
  pauVar2 = (undefined1 (*) [16])*param_2;
  uVar3 = param_2[1];
  bVar10 = (byte)(uVar9 >> 0x38);
  bVar16 = bVar10 >> 1;
  auVar17 = ZEXT216(CONCAT11(bVar16,bVar16));
  auVar17 = pshuflw(auVar17,auVar17,0);
  bVar7 = false;
  lVar12 = 0;
  do {
    uVar9 = uVar9 & uVar3;
    auVar1 = *(undefined1 (*) [16])(*pauVar2 + uVar9);
    auVar19[0] = -(auVar1[0] == auVar17[0]);
    auVar19[1] = -(auVar1[1] == auVar17[1]);
    auVar19[2] = -(auVar1[2] == auVar17[2]);
    auVar19[3] = -(auVar1[3] == auVar17[3]);
    auVar19[4] = -(auVar1[4] == auVar17[4]);
    auVar19[5] = -(auVar1[5] == auVar17[5]);
    auVar19[6] = -(auVar1[6] == auVar17[6]);
    auVar19[7] = -(auVar1[7] == auVar17[7]);
    auVar19[8] = -(auVar1[8] == auVar17[0]);
    auVar19[9] = -(auVar1[9] == auVar17[1]);
    auVar19[10] = -(auVar1[10] == auVar17[2]);
    auVar19[0xb] = -(auVar1[0xb] == auVar17[3]);
    auVar19[0xc] = -(auVar1[0xc] == auVar17[4]);
    auVar19[0xd] = -(auVar1[0xd] == auVar17[5]);
    bVar16 = auVar1[0xf];
    auVar19[0xe] = -(auVar1[0xe] == auVar17[6]);
    auVar19[0xf] = -(bVar16 == auVar17[7]);
    uVar14 = (ushort)(SUB161(auVar19 >> 7,0) & 1) | (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar19 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar19 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar19 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar19 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar19 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar19 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar19 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar19 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar19 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar19 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe | (ushort)(auVar19[0xf] >> 7) << 0xf;
    uVar13 = (uint)uVar14;
    while (uVar14 != 0) {
      uVar8 = 0;
      for (uVar5 = uVar13; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
        uVar8 = uVar8 + 1;
      }
      uVar15 = uVar8 + uVar9 & uVar3;
      if (param_3 == pauVar2[uVar15 * -2 + -2][0]) {
        param_1[2] = *(undefined8 *)(pauVar2[uVar15 * -2 + -1] + 8);
        uVar4 = *(undefined8 *)pauVar2[uVar15 * -2 + -1];
        *param_1 = *(undefined8 *)(pauVar2[uVar15 * -2 + -2] + 8);
        param_1[1] = uVar4;
        uVar4 = param_4[1];
        *(undefined8 *)(pauVar2[uVar15 * -2 + -2] + 8) = *param_4;
        *(undefined8 *)pauVar2[uVar15 * -2 + -1] = uVar4;
        *(undefined8 *)(pauVar2[uVar15 * -2 + -1] + 8) = param_4[2];
        return;
      }
      uVar14 = (ushort)(uVar13 - 1) & (ushort)uVar13;
      uVar13 = CONCAT22((short)(uVar13 - 1 >> 0x10),uVar14);
    }
    if (bVar7) {
LAB_004c9078:
      auVar18[0] = -(auVar1[0] == -1);
      auVar18[1] = -(auVar1[1] == -1);
      auVar18[2] = -(auVar1[2] == -1);
      auVar18[3] = -(auVar1[3] == -1);
      auVar18[4] = -(auVar1[4] == -1);
      auVar18[5] = -(auVar1[5] == -1);
      auVar18[6] = -(auVar1[6] == -1);
      auVar18[7] = -(auVar1[7] == 0xff);
      auVar18[8] = -(auVar1[8] == -1);
      auVar18[9] = -(auVar1[9] == -1);
      auVar18[10] = -(auVar1[10] == -1);
      auVar18[0xb] = -(auVar1[0xb] == -1);
      auVar18[0xc] = -(auVar1[0xc] == -1);
      auVar18[0xd] = -(auVar1[0xd] == -1);
      auVar18[0xe] = -(auVar1[0xe] == -1);
      auVar18[0xf] = -(bVar16 == 0xff);
      if ((((((((((((((((SUB161(auVar18 >> 7,0) & 1) != 0 || (SUB161(auVar18 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar18 >> 0x17,0) & 1) != 0) || (SUB161(auVar18 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar18 >> 0x27,0) & 1) != 0) || (SUB161(auVar18 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar18 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar18 >> 0x3f,0) & 1) != 0) || (SUB161(auVar18 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar18 >> 0x4f,0) & 1) != 0) || (SUB161(auVar18 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar18 >> 0x5f,0) & 1) != 0) || (SUB161(auVar18 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar18 >> 0x6f,0) & 1) != 0) || (SUB161(auVar18 >> 0x77,0) & 1) != 0) ||
          auVar18[0xf] < '\0') {
        bVar16 = (*pauVar2)[(long)puVar11];
        if (-1 < (char)bVar16) {
          auVar17 = *pauVar2;
          uVar13 = 0;
          for (uVar8 = (uint)(ushort)((ushort)(SUB161(auVar17 >> 7,0) & 1) |
                                      (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                                      (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                                      (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                                      (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                                      (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                                      (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                                      (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                                      (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                                      (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                                      (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                                      (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                                      (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
                                      (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
                                      (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe |
                                     (ushort)(byte)(auVar17[0xf] >> 7) << 0xf); (uVar8 & 1) == 0;
              uVar8 = uVar8 >> 1 | 0x80000000) {
            uVar13 = uVar13 + 1;
          }
          puVar11 = (undefined8 *)(ulong)uVar13;
          bVar16 = (*pauVar2)[(long)puVar11];
        }
        uVar4 = param_4[2];
        uVar6 = param_4[1];
        local_40 = (undefined1)*param_4;
        uStack_3f = (undefined7)((ulong)*param_4 >> 8);
        uStack_38 = (undefined1)uVar6;
        bVar10 = bVar10 >> 1;
        (*pauVar2)[(long)puVar11] = bVar10;
        pauVar2[1][(ulong)(puVar11 + -2) & uVar3] = bVar10;
        lVar12 = param_2[3] - DAT_00152fa8;
        param_2[2] = param_2[2] - (ulong)(bVar16 & 1);
        param_2[3] = lVar12;
        pauVar2[(long)puVar11 * -2 + -2][0] = param_3;
        *(ulong *)(pauVar2[(long)puVar11 * -2 + -2] + 1) = CONCAT17(local_40,uStack_47);
        *(ulong *)((long)(pauVar2[(long)puVar11 * -2 + -2] + 1) + 8) = CONCAT17(uStack_38,uStack_3f)
        ;
        *(undefined8 *)pauVar2[(long)puVar11 * -2 + -1] = uVar6;
        *(undefined8 *)(pauVar2[(long)puVar11 * -2 + -1] + 8) = uVar4;
        *(undefined1 *)((long)param_1 + 0x14) = 0xff;
        return;
      }
      bVar7 = true;
    }
    else {
      uVar14 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar16 >> 7) << 0xf;
      if (uVar14 != 0) {
        uVar13 = 0;
        for (uVar8 = (uint)uVar14; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
          uVar13 = uVar13 + 1;
        }
        puVar11 = (undefined8 *)(uVar13 + uVar9 & uVar3);
        goto LAB_004c9078;
      }
      bVar7 = false;
      puVar11 = (undefined8 *)0x0;
    }
    uVar9 = uVar9 + lVar12 + 0x10;
    lVar12 = lVar12 + 0x10;
  } while( true );
}

