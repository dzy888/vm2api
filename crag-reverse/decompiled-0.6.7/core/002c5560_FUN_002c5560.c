// FUN_002c5560

void FUN_002c5560(undefined8 *param_1,ulong param_2,undefined8 *param_3,ulong param_4,int param_5,
                 long param_6)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 *puVar24;
  ulong uVar25;
  undefined8 *puVar26;
  ulong uVar27;
  bool bVar28;
  long local_78;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_2 < 0x21) {
    puVar12 = param_1;
  }
  else {
    local_78 = param_6;
    do {
      uVar19 = param_2;
      while( true ) {
        if (param_5 == 0) {
          FUN_002b9880(param_1,uVar19,param_3,param_4,1);
          return;
        }
        puVar12 = param_1 + (uVar19 >> 3) * 0x10;
        if (uVar19 < 0x40) {
          uVar18 = param_1[3];
          uVar21 = puVar12[3];
          uVar23 = (param_1 + (uVar19 >> 3) * 0x1c)[3];
          if (uVar23 < uVar21 != uVar21 < uVar18) {
            puVar12 = param_1 + (uVar19 >> 3) * 0x1c;
          }
          if (uVar23 < uVar18 != uVar21 < uVar18) {
            puVar12 = param_1;
          }
        }
        else {
          puVar12 = (undefined8 *)FUN_002b02d0(param_1,puVar12);
        }
        param_5 = param_5 + -1;
        uVar18 = (ulong)((long)puVar12 - (long)param_1) >> 5;
        local_58 = *(undefined4 *)puVar12;
        uStack_54 = *(undefined4 *)((long)puVar12 + 4);
        uStack_50 = *(undefined4 *)(puVar12 + 1);
        uStack_4c = *(undefined4 *)((long)puVar12 + 0xc);
        local_48 = *(undefined4 *)(puVar12 + 2);
        uStack_44 = *(undefined4 *)((long)puVar12 + 0x14);
        uStack_40 = *(undefined4 *)(puVar12 + 3);
        uStack_3c = *(undefined4 *)((long)puVar12 + 0x1c);
        if ((local_78 != 0) && (*(ulong *)(local_78 + 0x18) <= (ulong)puVar12[3])) break;
        if (param_4 < uVar19) goto LAB_002c5f4f;
        puVar17 = param_3 + uVar19 * 4;
        param_2 = 0;
        puVar13 = param_1;
        puVar14 = puVar17;
        uVar21 = uVar18;
        while( true ) {
          for (; puVar13 < param_1 + uVar21 * 4; puVar13 = puVar13 + 4) {
            uVar23 = puVar12[3];
            puVar14 = puVar14 + -4;
            uVar16 = puVar13[3];
            puVar15 = puVar14;
            if (uVar23 < uVar16) {
              puVar15 = param_3;
            }
            uVar2 = *(undefined4 *)puVar13;
            uVar3 = *(undefined4 *)((long)puVar13 + 4);
            uVar4 = *(undefined4 *)(puVar13 + 1);
            uVar5 = *(undefined4 *)((long)puVar13 + 0xc);
            uVar6 = *(undefined4 *)((long)puVar13 + 0x14);
            uVar7 = *(undefined4 *)(puVar13 + 3);
            uVar8 = *(undefined4 *)((long)puVar13 + 0x1c);
            puVar20 = puVar15 + param_2 * 4 + 2;
            *(undefined4 *)puVar20 = *(undefined4 *)(puVar13 + 2);
            *(undefined4 *)((long)puVar20 + 4) = uVar6;
            *(undefined4 *)(puVar20 + 1) = uVar7;
            *(undefined4 *)((long)puVar20 + 0xc) = uVar8;
            puVar15 = puVar15 + param_2 * 4;
            *(undefined4 *)puVar15 = uVar2;
            *(undefined4 *)((long)puVar15 + 4) = uVar3;
            *(undefined4 *)(puVar15 + 1) = uVar4;
            *(undefined4 *)((long)puVar15 + 0xc) = uVar5;
            param_2 = param_2 + (uVar23 < uVar16);
          }
          if (uVar21 == uVar19) break;
          uVar2 = *(undefined4 *)puVar13;
          uVar3 = *(undefined4 *)((long)puVar13 + 4);
          uVar4 = *(undefined4 *)(puVar13 + 1);
          uVar5 = *(undefined4 *)((long)puVar13 + 0xc);
          uVar6 = *(undefined4 *)((long)puVar13 + 0x14);
          uVar7 = *(undefined4 *)(puVar13 + 3);
          uVar8 = *(undefined4 *)((long)puVar13 + 0x1c);
          puVar15 = puVar14 + param_2 * 4 + -2;
          *(undefined4 *)puVar15 = *(undefined4 *)(puVar13 + 2);
          *(undefined4 *)((long)puVar15 + 4) = uVar6;
          *(undefined4 *)(puVar15 + 1) = uVar7;
          *(undefined4 *)((long)puVar15 + 0xc) = uVar8;
          puVar15 = puVar14 + param_2 * 4 + -4;
          *(undefined4 *)puVar15 = uVar2;
          *(undefined4 *)((long)puVar15 + 4) = uVar3;
          *(undefined4 *)(puVar15 + 1) = uVar4;
          *(undefined4 *)((long)puVar15 + 0xc) = uVar5;
          puVar14 = puVar14 + -4;
          puVar13 = puVar13 + 4;
          uVar21 = uVar19;
        }
        (*(code *)PTR_memcpy_00713ae8)(param_1,param_3);
        uVar21 = uVar19 - param_2;
        if (uVar21 != 0) {
          if (uVar19 == param_2 + 1) {
            uVar16 = 0;
          }
          else {
            puVar13 = param_1 + param_2 * 4 + 4;
            puVar14 = param_3 + uVar19 * 4 + -4;
            uVar23 = 0;
            do {
              uVar9 = *puVar14;
              uVar10 = puVar14[1];
              uVar11 = puVar14[3];
              puVar13[-2] = puVar14[2];
              puVar13[-1] = uVar11;
              puVar13[-4] = uVar9;
              puVar13[-3] = uVar10;
              uVar16 = uVar23 + 2;
              puVar15 = puVar17 + (uVar23 ^ 0x7fffffffffffffe) * 4;
              uVar2 = *(undefined4 *)((long)puVar15 + 4);
              uVar3 = *(undefined4 *)(puVar15 + 1);
              uVar4 = *(undefined4 *)((long)puVar15 + 0xc);
              uVar9 = puVar17[(uVar23 ^ 0x7fffffffffffffe) * 4 + 2];
              uVar10 = (puVar17 + (uVar23 ^ 0x7fffffffffffffe) * 4 + 2)[1];
              *(undefined4 *)puVar13 = *(undefined4 *)puVar15;
              *(undefined4 *)((long)puVar13 + 4) = uVar2;
              *(undefined4 *)(puVar13 + 1) = uVar3;
              *(undefined4 *)((long)puVar13 + 0xc) = uVar4;
              puVar13[2] = uVar9;
              puVar13[3] = uVar10;
              puVar13 = puVar13 + 8;
              puVar14 = puVar14 + -8;
              uVar23 = uVar16;
            } while ((uVar21 & 0xfffffffffffffffe) != uVar16);
            if ((uVar21 & 1) == 0) goto LAB_002c57ff;
          }
          puVar13 = puVar17 + ~uVar16 * 4;
          uVar2 = *(undefined4 *)puVar13;
          uVar3 = *(undefined4 *)((long)puVar13 + 4);
          uVar4 = *(undefined4 *)(puVar13 + 1);
          uVar5 = *(undefined4 *)((long)puVar13 + 0xc);
          uVar9 = (puVar17 + ~uVar16 * 4 + 2)[1];
          param_1[param_2 * 4 + uVar16 * 4 + 2] = puVar17[~uVar16 * 4 + 2];
          (param_1 + param_2 * 4 + uVar16 * 4 + 2)[1] = uVar9;
          puVar17 = param_1 + param_2 * 4 + uVar16 * 4;
          *(undefined4 *)puVar17 = uVar2;
          *(undefined4 *)((long)puVar17 + 4) = uVar3;
          *(undefined4 *)(puVar17 + 1) = uVar4;
          *(undefined4 *)((long)puVar17 + 0xc) = uVar5;
        }
LAB_002c57ff:
        if (param_2 == 0) break;
        if (uVar19 < param_2) {
                    /* WARNING: Subroutine does not return */
          FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a18);
        }
        FUN_002c5560(param_1 + param_2 * 4,uVar21,param_3,param_4,param_5,&local_58);
        uVar19 = param_2;
        if (param_2 < 0x21) {
          puVar12 = param_1;
          goto LAB_002c5a13;
        }
      }
      if (param_4 < uVar19) {
LAB_002c5f4f:
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      puVar17 = param_3 + uVar19 * 4;
      uVar21 = 0;
      puVar13 = param_1;
      while( true ) {
        for (; puVar13 < param_1 + uVar18 * 4; puVar13 = puVar13 + 4) {
          uVar23 = puVar13[3];
          puVar17 = puVar17 + -4;
          uVar16 = puVar12[3];
          puVar14 = puVar17;
          if (uVar23 >= uVar16) {
            puVar14 = param_3;
          }
          uVar2 = *(undefined4 *)puVar13;
          uVar3 = *(undefined4 *)((long)puVar13 + 4);
          uVar4 = *(undefined4 *)(puVar13 + 1);
          uVar5 = *(undefined4 *)((long)puVar13 + 0xc);
          uVar9 = puVar13[3];
          puVar14[uVar21 * 4 + 2] = puVar13[2];
          (puVar14 + uVar21 * 4 + 2)[1] = uVar9;
          puVar14 = puVar14 + uVar21 * 4;
          *(undefined4 *)puVar14 = uVar2;
          *(undefined4 *)((long)puVar14 + 4) = uVar3;
          *(undefined4 *)(puVar14 + 1) = uVar4;
          *(undefined4 *)((long)puVar14 + 0xc) = uVar5;
          uVar21 = (uVar21 + 1) - (ulong)(uVar23 < uVar16);
        }
        if (uVar18 == uVar19) break;
        puVar17 = puVar17 + -4;
        uVar2 = *(undefined4 *)puVar13;
        uVar3 = *(undefined4 *)((long)puVar13 + 4);
        uVar4 = *(undefined4 *)(puVar13 + 1);
        uVar5 = *(undefined4 *)((long)puVar13 + 0xc);
        uVar9 = puVar13[3];
        param_3[uVar21 * 4 + 2] = puVar13[2];
        (param_3 + uVar21 * 4 + 2)[1] = uVar9;
        puVar14 = param_3 + uVar21 * 4;
        *(undefined4 *)puVar14 = uVar2;
        *(undefined4 *)((long)puVar14 + 4) = uVar3;
        *(undefined4 *)(puVar14 + 1) = uVar4;
        *(undefined4 *)((long)puVar14 + 0xc) = uVar5;
        uVar21 = uVar21 + 1;
        puVar13 = puVar13 + 4;
        uVar18 = uVar19;
      }
      (*(code *)PTR_memcpy_00713ae8)(param_1,param_3,uVar21 * 0x20);
      param_2 = uVar19 - uVar21;
      if (param_2 == 0) {
        return;
      }
      puVar12 = param_1 + uVar21 * 4;
      if (uVar19 == uVar21 + 1) {
        uVar23 = 0;
LAB_002c59a4:
        puVar17 = param_3 + uVar19 * 4 + ~uVar23 * 4;
        uVar2 = *(undefined4 *)puVar17;
        uVar3 = *(undefined4 *)((long)puVar17 + 4);
        uVar4 = *(undefined4 *)(puVar17 + 1);
        uVar5 = *(undefined4 *)((long)puVar17 + 0xc);
        puVar17 = param_3 + uVar19 * 4 + ~uVar23 * 4 + 2;
        uVar6 = *(undefined4 *)((long)puVar17 + 4);
        uVar7 = *(undefined4 *)(puVar17 + 1);
        uVar8 = *(undefined4 *)((long)puVar17 + 0xc);
        puVar13 = puVar12 + uVar23 * 4 + 2;
        *(undefined4 *)puVar13 = *(undefined4 *)puVar17;
        *(undefined4 *)((long)puVar13 + 4) = uVar6;
        *(undefined4 *)(puVar13 + 1) = uVar7;
        *(undefined4 *)((long)puVar13 + 0xc) = uVar8;
        puVar17 = puVar12 + uVar23 * 4;
        *(undefined4 *)puVar17 = uVar2;
        *(undefined4 *)((long)puVar17 + 4) = uVar3;
        *(undefined4 *)(puVar17 + 1) = uVar4;
        *(undefined4 *)((long)puVar17 + 0xc) = uVar5;
      }
      else {
        param_1 = param_1 + uVar21 * 4 + 4;
        puVar17 = param_3 + uVar19 * 4 + -4;
        uVar18 = 0;
        do {
          uVar9 = *puVar17;
          uVar10 = puVar17[1];
          uVar11 = puVar17[3];
          param_1[-2] = puVar17[2];
          param_1[-1] = uVar11;
          param_1[-4] = uVar9;
          param_1[-3] = uVar10;
          uVar23 = uVar18 + 2;
          puVar13 = param_3 + uVar19 * 4 + (uVar18 ^ 0x7fffffffffffffe) * 4;
          uVar2 = *(undefined4 *)((long)puVar13 + 4);
          uVar3 = *(undefined4 *)(puVar13 + 1);
          uVar4 = *(undefined4 *)((long)puVar13 + 0xc);
          puVar14 = param_3 + uVar19 * 4 + (uVar18 ^ 0x7fffffffffffffe) * 4 + 2;
          uVar5 = *(undefined4 *)puVar14;
          uVar6 = *(undefined4 *)((long)puVar14 + 4);
          uVar7 = *(undefined4 *)(puVar14 + 1);
          uVar8 = *(undefined4 *)((long)puVar14 + 0xc);
          *(undefined4 *)param_1 = *(undefined4 *)puVar13;
          *(undefined4 *)((long)param_1 + 4) = uVar2;
          *(undefined4 *)(param_1 + 1) = uVar3;
          *(undefined4 *)((long)param_1 + 0xc) = uVar4;
          *(undefined4 *)(param_1 + 2) = uVar5;
          *(undefined4 *)((long)param_1 + 0x14) = uVar6;
          *(undefined4 *)(param_1 + 3) = uVar7;
          *(undefined4 *)((long)param_1 + 0x1c) = uVar8;
          param_1 = param_1 + 8;
          puVar17 = puVar17 + -8;
          uVar18 = uVar23;
        } while ((param_2 & 0xfffffffffffffffe) != uVar23);
        if ((param_2 & 1) != 0) goto LAB_002c59a4;
      }
      if (uVar19 < uVar21) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(uVar21,uVar19,uVar19,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a30);
      }
      local_78 = 0;
      param_1 = puVar12;
    } while (0x20 < param_2);
  }
LAB_002c5a13:
  if (param_2 < 2) {
    return;
  }
  uVar19 = param_2 >> 1;
  if (param_2 < 8) {
    uVar9 = *puVar12;
    uVar10 = puVar12[1];
    uVar11 = puVar12[3];
    param_3[2] = puVar12[2];
    param_3[3] = uVar11;
    *param_3 = uVar9;
    param_3[1] = uVar10;
    uVar9 = puVar12[uVar19 * 4];
    uVar10 = (puVar12 + uVar19 * 4)[1];
    uVar11 = (puVar12 + uVar19 * 4 + 2)[1];
    param_3[uVar19 * 4 + 2] = puVar12[uVar19 * 4 + 2];
    (param_3 + uVar19 * 4 + 2)[1] = uVar11;
    param_3[uVar19 * 4] = uVar9;
    (param_3 + uVar19 * 4)[1] = uVar10;
    uVar18 = 1;
    uVar21 = param_2 - uVar19;
    if (uVar19 < 2) goto LAB_002c5d26;
  }
  else {
    uVar21 = (ulong)((ulong)puVar12[3] < (ulong)puVar12[7]);
    uVar23 = (ulong)((ulong)puVar12[3] >= (ulong)puVar12[7]);
    puVar17 = puVar12 + uVar23 * 4;
    uVar16 = (ulong)((ulong)puVar12[0xb] < (ulong)puVar12[0xf]);
    puVar14 = puVar12 + uVar16 * 4 + 8;
    uVar22 = (ulong)(((ulong)puVar12[0xb] < (ulong)puVar12[0xf] ^ 3) << 5);
    uVar18 = *(ulong *)((long)puVar12 + uVar22 + 0x18);
    puVar13 = puVar17;
    if ((ulong)puVar12[uVar23 * 4 + 3] < uVar18) {
      puVar13 = puVar14;
    }
    puVar15 = puVar12 + uVar21 * 4;
    if ((ulong)puVar12[uVar21 * 4 + 3] < (ulong)puVar12[uVar16 * 4 + 0xb]) {
      puVar15 = puVar14;
      puVar13 = puVar12 + uVar21 * 4;
    }
    puVar20 = (undefined8 *)((long)puVar12 + uVar22);
    if ((ulong)puVar12[uVar21 * 4 + 3] < (ulong)puVar12[uVar16 * 4 + 0xb]) {
      puVar14 = puVar17;
    }
    if ((ulong)puVar12[uVar23 * 4 + 3] < uVar18) {
      puVar14 = puVar20;
    }
    else {
      puVar17 = puVar20;
    }
    puVar20 = puVar14;
    if ((ulong)puVar13[3] < (ulong)puVar14[3]) {
      puVar20 = puVar13;
      puVar13 = puVar14;
    }
    uVar16 = (ulong)((ulong)puVar12[uVar19 * 4 + 3] < (ulong)puVar12[uVar19 * 4 + 7]);
    uVar21 = (ulong)((ulong)puVar12[uVar19 * 4 + 3] >= (ulong)puVar12[uVar19 * 4 + 7]);
    puVar14 = puVar12 + uVar19 * 4 + uVar21 * 4;
    uVar22 = (ulong)((ulong)puVar12[uVar19 * 4 + 0xb] < (ulong)puVar12[uVar19 * 4 + 0xf]);
    puVar24 = puVar12 + uVar19 * 4 + uVar22 * 4 + 8;
    uVar27 = (ulong)(((ulong)puVar12[uVar19 * 4 + 0xb] < (ulong)puVar12[uVar19 * 4 + 0xf] ^ 3) << 5)
    ;
    uVar18 = puVar12[uVar19 * 4 + uVar16 * 4 + 3];
    uVar21 = puVar12[uVar19 * 4 + uVar21 * 4 + 3];
    uVar23 = *(ulong *)((long)puVar12 + uVar27 + 0x18 + uVar19 * 0x20);
    puVar26 = puVar14;
    if (uVar21 < uVar23) {
      puVar26 = puVar24;
    }
    uVar22 = puVar12[uVar19 * 4 + uVar22 * 4 + 0xb];
    uVar9 = *puVar15;
    uVar10 = puVar15[1];
    uVar11 = puVar15[3];
    param_3[2] = puVar15[2];
    param_3[3] = uVar11;
    *param_3 = uVar9;
    param_3[1] = uVar10;
    uVar9 = *puVar13;
    uVar10 = puVar13[1];
    uVar11 = puVar13[3];
    param_3[6] = puVar13[2];
    param_3[7] = uVar11;
    param_3[4] = uVar9;
    param_3[5] = uVar10;
    uVar9 = *puVar20;
    uVar10 = puVar20[1];
    uVar11 = puVar20[3];
    param_3[10] = puVar20[2];
    param_3[0xb] = uVar11;
    param_3[8] = uVar9;
    param_3[9] = uVar10;
    uVar9 = *puVar17;
    uVar10 = puVar17[1];
    puVar13 = puVar12 + uVar19 * 4 + uVar16 * 4;
    if (uVar18 < uVar22) {
      puVar13 = puVar24;
      puVar26 = puVar12 + uVar19 * 4 + uVar16 * 4;
    }
    puVar15 = (undefined8 *)((long)puVar12 + uVar27 + uVar19 * 0x20);
    if (uVar18 < uVar22) {
      puVar24 = puVar14;
    }
    if (uVar21 < uVar23) {
      puVar24 = puVar15;
    }
    else {
      puVar14 = puVar15;
    }
    uVar11 = puVar17[3];
    uVar18 = puVar26[3];
    uVar21 = puVar24[3];
    param_3[0xe] = puVar17[2];
    param_3[0xf] = uVar11;
    puVar17 = puVar26;
    if (uVar18 < uVar21) {
      puVar17 = puVar24;
    }
    param_3[0xc] = uVar9;
    param_3[0xd] = uVar10;
    if (uVar18 < uVar21) {
      puVar24 = puVar26;
    }
    uVar9 = *puVar13;
    uVar10 = puVar13[1];
    uVar11 = puVar13[3];
    param_3[uVar19 * 4 + 2] = puVar13[2];
    (param_3 + uVar19 * 4 + 2)[1] = uVar11;
    param_3[uVar19 * 4] = uVar9;
    (param_3 + uVar19 * 4)[1] = uVar10;
    uVar9 = puVar17[1];
    uVar10 = puVar17[2];
    uVar11 = puVar17[3];
    param_3[uVar19 * 4 + 4] = *puVar17;
    (param_3 + uVar19 * 4 + 4)[1] = uVar9;
    param_3[uVar19 * 4 + 6] = uVar10;
    (param_3 + uVar19 * 4 + 6)[1] = uVar11;
    uVar9 = puVar24[1];
    uVar10 = puVar24[2];
    uVar11 = puVar24[3];
    param_3[uVar19 * 4 + 8] = *puVar24;
    (param_3 + uVar19 * 4 + 8)[1] = uVar9;
    param_3[uVar19 * 4 + 10] = uVar10;
    (param_3 + uVar19 * 4 + 10)[1] = uVar11;
    uVar9 = puVar14[1];
    uVar10 = puVar14[2];
    uVar11 = puVar14[3];
    param_3[uVar19 * 4 + 0xc] = *puVar14;
    (param_3 + uVar19 * 4 + 0xc)[1] = uVar9;
    param_3[uVar19 * 4 + 0xe] = uVar10;
    (param_3 + uVar19 * 4 + 0xe)[1] = uVar11;
    uVar18 = 4;
    uVar21 = param_2 - uVar19;
    if (uVar19 < 5) goto LAB_002c5d26;
  }
  uVar16 = (ulong)(uint)((int)uVar18 << 5);
  uVar23 = uVar18;
  do {
    uVar9 = puVar12[uVar23 * 4];
    uVar10 = (puVar12 + uVar23 * 4)[1];
    uVar11 = (puVar12 + uVar23 * 4 + 2)[1];
    param_3[uVar23 * 4 + 2] = puVar12[uVar23 * 4 + 2];
    (param_3 + uVar23 * 4 + 2)[1] = uVar11;
    param_3[uVar23 * 4] = uVar9;
    (param_3 + uVar23 * 4)[1] = uVar10;
    uVar22 = param_3[uVar23 * 4 + 3];
    if ((ulong)param_3[uVar23 * 4 + -1] < uVar22) {
      puVar17 = puVar12 + uVar23 * 4;
      uVar27 = uVar16;
      do {
        uVar25 = uVar27;
        puVar13 = (undefined8 *)((long)param_3 + (uVar25 - 0x20));
        uVar9 = *puVar13;
        uVar10 = puVar13[1];
        puVar13 = (undefined8 *)((long)param_3 + (uVar25 - 0x10));
        uVar11 = puVar13[1];
        puVar14 = (undefined8 *)((long)param_3 + uVar25 + 0x10);
        *puVar14 = *puVar13;
        puVar14[1] = uVar11;
        *(undefined8 *)((long)param_3 + uVar25) = uVar9;
        ((undefined8 *)((long)param_3 + uVar25))[1] = uVar10;
        if (uVar25 == 0x20) {
          puVar13 = param_3;
          goto LAB_002c5c96;
        }
        uVar27 = uVar25 - 0x20;
      } while (*(ulong *)((long)param_3 + (uVar25 - 0x28)) < uVar22);
      puVar13 = (undefined8 *)((uVar25 - 0x20) + (long)param_3);
LAB_002c5c96:
      puVar13[2] = puVar17[2];
      uVar9 = puVar17[1];
      *puVar13 = *puVar17;
      puVar13[1] = uVar9;
      *(ulong *)((long)param_3 + (uVar25 - 8)) = uVar22;
    }
    uVar23 = uVar23 + 1;
    uVar16 = uVar16 + 0x20;
  } while (uVar23 != uVar19);
LAB_002c5d26:
  puVar17 = param_3 + uVar19 * 4;
  if (uVar18 < uVar21) {
    uVar23 = (ulong)(uint)((int)uVar18 << 5);
    do {
      uVar9 = puVar12[uVar19 * 4 + uVar18 * 4];
      uVar10 = (puVar12 + uVar19 * 4 + uVar18 * 4)[1];
      uVar11 = (puVar12 + uVar19 * 4 + uVar18 * 4 + 2)[1];
      puVar17[uVar18 * 4 + 2] = puVar12[uVar19 * 4 + uVar18 * 4 + 2];
      (puVar17 + uVar18 * 4 + 2)[1] = uVar11;
      puVar17[uVar18 * 4] = uVar9;
      (puVar17 + uVar18 * 4)[1] = uVar10;
      uVar16 = puVar17[uVar18 * 4 + 3];
      if ((ulong)puVar17[uVar18 * 4 + -1] < uVar16) {
        puVar13 = puVar12 + uVar19 * 4 + uVar18 * 4;
        uVar22 = uVar23;
        do {
          uVar27 = uVar22;
          puVar14 = (undefined8 *)((long)puVar17 + (uVar27 - 0x20));
          uVar9 = *puVar14;
          uVar10 = puVar14[1];
          puVar14 = (undefined8 *)((long)puVar17 + (uVar27 - 0x10));
          uVar11 = puVar14[1];
          puVar15 = (undefined8 *)((long)puVar17 + uVar27 + 0x10);
          *puVar15 = *puVar14;
          puVar15[1] = uVar11;
          *(undefined8 *)((long)puVar17 + uVar27) = uVar9;
          ((undefined8 *)((long)puVar17 + uVar27))[1] = uVar10;
          if (uVar27 == 0x20) {
            puVar14 = puVar17;
            goto LAB_002c5d56;
          }
          uVar22 = uVar27 - 0x20;
        } while (*(ulong *)((long)puVar17 + (uVar27 - 0x28)) < uVar16);
        puVar14 = (undefined8 *)((uVar27 - 0x20) + (long)puVar17);
LAB_002c5d56:
        puVar14[2] = puVar13[2];
        uVar9 = puVar13[1];
        *puVar14 = *puVar13;
        puVar14[1] = uVar9;
        *(ulong *)((long)puVar17 + (uVar27 - 8)) = uVar16;
      }
      uVar18 = uVar18 + 1;
      uVar23 = uVar23 + 0x20;
    } while (uVar18 != uVar21);
  }
  puVar14 = param_3 + param_2 * 4 + -4;
  puVar13 = puVar17 + -4;
  puVar15 = puVar12 + param_2 * 4;
  do {
    puVar20 = puVar12;
    bVar28 = (ulong)param_3[3] < (ulong)puVar17[3];
    puVar12 = puVar17;
    if (!bVar28) {
      puVar12 = param_3;
    }
    uVar9 = *puVar12;
    uVar10 = puVar12[1];
    uVar11 = puVar12[3];
    puVar20[2] = puVar12[2];
    puVar20[3] = uVar11;
    *puVar20 = uVar9;
    puVar20[1] = uVar10;
    uVar18 = puVar13[3];
    uVar21 = puVar14[3];
    puVar12 = puVar13;
    if (uVar18 >= uVar21) {
      puVar12 = puVar14;
    }
    puVar17 = puVar17 + (ulong)bVar28 * 4;
    param_3 = param_3 + (ulong)!bVar28 * 4;
    uVar2 = *(undefined4 *)puVar12;
    uVar3 = *(undefined4 *)((long)puVar12 + 4);
    uVar4 = *(undefined4 *)(puVar12 + 1);
    uVar5 = *(undefined4 *)((long)puVar12 + 0xc);
    uVar6 = *(undefined4 *)((long)puVar12 + 0x14);
    uVar7 = *(undefined4 *)(puVar12 + 3);
    uVar8 = *(undefined4 *)((long)puVar12 + 0x1c);
    *(undefined4 *)(puVar15 + -2) = *(undefined4 *)(puVar12 + 2);
    *(undefined4 *)((long)puVar15 + -0xc) = uVar6;
    *(undefined4 *)(puVar15 + -1) = uVar7;
    *(undefined4 *)((long)puVar15 + -4) = uVar8;
    *(undefined4 *)(puVar15 + -4) = uVar2;
    *(undefined4 *)((long)puVar15 + -0x1c) = uVar3;
    *(undefined4 *)(puVar15 + -3) = uVar4;
    *(undefined4 *)((long)puVar15 + -0x14) = uVar5;
    puVar14 = puVar14 + ((ulong)(uVar18 < uVar21) - 1) * 4;
    puVar13 = puVar13 + (ulong)(uVar18 < uVar21) * -4;
    uVar19 = uVar19 - 1;
    puVar12 = puVar20 + 4;
    puVar15 = puVar15 + -4;
  } while (uVar19 != 0);
  if ((param_2 & 1) != 0) {
    bVar28 = param_3 < puVar13 + 4;
    puVar12 = puVar17;
    if (bVar28) {
      puVar12 = param_3;
    }
    uVar2 = *(undefined4 *)puVar12;
    uVar3 = *(undefined4 *)((long)puVar12 + 4);
    uVar4 = *(undefined4 *)(puVar12 + 1);
    uVar5 = *(undefined4 *)((long)puVar12 + 0xc);
    uVar6 = *(undefined4 *)((long)puVar12 + 0x14);
    uVar7 = *(undefined4 *)(puVar12 + 3);
    uVar8 = *(undefined4 *)((long)puVar12 + 0x1c);
    *(undefined4 *)(puVar20 + 6) = *(undefined4 *)(puVar12 + 2);
    *(undefined4 *)((long)puVar20 + 0x34) = uVar6;
    *(undefined4 *)(puVar20 + 7) = uVar7;
    *(undefined4 *)((long)puVar20 + 0x3c) = uVar8;
    *(undefined4 *)(puVar20 + 4) = uVar2;
    *(undefined4 *)((long)puVar20 + 0x24) = uVar3;
    *(undefined4 *)(puVar20 + 5) = uVar4;
    *(undefined4 *)((long)puVar20 + 0x2c) = uVar5;
    param_3 = param_3 + (ulong)bVar28 * 4;
    puVar17 = puVar17 + (ulong)!bVar28 * 4;
  }
  if ((param_3 != puVar13 + 4) || (puVar17 != puVar14 + 4)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002c5f4a to 002c5f4e has its CatchHandler @ 002c5f66 */
    FUN_0065cd70();
  }
  return;
}

