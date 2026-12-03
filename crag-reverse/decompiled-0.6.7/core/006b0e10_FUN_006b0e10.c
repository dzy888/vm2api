// FUN_006b0e10

void FUN_006b0e10(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,int param_5,
                 ulong *param_6)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong uVar21;
  ulong *puVar22;
  bool bVar23;
  ulong local_68;
  ulong uStack_60;
  ulong local_58;
  ulong local_50;
  ulong *local_48;
  ulong *local_40;
  ulong *local_38;
  
  local_48 = param_4;
  if (&DAT_00000020 < param_2) {
    local_38 = param_6;
    do {
      puVar9 = param_2;
      while( true ) {
        if (param_5 == 0) {
          FUN_006b07d0(param_1,puVar9,param_3,local_48,1);
          return;
        }
        puVar10 = param_1 + ((ulong)puVar9 >> 3) * 0xc;
        local_50._0_4_ = param_5;
        if (puVar9 < (ulong *)0x40) {
          uVar21 = *param_1;
          uVar13 = *puVar10;
          uVar14 = param_1[((ulong)puVar9 >> 3) * 0x15];
          if (uVar13 < uVar14 != uVar21 < uVar13) {
            puVar10 = param_1 + ((ulong)puVar9 >> 3) * 0x15;
          }
          if (uVar21 < uVar14 != uVar21 < uVar13) {
            puVar10 = param_1;
          }
        }
        else {
          puVar10 = (ulong *)FUN_006b17a0(param_1,puVar10);
        }
        local_50 = CONCAT44(local_50._4_4_,(int)local_50 + -1);
        puVar20 = (ulong *)(((ulong)((long)puVar10 - (long)param_1) >> 3) * -0x5555555555555555);
        local_58 = puVar10[2];
        local_68 = *puVar10;
        uStack_60 = puVar10[1];
        if ((local_38 != (ulong *)0x0) && (*puVar10 <= *local_38)) break;
        if (local_48 < puVar9) goto LAB_006b1747;
        puVar12 = param_3 + (long)puVar9 * 3;
        param_2 = (ulong *)0x0;
        puVar11 = param_1;
        puVar22 = puVar20;
        while( true ) {
          for (; puVar11 < param_1 + (long)puVar22 * 3; puVar11 = puVar11 + 3) {
            puVar12 = puVar12 + -3;
            uVar21 = *puVar11;
            uVar13 = *puVar10;
            puVar15 = puVar12;
            if (uVar21 < uVar13) {
              puVar15 = param_3;
            }
            puVar15[(long)param_2 * 3 + 2] = puVar11[2];
            uVar5 = *(undefined4 *)((long)puVar11 + 4);
            uVar14 = puVar11[1];
            uVar6 = *(undefined4 *)((long)puVar11 + 0xc);
            puVar15 = puVar15 + (long)param_2 * 3;
            *(int *)puVar15 = (int)*puVar11;
            *(undefined4 *)((long)puVar15 + 4) = uVar5;
            *(int *)(puVar15 + 1) = (int)uVar14;
            *(undefined4 *)((long)puVar15 + 0xc) = uVar6;
            param_2 = (ulong *)((long)param_2 + (ulong)(uVar21 < uVar13));
          }
          if (puVar22 == puVar9) break;
          puVar12[(long)param_2 * 3 + -1] = puVar11[2];
          uVar5 = *(undefined4 *)((long)puVar11 + 4);
          uVar21 = puVar11[1];
          uVar6 = *(undefined4 *)((long)puVar11 + 0xc);
          puVar22 = puVar12 + (long)param_2 * 3 + -3;
          *(int *)puVar22 = (int)*puVar11;
          *(undefined4 *)((long)puVar22 + 4) = uVar5;
          *(int *)(puVar22 + 1) = (int)uVar21;
          *(undefined4 *)((long)puVar22 + 0xc) = uVar6;
          puVar12 = puVar12 + -3;
          puVar11 = puVar11 + 3;
          puVar22 = puVar9;
        }
        local_40 = puVar20;
        (*(code *)PTR_memcpy_00713ae8)(param_1,param_3,(long)param_2 * 0x18);
        uVar21 = (long)puVar9 - (long)param_2;
        if (uVar21 != 0) {
          puVar20 = param_1 + (long)param_2 * 3;
          if (puVar9 == (ulong *)((long)param_2 + 1)) {
            uVar14 = 0;
          }
          else {
            puVar12 = param_3 + (long)puVar9 * 3 + -3;
            uVar13 = 0;
            puVar11 = puVar20;
            do {
              puVar11[2] = puVar12[2];
              uVar14 = puVar12[1];
              *puVar11 = *puVar12;
              puVar11[1] = uVar14;
              uVar14 = uVar13 + 2;
              puVar22 = param_3 + (long)puVar9 * 3 + (uVar13 ^ 0x1ffffffffffffffe) * 3;
              uVar5 = *(undefined4 *)((long)puVar22 + 4);
              uVar16 = puVar22[1];
              uVar6 = *(undefined4 *)((long)puVar22 + 0xc);
              *(int *)(puVar11 + 3) = (int)*puVar22;
              *(undefined4 *)((long)puVar11 + 0x1c) = uVar5;
              *(int *)(puVar11 + 4) = (int)uVar16;
              *(undefined4 *)((long)puVar11 + 0x24) = uVar6;
              puVar11[5] = param_3[(long)puVar9 * 3 + (uVar13 ^ 0x1ffffffffffffffe) * 3 + 2];
              puVar11 = puVar11 + 6;
              puVar12 = puVar12 + -6;
              uVar13 = uVar14;
            } while ((uVar21 & 0xfffffffffffffffe) != uVar14);
            if ((uVar21 & 1) == 0) goto LAB_006b1261;
          }
          puVar20[uVar14 * 3 + 2] = param_3[(long)puVar9 * 3 + ~uVar14 * 3 + 2];
          puVar12 = param_3 + (long)puVar9 * 3 + ~uVar14 * 3;
          uVar5 = *(undefined4 *)((long)puVar12 + 4);
          uVar13 = puVar12[1];
          uVar6 = *(undefined4 *)((long)puVar12 + 0xc);
          puVar20 = puVar20 + uVar14 * 3;
          *(int *)puVar20 = (int)*puVar12;
          *(undefined4 *)((long)puVar20 + 4) = uVar5;
          *(int *)(puVar20 + 1) = (int)uVar13;
          *(undefined4 *)((long)puVar20 + 0xc) = uVar6;
        }
LAB_006b1261:
        puVar20 = local_40;
        if (param_2 == (ulong *)0x0) break;
        if (puVar9 < param_2) {
                    /* WARNING: Subroutine does not return */
          FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a18);
        }
        param_5 = (int)local_50;
        FUN_006b0e10(param_1 + (long)param_2 * 3,uVar21,param_3,local_48,(int)local_50,&local_68);
        puVar9 = param_2;
        if (param_2 < &DAT_00000021) goto LAB_006b0e3c;
      }
      if (local_48 < puVar9) {
LAB_006b1747:
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      local_40 = param_3 + (long)puVar9 * 3;
      puVar22 = (ulong *)0x0;
      puVar12 = param_1;
      puVar11 = local_40;
      while( true ) {
        for (; puVar12 < param_1 + (long)puVar20 * 3; puVar12 = puVar12 + 3) {
          uVar21 = *puVar10;
          puVar11 = puVar11 + -3;
          uVar13 = *puVar12;
          puVar15 = puVar11;
          if (uVar13 <= uVar21) {
            puVar15 = param_3;
          }
          puVar15[(long)puVar22 * 3 + 2] = puVar12[2];
          uVar5 = *(undefined4 *)((long)puVar12 + 4);
          uVar14 = puVar12[1];
          uVar6 = *(undefined4 *)((long)puVar12 + 0xc);
          puVar15 = puVar15 + (long)puVar22 * 3;
          *(int *)puVar15 = (int)*puVar12;
          *(undefined4 *)((long)puVar15 + 4) = uVar5;
          *(int *)(puVar15 + 1) = (int)uVar14;
          *(undefined4 *)((long)puVar15 + 0xc) = uVar6;
          puVar22 = (ulong *)((long)puVar22 + (ulong)(uVar13 <= uVar21));
        }
        if (puVar20 == puVar9) break;
        puVar11 = puVar11 + -3;
        param_3[(long)puVar22 * 3 + 2] = puVar12[2];
        uVar5 = *(undefined4 *)((long)puVar12 + 4);
        uVar21 = puVar12[1];
        uVar6 = *(undefined4 *)((long)puVar12 + 0xc);
        puVar20 = param_3 + (long)puVar22 * 3;
        *(int *)puVar20 = (int)*puVar12;
        *(undefined4 *)((long)puVar20 + 4) = uVar5;
        *(int *)(puVar20 + 1) = (int)uVar21;
        *(undefined4 *)((long)puVar20 + 0xc) = uVar6;
        puVar22 = (ulong *)((long)puVar22 + 1);
        puVar12 = puVar12 + 3;
        puVar20 = puVar9;
      }
      (*(code *)PTR_memcpy_00713ae8)(param_1,param_3,(long)puVar22 * 0x18);
      param_2 = (ulong *)((long)puVar9 - (long)puVar22);
      if (param_2 == (ulong *)0x0) {
        return;
      }
      param_1 = param_1 + (long)puVar22 * 3;
      if (puVar9 == (ulong *)((long)puVar22 + 1)) {
        uVar13 = 0;
LAB_006b13f8:
        param_1[uVar13 * 3 + 2] = local_40[~uVar13 * 3 + 2];
        puVar10 = local_40 + ~uVar13 * 3;
        uVar5 = *(undefined4 *)((long)puVar10 + 4);
        uVar21 = puVar10[1];
        uVar6 = *(undefined4 *)((long)puVar10 + 0xc);
        puVar20 = param_1 + uVar13 * 3;
        *(int *)puVar20 = (int)*puVar10;
        *(undefined4 *)((long)puVar20 + 4) = uVar5;
        *(int *)(puVar20 + 1) = (int)uVar21;
        *(undefined4 *)((long)puVar20 + 0xc) = uVar6;
      }
      else {
        puVar10 = param_3 + (long)puVar9 * 3 + -3;
        uVar21 = 0;
        puVar20 = param_1;
        do {
          puVar20[2] = puVar10[2];
          uVar13 = puVar10[1];
          *puVar20 = *puVar10;
          puVar20[1] = uVar13;
          uVar13 = uVar21 + 2;
          puVar12 = local_40 + (uVar21 ^ 0x1ffffffffffffffe) * 3;
          uVar5 = *(undefined4 *)((long)puVar12 + 4);
          uVar14 = puVar12[1];
          uVar6 = *(undefined4 *)((long)puVar12 + 0xc);
          *(int *)(puVar20 + 3) = (int)*puVar12;
          *(undefined4 *)((long)puVar20 + 0x1c) = uVar5;
          *(int *)(puVar20 + 4) = (int)uVar14;
          *(undefined4 *)((long)puVar20 + 0x24) = uVar6;
          puVar20[5] = local_40[(uVar21 ^ 0x1ffffffffffffffe) * 3 + 2];
          puVar20 = puVar20 + 6;
          puVar10 = puVar10 + -6;
          uVar21 = uVar13;
        } while (((ulong)param_2 & 0xfffffffffffffffe) != uVar13);
        if (((ulong)param_2 & 1) != 0) goto LAB_006b13f8;
      }
      if (puVar9 < puVar22) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(puVar22,puVar9,puVar9,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a30);
      }
      local_38 = (ulong *)0x0;
      param_5 = (int)local_50;
    } while (&DAT_00000020 < param_2);
  }
LAB_006b0e3c:
  if (param_2 < (ulong *)0x2) {
    return;
  }
  uVar21 = (ulong)param_2 >> 1;
  if (param_2 < &DAT_00000008) {
    param_3[2] = param_1[2];
    uVar13 = param_1[1];
    *param_3 = *param_1;
    param_3[1] = uVar13;
    param_3[uVar21 * 3 + 2] = param_1[uVar21 * 3 + 2];
    uVar13 = (param_1 + uVar21 * 3)[1];
    param_3[uVar21 * 3] = param_1[uVar21 * 3];
    (param_3 + uVar21 * 3)[1] = uVar13;
    uVar13 = 1;
    uVar14 = (long)param_2 - uVar21;
    if (uVar21 < 2) goto LAB_006b1541;
  }
  else {
    uVar13 = (ulong)(param_1[3] >= *param_1);
    uVar14 = (ulong)(param_1[3] < *param_1);
    puVar9 = param_1 + 6;
    if (param_1[9] < param_1[6]) {
      puVar9 = param_1 + 9;
    }
    local_40 = param_1 + uVar13 * 3;
    puVar10 = param_1 + 9;
    if (param_1[9] < param_1[6]) {
      puVar10 = param_1 + 6;
    }
    puVar20 = local_40;
    if (*puVar10 < param_1[uVar13 * 3]) {
      puVar20 = puVar9;
    }
    puVar12 = puVar9;
    local_48 = param_1 + uVar14 * 3;
    if (*puVar9 < param_1[uVar14 * 3]) {
      puVar12 = local_40;
      local_48 = puVar9;
      puVar20 = param_1 + uVar14 * 3;
    }
    if (*puVar10 < param_1[uVar13 * 3]) {
      puVar12 = puVar10;
    }
    else {
      local_40 = puVar10;
    }
    puVar9 = puVar12;
    if (*puVar12 < *puVar20) {
      puVar9 = puVar20;
      puVar20 = puVar12;
    }
    uVar13 = (ulong)(param_1[uVar21 * 3 + 3] >= param_1[uVar21 * 3]);
    uVar14 = (ulong)(param_1[uVar21 * 3 + 3] < param_1[uVar21 * 3]);
    puVar10 = param_1 + uVar21 * 3 + uVar13 * 3;
    puVar11 = param_1 + uVar21 * 3 + 9;
    puVar12 = param_1 + uVar21 * 3 + 6;
    if (param_1[uVar21 * 3 + 9] < param_1[uVar21 * 3 + 6]) {
      puVar11 = param_1 + uVar21 * 3 + 6;
      puVar12 = param_1 + uVar21 * 3 + 9;
    }
    uVar16 = *puVar11;
    uVar13 = param_1[uVar21 * 3 + uVar13 * 3];
    puVar22 = puVar10;
    if (uVar16 < uVar13) {
      puVar22 = puVar12;
    }
    puVar19 = puVar12;
    puVar15 = param_1 + uVar21 * 3 + uVar14 * 3;
    if (*puVar12 < param_1[uVar21 * 3 + uVar14 * 3]) {
      puVar19 = puVar10;
      puVar15 = puVar12;
      puVar22 = param_1 + uVar21 * 3 + uVar14 * 3;
    }
    param_3[2] = local_48[2];
    uVar14 = local_48[1];
    *param_3 = *local_48;
    param_3[1] = uVar14;
    param_3[5] = puVar20[2];
    uVar14 = puVar20[1];
    param_3[3] = *puVar20;
    param_3[4] = uVar14;
    param_3[8] = puVar9[2];
    uVar14 = puVar9[1];
    if (uVar13 <= uVar16) {
      puVar10 = puVar11;
    }
    param_3[6] = *puVar9;
    param_3[7] = uVar14;
    if (uVar13 > uVar16) {
      puVar19 = puVar11;
    }
    param_3[0xb] = local_40[2];
    uVar13 = *puVar19;
    uVar14 = *puVar22;
    uVar16 = local_40[1];
    puVar9 = puVar22;
    if (uVar13 < uVar14) {
      puVar9 = puVar19;
    }
    param_3[9] = *local_40;
    param_3[10] = uVar16;
    if (uVar13 < uVar14) {
      puVar19 = puVar22;
    }
    param_3[uVar21 * 3 + 2] = puVar15[2];
    uVar13 = puVar15[1];
    param_3[uVar21 * 3] = *puVar15;
    (param_3 + uVar21 * 3)[1] = uVar13;
    uVar13 = *puVar9;
    uVar14 = puVar9[1];
    param_3[uVar21 * 3 + 5] = puVar9[2];
    param_3[uVar21 * 3 + 3] = uVar13;
    (param_3 + uVar21 * 3 + 3)[1] = uVar14;
    uVar13 = *puVar19;
    uVar14 = puVar19[1];
    param_3[uVar21 * 3 + 8] = puVar19[2];
    param_3[uVar21 * 3 + 6] = uVar13;
    (param_3 + uVar21 * 3 + 6)[1] = uVar14;
    uVar13 = *puVar10;
    uVar14 = puVar10[1];
    param_3[uVar21 * 3 + 0xb] = puVar10[2];
    param_3[uVar21 * 3 + 9] = uVar13;
    (param_3 + uVar21 * 3 + 9)[1] = uVar14;
    uVar13 = 4;
    uVar14 = (long)param_2 - uVar21;
    if (uVar21 < 5) goto LAB_006b1541;
  }
  lVar17 = (ulong)(uint)((int)uVar13 * 8) * 3;
  uVar16 = uVar13;
  do {
    uVar3 = (param_1 + uVar16 * 3)[1];
    param_3[uVar16 * 3] = param_1[uVar16 * 3];
    (param_3 + uVar16 * 3)[1] = uVar3;
    param_3[uVar16 * 3 + 2] = param_1[uVar16 * 3 + 2];
    uVar3 = param_3[uVar16 * 3];
    if (uVar3 < param_3[uVar16 * 3 + -3]) {
      local_68 = param_1[uVar16 * 3 + 1];
      uStack_60 = param_1[uVar16 * 3 + 2];
      lVar18 = lVar17;
      do {
        *(undefined8 *)((long)param_3 + lVar18 + 0x10) =
             *(undefined8 *)((long)param_3 + lVar18 + -8);
        puVar2 = (undefined8 *)((long)param_3 + lVar18 + -0x18);
        uVar7 = puVar2[1];
        *(undefined8 *)((long)param_3 + lVar18) = *puVar2;
        ((undefined8 *)((long)param_3 + lVar18))[1] = uVar7;
        if (lVar18 == 0x18) {
          puVar9 = param_3;
          goto LAB_006b14b3;
        }
        lVar1 = lVar18 + -0x18;
        lVar8 = lVar18 + -0x30;
        lVar18 = lVar1;
      } while (uVar3 < *(ulong *)((long)param_3 + lVar8));
      puVar9 = (ulong *)(lVar1 + (long)param_3);
LAB_006b14b3:
      *puVar9 = uVar3;
      puVar9[1] = local_68;
      puVar9[2] = uStack_60;
    }
    uVar16 = uVar16 + 1;
    lVar17 = lVar17 + 0x18;
  } while (uVar16 != uVar21);
LAB_006b1541:
  puVar9 = param_3 + uVar21 * 3;
  if (uVar13 < uVar14) {
    lVar17 = (ulong)(uint)((int)uVar13 * 8) * 3;
    do {
      uVar16 = (param_1 + uVar21 * 3 + uVar13 * 3)[1];
      puVar9[uVar13 * 3] = param_1[uVar21 * 3 + uVar13 * 3];
      (puVar9 + uVar13 * 3)[1] = uVar16;
      puVar9[uVar13 * 3 + 2] = param_1[uVar21 * 3 + uVar13 * 3 + 2];
      uVar16 = puVar9[uVar13 * 3];
      if (uVar16 < puVar9[uVar13 * 3 + -3]) {
        local_68 = param_1[uVar21 * 3 + uVar13 * 3 + 1];
        uStack_60 = param_1[uVar21 * 3 + uVar13 * 3 + 2];
        lVar18 = lVar17;
        do {
          *(undefined8 *)((long)puVar9 + lVar18 + 0x10) =
               *(undefined8 *)((long)puVar9 + lVar18 + -8);
          puVar2 = (undefined8 *)((long)puVar9 + lVar18 + -0x18);
          uVar7 = puVar2[1];
          *(undefined8 *)((long)puVar9 + lVar18) = *puVar2;
          ((undefined8 *)((long)puVar9 + lVar18))[1] = uVar7;
          if (lVar18 == 0x18) {
            puVar10 = puVar9;
            goto LAB_006b1573;
          }
          lVar1 = lVar18 + -0x18;
          lVar8 = lVar18 + -0x30;
          lVar18 = lVar1;
        } while (uVar16 < *(ulong *)((long)puVar9 + lVar8));
        puVar10 = (ulong *)(lVar1 + (long)puVar9);
LAB_006b1573:
        *puVar10 = uVar16;
        puVar10[1] = local_68;
        puVar10[2] = uStack_60;
      }
      uVar13 = uVar13 + 1;
      lVar17 = lVar17 + 0x18;
    } while (uVar13 != uVar14);
  }
  puVar20 = param_3 + (long)param_2 * 3 + -3;
  puVar10 = puVar9 + -3;
  puVar11 = param_1;
  puVar12 = param_1 + (long)param_2 * 3;
  do {
    local_50 = uVar21;
    puVar22 = puVar11;
    bVar23 = *puVar9 < *param_3;
    local_48 = (ulong *)CONCAT71(local_48._1_7_,!bVar23);
    local_40 = (ulong *)CONCAT71(local_40._1_7_,bVar23);
    puVar11 = puVar9;
    if (!bVar23) {
      puVar11 = param_3;
    }
    puVar22[2] = puVar11[2];
    uVar21 = puVar11[1];
    *puVar22 = *puVar11;
    puVar22[1] = uVar21;
    uVar21 = *puVar20;
    uVar13 = *puVar10;
    puVar11 = puVar10;
    if (uVar21 >= uVar13) {
      puVar11 = puVar20;
    }
    puVar9 = puVar9 + (ulong)bVar23 * 3;
    param_3 = param_3 + (ulong)!bVar23 * 3;
    puVar12[-1] = puVar11[2];
    uVar5 = *(undefined4 *)((long)puVar11 + 4);
    uVar14 = puVar11[1];
    uVar6 = *(undefined4 *)((long)puVar11 + 0xc);
    *(int *)(puVar12 + -3) = (int)*puVar11;
    *(undefined4 *)((long)puVar12 + -0x14) = uVar5;
    *(int *)(puVar12 + -2) = (int)uVar14;
    *(undefined4 *)((long)puVar12 + -0xc) = uVar6;
    puVar20 = puVar20 + ((ulong)(uVar21 < uVar13) - 1) * 3;
    puVar10 = puVar10 + (ulong)(uVar21 < uVar13) * -3;
    puVar11 = puVar22 + 3;
    uVar21 = local_50 - 1;
    puVar12 = puVar12 + -3;
  } while (local_50 - 1 != 0);
  if (((ulong)param_2 & 1) != 0) {
    bVar23 = param_3 < puVar10 + 3;
    puVar12 = puVar9;
    if (bVar23) {
      puVar12 = param_3;
    }
    puVar22[5] = puVar12[2];
    uVar5 = *(undefined4 *)((long)puVar12 + 4);
    uVar21 = puVar12[1];
    uVar6 = *(undefined4 *)((long)puVar12 + 0xc);
    *(int *)(puVar22 + 3) = (int)*puVar12;
    *(undefined4 *)((long)puVar22 + 0x1c) = uVar5;
    *(int *)(puVar22 + 4) = (int)uVar21;
    *(undefined4 *)((long)puVar22 + 0x24) = uVar6;
    param_3 = param_3 + (ulong)bVar23 * 3;
    puVar9 = puVar9 + (ulong)!bVar23 * 3;
  }
  if ((param_3 != puVar10 + 3) || (puVar9 != puVar20 + 3)) {
    local_38 = param_1;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006b1742 to 006b1746 has its CatchHandler @ 006b1776 */
    FUN_0065cd70();
  }
  return;
}

