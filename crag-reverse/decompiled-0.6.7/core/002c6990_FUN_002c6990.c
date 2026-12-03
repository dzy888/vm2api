// FUN_002c6990

void FUN_002c6990(undefined8 *param_1,ulong param_2,undefined8 *param_3,ulong param_4,int param_5,
                 long param_6)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  undefined8 *puVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 *puVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  bool bVar27;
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
    puVar13 = param_1;
  }
  else {
    local_78 = param_6;
    do {
      uVar20 = param_2;
      while( true ) {
        if (param_5 == 0) {
          FUN_002ba4e0(param_1,uVar20,param_3,param_4,1);
          return;
        }
        puVar13 = param_1 + (uVar20 >> 3) * 0x10;
        if (uVar20 < 0x40) {
          uVar19 = param_1[3];
          uVar22 = puVar13[3];
          uVar24 = (param_1 + (uVar20 >> 3) * 0x1c)[3];
          if (uVar22 < uVar24 != uVar19 < uVar22) {
            puVar13 = param_1 + (uVar20 >> 3) * 0x1c;
          }
          if (uVar19 < uVar24 != uVar19 < uVar22) {
            puVar13 = param_1;
          }
        }
        else {
          puVar13 = (undefined8 *)FUN_002b0380(param_1,puVar13);
        }
        param_5 = param_5 + -1;
        uVar19 = (ulong)((long)puVar13 - (long)param_1) >> 5;
        local_58 = *(undefined4 *)puVar13;
        uStack_54 = *(undefined4 *)((long)puVar13 + 4);
        uStack_50 = *(undefined4 *)(puVar13 + 1);
        uStack_4c = *(undefined4 *)((long)puVar13 + 0xc);
        local_48 = *(undefined4 *)(puVar13 + 2);
        uStack_44 = *(undefined4 *)((long)puVar13 + 0x14);
        uStack_40 = *(undefined4 *)(puVar13 + 3);
        uStack_3c = *(undefined4 *)((long)puVar13 + 0x1c);
        if ((local_78 != 0) && ((ulong)puVar13[3] <= *(ulong *)(local_78 + 0x18))) break;
        if (param_4 < uVar20) goto LAB_002c734f;
        puVar16 = param_3 + uVar20 * 4;
        param_2 = 0;
        puVar14 = param_1;
        puVar15 = puVar16;
        uVar22 = uVar19;
        while( true ) {
          for (; puVar14 < param_1 + uVar22 * 4; puVar14 = puVar14 + 4) {
            uVar24 = puVar14[3];
            puVar15 = puVar15 + -4;
            uVar17 = puVar13[3];
            puVar18 = puVar15;
            if (uVar24 < uVar17) {
              puVar18 = param_3;
            }
            uVar3 = *(undefined4 *)puVar14;
            uVar4 = *(undefined4 *)((long)puVar14 + 4);
            uVar5 = *(undefined4 *)(puVar14 + 1);
            uVar6 = *(undefined4 *)((long)puVar14 + 0xc);
            uVar7 = *(undefined4 *)((long)puVar14 + 0x14);
            uVar8 = *(undefined4 *)(puVar14 + 3);
            uVar9 = *(undefined4 *)((long)puVar14 + 0x1c);
            puVar21 = puVar18 + param_2 * 4 + 2;
            *(undefined4 *)puVar21 = *(undefined4 *)(puVar14 + 2);
            *(undefined4 *)((long)puVar21 + 4) = uVar7;
            *(undefined4 *)(puVar21 + 1) = uVar8;
            *(undefined4 *)((long)puVar21 + 0xc) = uVar9;
            puVar18 = puVar18 + param_2 * 4;
            *(undefined4 *)puVar18 = uVar3;
            *(undefined4 *)((long)puVar18 + 4) = uVar4;
            *(undefined4 *)(puVar18 + 1) = uVar5;
            *(undefined4 *)((long)puVar18 + 0xc) = uVar6;
            param_2 = param_2 + (uVar24 < uVar17);
          }
          if (uVar22 == uVar20) break;
          uVar3 = *(undefined4 *)puVar14;
          uVar4 = *(undefined4 *)((long)puVar14 + 4);
          uVar5 = *(undefined4 *)(puVar14 + 1);
          uVar6 = *(undefined4 *)((long)puVar14 + 0xc);
          uVar7 = *(undefined4 *)((long)puVar14 + 0x14);
          uVar8 = *(undefined4 *)(puVar14 + 3);
          uVar9 = *(undefined4 *)((long)puVar14 + 0x1c);
          puVar18 = puVar15 + param_2 * 4 + -2;
          *(undefined4 *)puVar18 = *(undefined4 *)(puVar14 + 2);
          *(undefined4 *)((long)puVar18 + 4) = uVar7;
          *(undefined4 *)(puVar18 + 1) = uVar8;
          *(undefined4 *)((long)puVar18 + 0xc) = uVar9;
          puVar18 = puVar15 + param_2 * 4 + -4;
          *(undefined4 *)puVar18 = uVar3;
          *(undefined4 *)((long)puVar18 + 4) = uVar4;
          *(undefined4 *)(puVar18 + 1) = uVar5;
          *(undefined4 *)((long)puVar18 + 0xc) = uVar6;
          puVar15 = puVar15 + -4;
          puVar14 = puVar14 + 4;
          uVar22 = uVar20;
        }
        (*(code *)PTR_memcpy_00713ae8)(param_1,param_3);
        uVar22 = uVar20 - param_2;
        if (uVar22 != 0) {
          if (uVar20 == param_2 + 1) {
            uVar17 = 0;
          }
          else {
            puVar14 = param_1 + param_2 * 4 + 4;
            puVar15 = param_3 + uVar20 * 4 + -4;
            uVar24 = 0;
            do {
              uVar10 = *puVar15;
              uVar11 = puVar15[1];
              uVar12 = puVar15[3];
              puVar14[-2] = puVar15[2];
              puVar14[-1] = uVar12;
              puVar14[-4] = uVar10;
              puVar14[-3] = uVar11;
              uVar17 = uVar24 + 2;
              puVar18 = puVar16 + (uVar24 ^ 0x7fffffffffffffe) * 4;
              uVar3 = *(undefined4 *)((long)puVar18 + 4);
              uVar4 = *(undefined4 *)(puVar18 + 1);
              uVar5 = *(undefined4 *)((long)puVar18 + 0xc);
              uVar10 = puVar16[(uVar24 ^ 0x7fffffffffffffe) * 4 + 2];
              uVar11 = (puVar16 + (uVar24 ^ 0x7fffffffffffffe) * 4 + 2)[1];
              *(undefined4 *)puVar14 = *(undefined4 *)puVar18;
              *(undefined4 *)((long)puVar14 + 4) = uVar3;
              *(undefined4 *)(puVar14 + 1) = uVar4;
              *(undefined4 *)((long)puVar14 + 0xc) = uVar5;
              puVar14[2] = uVar10;
              puVar14[3] = uVar11;
              puVar14 = puVar14 + 8;
              puVar15 = puVar15 + -8;
              uVar24 = uVar17;
            } while ((uVar22 & 0xfffffffffffffffe) != uVar17);
            if ((uVar22 & 1) == 0) goto LAB_002c6c2f;
          }
          puVar14 = puVar16 + ~uVar17 * 4;
          uVar3 = *(undefined4 *)puVar14;
          uVar4 = *(undefined4 *)((long)puVar14 + 4);
          uVar5 = *(undefined4 *)(puVar14 + 1);
          uVar6 = *(undefined4 *)((long)puVar14 + 0xc);
          uVar10 = (puVar16 + ~uVar17 * 4 + 2)[1];
          param_1[param_2 * 4 + uVar17 * 4 + 2] = puVar16[~uVar17 * 4 + 2];
          (param_1 + param_2 * 4 + uVar17 * 4 + 2)[1] = uVar10;
          puVar16 = param_1 + param_2 * 4 + uVar17 * 4;
          *(undefined4 *)puVar16 = uVar3;
          *(undefined4 *)((long)puVar16 + 4) = uVar4;
          *(undefined4 *)(puVar16 + 1) = uVar5;
          *(undefined4 *)((long)puVar16 + 0xc) = uVar6;
        }
LAB_002c6c2f:
        if (param_2 == 0) break;
        if (uVar20 < param_2) {
                    /* WARNING: Subroutine does not return */
          FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a18);
        }
        FUN_002c6990(param_1 + param_2 * 4,uVar22,param_3,param_4,param_5,&local_58);
        uVar20 = param_2;
        if (param_2 < 0x21) {
          puVar13 = param_1;
          goto LAB_002c6e43;
        }
      }
      if (param_4 < uVar20) {
LAB_002c734f:
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      puVar16 = param_3 + uVar20 * 4;
      uVar22 = 0;
      puVar14 = param_1;
      while( true ) {
        for (; puVar14 < param_1 + uVar19 * 4; puVar14 = puVar14 + 4) {
          uVar24 = puVar13[3];
          puVar16 = puVar16 + -4;
          uVar17 = puVar14[3];
          puVar15 = puVar16;
          if (uVar24 >= uVar17) {
            puVar15 = param_3;
          }
          uVar3 = *(undefined4 *)puVar14;
          uVar4 = *(undefined4 *)((long)puVar14 + 4);
          uVar5 = *(undefined4 *)(puVar14 + 1);
          uVar6 = *(undefined4 *)((long)puVar14 + 0xc);
          uVar10 = puVar14[3];
          puVar15[uVar22 * 4 + 2] = puVar14[2];
          (puVar15 + uVar22 * 4 + 2)[1] = uVar10;
          puVar15 = puVar15 + uVar22 * 4;
          *(undefined4 *)puVar15 = uVar3;
          *(undefined4 *)((long)puVar15 + 4) = uVar4;
          *(undefined4 *)(puVar15 + 1) = uVar5;
          *(undefined4 *)((long)puVar15 + 0xc) = uVar6;
          uVar22 = (uVar22 + 1) - (ulong)(uVar24 < uVar17);
        }
        if (uVar19 == uVar20) break;
        puVar16 = puVar16 + -4;
        uVar3 = *(undefined4 *)puVar14;
        uVar4 = *(undefined4 *)((long)puVar14 + 4);
        uVar5 = *(undefined4 *)(puVar14 + 1);
        uVar6 = *(undefined4 *)((long)puVar14 + 0xc);
        uVar10 = puVar14[3];
        param_3[uVar22 * 4 + 2] = puVar14[2];
        (param_3 + uVar22 * 4 + 2)[1] = uVar10;
        puVar15 = param_3 + uVar22 * 4;
        *(undefined4 *)puVar15 = uVar3;
        *(undefined4 *)((long)puVar15 + 4) = uVar4;
        *(undefined4 *)(puVar15 + 1) = uVar5;
        *(undefined4 *)((long)puVar15 + 0xc) = uVar6;
        uVar22 = uVar22 + 1;
        puVar14 = puVar14 + 4;
        uVar19 = uVar20;
      }
      (*(code *)PTR_memcpy_00713ae8)(param_1,param_3,uVar22 * 0x20);
      param_2 = uVar20 - uVar22;
      if (param_2 == 0) {
        return;
      }
      puVar13 = param_1 + uVar22 * 4;
      if (uVar20 == uVar22 + 1) {
        uVar24 = 0;
LAB_002c6dd4:
        puVar16 = param_3 + uVar20 * 4 + ~uVar24 * 4;
        uVar3 = *(undefined4 *)puVar16;
        uVar4 = *(undefined4 *)((long)puVar16 + 4);
        uVar5 = *(undefined4 *)(puVar16 + 1);
        uVar6 = *(undefined4 *)((long)puVar16 + 0xc);
        puVar16 = param_3 + uVar20 * 4 + ~uVar24 * 4 + 2;
        uVar7 = *(undefined4 *)((long)puVar16 + 4);
        uVar8 = *(undefined4 *)(puVar16 + 1);
        uVar9 = *(undefined4 *)((long)puVar16 + 0xc);
        puVar14 = puVar13 + uVar24 * 4 + 2;
        *(undefined4 *)puVar14 = *(undefined4 *)puVar16;
        *(undefined4 *)((long)puVar14 + 4) = uVar7;
        *(undefined4 *)(puVar14 + 1) = uVar8;
        *(undefined4 *)((long)puVar14 + 0xc) = uVar9;
        puVar16 = puVar13 + uVar24 * 4;
        *(undefined4 *)puVar16 = uVar3;
        *(undefined4 *)((long)puVar16 + 4) = uVar4;
        *(undefined4 *)(puVar16 + 1) = uVar5;
        *(undefined4 *)((long)puVar16 + 0xc) = uVar6;
      }
      else {
        param_1 = param_1 + uVar22 * 4 + 4;
        puVar16 = param_3 + uVar20 * 4 + -4;
        uVar19 = 0;
        do {
          uVar10 = *puVar16;
          uVar11 = puVar16[1];
          uVar12 = puVar16[3];
          param_1[-2] = puVar16[2];
          param_1[-1] = uVar12;
          param_1[-4] = uVar10;
          param_1[-3] = uVar11;
          uVar24 = uVar19 + 2;
          puVar14 = param_3 + uVar20 * 4 + (uVar19 ^ 0x7fffffffffffffe) * 4;
          uVar3 = *(undefined4 *)((long)puVar14 + 4);
          uVar4 = *(undefined4 *)(puVar14 + 1);
          uVar5 = *(undefined4 *)((long)puVar14 + 0xc);
          puVar15 = param_3 + uVar20 * 4 + (uVar19 ^ 0x7fffffffffffffe) * 4 + 2;
          uVar6 = *(undefined4 *)puVar15;
          uVar7 = *(undefined4 *)((long)puVar15 + 4);
          uVar8 = *(undefined4 *)(puVar15 + 1);
          uVar9 = *(undefined4 *)((long)puVar15 + 0xc);
          *(undefined4 *)param_1 = *(undefined4 *)puVar14;
          *(undefined4 *)((long)param_1 + 4) = uVar3;
          *(undefined4 *)(param_1 + 1) = uVar4;
          *(undefined4 *)((long)param_1 + 0xc) = uVar5;
          *(undefined4 *)(param_1 + 2) = uVar6;
          *(undefined4 *)((long)param_1 + 0x14) = uVar7;
          *(undefined4 *)(param_1 + 3) = uVar8;
          *(undefined4 *)((long)param_1 + 0x1c) = uVar9;
          param_1 = param_1 + 8;
          puVar16 = puVar16 + -8;
          uVar19 = uVar24;
        } while ((param_2 & 0xfffffffffffffffe) != uVar24);
        if ((param_2 & 1) != 0) goto LAB_002c6dd4;
      }
      if (uVar20 < uVar22) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(uVar22,uVar20,uVar20,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a30);
      }
      local_78 = 0;
      param_1 = puVar13;
    } while (0x20 < param_2);
  }
LAB_002c6e43:
  if (param_2 < 2) {
    return;
  }
  uVar20 = param_2 >> 1;
  if (param_2 < 8) {
    uVar10 = *puVar13;
    uVar11 = puVar13[1];
    uVar12 = puVar13[3];
    param_3[2] = puVar13[2];
    param_3[3] = uVar12;
    *param_3 = uVar10;
    param_3[1] = uVar11;
    uVar10 = puVar13[uVar20 * 4];
    uVar11 = (puVar13 + uVar20 * 4)[1];
    uVar12 = (puVar13 + uVar20 * 4 + 2)[1];
    param_3[uVar20 * 4 + 2] = puVar13[uVar20 * 4 + 2];
    (param_3 + uVar20 * 4 + 2)[1] = uVar12;
    param_3[uVar20 * 4] = uVar10;
    (param_3 + uVar20 * 4)[1] = uVar11;
    uVar19 = 1;
    uVar22 = param_2 - uVar20;
    if (uVar20 < 2) goto LAB_002c7126;
  }
  else {
    uVar22 = (ulong)((ulong)puVar13[7] < (ulong)puVar13[3]);
    uVar24 = (ulong)((ulong)puVar13[7] >= (ulong)puVar13[3]);
    puVar16 = puVar13 + uVar24 * 4;
    uVar17 = (ulong)((ulong)puVar13[0xf] < (ulong)puVar13[0xb]);
    puVar15 = puVar13 + uVar17 * 4 + 8;
    uVar23 = (ulong)(((ulong)puVar13[0xf] < (ulong)puVar13[0xb] ^ 3) << 5);
    uVar19 = *(ulong *)((long)puVar13 + uVar23 + 0x18);
    puVar14 = puVar16;
    if (uVar19 < (ulong)puVar13[uVar24 * 4 + 3]) {
      puVar14 = puVar15;
    }
    puVar18 = puVar13 + uVar22 * 4;
    if ((ulong)puVar13[uVar17 * 4 + 0xb] < (ulong)puVar13[uVar22 * 4 + 3]) {
      puVar18 = puVar15;
      puVar14 = puVar13 + uVar22 * 4;
    }
    puVar21 = (undefined8 *)((long)puVar13 + uVar23);
    if ((ulong)puVar13[uVar17 * 4 + 0xb] < (ulong)puVar13[uVar22 * 4 + 3]) {
      puVar15 = puVar16;
    }
    if (uVar19 < (ulong)puVar13[uVar24 * 4 + 3]) {
      puVar15 = puVar21;
    }
    else {
      puVar16 = puVar21;
    }
    puVar21 = puVar15;
    if ((ulong)puVar15[3] < (ulong)puVar14[3]) {
      puVar21 = puVar14;
      puVar14 = puVar15;
    }
    uVar10 = *puVar18;
    uVar11 = puVar18[1];
    uVar12 = puVar18[3];
    param_3[2] = puVar18[2];
    param_3[3] = uVar12;
    *param_3 = uVar10;
    param_3[1] = uVar11;
    uVar10 = *puVar14;
    uVar11 = puVar14[1];
    uVar12 = puVar14[3];
    param_3[6] = puVar14[2];
    param_3[7] = uVar12;
    param_3[4] = uVar10;
    param_3[5] = uVar11;
    uVar10 = *puVar21;
    uVar11 = puVar21[1];
    uVar12 = puVar21[3];
    param_3[10] = puVar21[2];
    param_3[0xb] = uVar12;
    param_3[8] = uVar10;
    param_3[9] = uVar11;
    uVar10 = *puVar16;
    uVar11 = puVar16[1];
    uVar22 = (ulong)((ulong)puVar13[uVar20 * 4 + 7] < (ulong)puVar13[uVar20 * 4 + 3]);
    uVar24 = (ulong)((ulong)puVar13[uVar20 * 4 + 7] >= (ulong)puVar13[uVar20 * 4 + 3]);
    puVar14 = puVar13 + uVar20 * 4 + uVar24 * 4;
    uVar17 = (ulong)((ulong)puVar13[uVar20 * 4 + 0xf] < (ulong)puVar13[uVar20 * 4 + 0xb]);
    puVar18 = puVar13 + uVar20 * 4 + uVar17 * 4 + 8;
    uVar23 = (ulong)(((ulong)puVar13[uVar20 * 4 + 0xf] < (ulong)puVar13[uVar20 * 4 + 0xb] ^ 3) << 5)
    ;
    uVar19 = *(ulong *)((long)puVar13 + uVar23 + 0x18 + uVar20 * 0x20);
    puVar15 = puVar14;
    if (uVar19 < (ulong)puVar13[uVar20 * 4 + uVar24 * 4 + 3]) {
      puVar15 = puVar18;
    }
    puVar21 = puVar13 + uVar20 * 4 + uVar22 * 4;
    if ((ulong)puVar13[uVar20 * 4 + uVar17 * 4 + 0xb] < (ulong)puVar13[uVar20 * 4 + uVar22 * 4 + 3])
    {
      puVar21 = puVar18;
      puVar15 = puVar13 + uVar20 * 4 + uVar22 * 4;
    }
    puVar1 = (undefined8 *)((long)puVar13 + uVar23 + uVar20 * 0x20);
    if ((ulong)puVar13[uVar20 * 4 + uVar17 * 4 + 0xb] < (ulong)puVar13[uVar20 * 4 + uVar22 * 4 + 3])
    {
      puVar18 = puVar14;
    }
    if (uVar19 < (ulong)puVar13[uVar20 * 4 + uVar24 * 4 + 3]) {
      puVar18 = puVar1;
    }
    else {
      puVar14 = puVar1;
    }
    uVar12 = puVar16[3];
    uVar19 = puVar18[3];
    uVar22 = puVar15[3];
    param_3[0xe] = puVar16[2];
    param_3[0xf] = uVar12;
    puVar16 = puVar15;
    if (uVar19 < uVar22) {
      puVar16 = puVar18;
    }
    param_3[0xc] = uVar10;
    param_3[0xd] = uVar11;
    if (uVar19 < uVar22) {
      puVar18 = puVar15;
    }
    uVar10 = *puVar21;
    uVar11 = puVar21[1];
    uVar12 = puVar21[3];
    param_3[uVar20 * 4 + 2] = puVar21[2];
    (param_3 + uVar20 * 4 + 2)[1] = uVar12;
    param_3[uVar20 * 4] = uVar10;
    (param_3 + uVar20 * 4)[1] = uVar11;
    uVar10 = puVar16[1];
    uVar11 = puVar16[2];
    uVar12 = puVar16[3];
    param_3[uVar20 * 4 + 4] = *puVar16;
    (param_3 + uVar20 * 4 + 4)[1] = uVar10;
    param_3[uVar20 * 4 + 6] = uVar11;
    (param_3 + uVar20 * 4 + 6)[1] = uVar12;
    uVar10 = puVar18[1];
    uVar11 = puVar18[2];
    uVar12 = puVar18[3];
    param_3[uVar20 * 4 + 8] = *puVar18;
    (param_3 + uVar20 * 4 + 8)[1] = uVar10;
    param_3[uVar20 * 4 + 10] = uVar11;
    (param_3 + uVar20 * 4 + 10)[1] = uVar12;
    uVar10 = puVar14[1];
    uVar11 = puVar14[2];
    uVar12 = puVar14[3];
    param_3[uVar20 * 4 + 0xc] = *puVar14;
    (param_3 + uVar20 * 4 + 0xc)[1] = uVar10;
    param_3[uVar20 * 4 + 0xe] = uVar11;
    (param_3 + uVar20 * 4 + 0xe)[1] = uVar12;
    uVar19 = 4;
    uVar22 = param_2 - uVar20;
    if (uVar20 < 5) goto LAB_002c7126;
  }
  uVar17 = (ulong)(uint)((int)uVar19 << 5);
  uVar24 = uVar19;
  do {
    uVar10 = puVar13[uVar24 * 4];
    uVar11 = (puVar13 + uVar24 * 4)[1];
    uVar12 = (puVar13 + uVar24 * 4 + 2)[1];
    param_3[uVar24 * 4 + 2] = puVar13[uVar24 * 4 + 2];
    (param_3 + uVar24 * 4 + 2)[1] = uVar12;
    param_3[uVar24 * 4] = uVar10;
    (param_3 + uVar24 * 4)[1] = uVar11;
    uVar23 = param_3[uVar24 * 4 + 3];
    if (uVar23 < (ulong)param_3[uVar24 * 4 + -1]) {
      puVar16 = puVar13 + uVar24 * 4;
      uVar26 = uVar17;
      do {
        uVar25 = uVar26;
        puVar14 = (undefined8 *)((long)param_3 + (uVar25 - 0x20));
        uVar10 = *puVar14;
        uVar11 = puVar14[1];
        puVar14 = (undefined8 *)((long)param_3 + (uVar25 - 0x10));
        uVar12 = puVar14[1];
        puVar15 = (undefined8 *)((long)param_3 + uVar25 + 0x10);
        *puVar15 = *puVar14;
        puVar15[1] = uVar12;
        *(undefined8 *)((long)param_3 + uVar25) = uVar10;
        ((undefined8 *)((long)param_3 + uVar25))[1] = uVar11;
        if (uVar25 == 0x20) {
          puVar14 = param_3;
          goto LAB_002c7096;
        }
        uVar26 = uVar25 - 0x20;
      } while (uVar23 < *(ulong *)((long)param_3 + (uVar25 - 0x28)));
      puVar14 = (undefined8 *)((uVar25 - 0x20) + (long)param_3);
LAB_002c7096:
      puVar14[2] = puVar16[2];
      uVar10 = puVar16[1];
      *puVar14 = *puVar16;
      puVar14[1] = uVar10;
      *(ulong *)((long)param_3 + (uVar25 - 8)) = uVar23;
    }
    uVar24 = uVar24 + 1;
    uVar17 = uVar17 + 0x20;
  } while (uVar24 != uVar20);
LAB_002c7126:
  puVar16 = param_3 + uVar20 * 4;
  if (uVar19 < uVar22) {
    uVar24 = (ulong)(uint)((int)uVar19 << 5);
    do {
      uVar10 = puVar13[uVar20 * 4 + uVar19 * 4];
      uVar11 = (puVar13 + uVar20 * 4 + uVar19 * 4)[1];
      uVar12 = (puVar13 + uVar20 * 4 + uVar19 * 4 + 2)[1];
      puVar16[uVar19 * 4 + 2] = puVar13[uVar20 * 4 + uVar19 * 4 + 2];
      (puVar16 + uVar19 * 4 + 2)[1] = uVar12;
      puVar16[uVar19 * 4] = uVar10;
      (puVar16 + uVar19 * 4)[1] = uVar11;
      uVar17 = puVar16[uVar19 * 4 + 3];
      if (uVar17 < (ulong)puVar16[uVar19 * 4 + -1]) {
        puVar14 = puVar13 + uVar20 * 4 + uVar19 * 4;
        uVar23 = uVar24;
        do {
          uVar26 = uVar23;
          puVar15 = (undefined8 *)((long)puVar16 + (uVar26 - 0x20));
          uVar10 = *puVar15;
          uVar11 = puVar15[1];
          puVar15 = (undefined8 *)((long)puVar16 + (uVar26 - 0x10));
          uVar12 = puVar15[1];
          puVar18 = (undefined8 *)((long)puVar16 + uVar26 + 0x10);
          *puVar18 = *puVar15;
          puVar18[1] = uVar12;
          *(undefined8 *)((long)puVar16 + uVar26) = uVar10;
          ((undefined8 *)((long)puVar16 + uVar26))[1] = uVar11;
          if (uVar26 == 0x20) {
            puVar15 = puVar16;
            goto LAB_002c7156;
          }
          uVar23 = uVar26 - 0x20;
        } while (uVar17 < *(ulong *)((long)puVar16 + (uVar26 - 0x28)));
        puVar15 = (undefined8 *)((uVar26 - 0x20) + (long)puVar16);
LAB_002c7156:
        puVar15[2] = puVar14[2];
        uVar10 = puVar14[1];
        *puVar15 = *puVar14;
        puVar15[1] = uVar10;
        *(ulong *)((long)puVar16 + (uVar26 - 8)) = uVar17;
      }
      uVar19 = uVar19 + 1;
      uVar24 = uVar24 + 0x20;
    } while (uVar19 != uVar22);
  }
  puVar15 = param_3 + param_2 * 4 + -4;
  puVar14 = puVar16 + -4;
  puVar18 = puVar13 + param_2 * 4;
  do {
    puVar21 = puVar13;
    bVar27 = (ulong)puVar16[3] < (ulong)param_3[3];
    puVar13 = puVar16;
    if (!bVar27) {
      puVar13 = param_3;
    }
    uVar10 = *puVar13;
    uVar11 = puVar13[1];
    uVar12 = puVar13[3];
    puVar21[2] = puVar13[2];
    puVar21[3] = uVar12;
    *puVar21 = uVar10;
    puVar21[1] = uVar11;
    uVar19 = puVar15[3];
    uVar22 = puVar14[3];
    puVar13 = puVar14;
    if (uVar19 >= uVar22) {
      puVar13 = puVar15;
    }
    puVar16 = puVar16 + (ulong)bVar27 * 4;
    param_3 = param_3 + (ulong)!bVar27 * 4;
    uVar3 = *(undefined4 *)puVar13;
    uVar4 = *(undefined4 *)((long)puVar13 + 4);
    uVar5 = *(undefined4 *)(puVar13 + 1);
    uVar6 = *(undefined4 *)((long)puVar13 + 0xc);
    uVar7 = *(undefined4 *)((long)puVar13 + 0x14);
    uVar8 = *(undefined4 *)(puVar13 + 3);
    uVar9 = *(undefined4 *)((long)puVar13 + 0x1c);
    *(undefined4 *)(puVar18 + -2) = *(undefined4 *)(puVar13 + 2);
    *(undefined4 *)((long)puVar18 + -0xc) = uVar7;
    *(undefined4 *)(puVar18 + -1) = uVar8;
    *(undefined4 *)((long)puVar18 + -4) = uVar9;
    *(undefined4 *)(puVar18 + -4) = uVar3;
    *(undefined4 *)((long)puVar18 + -0x1c) = uVar4;
    *(undefined4 *)(puVar18 + -3) = uVar5;
    *(undefined4 *)((long)puVar18 + -0x14) = uVar6;
    puVar15 = puVar15 + ((ulong)(uVar19 < uVar22) - 1) * 4;
    puVar14 = puVar14 + (ulong)(uVar19 < uVar22) * -4;
    uVar20 = uVar20 - 1;
    puVar13 = puVar21 + 4;
    puVar18 = puVar18 + -4;
  } while (uVar20 != 0);
  if ((param_2 & 1) != 0) {
    bVar27 = param_3 < puVar14 + 4;
    puVar13 = puVar16;
    if (bVar27) {
      puVar13 = param_3;
    }
    uVar3 = *(undefined4 *)puVar13;
    uVar4 = *(undefined4 *)((long)puVar13 + 4);
    uVar5 = *(undefined4 *)(puVar13 + 1);
    uVar6 = *(undefined4 *)((long)puVar13 + 0xc);
    uVar7 = *(undefined4 *)((long)puVar13 + 0x14);
    uVar8 = *(undefined4 *)(puVar13 + 3);
    uVar9 = *(undefined4 *)((long)puVar13 + 0x1c);
    *(undefined4 *)(puVar21 + 6) = *(undefined4 *)(puVar13 + 2);
    *(undefined4 *)((long)puVar21 + 0x34) = uVar7;
    *(undefined4 *)(puVar21 + 7) = uVar8;
    *(undefined4 *)((long)puVar21 + 0x3c) = uVar9;
    *(undefined4 *)(puVar21 + 4) = uVar3;
    *(undefined4 *)((long)puVar21 + 0x24) = uVar4;
    *(undefined4 *)(puVar21 + 5) = uVar5;
    *(undefined4 *)((long)puVar21 + 0x2c) = uVar6;
    param_3 = param_3 + (ulong)bVar27 * 4;
    puVar16 = puVar16 + (ulong)!bVar27 * 4;
  }
  if ((param_3 != puVar14 + 4) || (puVar16 != puVar15 + 4)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002c734a to 002c734e has its CatchHandler @ 002c7366 */
    FUN_0065cd70();
  }
  return;
}

