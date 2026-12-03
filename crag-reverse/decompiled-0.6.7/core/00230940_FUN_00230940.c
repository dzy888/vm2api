// FUN_00230940

void FUN_00230940(long *param_1,ulong param_2,code *param_3)

{
  ulong *puVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  ushort uVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined *puVar12;
  ushort uVar13;
  int iVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong *puVar18;
  long lVar19;
  undefined1 uVar20;
  undefined1 (*pauVar21) [16];
  uint uVar22;
  long lVar23;
  ulong *puVar24;
  undefined8 uVar25;
  undefined1 (*pauVar26) [16];
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  byte bVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  ulong local_108;
  ulong local_f8;
  long local_e8;
  long local_e0;
  ulong local_d8;
  ulong *puStack_d0;
  ulong local_c8;
  long local_c0;
  long *local_b8;
  ulong local_b0;
  ulong local_a8;
  ulong *local_a0;
  ulong local_98;
  ulong *local_88;
  long local_80;
  ulong local_78;
  long local_70;
  ulong local_68;
  long local_60;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar28 = param_1[3];
  if (param_2 < uVar28) {
    pauVar26 = (undefined1 (*) [16])*param_1;
    auVar33 = *pauVar26;
    uVar13 = (ushort)(SUB161(auVar33 >> 7,0) & 1) | (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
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
             (ushort)(byte)(auVar33[0xf] >> 7) << 0xf;
    pauVar21 = pauVar26;
    while( true ) {
      uVar22 = uVar13 ^ 0xffff;
      pauVar21 = pauVar21 + 1;
      if (uVar22 != 0) break;
      auVar33 = *pauVar21;
      pauVar26 = pauVar26 + -0x58;
      uVar13 = (ushort)(SUB161(auVar33 >> 7,0) & 1) | (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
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
               (ushort)(byte)(auVar33[0xf] >> 7) << 0xf;
    }
    uVar9 = 0;
    for (uVar10 = uVar22; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
      uVar9 = uVar9 + 1;
    }
    lVar29 = (ulong)uVar9 * -0x58;
    uVar27 = *(ulong *)((long)pauVar26 + lVar29 + -0x48);
    local_b8 = param_1;
    local_b0 = param_2;
    if (uVar27 == 0) {
      local_108 = 1;
    }
    else {
      uVar25 = *(undefined8 *)((long)pauVar26 + lVar29 + -0x50);
      local_108 = (*(code *)PTR_malloc_00713ae0)(uVar27);
      if (local_108 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar27);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_108,uVar25,uVar27);
    }
                    /* try { // try from 002309f8 to 00230a03 has its CatchHandler @ 002310b3 */
    uVar15 = (*param_3)((long)pauVar26 + lVar29 + -0x40);
    if (uVar27 == 0xffffffffffffffff) {
      local_a8 = 0;
      local_a0 = (ulong *)&DAT_00000008;
      local_98 = 0;
      uVar27 = local_98;
      local_88 = local_a0;
    }
    else {
      uVar17 = 4;
      if (4 < uVar28) {
        uVar17 = uVar28;
      }
      uVar30 = uVar17 * 0x20;
      if (0x7ffffffffffffff8 < uVar30 || uVar28 >> 0x3b != 0) {
        uVar25 = 0;
LAB_00230a41:
                    /* try { // try from 00230a41 to 00230a4c has its CatchHandler @ 002310fd */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(uVar25,uVar30);
      }
      puVar16 = (ulong *)(*(code *)PTR_malloc_00713ae0)(uVar30);
      if (puVar16 == (ulong *)0x0) {
        uVar25 = 8;
        goto LAB_00230a41;
      }
      *puVar16 = uVar27;
      puVar16[1] = local_108;
      puVar16[2] = uVar27;
      puVar16[3] = uVar15;
      local_c8 = 1;
      local_e8 = uVar28 - 1;
      local_d8 = uVar17;
      puStack_d0 = puVar16;
      if (local_e8 != 0) {
        uVar22 = uVar22 - 1 & uVar22;
        do {
          uVar27 = local_c8;
          if ((short)uVar22 == 0) {
            do {
              auVar33 = *pauVar21;
              pauVar26 = pauVar26 + -0x58;
              pauVar21 = pauVar21 + 1;
              uVar22 = (ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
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
            } while (uVar22 == 0);
          }
          uVar9 = 0;
          for (uVar10 = uVar22; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
            uVar9 = uVar9 + 1;
          }
          lVar29 = (ulong)uVar9 * -0x58;
          uVar15 = *(ulong *)((long)pauVar26 + lVar29 + -0x48);
          if (uVar15 == 0) {
            local_f8 = 1;
          }
          else {
            uVar25 = *(undefined8 *)((long)pauVar26 + lVar29 + -0x50);
            local_f8 = (*(code *)PTR_malloc_00713ae0)(uVar15);
            if (local_f8 == 0) {
                    /* try { // try from 00231063 to 0023106f has its CatchHandler @ 002310c3 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,uVar15);
            }
            (*(code *)PTR_memcpy_00713ae8)(local_f8,uVar25,uVar15);
          }
                    /* try { // try from 00230bc1 to 00230bc7 has its CatchHandler @ 002310d8 */
          uVar17 = (*param_3)((long)pauVar26 + lVar29 + -0x40);
          if (uVar15 == 0xffffffffffffffff) break;
          if (uVar27 == local_d8) {
                    /* try { // try from 00230bea to 00230c01 has its CatchHandler @ 002310c1 */
            FUN_002ca600(&local_d8,uVar27,local_e8,8,0x20);
            puVar16 = puStack_d0;
          }
          uVar22 = uVar22 - 1 & uVar22;
          local_e8 = local_e8 + -1;
          puVar16[uVar27 * 4] = uVar15;
          puVar16[uVar27 * 4 + 1] = local_f8;
          puVar16[uVar27 * 4 + 2] = uVar15;
          puVar16[uVar27 * 4 + 3] = uVar17;
          local_c8 = uVar27 + 1;
        } while (local_e8 != 0);
      }
      uVar27 = local_c8;
      local_88 = puStack_d0;
      local_a8 = local_d8;
      local_a0 = puStack_d0;
      local_98 = local_c8;
      if (1 < local_c8) {
        if (local_c8 < 0x15) {
          puVar18 = puStack_d0 + local_c8 * 4;
          lVar29 = 0x20;
          puVar16 = puStack_d0;
          puVar24 = puStack_d0 + 4;
          do {
            uVar15 = puVar16[7];
            if (uVar15 < puVar16[3]) {
              local_c8 = puVar24[2];
              local_d8 = *puVar24;
              puStack_d0 = (ulong *)puVar24[1];
              lVar31 = lVar29;
              do {
                lVar23 = lVar31;
                puVar3 = (undefined8 *)((long)local_88 + lVar23 + -0x20);
                uVar25 = *puVar3;
                uVar6 = puVar3[1];
                puVar3 = (undefined8 *)((long)local_88 + lVar23 + -0x10);
                uVar11 = puVar3[1];
                puVar4 = (undefined8 *)((long)local_88 + lVar23 + 0x10);
                *puVar4 = *puVar3;
                puVar4[1] = uVar11;
                *(undefined8 *)((long)local_88 + lVar23) = uVar25;
                ((undefined8 *)((long)local_88 + lVar23))[1] = uVar6;
                if (lVar23 == 0x20) {
                  puVar16 = local_88;
                  goto LAB_00230fdf;
                }
                lVar31 = lVar23 + -0x20;
              } while (uVar15 < *(ulong *)((long)local_88 + lVar23 + -0x28));
              puVar16 = (ulong *)(lVar23 + -0x20 + (long)local_88);
LAB_00230fdf:
              puVar16[2] = local_c8;
              *puVar16 = local_d8;
              puVar16[1] = (ulong)puStack_d0;
              *(ulong *)((long)local_88 + lVar23 + -8) = uVar15;
            }
            puVar1 = puVar24 + 4;
            lVar29 = lVar29 + 0x20;
            puVar16 = puVar24;
            puVar24 = puVar1;
          } while (puVar1 != puVar18);
        }
        else {
                    /* try { // try from 00231089 to 00231093 has its CatchHandler @ 0023109e */
          FUN_002ae310(puStack_d0,local_c8);
        }
      }
    }
    puVar24 = local_88 + uVar27 * 4;
    local_78 = local_a8;
    lVar29 = uVar28 - local_b0;
    puVar16 = local_88;
    if (lVar29 != 0) {
      local_e0 = local_b8[3];
      local_b0 = local_b8[4];
      local_60 = local_b8[5];
      lVar31 = *local_b8;
      uVar28 = local_b8[1];
      local_80 = local_b8[2];
      puVar18 = local_88;
      local_c0 = lVar31;
LAB_00230ccc:
      if (puVar18 == puVar24) {
        puVar16 = puVar18;
      }
      else {
        puVar16 = puVar18 + 4;
        uVar27 = *puVar18;
        if (uVar27 != 0xffffffffffffffff) {
          lVar29 = lVar29 + -1;
          uVar15 = puVar18[1];
          uVar17 = puVar18[2];
          uVar30 = FUN_0032ced0(local_b0,local_60);
          bVar32 = (byte)(uVar30 >> 0x39);
          auVar33 = ZEXT216(CONCAT11(bVar32,bVar32));
          auVar34 = pshuflw(auVar33,auVar33,0);
          auVar33._0_8_ = auVar34._0_8_;
          auVar33._8_4_ = auVar34._0_4_;
          auVar33._12_4_ = auVar34._4_4_;
          lVar23 = 0;
          do {
            uVar30 = uVar30 & uVar28;
            auVar34 = *(undefined1 (*) [16])(lVar31 + uVar30);
            auVar35[0] = -(auVar34[0] == auVar33[0]);
            auVar35[1] = -(auVar34[1] == auVar33[1]);
            auVar35[2] = -(auVar34[2] == auVar33[2]);
            auVar35[3] = -(auVar34[3] == auVar33[3]);
            auVar35[4] = -(auVar34[4] == auVar33[4]);
            auVar35[5] = -(auVar34[5] == auVar33[5]);
            auVar35[6] = -(auVar34[6] == auVar33[6]);
            auVar35[7] = -(auVar34[7] == auVar33[7]);
            auVar35[8] = -(auVar34[8] == auVar33[8]);
            auVar35[9] = -(auVar34[9] == auVar33[9]);
            auVar35[10] = -(auVar34[10] == auVar33[10]);
            auVar35[0xb] = -(auVar34[0xb] == auVar33[0xb]);
            auVar35[0xc] = -(auVar34[0xc] == auVar33[0xc]);
            auVar35[0xd] = -(auVar34[0xd] == auVar33[0xd]);
            auVar35[0xe] = -(auVar34[0xe] == auVar33[0xe]);
            auVar35[0xf] = -(auVar34[0xf] == auVar33[0xf]);
            uVar13 = (ushort)(SUB161(auVar35 >> 7,0) & 1) |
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
            uVar22 = (uint)uVar13;
            if (uVar13 != 0) {
              local_70 = lVar23;
              local_68 = uVar30;
              local_58 = auVar34;
              local_48 = auVar33;
LAB_00230d74:
              uVar9 = 0;
              for (uVar10 = uVar22; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
                uVar9 = uVar9 + 1;
              }
              uVar30 = uVar9 + local_68 & uVar28;
              lVar23 = uVar30 * -0x58;
              if (uVar17 != *(ulong *)(lVar31 + -0x48 + lVar23)) goto LAB_00230dac;
              lVar23 = lVar23 + lVar31;
              iVar14 = (*(code *)PTR_bcmp_00713b08)(uVar15,*(undefined8 *)(lVar23 + -0x50));
              if (iVar14 != 0) goto LAB_00230dac;
              lVar19 = ((long)(uVar30 * 0x58) >> 3) * 0x2e8ba2e8ba2e8ba3;
              uVar17 = lVar19 - 0x10U & uVar28;
              pcVar2 = (char *)(lVar31 + uVar17);
              auVar34[0] = -(*pcVar2 == -1);
              auVar34[1] = -(pcVar2[1] == -1);
              auVar34[2] = -(pcVar2[2] == -1);
              auVar34[3] = -(pcVar2[3] == -1);
              auVar34[4] = -(pcVar2[4] == -1);
              auVar34[5] = -(pcVar2[5] == -1);
              auVar34[6] = -(pcVar2[6] == -1);
              auVar34[7] = -(pcVar2[7] == -1);
              auVar34[8] = -(pcVar2[8] == -1);
              auVar34[9] = -(pcVar2[9] == -1);
              auVar34[10] = -(pcVar2[10] == -1);
              auVar34[0xb] = -(pcVar2[0xb] == -1);
              auVar34[0xc] = -(pcVar2[0xc] == -1);
              auVar34[0xd] = -(pcVar2[0xd] == -1);
              auVar34[0xe] = -(pcVar2[0xe] == -1);
              auVar34[0xf] = -(pcVar2[0xf] == -1);
              uVar7 = (ushort)(SUB161(auVar34 >> 7,0) & 1) |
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
                      (ushort)(auVar34[0xf] >> 7) << 0xf;
              pcVar2 = (char *)(lVar31 + lVar19);
              auVar36[0] = -(*pcVar2 == -1);
              auVar36[1] = -(pcVar2[1] == -1);
              auVar36[2] = -(pcVar2[2] == -1);
              auVar36[3] = -(pcVar2[3] == -1);
              auVar36[4] = -(pcVar2[4] == -1);
              auVar36[5] = -(pcVar2[5] == -1);
              auVar36[6] = -(pcVar2[6] == -1);
              auVar36[7] = -(pcVar2[7] == -1);
              auVar36[8] = -(pcVar2[8] == -1);
              auVar36[9] = -(pcVar2[9] == -1);
              auVar36[10] = -(pcVar2[10] == -1);
              auVar36[0xb] = -(pcVar2[0xb] == -1);
              auVar36[0xc] = -(pcVar2[0xc] == -1);
              auVar36[0xd] = -(pcVar2[0xd] == -1);
              auVar36[0xe] = -(pcVar2[0xe] == -1);
              auVar36[0xf] = -(pcVar2[0xf] == -1);
              uVar13 = 0xf;
              if (uVar7 != 0) {
                for (; uVar7 >> uVar13 == 0; uVar13 = uVar13 - 1) {
                }
              }
              sVar8 = 0;
              for (uVar22 = (ushort)((ushort)(SUB161(auVar36 >> 7,0) & 1) |
                                     (ushort)(SUB161(auVar36 >> 0xf,0) & 1) << 1 |
                                     (ushort)(SUB161(auVar36 >> 0x17,0) & 1) << 2 |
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
                                    (ushort)(auVar36[0xf] >> 7) << 0xf) | 0x10000; (uVar22 & 1) == 0
                  ; uVar22 = uVar22 >> 1 | 0x80000000) {
                sVar8 = sVar8 + 1;
              }
              uVar20 = 0x80;
              if ((ushort)(sVar8 + (uVar13 ^ 0xf)) < 0x10) {
                local_80 = local_80 + 1;
                local_b8[2] = local_80;
                uVar20 = 0xff;
              }
              *(undefined1 *)(lVar31 + lVar19) = uVar20;
              *(undefined1 *)(lVar31 + 0x10 + uVar17) = uVar20;
              local_e0 = local_e0 + -1;
              local_b8[3] = local_e0;
              if (*(long *)(lVar23 + -0x58) != -1) {
                lVar19 = *(long *)(lVar23 + -0x40);
                uVar25 = *(undefined8 *)(lVar23 + -0x38);
                lVar5 = *(long *)(lVar23 + -0x28);
                uVar6 = *(undefined8 *)(lVar23 + -0x20);
                if (*(long *)(lVar23 + -0x58) != 0) {
                  (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar23 + -0x50));
                }
                lVar31 = local_c0;
                if (lVar19 != -1) {
                  if (lVar19 != 0) {
                    (*(code *)PTR_free_00713af8)(uVar25);
                  }
                  lVar31 = local_c0;
                  if (0 < lVar5) {
                    (*(code *)PTR_free_00713af8)(uVar6);
                    lVar31 = local_c0;
                  }
                }
              }
              goto joined_r0x00230f4d;
            }
LAB_00230de0:
            auVar37[0] = -(auVar34[0] == -1);
            auVar37[1] = -(auVar34[1] == -1);
            auVar37[2] = -(auVar34[2] == -1);
            auVar37[3] = -(auVar34[3] == -1);
            auVar37[4] = -(auVar34[4] == -1);
            auVar37[5] = -(auVar34[5] == -1);
            auVar37[6] = -(auVar34[6] == -1);
            auVar37[7] = -(auVar34[7] == -1);
            auVar37[8] = -(auVar34[8] == -1);
            auVar37[9] = -(auVar34[9] == -1);
            auVar37[10] = -(auVar34[10] == -1);
            auVar37[0xb] = -(auVar34[0xb] == -1);
            auVar37[0xc] = -(auVar34[0xc] == -1);
            auVar37[0xd] = -(auVar34[0xd] == -1);
            auVar37[0xe] = -(auVar34[0xe] == -1);
            auVar37[0xf] = -(auVar34[0xf] == -1);
            if ((((((((((((((((SUB161(auVar37 >> 7,0) & 1) != 0 ||
                             (SUB161(auVar37 >> 0xf,0) & 1) != 0) ||
                            (SUB161(auVar37 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar37 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar37 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar37 >> 0x2f,0) & 1) != 0) ||
                        (SUB161(auVar37 >> 0x37,0) & 1) != 0) ||
                       (SUB161(auVar37 >> 0x3f,0) & 1) != 0) || (SUB161(auVar37 >> 0x47,0) & 1) != 0
                      ) || (SUB161(auVar37 >> 0x4f,0) & 1) != 0) ||
                    (SUB161(auVar37 >> 0x57,0) & 1) != 0) || (SUB161(auVar37 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar37 >> 0x67,0) & 1) != 0) || (SUB161(auVar37 >> 0x6f,0) & 1) != 0)
                || (SUB161(auVar37 >> 0x77,0) & 1) != 0) || auVar37[0xf] < '\0')
            goto joined_r0x00230f4d;
            uVar30 = uVar30 + lVar23 + 0x10;
            lVar23 = lVar23 + 0x10;
          } while( true );
        }
      }
    }
LAB_00230f57:
    puVar12 = PTR_free_00713af8;
    uVar28 = (long)puVar24 - (long)puVar16;
    if (uVar28 != 0) {
      uVar28 = uVar28 >> 5;
      puVar16 = puVar16 + 1;
      do {
        if (puVar16[-1] != 0) {
          (*(code *)puVar12)(*puVar16);
        }
        puVar16 = puVar16 + 4;
        uVar28 = uVar28 - 1;
      } while (uVar28 != 0);
    }
    if (local_78 != 0) {
      (*(code *)PTR_free_00713af8)(local_88);
    }
  }
  return;
LAB_00230dac:
  uVar13 = (ushort)(uVar22 - 1) & (ushort)uVar22;
  uVar22 = CONCAT22((short)(uVar22 - 1 >> 0x10),uVar13);
  uVar30 = local_68;
  lVar23 = local_70;
  auVar33 = local_48;
  auVar34 = local_58;
  if (uVar13 == 0) goto LAB_00230de0;
  goto LAB_00230d74;
joined_r0x00230f4d:
  if (uVar27 != 0) {
    (*(code *)PTR_free_00713af8)(uVar15);
  }
  puVar18 = puVar16;
  if (lVar29 == 0) goto LAB_00230f57;
  goto LAB_00230ccc;
}

