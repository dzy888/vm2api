// FUN_002c9140

void FUN_002c9140(undefined8 *param_1,ulong param_2,undefined8 *param_3,ulong param_4,int param_5,
                 long param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  bool bVar22;
  undefined8 *local_68;
  long local_60;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  local_68 = param_1;
  if (0x20 < param_2) {
    local_60 = param_6;
    do {
      uVar16 = param_2;
      while( true ) {
        if (param_5 == 0) {
          FUN_002bb9f0(local_68,uVar16,param_3,param_4,1);
          return;
        }
        puVar9 = local_68 + (uVar16 >> 3) * 0xc;
        if (uVar16 < 0x40) {
          uVar13 = local_68[1];
          uVar17 = puVar9[1];
          uVar19 = (local_68 + (uVar16 >> 3) * 0x15)[1];
          if (uVar17 < uVar19 != uVar13 < uVar17) {
            puVar9 = local_68 + (uVar16 >> 3) * 0x15;
          }
          if (uVar13 < uVar19 != uVar13 < uVar17) {
            puVar9 = local_68;
          }
        }
        else {
          puVar9 = (undefined8 *)FUN_002b0660(local_68,puVar9);
        }
        param_5 = param_5 + -1;
        uVar13 = ((ulong)((long)puVar9 - (long)local_68) >> 3) * -0x5555555555555555;
        local_38 = puVar9[2];
        local_48 = *(undefined4 *)puVar9;
        uStack_44 = *(undefined4 *)((long)puVar9 + 4);
        uStack_40 = *(undefined4 *)(puVar9 + 1);
        uStack_3c = *(undefined4 *)((long)puVar9 + 0xc);
        if ((local_60 != 0) && ((ulong)puVar9[1] <= *(ulong *)(local_60 + 8))) break;
        if (param_4 < uVar16) goto LAB_002c9acc;
        puVar15 = param_3 + uVar16 * 3;
        param_2 = 0;
        puVar10 = local_68;
        puVar11 = puVar15;
        uVar17 = uVar13;
        while( true ) {
          for (; puVar10 < local_68 + uVar17 * 3; puVar10 = puVar10 + 3) {
            uVar19 = puVar10[1];
            puVar11 = puVar11 + -3;
            uVar14 = puVar9[1];
            puVar18 = puVar11;
            if (uVar19 < uVar14) {
              puVar18 = param_3;
            }
            puVar18[param_2 * 3 + 2] = puVar10[2];
            uVar4 = *(undefined4 *)((long)puVar10 + 4);
            uVar5 = *(undefined4 *)(puVar10 + 1);
            uVar6 = *(undefined4 *)((long)puVar10 + 0xc);
            puVar18 = puVar18 + param_2 * 3;
            *(undefined4 *)puVar18 = *(undefined4 *)puVar10;
            *(undefined4 *)((long)puVar18 + 4) = uVar4;
            *(undefined4 *)(puVar18 + 1) = uVar5;
            *(undefined4 *)((long)puVar18 + 0xc) = uVar6;
            param_2 = param_2 + (uVar19 < uVar14);
          }
          if (uVar17 == uVar16) break;
          puVar11[param_2 * 3 + -1] = puVar10[2];
          uVar4 = *(undefined4 *)((long)puVar10 + 4);
          uVar5 = *(undefined4 *)(puVar10 + 1);
          uVar6 = *(undefined4 *)((long)puVar10 + 0xc);
          puVar18 = puVar11 + param_2 * 3 + -3;
          *(undefined4 *)puVar18 = *(undefined4 *)puVar10;
          *(undefined4 *)((long)puVar18 + 4) = uVar4;
          *(undefined4 *)(puVar18 + 1) = uVar5;
          *(undefined4 *)((long)puVar18 + 0xc) = uVar6;
          puVar11 = puVar11 + -3;
          puVar10 = puVar10 + 3;
          uVar17 = uVar16;
        }
        (*(code *)PTR_memcpy_00713ae8)(local_68,param_3,param_2 * 0x18);
        uVar17 = uVar16 - param_2;
        if (uVar17 != 0) {
          puVar10 = local_68 + param_2 * 3;
          if (uVar16 == param_2 + 1) {
            uVar14 = 0;
          }
          else {
            puVar11 = param_3 + uVar16 * 3 + -3;
            uVar19 = 0;
            puVar18 = puVar10;
            do {
              puVar18[2] = puVar11[2];
              uVar1 = puVar11[1];
              *puVar18 = *puVar11;
              puVar18[1] = uVar1;
              uVar14 = uVar19 + 2;
              puVar12 = puVar15 + (uVar19 ^ 0x1ffffffffffffffe) * 3;
              uVar4 = *(undefined4 *)((long)puVar12 + 4);
              uVar5 = *(undefined4 *)(puVar12 + 1);
              uVar6 = *(undefined4 *)((long)puVar12 + 0xc);
              *(undefined4 *)(puVar18 + 3) = *(undefined4 *)puVar12;
              *(undefined4 *)((long)puVar18 + 0x1c) = uVar4;
              *(undefined4 *)(puVar18 + 4) = uVar5;
              *(undefined4 *)((long)puVar18 + 0x24) = uVar6;
              puVar18[5] = puVar15[(uVar19 ^ 0x1ffffffffffffffe) * 3 + 2];
              puVar18 = puVar18 + 6;
              puVar11 = puVar11 + -6;
              uVar19 = uVar14;
            } while ((uVar17 & 0xfffffffffffffffe) != uVar14);
            if ((uVar17 & 1) == 0) goto LAB_002c95a2;
          }
          puVar10[uVar14 * 3 + 2] = puVar15[~uVar14 * 3 + 2];
          puVar15 = puVar15 + ~uVar14 * 3;
          uVar4 = *(undefined4 *)((long)puVar15 + 4);
          uVar5 = *(undefined4 *)(puVar15 + 1);
          uVar6 = *(undefined4 *)((long)puVar15 + 0xc);
          puVar10 = puVar10 + uVar14 * 3;
          *(undefined4 *)puVar10 = *(undefined4 *)puVar15;
          *(undefined4 *)((long)puVar10 + 4) = uVar4;
          *(undefined4 *)(puVar10 + 1) = uVar5;
          *(undefined4 *)((long)puVar10 + 0xc) = uVar6;
        }
LAB_002c95a2:
        if (param_2 == 0) break;
        if (uVar16 < param_2) {
                    /* WARNING: Subroutine does not return */
          FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a18);
        }
        FUN_002c9140(local_68 + param_2 * 3,uVar17,param_3,param_4,param_5,&local_48);
        uVar16 = param_2;
        if (param_2 < 0x21) goto LAB_002c9167;
      }
      if (param_4 < uVar16) {
LAB_002c9acc:
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      puVar15 = param_3 + uVar16 * 3;
      uVar17 = 0;
      puVar10 = local_68;
      puVar11 = puVar15;
      while( true ) {
        for (; puVar10 < local_68 + uVar13 * 3; puVar10 = puVar10 + 3) {
          uVar19 = puVar9[1];
          puVar11 = puVar11 + -3;
          uVar14 = puVar10[1];
          puVar18 = puVar11;
          if (uVar19 >= uVar14) {
            puVar18 = param_3;
          }
          puVar18[uVar17 * 3 + 2] = puVar10[2];
          uVar4 = *(undefined4 *)((long)puVar10 + 4);
          uVar5 = *(undefined4 *)(puVar10 + 1);
          uVar6 = *(undefined4 *)((long)puVar10 + 0xc);
          puVar18 = puVar18 + uVar17 * 3;
          *(undefined4 *)puVar18 = *(undefined4 *)puVar10;
          *(undefined4 *)((long)puVar18 + 4) = uVar4;
          *(undefined4 *)(puVar18 + 1) = uVar5;
          *(undefined4 *)((long)puVar18 + 0xc) = uVar6;
          uVar17 = (uVar17 + 1) - (ulong)(uVar19 < uVar14);
        }
        if (uVar13 == uVar16) break;
        puVar11 = puVar11 + -3;
        param_3[uVar17 * 3 + 2] = puVar10[2];
        uVar4 = *(undefined4 *)((long)puVar10 + 4);
        uVar5 = *(undefined4 *)(puVar10 + 1);
        uVar6 = *(undefined4 *)((long)puVar10 + 0xc);
        puVar18 = param_3 + uVar17 * 3;
        *(undefined4 *)puVar18 = *(undefined4 *)puVar10;
        *(undefined4 *)((long)puVar18 + 4) = uVar4;
        *(undefined4 *)(puVar18 + 1) = uVar5;
        *(undefined4 *)((long)puVar18 + 0xc) = uVar6;
        uVar17 = uVar17 + 1;
        puVar10 = puVar10 + 3;
        uVar13 = uVar16;
      }
      (*(code *)PTR_memcpy_00713ae8)(local_68,param_3,uVar17 * 0x18);
      param_2 = uVar16 - uVar17;
      if (param_2 == 0) {
        return;
      }
      local_68 = local_68 + uVar17 * 3;
      if (uVar16 == uVar17 + 1) {
        uVar19 = 0;
LAB_002c9761:
        local_68[uVar19 * 3 + 2] = puVar15[~uVar19 * 3 + 2];
        puVar15 = puVar15 + ~uVar19 * 3;
        uVar4 = *(undefined4 *)((long)puVar15 + 4);
        uVar5 = *(undefined4 *)(puVar15 + 1);
        uVar6 = *(undefined4 *)((long)puVar15 + 0xc);
        puVar9 = local_68 + uVar19 * 3;
        *(undefined4 *)puVar9 = *(undefined4 *)puVar15;
        *(undefined4 *)((long)puVar9 + 4) = uVar4;
        *(undefined4 *)(puVar9 + 1) = uVar5;
        *(undefined4 *)((long)puVar9 + 0xc) = uVar6;
      }
      else {
        puVar9 = param_3 + uVar16 * 3 + -3;
        uVar13 = 0;
        puVar10 = local_68;
        do {
          puVar10[2] = puVar9[2];
          uVar1 = puVar9[1];
          *puVar10 = *puVar9;
          puVar10[1] = uVar1;
          uVar19 = uVar13 + 2;
          puVar11 = puVar15 + (uVar13 ^ 0x1ffffffffffffffe) * 3;
          uVar4 = *(undefined4 *)((long)puVar11 + 4);
          uVar5 = *(undefined4 *)(puVar11 + 1);
          uVar6 = *(undefined4 *)((long)puVar11 + 0xc);
          *(undefined4 *)(puVar10 + 3) = *(undefined4 *)puVar11;
          *(undefined4 *)((long)puVar10 + 0x1c) = uVar4;
          *(undefined4 *)(puVar10 + 4) = uVar5;
          *(undefined4 *)((long)puVar10 + 0x24) = uVar6;
          puVar10[5] = puVar15[(uVar13 ^ 0x1ffffffffffffffe) * 3 + 2];
          puVar10 = puVar10 + 6;
          puVar9 = puVar9 + -6;
          uVar13 = uVar19;
        } while ((param_2 & 0xfffffffffffffffe) != uVar19);
        if ((param_2 & 1) != 0) goto LAB_002c9761;
      }
      if (uVar16 < uVar17) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(uVar17,uVar16,uVar16,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a30);
      }
      local_60 = 0;
    } while (0x20 < param_2);
  }
LAB_002c9167:
  if (param_2 < 2) {
    return;
  }
  uVar16 = param_2 >> 1;
  if (param_2 < 8) {
    param_3[2] = local_68[2];
    uVar1 = local_68[1];
    *param_3 = *local_68;
    param_3[1] = uVar1;
    param_3[uVar16 * 3 + 2] = local_68[uVar16 * 3 + 2];
    uVar1 = (local_68 + uVar16 * 3)[1];
    param_3[uVar16 * 3] = local_68[uVar16 * 3];
    (param_3 + uVar16 * 3)[1] = uVar1;
    uVar13 = 1;
    uVar17 = param_2 - uVar16;
    if (uVar16 < 2) goto LAB_002c98b4;
  }
  else {
    uVar17 = (ulong)((ulong)local_68[4] >= (ulong)local_68[1]);
    uVar13 = (ulong)((ulong)local_68[4] < (ulong)local_68[1]);
    puVar9 = local_68 + 6;
    if ((ulong)local_68[10] < (ulong)local_68[7]) {
      puVar9 = local_68 + 9;
    }
    puVar15 = local_68 + uVar17 * 3;
    puVar10 = local_68 + 9;
    if ((ulong)local_68[10] < (ulong)local_68[7]) {
      puVar10 = local_68 + 6;
    }
    puVar11 = puVar15;
    if ((ulong)puVar10[1] < (ulong)local_68[uVar17 * 3 + 1]) {
      puVar11 = puVar9;
    }
    puVar12 = puVar9;
    puVar18 = local_68 + uVar13 * 3;
    if ((ulong)puVar9[1] < (ulong)local_68[uVar13 * 3 + 1]) {
      puVar12 = puVar15;
      puVar18 = puVar9;
      puVar11 = local_68 + uVar13 * 3;
    }
    if ((ulong)puVar10[1] < (ulong)local_68[uVar17 * 3 + 1]) {
      puVar12 = puVar10;
    }
    else {
      puVar15 = puVar10;
    }
    puVar9 = puVar12;
    if ((ulong)puVar12[1] < (ulong)puVar11[1]) {
      puVar9 = puVar11;
      puVar11 = puVar12;
    }
    param_3[2] = puVar18[2];
    uVar1 = puVar18[1];
    *param_3 = *puVar18;
    param_3[1] = uVar1;
    param_3[5] = puVar11[2];
    uVar1 = puVar11[1];
    param_3[3] = *puVar11;
    param_3[4] = uVar1;
    param_3[8] = puVar9[2];
    uVar1 = puVar9[1];
    param_3[6] = *puVar9;
    param_3[7] = uVar1;
    uVar13 = (ulong)((ulong)local_68[uVar16 * 3 + 4] >= (ulong)local_68[uVar16 * 3 + 1]);
    uVar17 = (ulong)((ulong)local_68[uVar16 * 3 + 4] < (ulong)local_68[uVar16 * 3 + 1]);
    puVar9 = local_68 + uVar16 * 3 + uVar13 * 3;
    puVar11 = local_68 + uVar16 * 3 + 9;
    puVar10 = local_68 + uVar16 * 3 + 6;
    if ((ulong)local_68[uVar16 * 3 + 10] < (ulong)local_68[uVar16 * 3 + 7]) {
      puVar11 = local_68 + uVar16 * 3 + 6;
      puVar10 = local_68 + uVar16 * 3 + 9;
    }
    puVar18 = puVar9;
    if ((ulong)puVar11[1] < (ulong)local_68[uVar16 * 3 + uVar13 * 3 + 1]) {
      puVar18 = puVar10;
    }
    puVar12 = local_68 + uVar16 * 3 + uVar17 * 3;
    if ((ulong)puVar10[1] < (ulong)local_68[uVar16 * 3 + uVar17 * 3 + 1]) {
      puVar12 = puVar10;
      puVar18 = local_68 + uVar16 * 3 + uVar17 * 3;
    }
    if ((ulong)puVar10[1] < (ulong)local_68[uVar16 * 3 + uVar17 * 3 + 1]) {
      puVar10 = puVar9;
    }
    if ((ulong)puVar11[1] < (ulong)local_68[uVar16 * 3 + uVar13 * 3 + 1]) {
      puVar10 = puVar11;
    }
    else {
      puVar9 = puVar11;
    }
    param_3[0xb] = puVar15[2];
    uVar13 = puVar10[1];
    uVar17 = puVar18[1];
    uVar1 = puVar15[1];
    puVar11 = puVar18;
    if (uVar13 < uVar17) {
      puVar11 = puVar10;
    }
    param_3[9] = *puVar15;
    param_3[10] = uVar1;
    if (uVar13 < uVar17) {
      puVar10 = puVar18;
    }
    param_3[uVar16 * 3 + 2] = puVar12[2];
    uVar1 = puVar12[1];
    param_3[uVar16 * 3] = *puVar12;
    (param_3 + uVar16 * 3)[1] = uVar1;
    uVar1 = puVar11[1];
    param_3[uVar16 * 3 + 3] = *puVar11;
    (param_3 + uVar16 * 3 + 3)[1] = uVar1;
    param_3[uVar16 * 3 + 5] = puVar11[2];
    uVar1 = puVar10[1];
    param_3[uVar16 * 3 + 6] = *puVar10;
    (param_3 + uVar16 * 3 + 6)[1] = uVar1;
    param_3[uVar16 * 3 + 8] = puVar10[2];
    uVar1 = puVar9[1];
    param_3[uVar16 * 3 + 9] = *puVar9;
    (param_3 + uVar16 * 3 + 9)[1] = uVar1;
    param_3[uVar16 * 3 + 0xb] = puVar9[2];
    uVar13 = 4;
    uVar17 = param_2 - uVar16;
    if (uVar16 < 5) goto LAB_002c98b4;
  }
  lVar20 = (ulong)(uint)((int)uVar13 * 8) * 3;
  uVar19 = uVar13;
  do {
    uVar1 = (local_68 + uVar19 * 3)[1];
    param_3[uVar19 * 3] = local_68[uVar19 * 3];
    (param_3 + uVar19 * 3)[1] = uVar1;
    param_3[uVar19 * 3 + 2] = local_68[uVar19 * 3 + 2];
    uVar14 = param_3[uVar19 * 3 + 1];
    if (uVar14 < (ulong)param_3[uVar19 * 3 + -2]) {
      uVar1 = param_3[uVar19 * 3];
      uVar2 = (param_3 + uVar19 * 3)[2];
      lVar8 = lVar20;
      do {
        lVar21 = lVar8;
        *(undefined8 *)((long)param_3 + lVar21 + 0x10) =
             *(undefined8 *)((long)param_3 + lVar21 + -8);
        puVar9 = (undefined8 *)((long)param_3 + lVar21 + -0x18);
        uVar7 = puVar9[1];
        *(undefined8 *)((long)param_3 + lVar21) = *puVar9;
        ((undefined8 *)((long)param_3 + lVar21))[1] = uVar7;
        if (lVar21 == 0x18) {
          puVar9 = param_3;
          goto LAB_002c9826;
        }
        lVar8 = lVar21 + -0x18;
      } while (uVar14 < *(ulong *)((long)param_3 + lVar21 + -0x28));
      puVar9 = (undefined8 *)(lVar21 + -0x18 + (long)param_3);
LAB_002c9826:
      *puVar9 = uVar1;
      *(ulong *)((long)param_3 + lVar21 + -0x10) = uVar14;
      *(undefined8 *)((long)param_3 + lVar21 + -8) = uVar2;
    }
    uVar19 = uVar19 + 1;
    lVar20 = lVar20 + 0x18;
  } while (uVar19 != uVar16);
LAB_002c98b4:
  puVar9 = param_3 + uVar16 * 3;
  if (uVar13 < uVar17) {
    lVar20 = (ulong)(uint)((int)uVar13 * 8) * 3;
    do {
      uVar1 = (local_68 + uVar16 * 3 + uVar13 * 3)[1];
      puVar9[uVar13 * 3] = local_68[uVar16 * 3 + uVar13 * 3];
      (puVar9 + uVar13 * 3)[1] = uVar1;
      puVar9[uVar13 * 3 + 2] = local_68[uVar16 * 3 + uVar13 * 3 + 2];
      uVar19 = puVar9[uVar13 * 3 + 1];
      if (uVar19 < (ulong)puVar9[uVar13 * 3 + -2]) {
        uVar1 = puVar9[uVar13 * 3];
        uVar2 = (puVar9 + uVar13 * 3)[2];
        lVar8 = lVar20;
        do {
          lVar21 = lVar8;
          *(undefined8 *)((long)puVar9 + lVar21 + 0x10) =
               *(undefined8 *)((long)puVar9 + lVar21 + -8);
          puVar15 = (undefined8 *)((long)puVar9 + lVar21 + -0x18);
          uVar7 = puVar15[1];
          *(undefined8 *)((long)puVar9 + lVar21) = *puVar15;
          ((undefined8 *)((long)puVar9 + lVar21))[1] = uVar7;
          if (lVar21 == 0x18) {
            puVar15 = puVar9;
            goto LAB_002c98e6;
          }
          lVar8 = lVar21 + -0x18;
        } while (uVar19 < *(ulong *)((long)puVar9 + lVar21 + -0x28));
        puVar15 = (undefined8 *)(lVar21 + -0x18 + (long)puVar9);
LAB_002c98e6:
        *puVar15 = uVar1;
        *(ulong *)((long)puVar9 + lVar21 + -0x10) = uVar19;
        *(undefined8 *)((long)puVar9 + lVar21 + -8) = uVar2;
      }
      uVar13 = uVar13 + 1;
      lVar20 = lVar20 + 0x18;
    } while (uVar13 != uVar17);
  }
  puVar10 = param_3 + param_2 * 3 + -3;
  puVar15 = puVar9 + -3;
  puVar11 = local_68 + param_2 * 3;
  do {
    puVar12 = local_68;
    bVar22 = (ulong)puVar9[1] < (ulong)param_3[1];
    puVar18 = puVar9;
    if (!bVar22) {
      puVar18 = param_3;
    }
    puVar12[2] = puVar18[2];
    uVar1 = puVar18[1];
    *puVar12 = *puVar18;
    puVar12[1] = uVar1;
    uVar13 = puVar10[1];
    uVar17 = puVar15[1];
    puVar18 = puVar15;
    if (uVar13 >= uVar17) {
      puVar18 = puVar10;
    }
    puVar9 = puVar9 + (ulong)bVar22 * 3;
    param_3 = param_3 + (ulong)!bVar22 * 3;
    puVar11[-1] = puVar18[2];
    uVar4 = *(undefined4 *)((long)puVar18 + 4);
    uVar5 = *(undefined4 *)(puVar18 + 1);
    uVar6 = *(undefined4 *)((long)puVar18 + 0xc);
    *(undefined4 *)(puVar11 + -3) = *(undefined4 *)puVar18;
    *(undefined4 *)((long)puVar11 + -0x14) = uVar4;
    *(undefined4 *)(puVar11 + -2) = uVar5;
    *(undefined4 *)((long)puVar11 + -0xc) = uVar6;
    puVar10 = puVar10 + ((ulong)(uVar13 < uVar17) - 1) * 3;
    puVar15 = puVar15 + (ulong)(uVar13 < uVar17) * -3;
    uVar16 = uVar16 - 1;
    local_68 = puVar12 + 3;
    puVar11 = puVar11 + -3;
  } while (uVar16 != 0);
  if ((param_2 & 1) != 0) {
    bVar22 = param_3 < puVar15 + 3;
    puVar11 = puVar9;
    if (bVar22) {
      puVar11 = param_3;
    }
    puVar12[5] = puVar11[2];
    uVar4 = *(undefined4 *)((long)puVar11 + 4);
    uVar5 = *(undefined4 *)(puVar11 + 1);
    uVar6 = *(undefined4 *)((long)puVar11 + 0xc);
    *(undefined4 *)(puVar12 + 3) = *(undefined4 *)puVar11;
    *(undefined4 *)((long)puVar12 + 0x1c) = uVar4;
    *(undefined4 *)(puVar12 + 4) = uVar5;
    *(undefined4 *)((long)puVar12 + 0x24) = uVar6;
    param_3 = param_3 + (ulong)bVar22 * 3;
    puVar9 = puVar9 + (ulong)!bVar22 * 3;
  }
  if ((param_3 != puVar15 + 3) || (puVar9 != puVar10 + 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002c9ac7 to 002c9acb has its CatchHandler @ 002c9afb */
    FUN_0065cd70();
  }
  return;
}

