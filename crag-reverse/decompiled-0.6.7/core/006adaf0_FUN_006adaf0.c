// FUN_006adaf0

void FUN_006adaf0(ulong *param_1,ulong param_2,ulong *param_3,ulong param_4,int param_5,
                 ulong *param_6)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong uVar19;
  ulong *puVar20;
  undefined4 *puVar21;
  long lVar22;
  bool bVar23;
  ulong uVar24;
  ulong *puVar25;
  bool bVar26;
  ulong *puVar27;
  ulong *puVar28;
  ulong *puVar29;
  ulong uVar30;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulong local_70;
  ulong local_68;
  ulong *local_60;
  int local_54;
  ulong *local_50;
  ulong *local_48;
  ulong *local_40;
  ulong *local_38;
  
  local_50 = param_6;
  if (param_2 < 0x21) {
LAB_006ae0a3:
    if (1 < param_2) {
      uVar30 = param_2 >> 1;
      puVar16 = param_1 + uVar30 * 4;
      puVar28 = param_3 + uVar30 * 4;
      local_40 = param_1;
      if (param_2 < 8) {
        uVar19 = *param_1;
        uVar14 = param_1[1];
        uVar24 = param_1[3];
        param_3[2] = param_1[2];
        param_3[3] = uVar24;
        *param_3 = uVar19;
        param_3[1] = uVar14;
        uVar19 = *puVar16;
        uVar14 = puVar16[1];
        uVar24 = puVar16[3];
        puVar28[2] = puVar16[2];
        puVar28[3] = uVar24;
        *puVar28 = uVar19;
        puVar28[1] = uVar14;
        uVar19 = 1;
      }
      else {
        FUN_006ae4c0(param_1,param_3);
        FUN_006ae4c0(puVar16,puVar28);
        uVar19 = 4;
      }
      if (uVar19 < uVar30) {
        lVar22 = (ulong)(uint)((int)uVar19 << 5) - 0x20;
        uVar14 = uVar19;
        do {
          uVar24 = local_40[uVar14 * 4];
          uVar13 = (local_40 + uVar14 * 4)[1];
          uVar2 = (local_40 + uVar14 * 4 + 2)[1];
          param_3[uVar14 * 4 + 2] = local_40[uVar14 * 4 + 2];
          (param_3 + uVar14 * 4 + 2)[1] = uVar2;
          param_3[uVar14 * 4] = uVar24;
          (param_3 + uVar14 * 4)[1] = uVar13;
          puVar27 = param_3 + uVar14 * 4 + -4;
          uVar24 = param_3[uVar14 * 4 + 2];
          uVar13 = param_3[uVar14 * 4];
          if ((uVar24 < param_3[uVar14 * 4 + -2]) ||
             ((uVar24 <= param_3[uVar14 * 4 + -2] && (uVar13 < *puVar27)))) {
            puVar29 = param_3 + uVar14 * 4;
            uVar2 = puVar29[1];
            uVar3 = puVar29[3];
            uVar4 = param_3[uVar14 * 4 + -3];
            uVar10 = param_3[uVar14 * 4 + -2];
            uVar11 = param_3[uVar14 * 4 + -1];
            *puVar29 = *puVar27;
            puVar29[1] = uVar4;
            puVar29[2] = uVar10;
            puVar29[3] = uVar11;
            if (uVar14 != 1) {
              lVar15 = lVar22;
              do {
                puVar27 = (ulong *)((long)param_3 + lVar15);
                puVar29 = (ulong *)((long)param_3 + lVar15 + -0x20);
                uVar4 = *(ulong *)((long)param_3 + lVar15 + -0x10);
                if ((uVar4 <= uVar24) && ((uVar4 < uVar24 || (*puVar29 <= uVar13)))) break;
                uVar4 = *puVar29;
                uVar10 = *(ulong *)((long)param_3 + lVar15 + -0x18);
                uVar11 = *(ulong *)((long)param_3 + lVar15 + -8);
                puVar27[2] = *(ulong *)((long)param_3 + lVar15 + -0x10);
                puVar27[3] = uVar11;
                *puVar27 = uVar4;
                puVar27[1] = uVar10;
                lVar15 = lVar15 + -0x20;
                puVar27 = param_3;
              } while (lVar15 != 0);
            }
            *puVar27 = uVar13;
            puVar27[1] = uVar2;
            puVar27[2] = uVar24;
            puVar27[3] = uVar3;
          }
          uVar14 = uVar14 + 1;
          lVar22 = lVar22 + 0x20;
          local_48 = puVar16;
        } while (uVar14 != uVar30);
      }
      if (uVar19 < param_2 - uVar30) {
        lVar22 = (ulong)(uint)((int)uVar19 << 5) - 0x20;
        do {
          uVar14 = puVar16[uVar19 * 4];
          uVar24 = (puVar16 + uVar19 * 4)[1];
          uVar13 = (puVar16 + uVar19 * 4 + 2)[1];
          puVar28[uVar19 * 4 + 2] = puVar16[uVar19 * 4 + 2];
          (puVar28 + uVar19 * 4 + 2)[1] = uVar13;
          puVar28[uVar19 * 4] = uVar14;
          (puVar28 + uVar19 * 4)[1] = uVar24;
          puVar27 = puVar28 + uVar19 * 4 + -4;
          uVar14 = puVar28[uVar19 * 4 + 2];
          uVar24 = puVar28[uVar19 * 4];
          if ((uVar14 < puVar28[uVar19 * 4 + -2]) ||
             ((uVar14 <= puVar28[uVar19 * 4 + -2] && (uVar24 < *puVar27)))) {
            puVar29 = puVar28 + uVar19 * 4;
            uVar13 = puVar29[1];
            uVar2 = puVar29[3];
            uVar3 = puVar28[uVar19 * 4 + -3];
            uVar4 = puVar28[uVar19 * 4 + -2];
            uVar10 = puVar28[uVar19 * 4 + -1];
            *puVar29 = *puVar27;
            puVar29[1] = uVar3;
            puVar29[2] = uVar4;
            puVar29[3] = uVar10;
            if (uVar19 != 1) {
              lVar15 = lVar22;
              do {
                puVar27 = (ulong *)((long)puVar28 + lVar15);
                puVar29 = (ulong *)((long)puVar28 + lVar15 + -0x20);
                uVar3 = *(ulong *)((long)puVar28 + lVar15 + -0x10);
                if ((uVar3 <= uVar14) && ((uVar3 < uVar14 || (*puVar29 <= uVar24)))) break;
                uVar3 = *puVar29;
                uVar4 = *(ulong *)((long)puVar28 + lVar15 + -0x18);
                uVar10 = *(ulong *)((long)puVar28 + lVar15 + -8);
                puVar27[2] = *(ulong *)((long)puVar28 + lVar15 + -0x10);
                puVar27[3] = uVar10;
                *puVar27 = uVar3;
                puVar27[1] = uVar4;
                lVar15 = lVar15 + -0x20;
                puVar27 = puVar28;
              } while (lVar15 != 0);
            }
            *puVar27 = uVar24;
            puVar27[1] = uVar13;
            puVar27[2] = uVar14;
            puVar27[3] = uVar2;
          }
          uVar19 = uVar19 + 1;
          lVar22 = lVar22 + 0x20;
        } while (uVar19 != param_2 - uVar30);
      }
      local_38 = (ulong *)(param_2 * 0x20);
      puVar27 = param_3 + param_2 * 4;
      puVar16 = puVar28 + -4;
      puVar18 = local_40;
      puVar29 = local_40 + param_2 * 4;
      do {
        puVar17 = puVar18;
        puVar12 = puVar27 + -4;
        uVar19 = puVar28[2];
        uVar14 = param_3[2];
        bVar23 = true;
        bVar26 = true;
        puVar18 = puVar28;
        if ((uVar14 <= uVar19) &&
           (bVar26 = *puVar28 < *param_3 && uVar19 <= uVar14,
           *puVar28 >= *param_3 || uVar19 > uVar14)) {
          puVar18 = param_3;
        }
        uVar19 = *puVar18;
        uVar14 = puVar18[1];
        uVar24 = puVar18[3];
        puVar17[2] = puVar18[2];
        puVar17[3] = uVar24;
        *puVar17 = uVar19;
        puVar17[1] = uVar14;
        uVar19 = puVar27[-2];
        uVar14 = puVar16[2];
        puVar27 = puVar16;
        if ((uVar14 <= uVar19) &&
           (bVar23 = *puVar12 < *puVar16 && uVar19 <= uVar14,
           *puVar12 >= *puVar16 || uVar19 > uVar14)) {
          puVar27 = puVar12;
        }
        puVar28 = puVar28 + (ulong)bVar26 * 4;
        param_3 = param_3 + (ulong)(bVar26 ^ 1) * 4;
        uVar19 = *puVar27;
        uVar6 = *(undefined4 *)((long)puVar27 + 4);
        uVar14 = puVar27[1];
        uVar7 = *(undefined4 *)((long)puVar27 + 0xc);
        uVar8 = *(undefined4 *)((long)puVar27 + 0x14);
        uVar24 = puVar27[3];
        uVar9 = *(undefined4 *)((long)puVar27 + 0x1c);
        *(int *)(puVar29 + -2) = (int)puVar27[2];
        *(undefined4 *)((long)puVar29 + -0xc) = uVar8;
        *(int *)(puVar29 + -1) = (int)uVar24;
        *(undefined4 *)((long)puVar29 + -4) = uVar9;
        *(int *)(puVar29 + -4) = (int)uVar19;
        *(undefined4 *)((long)puVar29 + -0x1c) = uVar6;
        *(int *)(puVar29 + -3) = (int)uVar14;
        *(undefined4 *)((long)puVar29 + -0x14) = uVar7;
        puVar27 = puVar12 + (ulong)bVar23 * 4;
        puVar16 = puVar16 + (ulong)bVar23 * -4;
        uVar30 = uVar30 - 1;
        puVar18 = puVar17 + 4;
        puVar29 = puVar29 + -4;
      } while (uVar30 != 0);
      if ((param_2 & 1) != 0) {
        bVar23 = param_3 < puVar16 + 4;
        puVar29 = puVar28;
        if (bVar23) {
          puVar29 = param_3;
        }
        uVar30 = *puVar29;
        uVar6 = *(undefined4 *)((long)puVar29 + 4);
        uVar19 = puVar29[1];
        uVar7 = *(undefined4 *)((long)puVar29 + 0xc);
        uVar8 = *(undefined4 *)((long)puVar29 + 0x14);
        uVar14 = puVar29[3];
        uVar9 = *(undefined4 *)((long)puVar29 + 0x1c);
        *(int *)(puVar17 + 6) = (int)puVar29[2];
        *(undefined4 *)((long)puVar17 + 0x34) = uVar8;
        *(int *)(puVar17 + 7) = (int)uVar14;
        *(undefined4 *)((long)puVar17 + 0x3c) = uVar9;
        *(int *)(puVar17 + 4) = (int)uVar30;
        *(undefined4 *)((long)puVar17 + 0x24) = uVar6;
        *(int *)(puVar17 + 5) = (int)uVar19;
        *(undefined4 *)((long)puVar17 + 0x2c) = uVar7;
        param_3 = param_3 + (ulong)bVar23 * 4;
        puVar28 = puVar28 + (ulong)!bVar23 * 4;
      }
      if ((param_3 != puVar16 + 4) || (puVar28 != puVar27)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006ae467 to 006ae46b has its CatchHandler @ 006ae498 */
        FUN_0065cd70();
      }
    }
    return;
  }
  local_68 = param_4;
LAB_006adb23:
  local_60 = param_1 + 4;
  local_38 = param_1;
  do {
    puVar16 = local_38;
    if (param_5 == 0) {
      FUN_006ad460(local_38,param_2,param_3,param_4,1);
      return;
    }
    puVar28 = local_38 + (param_2 >> 3) * 0x10;
    puVar27 = local_38 + (param_2 >> 3) * 0x1c;
    local_40 = (ulong *)param_2;
    if (param_2 < 0x40) {
      uVar30 = *local_38;
      uVar19 = local_38[2];
      uVar14 = puVar28[2];
      puVar29 = local_38;
      if (uVar19 < uVar14) {
        uVar24 = *puVar27;
        uVar13 = puVar27[2];
        bVar26 = true;
        if ((uVar19 < uVar13) || ((uVar19 <= uVar13 && (uVar30 < uVar24)))) goto LAB_006adc30;
      }
      else {
        bVar23 = uVar30 < *puVar28 && uVar19 <= uVar14;
        uVar24 = *puVar27;
        uVar13 = puVar27[2];
        if (uVar19 < uVar13) {
          bVar26 = true;
          if (bVar23) goto LAB_006adc30;
        }
        else {
          bVar26 = bVar23;
          if (bVar23 == (uVar30 < uVar24 && uVar19 <= uVar13)) {
LAB_006adc30:
            if ((bool)(bVar26 ^ (uVar14 < uVar13 || *puVar28 < uVar24 && uVar14 <= uVar13))) {
              puVar28 = puVar27;
            }
            puVar29 = puVar28;
          }
        }
      }
    }
    else {
      puVar29 = (ulong *)FUN_006ae630();
    }
    puVar28 = local_40;
    local_54 = param_5 + -1;
    puVar27 = (ulong *)((ulong)((long)puVar29 - (long)puVar16) >> 5);
    local_98 = (undefined4)*puVar29;
    uStack_94 = *(undefined4 *)((long)puVar29 + 4);
    uStack_90 = (undefined4)puVar29[1];
    uStack_8c = *(undefined4 *)((long)puVar29 + 0xc);
    local_88 = (undefined4)puVar29[2];
    uStack_84 = *(undefined4 *)((long)puVar29 + 0x14);
    uStack_80 = (undefined4)puVar29[3];
    uStack_7c = *(undefined4 *)((long)puVar29 + 0x1c);
    if (local_50 != (ulong *)0x0) {
      if (puVar29[2] <= local_50[2]) {
        if (puVar29[2] < local_50[2]) break;
        if (*puVar29 <= *local_50) break;
      }
    }
    if (param_4 < local_40) goto LAB_006ae46c;
    puVar18 = param_3 + (long)local_40 * 4;
    param_2 = 0;
    puVar12 = puVar16;
    puVar17 = puVar18;
    puVar20 = puVar27;
    while( true ) {
      for (; puVar12 < puVar16 + (long)puVar20 * 4; puVar12 = puVar12 + 4) {
        uVar30 = puVar12[2];
        uVar19 = puVar29[2];
        if (uVar30 < uVar19) {
          uVar30 = 1;
          puVar25 = param_3;
        }
        else {
          puVar25 = puVar17 + -4;
          if (*puVar12 < *puVar29 && uVar30 <= uVar19) {
            puVar25 = param_3;
          }
          uVar30 = (ulong)(*puVar12 < *puVar29 && uVar30 <= uVar19);
        }
        puVar17 = puVar17 + -4;
        uVar19 = *puVar12;
        uVar6 = *(undefined4 *)((long)puVar12 + 4);
        uVar14 = puVar12[1];
        uVar7 = *(undefined4 *)((long)puVar12 + 0xc);
        uVar8 = *(undefined4 *)((long)puVar12 + 0x14);
        uVar24 = puVar12[3];
        uVar9 = *(undefined4 *)((long)puVar12 + 0x1c);
        puVar1 = puVar25 + param_2 * 4 + 2;
        *(int *)puVar1 = (int)puVar12[2];
        *(undefined4 *)((long)puVar1 + 4) = uVar8;
        *(int *)(puVar1 + 1) = (int)uVar24;
        *(undefined4 *)((long)puVar1 + 0xc) = uVar9;
        puVar25 = puVar25 + param_2 * 4;
        *(int *)puVar25 = (int)uVar19;
        *(undefined4 *)((long)puVar25 + 4) = uVar6;
        *(int *)(puVar25 + 1) = (int)uVar14;
        *(undefined4 *)((long)puVar25 + 0xc) = uVar7;
        param_2 = uVar30 + param_2;
      }
      if (puVar20 == local_40) break;
      uVar30 = *puVar12;
      uVar6 = *(undefined4 *)((long)puVar12 + 4);
      uVar19 = puVar12[1];
      uVar7 = *(undefined4 *)((long)puVar12 + 0xc);
      uVar8 = *(undefined4 *)((long)puVar12 + 0x14);
      uVar14 = puVar12[3];
      uVar9 = *(undefined4 *)((long)puVar12 + 0x1c);
      puVar20 = puVar17 + param_2 * 4 + -2;
      *(int *)puVar20 = (int)puVar12[2];
      *(undefined4 *)((long)puVar20 + 4) = uVar8;
      *(int *)(puVar20 + 1) = (int)uVar14;
      *(undefined4 *)((long)puVar20 + 0xc) = uVar9;
      puVar20 = puVar17 + param_2 * 4 + -4;
      *(int *)puVar20 = (int)uVar30;
      *(undefined4 *)((long)puVar20 + 4) = uVar6;
      *(int *)(puVar20 + 1) = (int)uVar19;
      *(undefined4 *)((long)puVar20 + 0xc) = uVar7;
      puVar17 = puVar17 + -4;
      puVar12 = puVar12 + 4;
      puVar20 = local_40;
    }
    local_48 = (ulong *)(param_2 << 5);
    local_70 = (ulong)puVar27;
    (*(code *)PTR_memcpy_00713ae8)(puVar16,param_3);
    param_5 = local_54;
    param_4 = local_68;
    uVar30 = (long)local_40 - param_2;
    if (uVar30 != 0) {
      if (local_40 == (ulong *)(param_2 + 1)) {
        uVar13 = 0;
      }
      else {
        puVar21 = (undefined4 *)((long)local_48 + (long)local_60);
        puVar16 = param_3 + (long)puVar28 * 4 + -4;
        uVar19 = 0;
        do {
          uVar14 = *puVar16;
          uVar24 = puVar16[1];
          uVar13 = puVar16[3];
          *(ulong *)(puVar21 + -4) = puVar16[2];
          *(ulong *)(puVar21 + -2) = uVar13;
          *(ulong *)(puVar21 + -8) = uVar14;
          *(ulong *)(puVar21 + -6) = uVar24;
          uVar13 = uVar19 + 2;
          puVar28 = puVar18 + (uVar19 ^ 0x7fffffffffffffe) * 4;
          uVar6 = *(undefined4 *)((long)puVar28 + 4);
          uVar24 = puVar28[1];
          uVar7 = *(undefined4 *)((long)puVar28 + 0xc);
          uVar14 = puVar18[(uVar19 ^ 0x7fffffffffffffe) * 4 + 2];
          uVar19 = (puVar18 + (uVar19 ^ 0x7fffffffffffffe) * 4 + 2)[1];
          *puVar21 = (int)*puVar28;
          puVar21[1] = uVar6;
          puVar21[2] = (int)uVar24;
          puVar21[3] = uVar7;
          *(ulong *)(puVar21 + 4) = uVar14;
          *(ulong *)(puVar21 + 6) = uVar19;
          puVar21 = puVar21 + 0x10;
          puVar16 = puVar16 + -8;
          uVar19 = uVar13;
        } while ((uVar30 & 0xfffffffffffffffe) != uVar13);
        if ((uVar30 & 1) == 0) goto LAB_006ade5e;
      }
      puVar16 = puVar18 + ~uVar13 * 4;
      uVar14 = *puVar16;
      uVar6 = *(undefined4 *)((long)puVar16 + 4);
      uVar24 = puVar16[1];
      uVar7 = *(undefined4 *)((long)puVar16 + 0xc);
      uVar19 = (puVar18 + ~uVar13 * 4 + 2)[1];
      puVar16 = (ulong *)((long)local_48 + (long)local_38 + 0x10 + uVar13 * 0x20);
      *puVar16 = puVar18[~uVar13 * 4 + 2];
      puVar16[1] = uVar19;
      puVar21 = (undefined4 *)((long)local_48 + (long)local_38 + uVar13 * 0x20);
      *puVar21 = (int)uVar14;
      puVar21[1] = uVar6;
      puVar21[2] = (int)uVar24;
      puVar21[3] = uVar7;
    }
LAB_006ade5e:
    puVar16 = local_38;
    puVar27 = (ulong *)local_70;
    if (param_2 == 0) break;
    if (local_40 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a18);
    }
    FUN_006adaf0((long)local_48 + (long)local_38,uVar30,param_3,local_68,local_54,&local_98);
    if (param_2 < 0x21) {
      param_1 = local_38;
      goto LAB_006ae0a3;
    }
  } while( true );
  if (param_4 < local_40) {
LAB_006ae46c:
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  local_50 = (ulong *)((long)local_40 * 0x20);
  local_48 = param_3 + (long)local_40 * 4;
  uVar30 = 0;
  puVar28 = puVar16;
  puVar18 = local_48;
  while( true ) {
    for (; puVar28 < puVar16 + (long)puVar27 * 4; puVar28 = puVar28 + 4) {
      uVar19 = puVar28[2];
      uVar14 = puVar29[2];
      if (uVar14 < uVar19) {
        puVar12 = puVar18 + -4;
        uVar19 = 0;
      }
      else {
        puVar12 = puVar18 + -4;
        if (*puVar28 <= *puVar29 || uVar14 != uVar19) {
          puVar12 = param_3;
        }
        uVar19 = (ulong)(*puVar28 <= *puVar29 || uVar19 < uVar14);
      }
      puVar18 = puVar18 + -4;
      uVar24 = *puVar28;
      uVar6 = *(undefined4 *)((long)puVar28 + 4);
      uVar13 = puVar28[1];
      uVar7 = *(undefined4 *)((long)puVar28 + 0xc);
      uVar14 = puVar28[3];
      puVar12[uVar30 * 4 + 2] = puVar28[2];
      (puVar12 + uVar30 * 4 + 2)[1] = uVar14;
      puVar12 = puVar12 + uVar30 * 4;
      *(int *)puVar12 = (int)uVar24;
      *(undefined4 *)((long)puVar12 + 4) = uVar6;
      *(int *)(puVar12 + 1) = (int)uVar13;
      *(undefined4 *)((long)puVar12 + 0xc) = uVar7;
      uVar30 = uVar19 + uVar30;
    }
    if (puVar27 == local_40) break;
    puVar18 = puVar18 + -4;
    uVar14 = *puVar28;
    uVar6 = *(undefined4 *)((long)puVar28 + 4);
    uVar24 = puVar28[1];
    uVar7 = *(undefined4 *)((long)puVar28 + 0xc);
    uVar19 = puVar28[3];
    param_3[uVar30 * 4 + 2] = puVar28[2];
    (param_3 + uVar30 * 4 + 2)[1] = uVar19;
    puVar27 = param_3 + uVar30 * 4;
    *(int *)puVar27 = (int)uVar14;
    *(undefined4 *)((long)puVar27 + 4) = uVar6;
    *(int *)(puVar27 + 1) = (int)uVar24;
    *(undefined4 *)((long)puVar27 + 0xc) = uVar7;
    uVar30 = uVar30 + 1;
    puVar28 = puVar28 + 4;
    puVar27 = local_40;
  }
  (*(code *)PTR_memcpy_00713ae8)(puVar16,param_3,uVar30 * 0x20);
  param_2 = (long)local_40 - uVar30;
  if (param_2 == 0) {
    return;
  }
  param_1 = local_38 + uVar30 * 4;
  if (local_40 == (ulong *)(uVar30 + 1)) {
    uVar13 = 0;
  }
  else {
    puVar16 = local_38 + uVar30 * 4 + 4;
    puVar28 = (ulong *)((long)param_3 + (long)local_50 + -0x20);
    uVar19 = 0;
    do {
      uVar14 = *puVar28;
      uVar24 = puVar28[1];
      uVar13 = puVar28[3];
      puVar16[-2] = puVar28[2];
      puVar16[-1] = uVar13;
      puVar16[-4] = uVar14;
      puVar16[-3] = uVar24;
      uVar13 = uVar19 + 2;
      puVar27 = local_48 + (uVar19 ^ 0x7fffffffffffffe) * 4;
      uVar6 = *(undefined4 *)((long)puVar27 + 4);
      uVar14 = puVar27[1];
      uVar7 = *(undefined4 *)((long)puVar27 + 0xc);
      puVar29 = local_48 + (uVar19 ^ 0x7fffffffffffffe) * 4 + 2;
      uVar19 = *puVar29;
      uVar8 = *(undefined4 *)((long)puVar29 + 4);
      uVar24 = puVar29[1];
      uVar9 = *(undefined4 *)((long)puVar29 + 0xc);
      *(int *)puVar16 = (int)*puVar27;
      *(undefined4 *)((long)puVar16 + 4) = uVar6;
      *(int *)(puVar16 + 1) = (int)uVar14;
      *(undefined4 *)((long)puVar16 + 0xc) = uVar7;
      *(int *)(puVar16 + 2) = (int)uVar19;
      *(undefined4 *)((long)puVar16 + 0x14) = uVar8;
      *(int *)(puVar16 + 3) = (int)uVar24;
      *(undefined4 *)((long)puVar16 + 0x1c) = uVar9;
      puVar16 = puVar16 + 8;
      puVar28 = puVar28 + -8;
      uVar19 = uVar13;
    } while ((param_2 & 0xfffffffffffffffe) != uVar13);
    if ((param_2 & 1) == 0) goto LAB_006ae05d;
  }
  puVar16 = local_48 + ~uVar13 * 4;
  uVar19 = *puVar16;
  uVar6 = *(undefined4 *)((long)puVar16 + 4);
  uVar14 = puVar16[1];
  uVar7 = *(undefined4 *)((long)puVar16 + 0xc);
  puVar16 = local_48 + ~uVar13 * 4 + 2;
  uVar8 = *(undefined4 *)((long)puVar16 + 4);
  uVar24 = puVar16[1];
  uVar9 = *(undefined4 *)((long)puVar16 + 0xc);
  puVar28 = param_1 + uVar13 * 4 + 2;
  *(int *)puVar28 = (int)*puVar16;
  *(undefined4 *)((long)puVar28 + 4) = uVar8;
  *(int *)(puVar28 + 1) = (int)uVar24;
  *(undefined4 *)((long)puVar28 + 0xc) = uVar9;
  puVar16 = param_1 + uVar13 * 4;
  *(int *)puVar16 = (int)uVar19;
  *(undefined4 *)((long)puVar16 + 4) = uVar6;
  *(int *)(puVar16 + 1) = (int)uVar14;
  *(undefined4 *)((long)puVar16 + 0xc) = uVar7;
LAB_006ae05d:
  if (local_40 < uVar30) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(uVar30,local_40,local_40,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a30);
  }
  local_50 = (ulong *)0x0;
  param_5 = local_54;
  if (param_2 < 0x21) goto LAB_006ae0a3;
  goto LAB_006adb23;
}

