// FUN_004efb10

void FUN_004efb10(long param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5,
                 undefined8 param_6)

{
  char *pcVar1;
  ulong uVar2;
  undefined1 (*pauVar3) [16];
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ushort uVar10;
  short sVar11;
  uint uVar12;
  uint uVar13;
  ushort uVar14;
  int iVar15;
  long lVar16;
  undefined1 (*pauVar17) [16];
  ulong uVar18;
  ulong uVar19;
  undefined1 (*pauVar20) [16];
  undefined1 uVar21;
  uint uVar22;
  long extraout_RDX;
  long lVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  undefined8 uVar27;
  byte bVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  long local_e0;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined8 local_80;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  long local_50;
  undefined8 local_48;
  
  if ((param_3 == 0) || (param_5 == 0)) {
    return;
  }
  if (param_3 < 0) {
    FUN_006517d0();
    param_3 = extraout_RDX;
  }
  lVar16 = (*(code *)PTR_malloc_00713ae0)(param_3);
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,param_3);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar16,param_2,param_3);
  local_b0 = param_3;
  local_a8 = lVar16;
  local_a0 = param_3;
  if (param_5 < 0) {
    uVar27 = 0;
  }
  else {
    local_90 = (*(code *)PTR_malloc_00713ae0)(param_5);
    if (local_90 != 0) {
      (*(code *)PTR_memcpy_00713ae8)(local_90,param_4,param_5);
      local_98 = param_5;
      local_88 = param_5;
      local_80 = param_6;
      FUN_004ca080(&local_50,param_1 + 0x18,&local_b0,&local_98);
      if (0 < local_50) {
        (*(code *)PTR_free_00713af8)(local_48);
      }
      *(undefined1 *)(param_1 + 0x90) = 1;
      if (*(ulong *)(param_1 + 0x30) <= *(ulong *)(param_1 + 0x78)) {
        return;
      }
      FUN_004eecb0(param_1,param_6);
      uVar19 = *(ulong *)(param_1 + 0x30);
      uVar2 = *(ulong *)(param_1 + 0x78);
      if (uVar19 <= uVar2) {
        return;
      }
      pauVar3 = *(undefined1 (**) [16])(param_1 + 0x18);
      uVar4 = *(ulong *)(param_1 + 0x20);
      uVar27 = *(undefined8 *)(param_1 + 0x38);
      uVar5 = *(undefined8 *)(param_1 + 0x40);
      local_e0 = *(long *)(param_1 + 0x28);
LAB_004efc7b:
      auVar29 = *pauVar3;
      uVar22 = (ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                        (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                        (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                        (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                        (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                        (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                        (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                        (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                        (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                        (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                        (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                        (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                        (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                        (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                       (ushort)(byte)(auVar29[0xf] >> 7) << 0xf) ^ 0xffff;
      pauVar17 = pauVar3 + 1;
      pauVar20 = pauVar3;
      if (uVar22 == 0) {
        pauVar17 = pauVar3 + 1;
        do {
          auVar29 = *pauVar17;
          pauVar20 = pauVar20 + -0x38;
          pauVar17 = pauVar17 + 1;
          uVar22 = (ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar29[0xf] >> 7) << 0xf) ^ 0xffff;
        } while (uVar22 == 0);
      }
      uVar12 = 0;
      for (uVar13 = uVar22; (uVar13 & 1) == 0; uVar13 = uVar13 >> 1 | 0x80000000) {
        uVar12 = uVar12 + 1;
      }
      uVar22 = uVar22 - 1 & uVar22;
      lVar16 = (long)pauVar20 + (ulong)uVar12 * -0x38 + -0x38;
      uVar18 = *(ulong *)((long)pauVar20 + (ulong)uVar12 * -0x38 + -8);
      uVar26 = uVar19;
      do {
        uVar26 = uVar26 - 1;
        if ((short)uVar22 == 0) {
          if (uVar26 == 0) goto LAB_004efd40;
          do {
            auVar29 = *pauVar17;
            pauVar20 = pauVar20 + -0x38;
            pauVar17 = pauVar17 + 1;
            uVar22 = (ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar29[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar22 == 0);
        }
        uVar12 = 0;
        for (uVar13 = uVar22; (uVar13 & 1) == 0; uVar13 = uVar13 >> 1 | 0x80000000) {
          uVar12 = uVar12 + 1;
        }
        uVar22 = uVar22 - 1 & uVar22;
        uVar6 = *(ulong *)((long)pauVar20 + (ulong)uVar12 * -0x38 + -8);
        uVar25 = uVar18;
        if (uVar6 <= uVar18) {
          uVar25 = uVar6;
        }
        if (uVar6 < uVar18) {
          lVar16 = (long)pauVar20 + (ulong)uVar12 * -0x38 + -0x38;
        }
        uVar18 = uVar25;
      } while( true );
    }
    uVar27 = 1;
  }
                    /* try { // try from 004efb8b to 004efb92 has its CatchHandler @ 004eff9c */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(uVar27,param_5);
LAB_004efd40:
  if (lVar16 == 0) {
    return;
  }
  lVar7 = *(long *)(lVar16 + 0x10);
  if (lVar7 == 0) {
    lVar16 = 1;
  }
  else {
    uVar8 = *(undefined8 *)(lVar16 + 8);
    lVar16 = (*(code *)PTR_malloc_00713ae0)(lVar7);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar7);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar16,uVar8,lVar7);
  }
  uVar18 = FUN_0032ced0(uVar27,uVar5,lVar16,lVar7);
  bVar28 = (byte)(uVar18 >> 0x39);
  auVar29 = ZEXT216(CONCAT11(bVar28,bVar28));
  auVar30 = pshuflw(auVar29,auVar29,0);
  auVar29._0_8_ = auVar30._0_8_;
  auVar29._8_4_ = auVar30._0_4_;
  auVar29._12_4_ = auVar30._4_4_;
  lVar23 = 0;
  do {
    uVar18 = uVar18 & uVar4;
    auVar30 = *(undefined1 (*) [16])(*pauVar3 + uVar18);
    auVar31[0] = -(auVar30[0] == auVar29[0]);
    auVar31[1] = -(auVar30[1] == auVar29[1]);
    auVar31[2] = -(auVar30[2] == auVar29[2]);
    auVar31[3] = -(auVar30[3] == auVar29[3]);
    auVar31[4] = -(auVar30[4] == auVar29[4]);
    auVar31[5] = -(auVar30[5] == auVar29[5]);
    auVar31[6] = -(auVar30[6] == auVar29[6]);
    auVar31[7] = -(auVar30[7] == auVar29[7]);
    auVar31[8] = -(auVar30[8] == auVar29[8]);
    auVar31[9] = -(auVar30[9] == auVar29[9]);
    auVar31[10] = -(auVar30[10] == auVar29[10]);
    auVar31[0xb] = -(auVar30[0xb] == auVar29[0xb]);
    auVar31[0xc] = -(auVar30[0xc] == auVar29[0xc]);
    auVar31[0xd] = -(auVar30[0xd] == auVar29[0xd]);
    auVar31[0xe] = -(auVar30[0xe] == auVar29[0xe]);
    auVar31[0xf] = -(auVar30[0xf] == auVar29[0xf]);
    uVar14 = (ushort)(SUB161(auVar31 >> 7,0) & 1) | (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe | (ushort)(auVar31[0xf] >> 7) << 0xf;
    uVar22 = (uint)uVar14;
    if (uVar14 != 0) {
      local_78 = auVar30;
      local_68 = auVar29;
LAB_004efdf3:
      uVar12 = 0;
      for (uVar13 = uVar22; (uVar13 & 1) == 0; uVar13 = uVar13 >> 1 | 0x80000000) {
        uVar12 = uVar12 + 1;
      }
      uVar26 = uVar12 + uVar18 & uVar4;
      lVar24 = uVar26 * -0x38;
      if ((lVar7 != *(long *)((long)pauVar3 + lVar24 + -0x28)) ||
         (iVar15 = (*(code *)PTR_bcmp_00713b08)
                             (lVar16,*(undefined8 *)((long)pauVar3 + lVar24 + -0x30),lVar7),
         iVar15 != 0)) break;
      lVar23 = ((long)(uVar26 * 0x38) >> 3) * 0x6db6db6db6db6db7;
      uVar18 = lVar23 - 0x10U & uVar4;
      pcVar1 = *pauVar3 + uVar18;
      auVar30[0] = -(*pcVar1 == -1);
      auVar30[1] = -(pcVar1[1] == -1);
      auVar30[2] = -(pcVar1[2] == -1);
      auVar30[3] = -(pcVar1[3] == -1);
      auVar30[4] = -(pcVar1[4] == -1);
      auVar30[5] = -(pcVar1[5] == -1);
      auVar30[6] = -(pcVar1[6] == -1);
      auVar30[7] = -(pcVar1[7] == -1);
      auVar30[8] = -(pcVar1[8] == -1);
      auVar30[9] = -(pcVar1[9] == -1);
      auVar30[10] = -(pcVar1[10] == -1);
      auVar30[0xb] = -(pcVar1[0xb] == -1);
      auVar30[0xc] = -(pcVar1[0xc] == -1);
      auVar30[0xd] = -(pcVar1[0xd] == -1);
      auVar30[0xe] = -(pcVar1[0xe] == -1);
      auVar30[0xf] = -(pcVar1[0xf] == -1);
      uVar10 = (ushort)(SUB161(auVar30 >> 7,0) & 1) | (ushort)(SUB161(auVar30 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar30 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar30 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar30 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar30 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar30 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar30 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar30 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar30 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar30 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar30 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar30 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar30 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar30 >> 0x77,0) & 1) << 0xe | (ushort)(auVar30[0xf] >> 7) << 0xf;
      pcVar1 = (char *)((long)pauVar3 + lVar23);
      auVar32[0] = -(*pcVar1 == -1);
      auVar32[1] = -(pcVar1[1] == -1);
      auVar32[2] = -(pcVar1[2] == -1);
      auVar32[3] = -(pcVar1[3] == -1);
      auVar32[4] = -(pcVar1[4] == -1);
      auVar32[5] = -(pcVar1[5] == -1);
      auVar32[6] = -(pcVar1[6] == -1);
      auVar32[7] = -(pcVar1[7] == -1);
      auVar32[8] = -(pcVar1[8] == -1);
      auVar32[9] = -(pcVar1[9] == -1);
      auVar32[10] = -(pcVar1[10] == -1);
      auVar32[0xb] = -(pcVar1[0xb] == -1);
      auVar32[0xc] = -(pcVar1[0xc] == -1);
      auVar32[0xd] = -(pcVar1[0xd] == -1);
      auVar32[0xe] = -(pcVar1[0xe] == -1);
      auVar32[0xf] = -(pcVar1[0xf] == -1);
      uVar14 = 0xf;
      if (uVar10 != 0) {
        for (; uVar10 >> uVar14 == 0; uVar14 = uVar14 - 1) {
        }
      }
      sVar11 = 0;
      for (uVar22 = (ushort)((ushort)(SUB161(auVar32 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar32[0xf] >> 7) << 0xf) | 0x10000; (uVar22 & 1) == 0;
          uVar22 = uVar22 >> 1 | 0x80000000) {
        sVar11 = sVar11 + 1;
      }
      uVar21 = 0x80;
      if ((ushort)(sVar11 + (uVar14 ^ 0xf)) < 0x10) {
        local_e0 = local_e0 + 1;
        *(long *)(param_1 + 0x28) = local_e0;
        uVar21 = 0xff;
      }
      *(undefined1 *)((long)pauVar3 + lVar23) = uVar21;
      pauVar3[1][uVar18] = uVar21;
      uVar19 = uVar19 - 1;
      *(ulong *)(param_1 + 0x30) = uVar19;
      lVar23 = *(long *)((long)pauVar3 + lVar24 + -0x38);
      if (lVar23 != -1) {
        lVar9 = *(long *)((long)pauVar3 + lVar24 + -0x20);
        uVar8 = *(undefined8 *)((long)pauVar3 + lVar24 + -0x18);
        if (lVar23 != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)pauVar3 + lVar24 + -0x30));
        }
        if (lVar9 - 1U < 0xfffffffffffffffe) {
          (*(code *)PTR_free_00713af8)(uVar8);
        }
      }
      goto LAB_004eff4f;
    }
LAB_004efe55:
    auVar33[0] = -(auVar30[0] == -1);
    auVar33[1] = -(auVar30[1] == -1);
    auVar33[2] = -(auVar30[2] == -1);
    auVar33[3] = -(auVar30[3] == -1);
    auVar33[4] = -(auVar30[4] == -1);
    auVar33[5] = -(auVar30[5] == -1);
    auVar33[6] = -(auVar30[6] == -1);
    auVar33[7] = -(auVar30[7] == -1);
    auVar33[8] = -(auVar30[8] == -1);
    auVar33[9] = -(auVar30[9] == -1);
    auVar33[10] = -(auVar30[10] == -1);
    auVar33[0xb] = -(auVar30[0xb] == -1);
    auVar33[0xc] = -(auVar30[0xc] == -1);
    auVar33[0xd] = -(auVar30[0xd] == -1);
    auVar33[0xe] = -(auVar30[0xe] == -1);
    auVar33[0xf] = -(auVar30[0xf] == -1);
    if ((((((((((((((((SUB161(auVar33 >> 7,0) & 1) != 0 || (SUB161(auVar33 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar33 >> 0x17,0) & 1) != 0) || (SUB161(auVar33 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar33 >> 0x27,0) & 1) != 0) || (SUB161(auVar33 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar33 >> 0x37,0) & 1) != 0) || (SUB161(auVar33 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar33 >> 0x47,0) & 1) != 0) || (SUB161(auVar33 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar33 >> 0x57,0) & 1) != 0) || (SUB161(auVar33 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar33 >> 0x67,0) & 1) != 0) || (SUB161(auVar33 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar33 >> 0x77,0) & 1) != 0) || auVar33[0xf] < '\0') goto LAB_004eff4f;
    uVar18 = uVar18 + lVar23 + 0x10;
    lVar23 = lVar23 + 0x10;
  } while( true );
  uVar14 = (ushort)(uVar22 - 1) & (ushort)uVar22;
  uVar22 = CONCAT22((short)(uVar22 - 1 >> 0x10),uVar14);
  auVar29 = local_68;
  auVar30 = local_78;
  if (uVar14 == 0) goto LAB_004efe55;
  goto LAB_004efdf3;
LAB_004eff4f:
  if (lVar7 != 0) {
    (*(code *)PTR_free_00713af8)(lVar16);
  }
  if (uVar19 <= uVar2) {
    return;
  }
  goto LAB_004efc7b;
}

