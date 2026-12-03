// FUN_004f40f0

void FUN_004f40f0(long param_1)

{
  undefined1 (*pauVar1) [16];
  char *pcVar2;
  undefined1 (*pauVar3) [16];
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ushort uVar7;
  short sVar8;
  uint uVar9;
  undefined *puVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  undefined1 (*pauVar14) [16];
  ulong uVar15;
  undefined1 uVar16;
  long lVar17;
  long lVar18;
  undefined1 (*pauVar19) [16];
  ulong uVar20;
  undefined8 *puVar21;
  undefined1 (*pauVar22) [16];
  undefined8 uVar23;
  uint uVar24;
  long lVar25;
  ulong uVar26;
  byte bVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  long local_118;
  ulong local_110;
  long local_100;
  undefined8 local_f8;
  ulong local_d8;
  undefined1 (*pauStack_d0) [16];
  ulong local_c8;
  ulong local_c0;
  ulong local_b8;
  undefined1 (*local_b0) [16];
  ulong local_a8;
  undefined1 (*local_98) [16];
  long local_90;
  ulong local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  undefined8 local_60;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  lVar17 = *(long *)(param_1 + 0x30);
  lVar25 = *(long *)(param_1 + 0x60);
  lVar18 = *(long *)(param_1 + 0x90);
  FUN_00230940(param_1 + 0x18,*(undefined8 *)(param_1 + 0xa8),&LAB_0064e870);
  local_110 = *(ulong *)(param_1 + 0x60);
  uVar26 = *(ulong *)(param_1 + 0xb0);
  if (local_110 <= uVar26) goto LAB_004f47a9;
  pauVar3 = *(undefined1 (**) [16])(param_1 + 0x48);
  auVar28 = *pauVar3;
  uVar11 = (ushort)(SUB161(auVar28 >> 7,0) & 1) | (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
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
           (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar28[0xf] >> 7) << 0xf
  ;
  pauVar19 = pauVar3;
  pauVar22 = pauVar3;
  while( true ) {
    uVar24 = uVar11 ^ 0xffff;
    pauVar22 = pauVar22 + 1;
    if (uVar24 != 0) break;
    auVar28 = *pauVar22;
    pauVar19 = pauVar19 + -0x40;
    uVar11 = (ushort)(SUB161(auVar28 >> 7,0) & 1) | (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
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
             (ushort)(byte)(auVar28[0xf] >> 7) << 0xf;
  }
  iVar13 = 0;
  for (uVar12 = uVar24; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
    iVar13 = iVar13 + 1;
  }
  uVar12 = iVar13 << 6;
  lVar4 = *(long *)((long)pauVar19 + (-0x30 - (ulong)uVar12));
  local_80 = lVar17;
  local_78 = lVar25;
  local_70 = lVar18;
  if (lVar4 == 0) {
    uVar23 = *(undefined8 *)((long)pauVar19 + (-0x10 - (ulong)uVar12));
    local_118 = 1;
LAB_004f4200:
    uVar15 = 4;
    if (4 < local_110) {
      uVar15 = local_110;
    }
    uVar20 = uVar15 * 0x20;
    if (0x7ffffffffffffff8 < uVar20 || local_110 >> 0x3b != 0) {
      uVar23 = 0;
LAB_004f4237:
                    /* try { // try from 004f4237 to 004f4242 has its CatchHandler @ 004f48e8 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar23,uVar20);
    }
    pauVar14 = (undefined1 (*) [16])(*(code *)PTR_malloc_00713ae0)(uVar20);
    if (pauVar14 == (undefined1 (*) [16])0x0) {
      uVar23 = 8;
      goto LAB_004f4237;
    }
    *(long *)*pauVar14 = lVar4;
    *(long *)(*pauVar14 + 8) = local_118;
    *(long *)pauVar14[1] = lVar4;
    *(undefined8 *)(pauVar14[1] + 8) = uVar23;
    local_c8 = 1;
    local_118 = local_110 - 1;
    local_d8 = uVar15;
    pauStack_d0 = pauVar14;
    if (local_118 != 0) {
      uVar24 = uVar24 - 1 & uVar24;
      do {
        if ((short)uVar24 == 0) {
          do {
            auVar28 = *pauVar22;
            pauVar19 = pauVar19 + -0x40;
            pauVar22 = pauVar22 + 1;
            uVar24 = (ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
                             (ushort)(byte)(auVar28[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar24 == 0);
        }
        iVar13 = 0;
        for (uVar12 = uVar24; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
          iVar13 = iVar13 + 1;
        }
        uVar12 = iVar13 << 6;
        lVar17 = *(long *)((long)pauVar19 + (-0x30 - (ulong)uVar12));
        if (lVar17 == 0) {
          local_f8 = *(undefined8 *)((long)pauVar19 + (-0x10 - (ulong)uVar12));
          local_100 = 1;
          uVar15 = local_c8;
          if (local_c8 == local_d8) goto LAB_004f43c3;
        }
        else {
          uVar23 = *(undefined8 *)((long)pauVar19 + (-0x38 - (ulong)uVar12));
          local_c0 = local_c8;
          local_100 = (*(code *)PTR_malloc_00713ae0)(lVar17);
          if (local_100 == 0) {
                    /* try { // try from 004f4879 to 004f4885 has its CatchHandler @ 004f48d3 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar17);
          }
          (*(code *)PTR_memcpy_00713ae8)(local_100,uVar23,lVar17);
          if (lVar17 == -1) break;
          local_f8 = *(undefined8 *)((long)pauVar19 + (-0x10 - (ulong)uVar12));
          uVar15 = local_c0;
          if (local_c0 == local_d8) {
LAB_004f43c3:
                    /* try { // try from 004f43c3 to 004f43dd has its CatchHandler @ 004f48be */
            FUN_002ca600(&local_d8,uVar15,local_118,8,0x20);
            pauVar14 = pauStack_d0;
          }
        }
        uVar24 = uVar24 - 1 & uVar24;
        local_118 = local_118 + -1;
        *(long *)pauVar14[uVar15 * 2] = lVar17;
        *(long *)(pauVar14[uVar15 * 2] + 8) = local_100;
        *(long *)pauVar14[uVar15 * 2 + 1] = lVar17;
        *(undefined8 *)(pauVar14[uVar15 * 2 + 1] + 8) = local_f8;
        local_c8 = uVar15 + 1;
      } while (local_118 != 0);
    }
    uVar15 = local_c8;
    local_98 = pauStack_d0;
    local_b8 = local_d8;
    local_b0 = pauStack_d0;
    local_a8 = local_c8;
    if (1 < local_c8) {
      if (local_c8 < 0x15) {
        pauVar14 = pauStack_d0 + local_c8 * 2;
        lVar17 = 0x20;
        pauVar19 = pauStack_d0;
        pauVar22 = pauStack_d0 + 2;
        do {
          uVar20 = *(ulong *)(pauVar19[3] + 8);
          if (uVar20 < *(ulong *)(pauVar19[1] + 8)) {
            local_c8 = *(ulong *)pauVar22[1];
            local_d8 = *(ulong *)*pauVar22;
            pauStack_d0 = *(undefined1 (**) [16])(*pauVar22 + 8);
            auVar28 = *pauVar22;
            lVar25 = lVar17;
            do {
              lVar18 = lVar25;
              uVar23 = *(undefined8 *)(local_98[-2] + lVar18);
              uVar5 = *(undefined8 *)((long)(local_98[-2] + lVar18) + 8);
              uVar6 = *(undefined8 *)((long)(local_98[-1] + lVar18) + 8);
              *(undefined8 *)(local_98[1] + lVar18) = *(undefined8 *)(local_98[-1] + lVar18);
              *(undefined8 *)((long)(local_98[1] + lVar18) + 8) = uVar6;
              *(undefined8 *)(*local_98 + lVar18) = uVar23;
              *(undefined8 *)((long)(*local_98 + lVar18) + 8) = uVar5;
              if (lVar18 == 0x20) {
                pauVar19 = local_98;
                goto LAB_004f47f5;
              }
              lVar25 = lVar18 + -0x20;
            } while (uVar20 < *(ulong *)(local_98[-3] + lVar18 + 8));
            pauVar19 = (undefined1 (*) [16])(local_98[-2] + lVar18);
LAB_004f47f5:
            *(ulong *)pauVar19[1] = local_c8;
            *pauVar19 = auVar28;
            *(ulong *)(local_98[-1] + lVar18 + 8) = uVar20;
          }
          pauVar1 = pauVar22 + 2;
          lVar17 = lVar17 + 0x20;
          pauVar19 = pauVar22;
          pauVar22 = pauVar1;
        } while (pauVar1 != pauVar14);
      }
      else {
                    /* try { // try from 004f489f to 004f48a9 has its CatchHandler @ 004f48b4 */
        FUN_002ae1f0(pauStack_d0,local_c8);
      }
    }
  }
  else {
    uVar23 = *(undefined8 *)((long)pauVar19 + (-0x38 - (ulong)uVar12));
    local_118 = (*(code *)PTR_malloc_00713ae0)(lVar4);
    if (local_118 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar4);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_118,uVar23,lVar4);
    if (lVar4 != -1) {
      uVar23 = *(undefined8 *)((long)pauVar19 + (-0x10 - (ulong)uVar12));
      goto LAB_004f4200;
    }
    local_b8 = 0;
    local_b0 = (undefined1 (*) [16])&DAT_00000008;
    local_a8 = 0;
    local_98 = local_b0;
    uVar15 = local_a8;
  }
  pauVar22 = local_98 + uVar15 * 2;
  local_88 = local_b8;
  lVar17 = local_110 - uVar26;
  pauVar19 = local_98;
  if (lVar17 != 0) {
    uVar23 = *(undefined8 *)(param_1 + 0x68);
    local_60 = *(undefined8 *)(param_1 + 0x70);
    uVar26 = *(ulong *)(param_1 + 0x50);
    local_90 = *(long *)(param_1 + 0x58);
    pauVar14 = local_98;
LAB_004f44ec:
    if (pauVar14 == pauVar22) {
      pauVar19 = pauVar14;
    }
    else {
      pauVar19 = pauVar14 + 2;
      lVar25 = *(long *)*pauVar14;
      if (lVar25 != -1) {
        lVar17 = lVar17 + -1;
        uVar5 = *(undefined8 *)(*pauVar14 + 8);
        local_c0 = *(ulong *)pauVar14[1];
        uVar15 = FUN_0032ced0(uVar23,local_60);
        bVar27 = (byte)(uVar15 >> 0x39);
        auVar28 = ZEXT216(CONCAT11(bVar27,bVar27));
        auVar29 = pshuflw(auVar28,auVar28,0);
        auVar28._0_8_ = auVar29._0_8_;
        auVar28._8_4_ = auVar29._0_4_;
        auVar28._12_4_ = auVar29._4_4_;
        lVar18 = 0;
        do {
          uVar15 = uVar15 & uVar26;
          auVar29 = *(undefined1 (*) [16])(*pauVar3 + uVar15);
          auVar30[0] = -(auVar29[0] == auVar28[0]);
          auVar30[1] = -(auVar29[1] == auVar28[1]);
          auVar30[2] = -(auVar29[2] == auVar28[2]);
          auVar30[3] = -(auVar29[3] == auVar28[3]);
          auVar30[4] = -(auVar29[4] == auVar28[4]);
          auVar30[5] = -(auVar29[5] == auVar28[5]);
          auVar30[6] = -(auVar29[6] == auVar28[6]);
          auVar30[7] = -(auVar29[7] == auVar28[7]);
          auVar30[8] = -(auVar29[8] == auVar28[8]);
          auVar30[9] = -(auVar29[9] == auVar28[9]);
          auVar30[10] = -(auVar29[10] == auVar28[10]);
          auVar30[0xb] = -(auVar29[0xb] == auVar28[0xb]);
          auVar30[0xc] = -(auVar29[0xc] == auVar28[0xc]);
          auVar30[0xd] = -(auVar29[0xd] == auVar28[0xd]);
          auVar30[0xe] = -(auVar29[0xe] == auVar28[0xe]);
          auVar30[0xf] = -(auVar29[0xf] == auVar28[0xf]);
          uVar11 = (ushort)(SUB161(auVar30 >> 7,0) & 1) |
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
                   (ushort)(auVar30[0xf] >> 7) << 0xf;
          uVar24 = (uint)uVar11;
          if (uVar11 != 0) {
            local_68 = lVar18;
            local_58 = auVar29;
            local_48 = auVar28;
LAB_004f458c:
            uVar12 = 0;
            for (uVar9 = uVar24; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
              uVar12 = uVar12 + 1;
            }
            uVar20 = uVar12 + uVar15 & uVar26;
            if ((local_c0 != *(ulong *)pauVar3[uVar20 * -4 + -3]) ||
               (iVar13 = (*(code *)PTR_bcmp_00713b08)
                                   (uVar5,*(undefined8 *)(pauVar3[uVar20 * -4 + -4] + 8)),
               iVar13 != 0)) goto LAB_004f45c5;
            uVar15 = uVar20 - 0x10 & uVar26;
            pcVar2 = *pauVar3 + uVar15;
            auVar29[0] = -(*pcVar2 == -1);
            auVar29[1] = -(pcVar2[1] == -1);
            auVar29[2] = -(pcVar2[2] == -1);
            auVar29[3] = -(pcVar2[3] == -1);
            auVar29[4] = -(pcVar2[4] == -1);
            auVar29[5] = -(pcVar2[5] == -1);
            auVar29[6] = -(pcVar2[6] == -1);
            auVar29[7] = -(pcVar2[7] == -1);
            auVar29[8] = -(pcVar2[8] == -1);
            auVar29[9] = -(pcVar2[9] == -1);
            auVar29[10] = -(pcVar2[10] == -1);
            auVar29[0xb] = -(pcVar2[0xb] == -1);
            auVar29[0xc] = -(pcVar2[0xc] == -1);
            auVar29[0xd] = -(pcVar2[0xd] == -1);
            auVar29[0xe] = -(pcVar2[0xe] == -1);
            auVar29[0xf] = -(pcVar2[0xf] == -1);
            uVar7 = (ushort)(SUB161(auVar29 >> 7,0) & 1) |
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
                    (ushort)(auVar29[0xf] >> 7) << 0xf;
            pcVar2 = *pauVar3 + uVar20;
            auVar31[0] = -(*pcVar2 == -1);
            auVar31[1] = -(pcVar2[1] == -1);
            auVar31[2] = -(pcVar2[2] == -1);
            auVar31[3] = -(pcVar2[3] == -1);
            auVar31[4] = -(pcVar2[4] == -1);
            auVar31[5] = -(pcVar2[5] == -1);
            auVar31[6] = -(pcVar2[6] == -1);
            auVar31[7] = -(pcVar2[7] == -1);
            auVar31[8] = -(pcVar2[8] == -1);
            auVar31[9] = -(pcVar2[9] == -1);
            auVar31[10] = -(pcVar2[10] == -1);
            auVar31[0xb] = -(pcVar2[0xb] == -1);
            auVar31[0xc] = -(pcVar2[0xc] == -1);
            auVar31[0xd] = -(pcVar2[0xd] == -1);
            auVar31[0xe] = -(pcVar2[0xe] == -1);
            auVar31[0xf] = -(pcVar2[0xf] == -1);
            uVar11 = 0xf;
            if (uVar7 != 0) {
              for (; uVar7 >> uVar11 == 0; uVar11 = uVar11 - 1) {
              }
            }
            sVar8 = 0;
            for (uVar24 = (ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) |
                                   (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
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
                                   (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
                                  (ushort)(auVar31[0xf] >> 7) << 0xf) | 0x10000; (uVar24 & 1) == 0;
                uVar24 = uVar24 >> 1 | 0x80000000) {
              sVar8 = sVar8 + 1;
            }
            uVar16 = 0x80;
            if ((ushort)(sVar8 + (uVar11 ^ 0xf)) < 0x10) {
              local_90 = local_90 + 1;
              *(long *)(param_1 + 0x58) = local_90;
              uVar16 = 0xff;
            }
            (*pauVar3)[uVar20] = uVar16;
            pauVar3[1][uVar15] = uVar16;
            local_110 = local_110 - 1;
            *(ulong *)(param_1 + 0x60) = local_110;
            if (*(long *)pauVar3[uVar20 * -4 + -4] != -1) {
              lVar18 = *(long *)(pauVar3[uVar20 * -4 + -3] + 8);
              uVar6 = *(undefined8 *)pauVar3[uVar20 * -4 + -2];
              if (*(long *)pauVar3[uVar20 * -4 + -4] != 0) {
                (*(code *)PTR_free_00713af8)(*(undefined8 *)(pauVar3[uVar20 * -4 + -4] + 8));
              }
              if (lVar18 - 1U < 0xfffffffffffffffd) {
                (*(code *)PTR_free_00713af8)(uVar6);
              }
            }
            goto joined_r0x004f472d;
          }
LAB_004f4600:
          auVar32[0] = -(auVar29[0] == -1);
          auVar32[1] = -(auVar29[1] == -1);
          auVar32[2] = -(auVar29[2] == -1);
          auVar32[3] = -(auVar29[3] == -1);
          auVar32[4] = -(auVar29[4] == -1);
          auVar32[5] = -(auVar29[5] == -1);
          auVar32[6] = -(auVar29[6] == -1);
          auVar32[7] = -(auVar29[7] == -1);
          auVar32[8] = -(auVar29[8] == -1);
          auVar32[9] = -(auVar29[9] == -1);
          auVar32[10] = -(auVar29[10] == -1);
          auVar32[0xb] = -(auVar29[0xb] == -1);
          auVar32[0xc] = -(auVar29[0xc] == -1);
          auVar32[0xd] = -(auVar29[0xd] == -1);
          auVar32[0xe] = -(auVar29[0xe] == -1);
          auVar32[0xf] = -(auVar29[0xf] == -1);
          if ((((((((((((((((SUB161(auVar32 >> 7,0) & 1) != 0 || (SUB161(auVar32 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar32 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar32 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar32 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar32 >> 0x2f,0) & 1) != 0) || (SUB161(auVar32 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar32 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar32 >> 0x47,0) & 1) != 0) || (SUB161(auVar32 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar32 >> 0x57,0) & 1) != 0) || (SUB161(auVar32 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar32 >> 0x67,0) & 1) != 0) || (SUB161(auVar32 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar32 >> 0x77,0) & 1) != 0) || auVar32[0xf] < '\0') goto joined_r0x004f472d;
          uVar15 = uVar15 + lVar18 + 0x10;
          lVar18 = lVar18 + 0x10;
        } while( true );
      }
    }
  }
LAB_004f4746:
  puVar10 = PTR_free_00713af8;
  uVar26 = (long)pauVar22 - (long)pauVar19;
  if (uVar26 != 0) {
    uVar26 = uVar26 >> 5;
    puVar21 = (undefined8 *)(*pauVar19 + 8);
    do {
      if (puVar21[-1] != 0) {
        (*(code *)puVar10)(*puVar21);
      }
      puVar21 = puVar21 + 4;
      uVar26 = uVar26 - 1;
    } while (uVar26 != 0);
  }
  if (local_88 != 0) {
    (*(code *)PTR_free_00713af8)(local_98);
  }
  lVar18 = local_70;
  lVar25 = local_78;
  lVar17 = local_80;
LAB_004f47a9:
  FUN_00230940(param_1 + 0x78,*(undefined8 *)(param_1 + 0xb8),&LAB_0064e870);
  if (((*(long *)(param_1 + 0x30) != lVar17) || (*(long *)(param_1 + 0x60) != lVar25)) ||
     (*(long *)(param_1 + 0x90) != lVar18)) {
    *(undefined1 *)(param_1 + 200) = 1;
  }
  return;
LAB_004f45c5:
  uVar11 = (ushort)(uVar24 - 1) & (ushort)uVar24;
  uVar24 = CONCAT22((short)(uVar24 - 1 >> 0x10),uVar11);
  lVar18 = local_68;
  auVar28 = local_48;
  auVar29 = local_58;
  if (uVar11 == 0) goto LAB_004f4600;
  goto LAB_004f458c;
joined_r0x004f472d:
  if (lVar25 != 0) {
    (*(code *)PTR_free_00713af8)(uVar5);
  }
  pauVar14 = pauVar19;
  if (lVar17 == 0) goto LAB_004f4746;
  goto LAB_004f44ec;
}

