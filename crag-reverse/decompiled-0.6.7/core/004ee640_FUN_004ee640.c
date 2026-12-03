// FUN_004ee640

/* WARNING: Type propagation algorithm not settling */

void FUN_004ee640(long param_1,undefined8 param_2,long param_3,undefined8 param_4,ulong param_5,
                 undefined8 param_6,long param_7,undefined8 param_8)

{
  char *pcVar1;
  ulong uVar2;
  undefined1 (*pauVar3) [16];
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  ushort uVar11;
  short sVar12;
  uint uVar13;
  uint uVar14;
  ushort uVar15;
  undefined1 (*pauVar16) [16];
  ulong uVar17;
  ulong uVar18;
  int iVar19;
  long lVar20;
  undefined1 (*pauVar21) [16];
  undefined1 uVar22;
  int iVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  int iVar27;
  ulong uVar28;
  ulong uVar29;
  undefined8 uVar30;
  long lVar31;
  byte bVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  long local_120;
  ulong local_e0;
  ulong local_d8;
  ulong local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  undefined8 local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  undefined1 local_88 [16];
  long local_70;
  undefined8 local_68;
  long local_58;
  undefined8 local_50;
  
  FUN_00657e90(&local_e0);
  iVar27 = (int)(uint)local_e0 >> 0xd;
  iVar23 = iVar27 + -1;
  iVar19 = 0;
  if (iVar27 < 1) {
    iVar19 = (1U - iVar27) / 400 + 1;
    iVar23 = iVar23 + iVar19 * 400;
    iVar19 = iVar19 * -0x23ab1;
  }
  lVar20 = (local_d8 & 0xffffffff) / 1000000 +
           ((long)(int)(((((uint)local_e0 >> 4 & 0x1ff) + iVar19) - iVar23 / 100) +
                        (iVar23 * 0x5b5 >> 2) + (iVar23 / 100 >> 2) + -0xaf93b) * 0x15180 +
           (local_e0 >> 0x20)) * 1000;
  lVar25 = 0;
  if (0 < lVar20) {
    lVar25 = lVar20;
  }
  if (param_7 == 0 || (param_5 == 0 || param_3 == 0)) {
    return;
  }
  if (param_3 < 0) {
    FUN_006517d0();
  }
  lVar20 = (*(code *)PTR_malloc_00713ae0)(param_3);
  if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,param_3);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar20,param_2,param_3);
  local_a0 = param_3;
  local_98 = lVar20;
  local_90 = param_3;
  if ((long)param_5 < 0) {
    uVar30 = 0;
  }
  else {
    lVar20 = (*(code *)PTR_malloc_00713ae0)(param_5);
    if (lVar20 != 0) {
      (*(code *)PTR_memcpy_00713ae8)(lVar20,param_4,param_5);
      if (param_7 < 0) {
        uVar30 = 0;
      }
      else {
        local_c0 = (*(code *)PTR_malloc_00713ae0)(param_7);
        if (local_c0 != 0) {
          (*(code *)PTR_memcpy_00713ae8)(local_c0,param_6,param_7);
          local_c8 = param_7;
          local_b8 = param_7;
          local_b0 = param_8;
          local_e0 = param_5;
          local_d8 = lVar20;
          local_d0 = param_5;
          local_a8 = lVar25;
          FUN_004c9d40(&local_70,param_1 + 0x48,&local_a0,&local_e0);
          if (local_70 != -1) {
            if (local_70 != 0) {
              (*(code *)PTR_free_00713af8)(local_68);
            }
            if (local_58 != 0) {
              (*(code *)PTR_free_00713af8)(local_50);
            }
          }
          FUN_004efb10(param_1,param_6,param_7,param_4,param_5,lVar25);
          *(undefined1 *)(param_1 + 0x90) = 1;
          if (*(ulong *)(param_1 + 0x60) <= *(ulong *)(param_1 + 0x78)) {
            return;
          }
          FUN_004eecb0(param_1,lVar25);
          uVar18 = *(ulong *)(param_1 + 0x60);
          uVar2 = *(ulong *)(param_1 + 0x78);
          if (uVar18 <= uVar2) {
            return;
          }
          pauVar3 = *(undefined1 (**) [16])(param_1 + 0x48);
          uVar4 = *(ulong *)(param_1 + 0x50);
          uVar30 = *(undefined8 *)(param_1 + 0x68);
          uVar5 = *(undefined8 *)(param_1 + 0x70);
          local_120 = *(long *)(param_1 + 0x58);
LAB_004ee92b:
          auVar33 = *pauVar3;
          uVar24 = (ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar33[0xf] >> 7) << 0xf) ^ 0xffff;
          pauVar16 = pauVar3 + 1;
          pauVar21 = pauVar3;
          if (uVar24 == 0) {
            pauVar16 = pauVar3 + 1;
            do {
              auVar33 = *pauVar16;
              pauVar21 = pauVar21 + -0x58;
              pauVar16 = pauVar16 + 1;
              uVar24 = (ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                               (ushort)(byte)(auVar33[0xf] >> 7) << 0xf) ^ 0xffff;
            } while (uVar24 == 0);
          }
          uVar13 = 0;
          for (uVar14 = uVar24; (uVar14 & 1) == 0; uVar14 = uVar14 >> 1 | 0x80000000) {
            uVar13 = uVar13 + 1;
          }
          uVar24 = uVar24 - 1 & uVar24;
          lVar25 = (long)pauVar21 + (ulong)uVar13 * -0x58 + -0x58;
          uVar17 = *(ulong *)((long)pauVar21 + (ulong)uVar13 * -0x58 + -8);
          uVar29 = uVar18;
          do {
            uVar29 = uVar29 - 1;
            if ((short)uVar24 == 0) {
              if (uVar29 == 0) goto LAB_004ee9f0;
              do {
                auVar33 = *pauVar16;
                pauVar21 = pauVar21 + -0x58;
                pauVar16 = pauVar16 + 1;
                uVar24 = (ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                                  (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                                  (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                                  (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                                  (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                                  (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                                  (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                                  (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                                  (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                                  (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                                  (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                                  (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                                  (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                                  (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                                 (ushort)(byte)(auVar33[0xf] >> 7) << 0xf) ^ 0xffff;
              } while (uVar24 == 0);
            }
            uVar13 = 0;
            for (uVar14 = uVar24; (uVar14 & 1) == 0; uVar14 = uVar14 >> 1 | 0x80000000) {
              uVar13 = uVar13 + 1;
            }
            uVar24 = uVar24 - 1 & uVar24;
            uVar6 = *(ulong *)((long)pauVar21 + (ulong)uVar13 * -0x58 + -8);
            uVar28 = uVar17;
            if (uVar6 <= uVar17) {
              uVar28 = uVar6;
            }
            if (uVar6 < uVar17) {
              lVar25 = (long)pauVar21 + (ulong)uVar13 * -0x58 + -0x58;
            }
            uVar17 = uVar28;
          } while( true );
        }
        uVar30 = 1;
      }
                    /* try { // try from 004ee7ca to 004ee7d1 has its CatchHandler @ 004eec73 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar30,param_7);
    }
    uVar30 = 1;
  }
                    /* try { // try from 004ee793 to 004ee79a has its CatchHandler @ 004eec90 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(uVar30,param_5);
LAB_004ee9f0:
  if (lVar25 == 0) {
    return;
  }
  lVar20 = *(long *)(lVar25 + 0x10);
  if (lVar20 == 0) {
    lVar25 = 1;
  }
  else {
    uVar7 = *(undefined8 *)(lVar25 + 8);
    lVar25 = (*(code *)PTR_malloc_00713ae0)(lVar20);
    if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar20);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar25,uVar7,lVar20);
  }
  uVar17 = FUN_0032ced0(uVar30,uVar5,lVar25,lVar20);
  bVar32 = (byte)(uVar17 >> 0x39);
  auVar33 = ZEXT216(CONCAT11(bVar32,bVar32));
  auVar33 = pshuflw(auVar33,auVar33,0);
  lVar26 = 0;
  do {
    uVar17 = uVar17 & uVar4;
    auVar35 = *(undefined1 (*) [16])(*pauVar3 + uVar17);
    auVar34[0] = -(auVar35[0] == auVar33[0]);
    auVar34[1] = -(auVar35[1] == auVar33[1]);
    auVar34[2] = -(auVar35[2] == auVar33[2]);
    auVar34[3] = -(auVar35[3] == auVar33[3]);
    auVar34[4] = -(auVar35[4] == auVar33[4]);
    auVar34[5] = -(auVar35[5] == auVar33[5]);
    auVar34[6] = -(auVar35[6] == auVar33[6]);
    auVar34[7] = -(auVar35[7] == auVar33[7]);
    auVar34[8] = -(auVar35[8] == auVar33[0]);
    auVar34[9] = -(auVar35[9] == auVar33[1]);
    auVar34[10] = -(auVar35[10] == auVar33[2]);
    auVar34[0xb] = -(auVar35[0xb] == auVar33[3]);
    auVar34[0xc] = -(auVar35[0xc] == auVar33[4]);
    auVar34[0xd] = -(auVar35[0xd] == auVar33[5]);
    auVar34[0xe] = -(auVar35[0xe] == auVar33[6]);
    auVar34[0xf] = -(auVar35[0xf] == auVar33[7]);
    uVar15 = (ushort)(SUB161(auVar34 >> 7,0) & 1) | (ushort)(SUB161(auVar34 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar34 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar34 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar34 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar34 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar34 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar34 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar34 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar34 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar34 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar34 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar34 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar34 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar34 >> 0x77,0) & 1) << 0xe | (ushort)(auVar34[0xf] >> 7) << 0xf;
    uVar24 = (uint)uVar15;
    if (uVar15 != 0) {
      local_88 = auVar35;
LAB_004eea9b:
      uVar13 = 0;
      for (uVar14 = uVar24; (uVar14 & 1) == 0; uVar14 = uVar14 >> 1 | 0x80000000) {
        uVar13 = uVar13 + 1;
      }
      uVar29 = uVar13 + uVar17 & uVar4;
      lVar31 = uVar29 * -0x58;
      if ((lVar20 != *(long *)((long)pauVar3 + lVar31 + -0x48)) ||
         (iVar23 = (*(code *)PTR_bcmp_00713b08)
                             (lVar25,*(undefined8 *)((long)pauVar3 + lVar31 + -0x50),lVar20),
         iVar23 != 0)) break;
      lVar26 = ((long)(uVar29 * 0x58) >> 3) * 0x2e8ba2e8ba2e8ba3;
      uVar17 = lVar26 - 0x10U & uVar4;
      pcVar1 = *pauVar3 + uVar17;
      auVar33[0] = -(*pcVar1 == -1);
      auVar33[1] = -(pcVar1[1] == -1);
      auVar33[2] = -(pcVar1[2] == -1);
      auVar33[3] = -(pcVar1[3] == -1);
      auVar33[4] = -(pcVar1[4] == -1);
      auVar33[5] = -(pcVar1[5] == -1);
      auVar33[6] = -(pcVar1[6] == -1);
      auVar33[7] = -(pcVar1[7] == -1);
      auVar33[8] = -(pcVar1[8] == -1);
      auVar33[9] = -(pcVar1[9] == -1);
      auVar33[10] = -(pcVar1[10] == -1);
      auVar33[0xb] = -(pcVar1[0xb] == -1);
      auVar33[0xc] = -(pcVar1[0xc] == -1);
      auVar33[0xd] = -(pcVar1[0xd] == -1);
      auVar33[0xe] = -(pcVar1[0xe] == -1);
      auVar33[0xf] = -(pcVar1[0xf] == -1);
      uVar11 = (ushort)(SUB161(auVar33 >> 7,0) & 1) | (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe | (ushort)(auVar33[0xf] >> 7) << 0xf;
      pcVar1 = (char *)((long)pauVar3 + lVar26);
      auVar35[0] = -(*pcVar1 == -1);
      auVar35[1] = -(pcVar1[1] == -1);
      auVar35[2] = -(pcVar1[2] == -1);
      auVar35[3] = -(pcVar1[3] == -1);
      auVar35[4] = -(pcVar1[4] == -1);
      auVar35[5] = -(pcVar1[5] == -1);
      auVar35[6] = -(pcVar1[6] == -1);
      auVar35[7] = -(pcVar1[7] == -1);
      auVar35[8] = -(pcVar1[8] == -1);
      auVar35[9] = -(pcVar1[9] == -1);
      auVar35[10] = -(pcVar1[10] == -1);
      auVar35[0xb] = -(pcVar1[0xb] == -1);
      auVar35[0xc] = -(pcVar1[0xc] == -1);
      auVar35[0xd] = -(pcVar1[0xd] == -1);
      auVar35[0xe] = -(pcVar1[0xe] == -1);
      auVar35[0xf] = -(pcVar1[0xf] == -1);
      uVar15 = 0xf;
      if (uVar11 != 0) {
        for (; uVar11 >> uVar15 == 0; uVar15 = uVar15 - 1) {
        }
      }
      sVar12 = 0;
      for (uVar24 = (ushort)((ushort)(SUB161(auVar35 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar35 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar35 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar35 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar35 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar35 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar35 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar35 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar35 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar35 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar35 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar35 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar35 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar35 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar35 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar35[0xf] >> 7) << 0xf) | 0x10000; (uVar24 & 1) == 0;
          uVar24 = uVar24 >> 1 | 0x80000000) {
        sVar12 = sVar12 + 1;
      }
      uVar22 = 0x80;
      if ((ushort)(sVar12 + (uVar15 ^ 0xf)) < 0x10) {
        local_120 = local_120 + 1;
        *(long *)(param_1 + 0x58) = local_120;
        uVar22 = 0xff;
      }
      *(undefined1 *)((long)pauVar3 + lVar26) = uVar22;
      pauVar3[1][uVar17] = uVar22;
      uVar18 = uVar18 - 1;
      *(ulong *)(param_1 + 0x60) = uVar18;
      lVar26 = *(long *)((long)pauVar3 + lVar31 + -0x58);
      if (lVar26 != -1) {
        lVar8 = *(long *)((long)pauVar3 + lVar31 + -0x40);
        uVar7 = *(undefined8 *)((long)pauVar3 + lVar31 + -0x38);
        lVar9 = *(long *)((long)pauVar3 + lVar31 + -0x28);
        uVar10 = *(undefined8 *)((long)pauVar3 + lVar31 + -0x20);
        if (lVar26 != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)pauVar3 + lVar31 + -0x50));
        }
        if (lVar8 != -1) {
          if (lVar8 != 0) {
            (*(code *)PTR_free_00713af8)(uVar7);
          }
          if (lVar9 != 0) {
            (*(code *)PTR_free_00713af8)(uVar10);
          }
        }
      }
      goto joined_r0x004eec3e;
    }
LAB_004eeaf7:
    auVar36[0] = -(auVar35[0] == -1);
    auVar36[1] = -(auVar35[1] == -1);
    auVar36[2] = -(auVar35[2] == -1);
    auVar36[3] = -(auVar35[3] == -1);
    auVar36[4] = -(auVar35[4] == -1);
    auVar36[5] = -(auVar35[5] == -1);
    auVar36[6] = -(auVar35[6] == -1);
    auVar36[7] = -(auVar35[7] == -1);
    auVar36[8] = -(auVar35[8] == -1);
    auVar36[9] = -(auVar35[9] == -1);
    auVar36[10] = -(auVar35[10] == -1);
    auVar36[0xb] = -(auVar35[0xb] == -1);
    auVar36[0xc] = -(auVar35[0xc] == -1);
    auVar36[0xd] = -(auVar35[0xd] == -1);
    auVar36[0xe] = -(auVar35[0xe] == -1);
    auVar36[0xf] = -(auVar35[0xf] == -1);
    if ((((((((((((((((SUB161(auVar36 >> 7,0) & 1) != 0 || (SUB161(auVar36 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar36 >> 0x17,0) & 1) != 0) || (SUB161(auVar36 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar36 >> 0x27,0) & 1) != 0) || (SUB161(auVar36 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar36 >> 0x37,0) & 1) != 0) || (SUB161(auVar36 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar36 >> 0x47,0) & 1) != 0) || (SUB161(auVar36 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar36 >> 0x57,0) & 1) != 0) || (SUB161(auVar36 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar36 >> 0x67,0) & 1) != 0) || (SUB161(auVar36 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar36 >> 0x77,0) & 1) != 0) || auVar36[0xf] < '\0') goto joined_r0x004eec3e;
    uVar17 = uVar17 + lVar26 + 0x10;
    lVar26 = lVar26 + 0x10;
  } while( true );
  uVar15 = (ushort)(uVar24 - 1) & (ushort)uVar24;
  uVar24 = CONCAT22((short)(uVar24 - 1 >> 0x10),uVar15);
  auVar35 = local_88;
  if (uVar15 == 0) goto LAB_004eeaf7;
  goto LAB_004eea9b;
joined_r0x004eec3e:
  if (lVar20 != 0) {
    (*(code *)PTR_free_00713af8)(lVar25);
  }
  if (uVar18 <= uVar2) {
    return;
  }
  goto LAB_004ee92b;
}

