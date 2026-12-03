// FUN_0051ec70

void FUN_0051ec70(long param_1,ulong param_2)

{
  char *pcVar1;
  undefined1 (*pauVar2) [16];
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ushort uVar6;
  short sVar7;
  undefined *puVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  undefined1 uVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  undefined1 (*pauVar21) [16];
  long lVar22;
  ulong uVar23;
  undefined1 (*pauVar24) [16];
  ulong uVar25;
  undefined1 (*pauVar26) [16];
  long lVar27;
  uint uVar28;
  undefined1 (*pauVar29) [16];
  long *plVar30;
  ulong uVar31;
  ulong uVar32;
  byte bVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  long local_e8;
  long local_b8;
  long local_a8;
  long *local_a0;
  long local_98;
  long *local_90;
  long local_88;
  long *local_80;
  undefined1 local_78 [16];
  long local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 local_48 [16];
  
  local_a8 = 0;
  local_a0 = (long *)&DAT_00000008;
  local_98 = 0;
  lVar27 = *(long *)(param_1 + 0x30);
  if (lVar27 != 0) {
    pauVar29 = *(undefined1 (**) [16])(param_1 + 0x18);
    auVar35 = *pauVar29;
    uVar10 = ~(uint)(ushort)((ushort)(SUB161(auVar35 >> 7,0) & 1) |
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
                            (ushort)(byte)(auVar35[0xf] >> 7) << 0xf);
    pauVar21 = pauVar29 + 1;
    do {
      if ((short)uVar10 == 0) {
        do {
          auVar35 = *pauVar21;
          pauVar29 = pauVar29 + -0x80;
          pauVar21 = pauVar21 + 1;
          uVar10 = (ushort)((ushort)(SUB161(auVar35 >> 7,0) & 1) |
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
                           (ushort)(byte)(auVar35[0xf] >> 7) << 0xf) ^ 0xffff;
        } while (uVar10 == 0);
      }
      iVar11 = 0;
      for (uVar16 = uVar10; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
        iVar11 = iVar11 + 1;
      }
      uVar16 = iVar11 << 7;
      uVar32 = *(ulong *)((long)pauVar29 + (-0x20 - (ulong)uVar16));
      if (uVar32 == 0) {
LAB_0051ee80:
        if ((*(char *)((long)pauVar29 + (-8 - (ulong)uVar16)) == '\0') &&
           (*(long *)((long)pauVar29 + (-0x50 - (ulong)uVar16)) == -1)) {
          lVar17 = *(long *)((long)pauVar29 + (-0x70 - (ulong)uVar16));
          if (lVar17 == 0) {
            lVar14 = 1;
            if (local_98 == local_a8) goto LAB_0051eef5;
          }
          else {
            uVar3 = *(undefined8 *)((long)pauVar29 + (-0x78 - (ulong)uVar16));
            lVar14 = (*(code *)PTR_malloc_00713ae0)(lVar17);
            if (lVar14 == 0) {
                    /* try { // try from 0051f3fb to 0051f407 has its CatchHandler @ 0051f430 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar17);
            }
            (*(code *)PTR_memcpy_00713ae8)(lVar14,uVar3,lVar17);
            if (local_98 == local_a8) {
LAB_0051eef5:
                    /* try { // try from 0051eef5 to 0051eefe has its CatchHandler @ 0051f40a */
              lVar19 = local_98;
              FUN_006b2570(&local_a8);
              local_98 = lVar19;
            }
          }
          local_a0[local_98 * 3] = lVar17;
          local_a0[local_98 * 3 + 1] = lVar14;
          local_a0[local_98 * 3 + 2] = lVar17;
          local_98 = local_98 + 1;
        }
      }
      else {
        pauVar2 = *(undefined1 (**) [16])((long)pauVar29 + (-0x38 - (ulong)uVar16));
        uVar13 = *(ulong *)((long)pauVar29 + (-0x30 - (ulong)uVar16));
        auVar35 = *pauVar2;
        uVar28 = ~(uint)(ushort)((ushort)(SUB161(auVar35 >> 7,0) & 1) |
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
                                (ushort)(byte)(auVar35[0xf] >> 7) << 0xf);
        pauVar24 = pauVar2 + 1;
        local_e8 = *(long *)((long)pauVar29 + (-0x28 - (ulong)uVar16));
        uVar23 = uVar32;
        uVar25 = uVar32;
        pauVar26 = pauVar2;
        do {
          if ((short)uVar28 == 0) {
            do {
              auVar35 = *pauVar24;
              pauVar26 = pauVar26 + -0x20;
              pauVar24 = pauVar24 + 1;
              uVar28 = (ushort)((ushort)(SUB161(auVar35 >> 7,0) & 1) |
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
                               (ushort)(byte)(auVar35[0xf] >> 7) << 0xf) ^ 0xffff;
            } while (uVar28 == 0);
          }
          iVar11 = 0;
          for (uVar20 = uVar28; (uVar20 & 1) == 0; uVar20 = uVar20 >> 1 | 0x80000000) {
            iVar11 = iVar11 + 1;
          }
          lVar17 = (long)pauVar26 - (ulong)(uint)(iVar11 << 5);
          if (*(ulong *)(lVar17 + -0x18) <= param_2) {
            lVar17 = (long)pauVar2 - lVar17 >> 5;
            uVar31 = lVar17 - 0x10U & uVar13;
            pcVar1 = *pauVar2 + uVar31;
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
            uVar6 = (ushort)(SUB161(auVar35 >> 7,0) & 1) |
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
                    (ushort)(auVar35[0xf] >> 7) << 0xf;
            pcVar1 = *pauVar2 + lVar17;
            auVar34[0] = -(*pcVar1 == -1);
            auVar34[1] = -(pcVar1[1] == -1);
            auVar34[2] = -(pcVar1[2] == -1);
            auVar34[3] = -(pcVar1[3] == -1);
            auVar34[4] = -(pcVar1[4] == -1);
            auVar34[5] = -(pcVar1[5] == -1);
            auVar34[6] = -(pcVar1[6] == -1);
            auVar34[7] = -(pcVar1[7] == -1);
            auVar34[8] = -(pcVar1[8] == -1);
            auVar34[9] = -(pcVar1[9] == -1);
            auVar34[10] = -(pcVar1[10] == -1);
            auVar34[0xb] = -(pcVar1[0xb] == -1);
            auVar34[0xc] = -(pcVar1[0xc] == -1);
            auVar34[0xd] = -(pcVar1[0xd] == -1);
            auVar34[0xe] = -(pcVar1[0xe] == -1);
            auVar34[0xf] = -(pcVar1[0xf] == -1);
            uVar9 = 0xf;
            if (uVar6 != 0) {
              for (; uVar6 >> uVar9 == 0; uVar9 = uVar9 - 1) {
              }
            }
            sVar7 = 0;
            for (uVar20 = (ushort)((ushort)(SUB161(auVar34 >> 7,0) & 1) |
                                   (ushort)(SUB161(auVar34 >> 0xf,0) & 1) << 1 |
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
                                   (ushort)(SUB161(auVar34 >> 0x77,0) & 1) << 0xe |
                                  (ushort)(auVar34[0xf] >> 7) << 0xf) | 0x10000; (uVar20 & 1) == 0;
                uVar20 = uVar20 >> 1 | 0x80000000) {
              sVar7 = sVar7 + 1;
            }
            uVar15 = 0x80;
            if ((ushort)(sVar7 + (uVar9 ^ 0xf)) < 0x10) {
              local_e8 = local_e8 + 1;
              *(long *)((long)pauVar29 + (-0x28 - (ulong)uVar16)) = local_e8;
              uVar15 = 0xff;
            }
            (*pauVar2)[lVar17] = uVar15;
            pauVar2[1][uVar31] = uVar15;
            uVar23 = uVar23 - 1;
            *(ulong *)((long)pauVar29 + (-0x20 - (ulong)uVar16)) = uVar23;
          }
          uVar28 = uVar28 - 1 & uVar28;
          uVar25 = uVar25 - 1;
        } while (uVar25 != 0);
        if (uVar23 < uVar32) {
          *(undefined1 *)(param_1 + 0x80) = 1;
          uVar23 = *(ulong *)((long)pauVar29 + (-0x20 - (ulong)uVar16));
        }
        if (uVar23 == 0) goto LAB_0051ee80;
      }
      uVar10 = uVar10 - 1 & uVar10;
      lVar27 = lVar27 + -1;
    } while (lVar27 != 0);
    local_60 = local_a8;
    local_80 = local_a0 + local_98 * 3;
    local_90 = local_a0;
    plVar30 = local_a0;
    if (local_98 != 0) {
      local_b8 = *(long *)(param_1 + 0x30);
      local_50 = *(undefined8 *)(param_1 + 0x38);
      local_58 = *(undefined8 *)(param_1 + 0x40);
      lVar27 = *(long *)(param_1 + 0x18);
      uVar32 = *(ulong *)(param_1 + 0x20);
      local_88 = *(long *)(param_1 + 0x28);
      plVar12 = local_a0;
LAB_0051efbe:
      plVar30 = plVar12 + 3;
      lVar17 = *plVar12;
      if (lVar17 != -1) {
        lVar14 = plVar12[1];
        lVar19 = plVar12[2];
        uVar13 = FUN_0032ced0(local_50,local_58);
        bVar33 = (byte)(uVar13 >> 0x39);
        auVar35 = ZEXT216(CONCAT11(bVar33,bVar33));
        auVar35 = pshuflw(auVar35,auVar35,0);
        auVar41._0_8_ = auVar35._0_8_;
        auVar41._8_4_ = auVar35._0_4_;
        auVar41._12_4_ = auVar35._4_4_;
        lVar18 = 0;
        do {
          uVar13 = uVar13 & uVar32;
          auVar35 = *(undefined1 (*) [16])(lVar27 + uVar13);
          auVar36[0] = -(auVar35[0] == auVar41[0]);
          auVar36[1] = -(auVar35[1] == auVar41[1]);
          auVar36[2] = -(auVar35[2] == auVar41[2]);
          auVar36[3] = -(auVar35[3] == auVar41[3]);
          auVar36[4] = -(auVar35[4] == auVar41[4]);
          auVar36[5] = -(auVar35[5] == auVar41[5]);
          auVar36[6] = -(auVar35[6] == auVar41[6]);
          auVar36[7] = -(auVar35[7] == auVar41[7]);
          auVar36[8] = -(auVar35[8] == auVar41[8]);
          auVar36[9] = -(auVar35[9] == auVar41[9]);
          auVar36[10] = -(auVar35[10] == auVar41[10]);
          auVar36[0xb] = -(auVar35[0xb] == auVar41[0xb]);
          auVar36[0xc] = -(auVar35[0xc] == auVar41[0xc]);
          auVar36[0xd] = -(auVar35[0xd] == auVar41[0xd]);
          auVar36[0xe] = -(auVar35[0xe] == auVar41[0xe]);
          auVar36[0xf] = -(auVar35[0xf] == auVar41[0xf]);
          uVar9 = (ushort)(SUB161(auVar36 >> 7,0) & 1) | (ushort)(SUB161(auVar36 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar36 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar36 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar36 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar36 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar36 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar36 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar36 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar36 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar36 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar36 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar36 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar36 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar36 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar36[0xf] >> 7) << 0xf;
          uVar10 = (uint)uVar9;
          if (uVar9 != 0) {
            local_78 = auVar41;
            local_48 = auVar35;
LAB_0051f04f:
            uVar16 = 0;
            for (uVar28 = uVar10; (uVar28 & 1) == 0; uVar28 = uVar28 >> 1 | 0x80000000) {
              uVar16 = uVar16 + 1;
            }
            uVar23 = uVar16 + uVar13 & uVar32;
            lVar22 = lVar27 + uVar23 * -0x80;
            if ((lVar19 != *(long *)(lVar22 + -0x70)) ||
               (iVar11 = (*(code *)PTR_bcmp_00713b08)(lVar14,*(undefined8 *)(lVar22 + -0x78)),
               iVar11 != 0)) goto LAB_0051f088;
            uVar13 = uVar23 - 0x10 & uVar32;
            pcVar1 = (char *)(lVar27 + uVar13);
            auVar37[0] = -(*pcVar1 == -1);
            auVar37[1] = -(pcVar1[1] == -1);
            auVar37[2] = -(pcVar1[2] == -1);
            auVar37[3] = -(pcVar1[3] == -1);
            auVar37[4] = -(pcVar1[4] == -1);
            auVar37[5] = -(pcVar1[5] == -1);
            auVar37[6] = -(pcVar1[6] == -1);
            auVar37[7] = -(pcVar1[7] == -1);
            auVar37[8] = -(pcVar1[8] == -1);
            auVar37[9] = -(pcVar1[9] == -1);
            auVar37[10] = -(pcVar1[10] == -1);
            auVar37[0xb] = -(pcVar1[0xb] == -1);
            auVar37[0xc] = -(pcVar1[0xc] == -1);
            auVar37[0xd] = -(pcVar1[0xd] == -1);
            auVar37[0xe] = -(pcVar1[0xe] == -1);
            auVar37[0xf] = -(pcVar1[0xf] == -1);
            uVar6 = (ushort)(SUB161(auVar37 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar37 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar37 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar37 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar37 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar37 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar37 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar37 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar37 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar37 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar37 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar37 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar37 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar37[0xf] >> 7) << 0xf;
            pcVar1 = (char *)(lVar27 + uVar23);
            auVar38[0] = -(*pcVar1 == -1);
            auVar38[1] = -(pcVar1[1] == -1);
            auVar38[2] = -(pcVar1[2] == -1);
            auVar38[3] = -(pcVar1[3] == -1);
            auVar38[4] = -(pcVar1[4] == -1);
            auVar38[5] = -(pcVar1[5] == -1);
            auVar38[6] = -(pcVar1[6] == -1);
            auVar38[7] = -(pcVar1[7] == -1);
            auVar38[8] = -(pcVar1[8] == -1);
            auVar38[9] = -(pcVar1[9] == -1);
            auVar38[10] = -(pcVar1[10] == -1);
            auVar38[0xb] = -(pcVar1[0xb] == -1);
            auVar38[0xc] = -(pcVar1[0xc] == -1);
            auVar38[0xd] = -(pcVar1[0xd] == -1);
            auVar38[0xe] = -(pcVar1[0xe] == -1);
            auVar38[0xf] = -(pcVar1[0xf] == -1);
            uVar9 = 0xf;
            if (uVar6 != 0) {
              for (; uVar6 >> uVar9 == 0; uVar9 = uVar9 - 1) {
              }
            }
            sVar7 = 0;
            for (uVar10 = (ushort)((ushort)(SUB161(auVar38 >> 7,0) & 1) |
                                   (ushort)(SUB161(auVar38 >> 0xf,0) & 1) << 1 |
                                   (ushort)(SUB161(auVar38 >> 0x17,0) & 1) << 2 |
                                   (ushort)(SUB161(auVar38 >> 0x1f,0) & 1) << 3 |
                                   (ushort)(SUB161(auVar38 >> 0x27,0) & 1) << 4 |
                                   (ushort)(SUB161(auVar38 >> 0x2f,0) & 1) << 5 |
                                   (ushort)(SUB161(auVar38 >> 0x37,0) & 1) << 6 |
                                   (ushort)(SUB161(auVar38 >> 0x3f,0) & 1) << 7 |
                                   (ushort)(SUB161(auVar38 >> 0x47,0) & 1) << 8 |
                                   (ushort)(SUB161(auVar38 >> 0x4f,0) & 1) << 9 |
                                   (ushort)(SUB161(auVar38 >> 0x57,0) & 1) << 10 |
                                   (ushort)(SUB161(auVar38 >> 0x5f,0) & 1) << 0xb |
                                   (ushort)(SUB161(auVar38 >> 0x67,0) & 1) << 0xc |
                                   (ushort)(SUB161(auVar38 >> 0x6f,0) & 1) << 0xd |
                                   (ushort)(SUB161(auVar38 >> 0x77,0) & 1) << 0xe |
                                  (ushort)(auVar38[0xf] >> 7) << 0xf) | 0x10000; (uVar10 & 1) == 0;
                uVar10 = uVar10 >> 1 | 0x80000000) {
              sVar7 = sVar7 + 1;
            }
            uVar15 = 0x80;
            if ((ushort)(sVar7 + (uVar9 ^ 0xf)) < 0x10) {
              local_88 = local_88 + 1;
              *(long *)(param_1 + 0x28) = local_88;
              uVar15 = 0xff;
            }
            *(undefined1 *)(lVar27 + uVar23) = uVar15;
            *(undefined1 *)(lVar27 + 0x10 + uVar13) = uVar15;
            local_b8 = local_b8 + -1;
            *(long *)(param_1 + 0x30) = local_b8;
            if (*(long *)(lVar22 + -0x80) != -1) {
              lVar19 = *(long *)(lVar22 + -0x68);
              uVar3 = *(undefined8 *)(lVar22 + -0x60);
              lVar18 = *(long *)(lVar22 + -0x50);
              local_78._0_8_ = *(undefined8 *)(lVar22 + -0x48);
              lVar4 = *(long *)(lVar22 + -0x38);
              lVar5 = *(long *)(lVar22 + -0x30);
              if (*(long *)(lVar22 + -0x80) != 0) {
                (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar22 + -0x78));
              }
              if (lVar19 != -2) {
                if ((lVar5 != 0) && (lVar5 * 0x21 != -0x31)) {
                  (*(code *)PTR_free_00713af8)(lVar4 + lVar5 * -0x20 + -0x20);
                }
                if (0 < lVar19) {
                  (*(code *)PTR_free_00713af8)(uVar3);
                }
                if (0 < lVar18) {
                  (*(code *)PTR_free_00713af8)(local_78._0_8_);
                }
              }
            }
            goto LAB_0051f210;
          }
LAB_0051f0b0:
          auVar42[0] = -(auVar35[0] == -1);
          auVar42[1] = -(auVar35[1] == -1);
          auVar42[2] = -(auVar35[2] == -1);
          auVar42[3] = -(auVar35[3] == -1);
          auVar42[4] = -(auVar35[4] == -1);
          auVar42[5] = -(auVar35[5] == -1);
          auVar42[6] = -(auVar35[6] == -1);
          auVar42[7] = -(auVar35[7] == -1);
          auVar42[8] = -(auVar35[8] == -1);
          auVar42[9] = -(auVar35[9] == -1);
          auVar42[10] = -(auVar35[10] == -1);
          auVar42[0xb] = -(auVar35[0xb] == -1);
          auVar42[0xc] = -(auVar35[0xc] == -1);
          auVar42[0xd] = -(auVar35[0xd] == -1);
          auVar42[0xe] = -(auVar35[0xe] == -1);
          auVar42[0xf] = -(auVar35[0xf] == -1);
          if ((((((((((((((((SUB161(auVar42 >> 7,0) & 1) != 0 || (SUB161(auVar42 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar42 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar42 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar42 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar42 >> 0x2f,0) & 1) != 0) || (SUB161(auVar42 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar42 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar42 >> 0x47,0) & 1) != 0) || (SUB161(auVar42 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar42 >> 0x57,0) & 1) != 0) || (SUB161(auVar42 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar42 >> 0x67,0) & 1) != 0) || (SUB161(auVar42 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar42 >> 0x77,0) & 1) != 0) || auVar42[0xf] < '\0') goto LAB_0051f210;
          uVar13 = uVar13 + lVar18 + 0x10;
          lVar18 = lVar18 + 0x10;
        } while( true );
      }
    }
    puVar8 = PTR_free_00713af8;
    if (local_80 != plVar30) {
      uVar32 = (ulong)((long)local_80 - (long)plVar30) / 0x18;
      plVar30 = plVar30 + 1;
      do {
        if (plVar30[-1] != 0) {
          (*(code *)puVar8)(*plVar30);
        }
        plVar30 = plVar30 + 3;
        uVar32 = uVar32 - 1;
      } while (uVar32 != 0);
    }
LAB_0051f278:
    if (local_60 != 0) {
      (*(code *)PTR_free_00713af8)(local_90);
    }
  }
  lVar27 = *(long *)(param_1 + 0x60);
  if (lVar27 != 0) {
    pauVar29 = *(undefined1 (**) [16])(param_1 + 0x48);
    uVar32 = *(ulong *)(param_1 + 0x50);
    auVar35 = *pauVar29;
    uVar10 = ~(uint)(ushort)((ushort)(SUB161(auVar35 >> 7,0) & 1) |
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
                            (ushort)(byte)(auVar35[0xf] >> 7) << 0xf);
    pauVar21 = pauVar29 + 1;
    local_e8 = *(long *)(param_1 + 0x58);
    lVar17 = lVar27;
    pauVar24 = pauVar29;
    do {
      if ((short)uVar10 == 0) {
        do {
          auVar35 = *pauVar21;
          pauVar24 = pauVar24 + -0x20;
          pauVar21 = pauVar21 + 1;
          uVar10 = (ushort)((ushort)(SUB161(auVar35 >> 7,0) & 1) |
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
                           (ushort)(byte)(auVar35[0xf] >> 7) << 0xf) ^ 0xffff;
        } while (uVar10 == 0);
      }
      iVar11 = 0;
      for (uVar16 = uVar10; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
        iVar11 = iVar11 + 1;
      }
      lVar14 = (long)pauVar24 - (ulong)(uint)(iVar11 << 5);
      uVar13 = param_2 - *(ulong *)(lVar14 + -8);
      if (param_2 < *(ulong *)(lVar14 + -8)) {
        uVar13 = 0;
      }
      if (5999 < uVar13) {
        lVar19 = (long)pauVar29 - lVar14 >> 5;
        uVar13 = lVar19 - 0x10U & uVar32;
        pcVar1 = *pauVar29 + uVar13;
        auVar39[0] = -(*pcVar1 == -1);
        auVar39[1] = -(pcVar1[1] == -1);
        auVar39[2] = -(pcVar1[2] == -1);
        auVar39[3] = -(pcVar1[3] == -1);
        auVar39[4] = -(pcVar1[4] == -1);
        auVar39[5] = -(pcVar1[5] == -1);
        auVar39[6] = -(pcVar1[6] == -1);
        auVar39[7] = -(pcVar1[7] == -1);
        auVar39[8] = -(pcVar1[8] == -1);
        auVar39[9] = -(pcVar1[9] == -1);
        auVar39[10] = -(pcVar1[10] == -1);
        auVar39[0xb] = -(pcVar1[0xb] == -1);
        auVar39[0xc] = -(pcVar1[0xc] == -1);
        auVar39[0xd] = -(pcVar1[0xd] == -1);
        auVar39[0xe] = -(pcVar1[0xe] == -1);
        auVar39[0xf] = -(pcVar1[0xf] == -1);
        uVar6 = (ushort)(SUB161(auVar39 >> 7,0) & 1) | (ushort)(SUB161(auVar39 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar39 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar39 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar39 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar39 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar39 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar39 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar39 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar39 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar39 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar39 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar39 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar39 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar39 >> 0x77,0) & 1) << 0xe | (ushort)(auVar39[0xf] >> 7) << 0xf;
        pcVar1 = *pauVar29 + lVar19;
        auVar40[0] = -(*pcVar1 == -1);
        auVar40[1] = -(pcVar1[1] == -1);
        auVar40[2] = -(pcVar1[2] == -1);
        auVar40[3] = -(pcVar1[3] == -1);
        auVar40[4] = -(pcVar1[4] == -1);
        auVar40[5] = -(pcVar1[5] == -1);
        auVar40[6] = -(pcVar1[6] == -1);
        auVar40[7] = -(pcVar1[7] == -1);
        auVar40[8] = -(pcVar1[8] == -1);
        auVar40[9] = -(pcVar1[9] == -1);
        auVar40[10] = -(pcVar1[10] == -1);
        auVar40[0xb] = -(pcVar1[0xb] == -1);
        auVar40[0xc] = -(pcVar1[0xc] == -1);
        auVar40[0xd] = -(pcVar1[0xd] == -1);
        auVar40[0xe] = -(pcVar1[0xe] == -1);
        auVar40[0xf] = -(pcVar1[0xf] == -1);
        uVar9 = 0xf;
        if (uVar6 != 0) {
          for (; uVar6 >> uVar9 == 0; uVar9 = uVar9 - 1) {
          }
        }
        sVar7 = 0;
        for (uVar16 = (ushort)((ushort)(SUB161(auVar40 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar40 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar40 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar40 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar40 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar40 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar40 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar40 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar40 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar40 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar40 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar40 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar40 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar40 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar40 >> 0x77,0) & 1) << 0xe |
                              (ushort)(auVar40[0xf] >> 7) << 0xf) | 0x10000; (uVar16 & 1) == 0;
            uVar16 = uVar16 >> 1 | 0x80000000) {
          sVar7 = sVar7 + 1;
        }
        uVar15 = 0x80;
        if ((ushort)(sVar7 + (uVar9 ^ 0xf)) < 0x10) {
          local_e8 = local_e8 + 1;
          *(long *)(param_1 + 0x58) = local_e8;
          uVar15 = 0xff;
        }
        (*pauVar29)[lVar19] = uVar15;
        pauVar29[1][uVar13] = uVar15;
        lVar27 = lVar27 + -1;
        *(long *)(param_1 + 0x60) = lVar27;
        if (*(long *)(lVar14 + -0x20) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar14 + -0x18));
        }
      }
      uVar10 = uVar10 - 1 & uVar10;
      lVar17 = lVar17 + -1;
    } while (lVar17 != 0);
  }
  return;
LAB_0051f088:
  uVar9 = (ushort)(uVar10 - 1) & (ushort)uVar10;
  uVar10 = CONCAT22((short)(uVar10 - 1 >> 0x10),uVar9);
  auVar41 = local_78;
  auVar35 = local_48;
  if (uVar9 == 0) goto LAB_0051f0b0;
  goto LAB_0051f04f;
LAB_0051f210:
  if (lVar17 != 0) {
    (*(code *)PTR_free_00713af8)(lVar14);
  }
  plVar12 = plVar30;
  if (plVar30 == local_80) goto LAB_0051f278;
  goto LAB_0051efbe;
}

