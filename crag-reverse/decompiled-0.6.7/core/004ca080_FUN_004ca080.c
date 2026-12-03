// FUN_004ca080

void FUN_004ca080(undefined8 *param_1,undefined8 *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  undefined1 auVar2 [16];
  long lVar3;
  long lVar4;
  undefined1 (*pauVar5) [16];
  ulong uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  bool bVar14;
  undefined *puVar15;
  ushort uVar16;
  int iVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  byte bVar22;
  uint uVar23;
  byte bVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  long lVar27;
  undefined1 auVar28 [16];
  ulong local_c8;
  
  lVar3 = param_3[1];
  lVar4 = param_3[2];
  uVar19 = FUN_0032ced0(param_2[4],param_2[5]);
  if (param_2[2] == 0) {
                    /* try { // try from 004ca316 to 004ca321 has its CatchHandler @ 004ca33f */
    FUN_002260a0(param_2,param_2 + 4);
  }
  puVar15 = PTR_bcmp_00713b08;
  pauVar5 = (undefined1 (*) [16])*param_2;
  uVar6 = param_2[1];
  bVar22 = (byte)(uVar19 >> 0x38);
  bVar24 = bVar22 >> 1;
  auVar25 = ZEXT216(CONCAT11(bVar24,bVar24));
  auVar25 = pshuflw(auVar25,auVar25,0);
  bVar14 = false;
  lVar20 = 0;
  do {
    uVar19 = uVar19 & uVar6;
    auVar2 = *(undefined1 (*) [16])(*pauVar5 + uVar19);
    auVar26[0] = -(auVar2[0] == auVar25[0]);
    auVar26[1] = -(auVar2[1] == auVar25[1]);
    auVar26[2] = -(auVar2[2] == auVar25[2]);
    auVar26[3] = -(auVar2[3] == auVar25[3]);
    auVar26[4] = -(auVar2[4] == auVar25[4]);
    auVar26[5] = -(auVar2[5] == auVar25[5]);
    auVar26[6] = -(auVar2[6] == auVar25[6]);
    auVar26[7] = -(auVar2[7] == auVar25[7]);
    auVar26[8] = -(auVar2[8] == auVar25[0]);
    auVar26[9] = -(auVar2[9] == auVar25[1]);
    auVar26[10] = -(auVar2[10] == auVar25[2]);
    auVar26[0xb] = -(auVar2[0xb] == auVar25[3]);
    auVar26[0xc] = -(auVar2[0xc] == auVar25[4]);
    auVar26[0xd] = -(auVar2[0xd] == auVar25[5]);
    bVar24 = auVar2[0xf];
    auVar26[0xe] = -(auVar2[0xe] == auVar25[6]);
    auVar26[0xf] = -(bVar24 == auVar25[7]);
    uVar16 = (ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe | (ushort)(auVar26[0xf] >> 7) << 0xf;
    uVar23 = (uint)uVar16;
    if (uVar16 != 0) {
      do {
        uVar18 = 0;
        for (uVar7 = uVar23; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
          uVar18 = uVar18 + 1;
        }
        lVar21 = (uVar18 + uVar19 & uVar6) * -0x38;
        if ((lVar4 == *(long *)((long)pauVar5 + lVar21 + -0x28)) &&
           (iVar17 = (*(code *)puVar15)(lVar3,*(undefined8 *)((long)pauVar5 + lVar21 + -0x30)),
           iVar17 == 0)) {
          uVar8 = *(undefined8 *)((long)pauVar5 + lVar21 + -0x20);
          uVar9 = *(undefined8 *)((long)pauVar5 + lVar21 + -0x18);
          uVar10 = *(undefined8 *)((long)pauVar5 + lVar21 + -8);
          param_1[2] = *(undefined8 *)((long)pauVar5 + lVar21 + -0x10);
          param_1[3] = uVar10;
          *param_1 = uVar8;
          param_1[1] = uVar9;
          lVar4 = *param_4;
          lVar20 = param_4[1];
          lVar11 = param_4[3];
          *(long *)((long)pauVar5 + lVar21 + -0x10) = param_4[2];
          *(long *)((long)pauVar5 + lVar21 + -8) = lVar11;
          *(long *)((long)pauVar5 + lVar21 + -0x20) = lVar4;
          *(long *)((long)pauVar5 + lVar21 + -0x18) = lVar20;
          if (*param_3 == 0) {
            return;
          }
          (*(code *)PTR_free_00713af8)(lVar3);
          return;
        }
        uVar16 = (ushort)(uVar23 - 1) & (ushort)uVar23;
        uVar23 = CONCAT22((short)(uVar23 - 1 >> 0x10),uVar16);
      } while (uVar16 != 0);
    }
    if (bVar14) {
LAB_004ca1dd:
      auVar28[0] = -(auVar2[0] == -1);
      auVar28[1] = -(auVar2[1] == -1);
      auVar28[2] = -(auVar2[2] == -1);
      auVar28[3] = -(auVar2[3] == -1);
      auVar28[4] = -(auVar2[4] == -1);
      auVar28[5] = -(auVar2[5] == -1);
      auVar28[6] = -(auVar2[6] == -1);
      auVar28[7] = -(auVar2[7] == 0xff);
      auVar28[8] = -(auVar2[8] == -1);
      auVar28[9] = -(auVar2[9] == -1);
      auVar28[10] = -(auVar2[10] == -1);
      auVar28[0xb] = -(auVar2[0xb] == -1);
      auVar28[0xc] = -(auVar2[0xc] == -1);
      auVar28[0xd] = -(auVar2[0xd] == -1);
      auVar28[0xe] = -(auVar2[0xe] == -1);
      auVar28[0xf] = -(bVar24 == 0xff);
      if ((((((((((((((((SUB161(auVar28 >> 7,0) & 1) != 0 || (SUB161(auVar28 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar28 >> 0x17,0) & 1) != 0) || (SUB161(auVar28 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar28 >> 0x27,0) & 1) != 0) || (SUB161(auVar28 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar28 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar28 >> 0x3f,0) & 1) != 0) || (SUB161(auVar28 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar28 >> 0x4f,0) & 1) != 0) || (SUB161(auVar28 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar28 >> 0x5f,0) & 1) != 0) || (SUB161(auVar28 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar28 >> 0x6f,0) & 1) != 0) || (SUB161(auVar28 >> 0x77,0) & 1) != 0) ||
          auVar28[0xf] < '\0') {
        bVar24 = (*pauVar5)[local_c8];
        if (-1 < (char)bVar24) {
          auVar25 = *pauVar5;
          uVar23 = 0;
          for (uVar18 = (uint)(ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
                                       (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                                       (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                                       (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                                       (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
                                       (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
                                       (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
                                       (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
                                       (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
                                       (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
                                       (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
                                       (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
                                       (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar25[0xf] >> 7) << 0xf); (uVar18 & 1) == 0;
              uVar18 = uVar18 >> 1 | 0x80000000) {
            uVar23 = uVar23 + 1;
          }
          local_c8 = (ulong)uVar23;
          bVar24 = (*pauVar5)[local_c8];
        }
        lVar3 = param_3[2];
        lVar4 = *param_3;
        lVar20 = param_3[1];
        lVar21 = *param_4;
        lVar11 = param_4[1];
        lVar12 = param_4[2];
        lVar13 = param_4[3];
        bVar22 = bVar22 >> 1;
        (*pauVar5)[local_c8] = bVar22;
        pauVar5[1][local_c8 - 0x10 & uVar6] = bVar22;
        lVar27 = param_2[3] - DAT_00152fa8;
        param_2[2] = param_2[2] - (ulong)(bVar24 & 1);
        param_2[3] = lVar27;
        lVar27 = local_c8 * -0x38;
        *(long *)((long)pauVar5 + lVar27 + -8) = lVar13;
        plVar1 = (long *)((long)pauVar5 + lVar27 + -0x18);
        *plVar1 = lVar11;
        plVar1[1] = lVar12;
        plVar1 = (long *)((long)pauVar5 + lVar27 + -0x28);
        *plVar1 = lVar3;
        plVar1[1] = lVar21;
        plVar1 = (long *)((long)pauVar5 + lVar27 + -0x38);
        *plVar1 = lVar4;
        plVar1[1] = lVar20;
        *param_1 = 0xffffffffffffffff;
        return;
      }
      bVar14 = true;
    }
    else {
      uVar16 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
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
               (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe | (ushort)(bVar24 >> 7) << 0xf;
      if (uVar16 != 0) {
        uVar23 = 0;
        for (uVar18 = (uint)uVar16; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
          uVar23 = uVar23 + 1;
        }
        local_c8 = uVar23 + uVar19 & uVar6;
        goto LAB_004ca1dd;
      }
      bVar14 = false;
    }
    uVar19 = uVar19 + lVar20 + 0x10;
    lVar20 = lVar20 + 0x10;
  } while( true );
}

