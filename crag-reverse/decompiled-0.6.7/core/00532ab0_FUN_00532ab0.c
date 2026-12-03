// FUN_00532ab0

void FUN_00532ab0(long param_1)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 (*pauVar7) [16];
  ushort uVar8;
  short sVar9;
  uint uVar10;
  ushort uVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined1 (*pauVar19) [16];
  uint uVar20;
  undefined1 uVar21;
  ulong uVar22;
  undefined1 (*pauVar23) [16];
  long lVar24;
  byte bVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 local_208 [16];
  undefined1 local_1f8 [16];
  long local_1d0;
  undefined8 local_1c8;
  long local_1b8;
  undefined1 local_1b0 [160];
  int local_110;
  undefined4 local_10c;
  undefined1 local_f0 [192];
  
  uVar16 = *(ulong *)(param_1 + 0x10);
  if (uVar16 < 0x81) {
    return;
  }
LAB_00532b06:
  plVar2 = *(long **)(param_1 + 8);
  lVar3 = *plVar2;
  lVar4 = plVar2[1];
  lVar5 = plVar2[2];
  (*(code *)PTR_memmove_00713b20)(plVar2,plVar2 + 3,uVar16 * 0x18 + -0x18);
  *(ulong *)(param_1 + 0x10) = uVar16 - 1;
  if (lVar3 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_00651c28(0,uVar16 - 1,&PTR_s_src_subagents_rs_0070c028);
  }
  uVar14 = FUN_0032ced0(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),lVar4);
  lVar24 = *(long *)(param_1 + 0x18);
  uVar16 = *(ulong *)(param_1 + 0x20);
  bVar25 = (byte)(uVar14 >> 0x39);
  auVar26 = ZEXT216(CONCAT11(bVar25,bVar25));
  auVar26 = pshuflw(auVar26,auVar26,0);
  auVar31._0_8_ = auVar26._0_8_;
  auVar31._8_4_ = auVar26._0_4_;
  auVar31._12_4_ = auVar26._4_4_;
  lVar15 = 0;
  do {
    uVar14 = uVar14 & uVar16;
    auVar28 = *(undefined1 (*) [16])(lVar24 + uVar14);
    auVar27[0] = -(auVar28[0] == auVar26[0]);
    auVar27[1] = -(auVar28[1] == auVar26[1]);
    auVar27[2] = -(auVar28[2] == auVar26[2]);
    auVar27[3] = -(auVar28[3] == auVar26[3]);
    auVar27[4] = -(auVar28[4] == auVar26[4]);
    auVar27[5] = -(auVar28[5] == auVar26[5]);
    auVar27[6] = -(auVar28[6] == auVar26[6]);
    auVar27[7] = -(auVar28[7] == auVar26[7]);
    auVar27[8] = -(auVar28[8] == auVar26[0]);
    auVar27[9] = -(auVar28[9] == auVar26[1]);
    auVar27[10] = -(auVar28[10] == auVar26[2]);
    auVar27[0xb] = -(auVar28[0xb] == auVar26[3]);
    auVar27[0xc] = -(auVar28[0xc] == auVar26[4]);
    auVar27[0xd] = -(auVar28[0xd] == auVar26[5]);
    auVar27[0xe] = -(auVar28[0xe] == auVar26[6]);
    auVar27[0xf] = -(auVar28[0xf] == auVar26[7]);
    uVar11 = (ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe | (ushort)(auVar27[0xf] >> 7) << 0xf;
    uVar13 = (uint)uVar11;
    if (uVar11 != 0) {
LAB_00532bb6:
      uVar20 = 0;
      for (uVar10 = uVar13; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
        uVar20 = uVar20 + 1;
      }
      uVar22 = uVar20 + uVar14 & uVar16;
      lVar18 = uVar22 * -0xe0;
      local_208 = auVar28;
      local_1f8 = auVar31;
      if (lVar5 != *(long *)(lVar24 + -0xd0 + lVar18)) break;
      lVar18 = lVar18 + lVar24;
      iVar12 = (*(code *)PTR_bcmp_00713b08)(lVar4,*(undefined8 *)(lVar18 + -0xd8));
      if (iVar12 != 0) break;
      lVar15 = ((long)(uVar22 * 0xe0) >> 5) * 0x6db6db6db6db6db7;
      uVar16 = lVar15 - 0x10U & uVar16;
      pcVar1 = (char *)(lVar24 + uVar16);
      auVar26[0] = -(*pcVar1 == -1);
      auVar26[1] = -(pcVar1[1] == -1);
      auVar26[2] = -(pcVar1[2] == -1);
      auVar26[3] = -(pcVar1[3] == -1);
      auVar26[4] = -(pcVar1[4] == -1);
      auVar26[5] = -(pcVar1[5] == -1);
      auVar26[6] = -(pcVar1[6] == -1);
      auVar26[7] = -(pcVar1[7] == -1);
      auVar26[8] = -(pcVar1[8] == -1);
      auVar26[9] = -(pcVar1[9] == -1);
      auVar26[10] = -(pcVar1[10] == -1);
      auVar26[0xb] = -(pcVar1[0xb] == -1);
      auVar26[0xc] = -(pcVar1[0xc] == -1);
      auVar26[0xd] = -(pcVar1[0xd] == -1);
      auVar26[0xe] = -(pcVar1[0xe] == -1);
      auVar26[0xf] = -(pcVar1[0xf] == -1);
      uVar8 = (ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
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
      pcVar1 = (char *)(lVar24 + lVar15);
      auVar28[0] = -(*pcVar1 == -1);
      auVar28[1] = -(pcVar1[1] == -1);
      auVar28[2] = -(pcVar1[2] == -1);
      auVar28[3] = -(pcVar1[3] == -1);
      auVar28[4] = -(pcVar1[4] == -1);
      auVar28[5] = -(pcVar1[5] == -1);
      auVar28[6] = -(pcVar1[6] == -1);
      auVar28[7] = -(pcVar1[7] == -1);
      auVar28[8] = -(pcVar1[8] == -1);
      auVar28[9] = -(pcVar1[9] == -1);
      auVar28[10] = -(pcVar1[10] == -1);
      auVar28[0xb] = -(pcVar1[0xb] == -1);
      auVar28[0xc] = -(pcVar1[0xc] == -1);
      auVar28[0xd] = -(pcVar1[0xd] == -1);
      auVar28[0xe] = -(pcVar1[0xe] == -1);
      auVar28[0xf] = -(pcVar1[0xf] == -1);
      uVar11 = 0xf;
      if (uVar8 != 0) {
        for (; uVar8 >> uVar11 == 0; uVar11 = uVar11 - 1) {
        }
      }
      sVar9 = 0;
      for (uVar13 = (ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar28[0xf] >> 7) << 0xf) | 0x10000; (uVar13 & 1) == 0;
          uVar13 = uVar13 >> 1 | 0x80000000) {
        sVar9 = sVar9 + 1;
      }
      uVar21 = 0x80;
      if ((ushort)(sVar9 + (uVar11 ^ 0xf)) < 0x10) {
        *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
        uVar21 = 0xff;
      }
      *(undefined1 *)(lVar24 + lVar15) = uVar21;
      *(undefined1 *)(lVar24 + 0x10 + uVar16) = uVar21;
      *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + -1;
      lVar24 = *(long *)(lVar18 + -0xe0);
      if (lVar24 != -1) {
        uVar6 = *(undefined8 *)(lVar18 + -0xd8);
        lVar15 = *(long *)(lVar18 + -200);
        (*(code *)PTR_memcpy_00713ae8)(local_f0,lVar18 + -0xc0,0xc0);
        if (lVar24 != 0) {
          (*(code *)PTR_free_00713af8)(uVar6);
        }
        if (lVar15 != -1) {
          local_1b8 = lVar15;
          (*(code *)PTR_memcpy_00713ae8)(local_1b0,local_f0,0xc0);
          if ((local_110 == 1) && (FUN_0021eb20(&local_1d0,param_1 + 0x48,local_10c), 0 < local_1d0)
             ) {
            (*(code *)PTR_free_00713af8)(local_1c8);
          }
          FUN_00280f50(&local_1b8);
        }
      }
      goto LAB_00532d7e;
    }
LAB_00532c20:
    auVar32[0] = -(auVar28[0] == -1);
    auVar32[1] = -(auVar28[1] == -1);
    auVar32[2] = -(auVar28[2] == -1);
    auVar32[3] = -(auVar28[3] == -1);
    auVar32[4] = -(auVar28[4] == -1);
    auVar32[5] = -(auVar28[5] == -1);
    auVar32[6] = -(auVar28[6] == -1);
    auVar32[7] = -(auVar28[7] == -1);
    auVar32[8] = -(auVar28[8] == -1);
    auVar32[9] = -(auVar28[9] == -1);
    auVar32[10] = -(auVar28[10] == -1);
    auVar32[0xb] = -(auVar28[0xb] == -1);
    auVar32[0xc] = -(auVar28[0xc] == -1);
    auVar32[0xd] = -(auVar28[0xd] == -1);
    auVar32[0xe] = -(auVar28[0xe] == -1);
    auVar32[0xf] = -(auVar28[0xf] == -1);
    if ((((((((((((((((SUB161(auVar32 >> 7,0) & 1) != 0 || (SUB161(auVar32 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar32 >> 0x17,0) & 1) != 0) || (SUB161(auVar32 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar32 >> 0x27,0) & 1) != 0) || (SUB161(auVar32 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar32 >> 0x37,0) & 1) != 0) || (SUB161(auVar32 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar32 >> 0x47,0) & 1) != 0) || (SUB161(auVar32 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar32 >> 0x57,0) & 1) != 0) || (SUB161(auVar32 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar32 >> 0x67,0) & 1) != 0) || (SUB161(auVar32 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar32 >> 0x77,0) & 1) != 0) || auVar32[0xf] < '\0') goto LAB_00532d7e;
    uVar14 = uVar14 + lVar15 + 0x10;
    lVar15 = lVar15 + 0x10;
  } while( true );
  uVar11 = (ushort)(uVar13 - 1) & (ushort)uVar13;
  uVar13 = CONCAT22((short)(uVar13 - 1 >> 0x10),uVar11);
  if (uVar11 == 0) goto LAB_00532c20;
  goto LAB_00532bb6;
LAB_00532d7e:
  lVar24 = *(long *)(param_1 + 0x60);
  if (lVar24 != 0) {
    pauVar7 = *(undefined1 (**) [16])(param_1 + 0x48);
    uVar16 = *(ulong *)(param_1 + 0x50);
    auVar26 = *pauVar7;
    uVar13 = ~(uint)(ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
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
                             (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar26[0xf] >> 7) << 0xf);
    pauVar23 = pauVar7 + 1;
    local_208._0_8_ = *(undefined8 *)(param_1 + 0x58);
    local_1f8._0_8_ = lVar24;
    pauVar19 = pauVar7;
    do {
      if ((short)uVar13 == 0) {
        do {
          auVar26 = *pauVar23;
          pauVar19 = pauVar19 + -0x20;
          pauVar23 = pauVar23 + 1;
          uVar13 = (ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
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
                            (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar26[0xf] >> 7) << 0xf) ^ 0xffff;
        } while (uVar13 == 0);
      }
      iVar12 = 0;
      for (uVar20 = uVar13; (uVar20 & 1) == 0; uVar20 = uVar20 >> 1 | 0x80000000) {
        iVar12 = iVar12 + 1;
      }
      lVar15 = (long)pauVar19 - (ulong)(uint)(iVar12 << 5);
      if ((*(long *)(lVar15 + -8) == lVar5) &&
         (iVar12 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(lVar15 + -0x10),lVar4), iVar12 == 0)
         ) {
        lVar18 = (long)pauVar7 - lVar15 >> 5;
        uVar14 = lVar18 - 0x10U & uVar16;
        pcVar1 = *pauVar7 + uVar14;
        auVar29[0] = -(*pcVar1 == -1);
        auVar29[1] = -(pcVar1[1] == -1);
        auVar29[2] = -(pcVar1[2] == -1);
        auVar29[3] = -(pcVar1[3] == -1);
        auVar29[4] = -(pcVar1[4] == -1);
        auVar29[5] = -(pcVar1[5] == -1);
        auVar29[6] = -(pcVar1[6] == -1);
        auVar29[7] = -(pcVar1[7] == -1);
        auVar29[8] = -(pcVar1[8] == -1);
        auVar29[9] = -(pcVar1[9] == -1);
        auVar29[10] = -(pcVar1[10] == -1);
        auVar29[0xb] = -(pcVar1[0xb] == -1);
        auVar29[0xc] = -(pcVar1[0xc] == -1);
        auVar29[0xd] = -(pcVar1[0xd] == -1);
        auVar29[0xe] = -(pcVar1[0xe] == -1);
        auVar29[0xf] = -(pcVar1[0xf] == -1);
        uVar8 = (ushort)(SUB161(auVar29 >> 7,0) & 1) | (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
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
                (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe | (ushort)(auVar29[0xf] >> 7) << 0xf;
        pcVar1 = *pauVar7 + lVar18;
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
        uVar11 = 0xf;
        if (uVar8 != 0) {
          for (; uVar8 >> uVar11 == 0; uVar11 = uVar11 - 1) {
          }
        }
        sVar9 = 0;
        for (uVar20 = (ushort)((ushort)(SUB161(auVar30 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar30 >> 0xf,0) & 1) << 1 |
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
                               (ushort)(SUB161(auVar30 >> 0x77,0) & 1) << 0xe |
                              (ushort)(auVar30[0xf] >> 7) << 0xf) | 0x10000; (uVar20 & 1) == 0;
            uVar20 = uVar20 >> 1 | 0x80000000) {
          sVar9 = sVar9 + 1;
        }
        uVar21 = 0x80;
        if ((ushort)(sVar9 + (uVar11 ^ 0xf)) < 0x10) {
          lVar17 = local_208._0_8_ + 1;
          local_208._0_8_ = lVar17;
          *(long *)(param_1 + 0x58) = lVar17;
          uVar21 = 0xff;
        }
        (*pauVar7)[lVar18] = uVar21;
        pauVar7[1][uVar14] = uVar21;
        lVar18 = local_1f8._0_8_ + -1;
        local_1f8._0_8_ = lVar18;
        *(long *)(param_1 + 0x60) = lVar18;
        if (*(long *)(lVar15 + -0x18) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar15 + -0x10));
        }
      }
      uVar13 = uVar13 - 1 & uVar13;
      lVar24 = lVar24 + -1;
    } while (lVar24 != 0);
  }
  if (lVar3 != 0) {
    (*(code *)PTR_free_00713af8)(lVar4);
  }
  uVar16 = *(ulong *)(param_1 + 0x10);
  if (uVar16 < 0x81) {
    return;
  }
  goto LAB_00532b06;
}

