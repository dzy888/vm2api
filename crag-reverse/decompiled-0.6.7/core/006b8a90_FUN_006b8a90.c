// FUN_006b8a90

/* WARNING: Type propagation algorithm not settling */

void FUN_006b8a90(ulong *param_1,ulong param_2,ulong *param_3,int param_4)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong *puVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong *puVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong *puVar24;
  ulong auStack_540 [9];
  ulong auStack_4f8 [5];
  undefined1 *puStack_4d0;
  ulong local_4c8 [141];
  undefined8 uStack_60;
  ulong *local_58;
  int local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  ulong local_38;
  
  if (0x20 < param_2) {
    puVar11 = param_1;
LAB_006b8b33:
    do {
      if (param_4 == 0) {
        uVar8 = (param_2 >> 1) + param_2;
        do {
          uVar8 = uVar8 - 1;
          uVar14 = uVar8 - param_2;
          if (uVar8 < param_2) {
            uVar14 = puVar11[2];
            uVar18 = *puVar11;
            uVar21 = puVar11[1];
            uVar15 = puVar11[uVar8 * 3 + 2];
            uVar23 = (puVar11 + uVar8 * 3)[1];
            *puVar11 = puVar11[uVar8 * 3];
            puVar11[1] = uVar23;
            puVar11[2] = uVar15;
            puVar11[uVar8 * 3 + 2] = uVar14;
            puVar11[uVar8 * 3] = uVar18;
            (puVar11 + uVar8 * 3)[1] = uVar21;
            uVar14 = 0;
          }
          uVar15 = uVar8;
          if (param_2 < uVar8) {
            uVar15 = param_2;
          }
          uVar18 = uVar14 * 2 + 1;
          if (uVar18 < uVar15) {
            do {
              uVar23 = uVar14 * 2 + 2;
              uVar21 = uVar18;
              if (uVar23 < uVar15) {
                uVar21 = uVar18 + (puVar11[uVar18 * 3] < puVar11[uVar23 * 3]);
              }
              uVar18 = puVar11[uVar14 * 3];
              if (puVar11[uVar21 * 3] <= uVar18) break;
              puVar7 = puVar11 + uVar14 * 3;
              puVar16 = puVar11 + uVar21 * 3;
              *puVar7 = puVar11[uVar21 * 3];
              *puVar16 = uVar18;
              uVar14 = puVar7[1];
              uVar18 = puVar7[2];
              uVar23 = puVar16[2];
              puVar7[1] = puVar16[1];
              puVar7[2] = uVar23;
              puVar16[1] = uVar14;
              puVar16[2] = uVar18;
              uVar18 = uVar21 * 2 + 1;
              uVar14 = uVar21;
            } while (uVar18 < uVar15);
          }
          if (uVar8 == 0) {
            return;
          }
        } while( true );
      }
      puVar7 = puVar11 + (param_2 >> 3) * 0xc;
      if (param_2 < 0x40) {
        uVar8 = *puVar11;
        uVar14 = *puVar7;
        uVar15 = puVar11[(param_2 >> 3) * 0x15];
        if (uVar14 < uVar15 != uVar8 < uVar14) {
          puVar7 = puVar11 + (param_2 >> 3) * 0x15;
        }
        if (uVar8 < uVar15 != uVar8 < uVar14) {
          puVar7 = puVar11;
        }
        lVar10 = (long)puVar7 - (long)puVar11;
      }
      else {
        uStack_60 = 0x6b8bae;
        lVar10 = FUN_006b94f0(puVar11,puVar7);
        lVar10 = lVar10 - (long)puVar11;
      }
      if ((param_3 != (ulong *)0x0) && (*(ulong *)((long)puVar11 + lVar10) <= *param_3)) {
        puVar7 = (ulong *)(lVar10 + (long)puVar11);
        uVar8 = puVar11[2];
        uVar15 = *puVar11;
        uVar18 = puVar11[1];
        uVar14 = puVar7[2];
        uVar21 = puVar7[1];
        *puVar11 = *puVar7;
        puVar11[1] = uVar21;
        puVar11[2] = uVar14;
        puVar7[2] = uVar8;
        *puVar7 = uVar15;
        puVar7[1] = uVar18;
        local_38 = puVar11[5];
        local_48 = puVar11[3];
        uStack_40 = puVar11[4];
        puVar7 = puVar11 + 6;
        uVar8 = *puVar11;
        uVar14 = 0;
        lVar10 = param_2 * 0x18 + -0x30;
        lVar19 = param_2 * 0x18 + -0x48;
        do {
          lVar17 = lVar19;
          lVar22 = lVar10;
          uVar15 = *puVar7;
          uVar18 = puVar11[uVar14 * 3 + 5];
          uVar21 = (puVar11 + uVar14 * 3 + 3)[1];
          puVar7[-3] = puVar11[uVar14 * 3 + 3];
          puVar7[-2] = uVar21;
          puVar7[-1] = uVar18;
          puVar11[uVar14 * 3 + 5] = puVar7[2];
          uVar18 = puVar7[1];
          puVar11[uVar14 * 3 + 3] = *puVar7;
          (puVar11 + uVar14 * 3 + 3)[1] = uVar18;
          uVar14 = (uVar14 + 1) - (ulong)(uVar8 < uVar15);
          puVar7 = puVar7 + 3;
          lVar10 = lVar22 + -0x18;
          lVar19 = lVar17 + -0x18;
        } while (puVar7 < puVar11 + param_2 * 3);
        do {
          puVar16 = puVar7;
          if (lVar17 == 0) {
            puVar16 = &local_48;
          }
          uVar15 = *puVar16;
          uVar18 = puVar11[uVar14 * 3 + 3];
          uVar21 = (puVar11 + uVar14 * 3 + 3)[1];
          puVar7[-1] = puVar11[uVar14 * 3 + 5];
          puVar7[-3] = uVar18;
          puVar7[-2] = uVar21;
          puVar11[uVar14 * 3 + 5] = puVar16[2];
          uVar18 = puVar16[1];
          uVar15 = (uVar14 + 1) - (ulong)(uVar8 < uVar15);
          puVar11[uVar14 * 3 + 3] = *puVar16;
          (puVar11 + uVar14 * 3 + 3)[1] = uVar18;
          puVar7 = puVar7 + 3;
          lVar17 = lVar17 + -0x18;
          lVar22 = lVar22 + -0x18;
          uVar14 = uVar15;
        } while (lVar22 != 0);
        if (param_2 <= uVar15) {
LAB_006b8e7f:
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        local_38 = puVar11[2];
        local_48 = *puVar11;
        uStack_40 = puVar11[1];
        uVar18 = local_48;
        uVar21 = uStack_40;
        uVar8 = puVar11[uVar15 * 3 + 2];
        uVar14 = (puVar11 + uVar15 * 3)[1];
        *puVar11 = puVar11[uVar15 * 3];
        puVar11[1] = uVar14;
        puVar11[2] = uVar8;
        puVar11[uVar15 * 3 + 2] = local_38;
        local_48._4_4_ = (undefined4)(local_48 >> 0x20);
        uStack_40._4_4_ = (undefined4)(uStack_40 >> 0x20);
        puVar7 = puVar11 + uVar15 * 3;
        *(undefined4 *)puVar7 = (undefined4)local_48;
        *(undefined4 *)((long)puVar7 + 4) = local_48._4_4_;
        *(undefined4 *)(puVar7 + 1) = (undefined4)uStack_40;
        *(undefined4 *)((long)puVar7 + 0xc) = uStack_40._4_4_;
        param_2 = param_2 + ~uVar15;
        param_1 = puVar11 + uVar15 * 3 + 3;
        param_3 = (ulong *)0x0;
        puVar11 = param_1;
        local_48 = uVar18;
        uStack_40 = uVar21;
        param_4 = param_4 + -1;
        if (param_2 < 0x21) break;
        goto LAB_006b8b33;
      }
      param_4 = param_4 + -1;
      local_58 = param_3;
      local_4c = param_4;
      uVar8 = puVar11[2];
      uVar15 = *puVar11;
      uVar18 = puVar11[1];
      uVar14 = *(ulong *)((long)puVar11 + lVar10 + 0x10);
      uVar21 = ((ulong *)((long)puVar11 + lVar10))[1];
      *puVar11 = *(ulong *)((long)puVar11 + lVar10);
      puVar11[1] = uVar21;
      puVar11[2] = uVar14;
      *(ulong *)((long)puVar11 + lVar10 + 0x10) = uVar8;
      *(ulong *)((long)puVar11 + lVar10) = uVar15;
      ((ulong *)((long)puVar11 + lVar10))[1] = uVar18;
      local_38 = puVar11[5];
      local_48 = puVar11[3];
      uStack_40 = puVar11[4];
      puVar7 = puVar11 + 6;
      uVar8 = *puVar11;
      uVar14 = 0;
      lVar10 = param_2 * 0x18 + -0x30;
      lVar19 = param_2 * 0x18 + -0x48;
      do {
        lVar17 = lVar19;
        lVar22 = lVar10;
        uVar15 = *puVar7;
        uVar18 = puVar11[uVar14 * 3 + 5];
        uVar21 = (puVar11 + uVar14 * 3 + 3)[1];
        puVar7[-3] = puVar11[uVar14 * 3 + 3];
        puVar7[-2] = uVar21;
        puVar7[-1] = uVar18;
        puVar11[uVar14 * 3 + 5] = puVar7[2];
        uVar18 = puVar7[1];
        puVar11[uVar14 * 3 + 3] = *puVar7;
        (puVar11 + uVar14 * 3 + 3)[1] = uVar18;
        uVar14 = uVar14 + (uVar15 < uVar8);
        puVar7 = puVar7 + 3;
        lVar10 = lVar22 + -0x18;
        lVar19 = lVar17 + -0x18;
      } while (puVar7 < puVar11 + param_2 * 3);
      do {
        puVar16 = puVar7;
        if (lVar17 == 0) {
          puVar16 = &local_48;
        }
        uVar15 = *puVar16;
        uVar18 = puVar11[uVar14 * 3 + 3];
        uVar21 = (puVar11 + uVar14 * 3 + 3)[1];
        puVar7[-1] = puVar11[uVar14 * 3 + 5];
        puVar7[-3] = uVar18;
        puVar7[-2] = uVar21;
        puVar11[uVar14 * 3 + 5] = puVar16[2];
        uVar18 = puVar16[1];
        uVar15 = uVar14 + (uVar15 < uVar8);
        puVar11[uVar14 * 3 + 3] = *puVar16;
        (puVar11 + uVar14 * 3 + 3)[1] = uVar18;
        puVar7 = puVar7 + 3;
        lVar17 = lVar17 + -0x18;
        lVar22 = lVar22 + -0x18;
        uVar14 = uVar15;
      } while (lVar22 != 0);
      if (param_2 <= uVar15) goto LAB_006b8e7f;
      local_38 = puVar11[2];
      uVar14 = *puVar11;
      uVar18 = puVar11[1];
      uVar8 = puVar11[uVar15 * 3 + 2];
      uVar21 = (puVar11 + uVar15 * 3)[1];
      *puVar11 = puVar11[uVar15 * 3];
      puVar11[1] = uVar21;
      puVar11[2] = uVar8;
      puVar11[uVar15 * 3 + 2] = local_38;
      local_48._0_4_ = (undefined4)uVar14;
      local_48._4_4_ = (undefined4)(uVar14 >> 0x20);
      uStack_40._0_4_ = (undefined4)uVar18;
      uStack_40._4_4_ = (undefined4)(uVar18 >> 0x20);
      puVar7 = puVar11 + uVar15 * 3;
      *(undefined4 *)puVar7 = (undefined4)local_48;
      *(undefined4 *)((long)puVar7 + 4) = local_48._4_4_;
      *(undefined4 *)(puVar7 + 1) = (undefined4)uStack_40;
      *(undefined4 *)((long)puVar7 + 0xc) = uStack_40._4_4_;
      param_1 = puVar11 + uVar15 * 3 + 3;
      param_2 = param_2 + ~uVar15;
      uStack_60 = 0x6b8d4f;
      local_48 = uVar14;
      uStack_40 = uVar18;
      FUN_006b8a90(puVar11,uVar15,param_3,param_4);
      param_3 = puVar11 + uVar15 * 3;
      puVar11 = param_1;
    } while (0x20 < param_2);
  }
  if (param_2 < 2) {
    return;
  }
  uVar8 = param_2 >> 1;
  if (param_2 < 8) {
    local_4c8[2] = param_1[2];
    local_4c8[0] = *param_1;
    local_4c8[1] = param_1[1];
    *(ulong *)((long)auStack_540 + (uVar8 * 3 + 0xe) * 8 + 0x18) = param_1[uVar8 * 3 + 2];
    uVar14 = (param_1 + uVar8 * 3)[1];
    *(ulong *)((long)auStack_540 + (uVar8 * 3 + 0xc) * 8 + 0x18) = param_1[uVar8 * 3];
    *(ulong *)((long)auStack_540 + (uVar8 * 3 + 0xd) * 8 + 0x18) = uVar14;
    uVar14 = 1;
    uVar15 = param_2 - uVar8;
    if (uVar8 < 2) goto LAB_006b91dd;
  }
  else {
    uVar15 = (ulong)(param_1[3] >= *param_1);
    uVar14 = (ulong)(param_1[3] < *param_1);
    puVar11 = param_1 + 6;
    if (param_1[9] < param_1[6]) {
      puVar11 = param_1 + 9;
    }
    puVar7 = param_1 + uVar15 * 3;
    puVar16 = param_1 + 9;
    if (param_1[9] < param_1[6]) {
      puVar16 = param_1 + 6;
    }
    puVar9 = puVar7;
    if (*puVar16 < param_1[uVar15 * 3]) {
      puVar9 = puVar11;
    }
    puVar13 = puVar11;
    puVar24 = param_1 + uVar14 * 3;
    if (*puVar11 < param_1[uVar14 * 3]) {
      puVar13 = puVar7;
      puVar24 = puVar11;
      puVar9 = param_1 + uVar14 * 3;
    }
    if (*puVar16 < param_1[uVar15 * 3]) {
      puVar13 = puVar16;
    }
    else {
      puVar7 = puVar16;
    }
    puVar11 = puVar13;
    if (*puVar13 < *puVar9) {
      puVar11 = puVar9;
      puVar9 = puVar13;
    }
    local_4c8[2] = puVar24[2];
    local_4c8[0] = *puVar24;
    local_4c8[1] = puVar24[1];
    local_4c8[5] = puVar9[2];
    local_4c8[3] = *puVar9;
    local_4c8[4] = puVar9[1];
    local_4c8[8] = puVar11[2];
    local_4c8[6] = *puVar11;
    local_4c8[7] = puVar11[1];
    uVar14 = (ulong)(param_1[uVar8 * 3 + 3] >= param_1[uVar8 * 3]);
    uVar15 = (ulong)(param_1[uVar8 * 3 + 3] < param_1[uVar8 * 3]);
    puVar11 = param_1 + uVar8 * 3 + uVar14 * 3;
    puVar9 = param_1 + uVar8 * 3 + 9;
    puVar16 = param_1 + uVar8 * 3 + 6;
    if (param_1[uVar8 * 3 + 9] < param_1[uVar8 * 3 + 6]) {
      puVar9 = param_1 + uVar8 * 3 + 6;
      puVar16 = param_1 + uVar8 * 3 + 9;
    }
    puVar24 = puVar11;
    if (*puVar9 < param_1[uVar8 * 3 + uVar14 * 3]) {
      puVar24 = puVar16;
    }
    puVar13 = param_1 + uVar8 * 3 + uVar15 * 3;
    if (*puVar16 < param_1[uVar8 * 3 + uVar15 * 3]) {
      puVar13 = puVar16;
      puVar24 = param_1 + uVar8 * 3 + uVar15 * 3;
    }
    if (*puVar16 < param_1[uVar8 * 3 + uVar15 * 3]) {
      puVar16 = puVar11;
    }
    if (*puVar9 < param_1[uVar8 * 3 + uVar14 * 3]) {
      puVar16 = puVar9;
    }
    else {
      puVar11 = puVar9;
    }
    local_4c8[0xb] = puVar7[2];
    puVar9 = puVar24;
    if (*puVar16 < *puVar24) {
      puVar9 = puVar16;
    }
    local_4c8[9] = *puVar7;
    local_4c8[10] = puVar7[1];
    if (*puVar16 < *puVar24) {
      puVar16 = puVar24;
    }
    *(ulong *)((long)auStack_540 + (uVar8 * 3 + 0xe) * 8 + 0x18) = puVar13[2];
    uVar14 = puVar13[1];
    *(ulong *)((long)auStack_540 + (uVar8 * 3 + 0xc) * 8 + 0x18) = *puVar13;
    *(ulong *)((long)auStack_540 + (uVar8 * 3 + 0xd) * 8 + 0x18) = uVar14;
    uVar14 = puVar9[1];
    *(ulong *)((long)auStack_540 + (uVar8 * 3 + 0xf) * 8 + 0x18) = *puVar9;
    *(ulong *)((long)auStack_540 + (uVar8 * 3 + 0x10) * 8 + 0x18) = uVar14;
    *(ulong *)((long)auStack_540 + (uVar8 * 3 + 0x11) * 8 + 0x18) = puVar9[2];
    uVar14 = puVar16[1];
    *(ulong *)((long)auStack_540 + (uVar8 * 3 + 0x12) * 8 + 0x18) = *puVar16;
    *(ulong *)((long)auStack_540 + (uVar8 * 3 + 0x13) * 8 + 0x18) = uVar14;
    *(ulong *)((long)auStack_540 + (uVar8 * 3 + 0x14) * 8 + 0x18) = puVar16[2];
    uVar14 = puVar11[1];
    *(ulong *)((long)auStack_540 + (uVar8 * 3 + 0x15) * 8 + 0x18) = *puVar11;
    *(ulong *)((long)auStack_540 + (uVar8 * 3 + 0x16) * 8 + 0x18) = uVar14;
    *(ulong *)((long)auStack_540 + (uVar8 * 3 + 0x17) * 8 + 0x18) = puVar11[2];
    uVar14 = 4;
    uVar15 = param_2 - uVar8;
    if (uVar8 < 5) goto LAB_006b91dd;
  }
  lVar10 = (ulong)(uint)((int)uVar14 * 8) * 3;
  uVar18 = uVar14;
  do {
    uVar21 = (param_1 + uVar18 * 3)[1];
    *(ulong *)((long)auStack_540 + (uVar18 * 3 + 0xc) * 8 + 0x18) = param_1[uVar18 * 3];
    *(ulong *)((long)auStack_540 + (uVar18 * 3 + 0xd) * 8 + 0x18) = uVar21;
    *(ulong *)((long)auStack_540 + (uVar18 * 3 + 0xe) * 8 + 0x18) = param_1[uVar18 * 3 + 2];
    uVar21 = *(ulong *)((long)auStack_540 + (uVar18 * 3 + 0xc) * 8 + 0x18);
    if (uVar21 < *(ulong *)((long)auStack_540 + (uVar18 * 3 + 9) * 8 + 0x18)) {
      local_48 = param_1[uVar18 * 3 + 1];
      uStack_40 = param_1[uVar18 * 3 + 2];
      lVar19 = lVar10;
      do {
        lVar17 = lVar19;
        *(undefined8 *)((long)local_4c8 + lVar17 + 0x10) =
             *(undefined8 *)((long)auStack_4f8 + lVar17 + 0x28U);
        uVar5 = *(undefined8 *)((long)auStack_4f8 + lVar17 + 0x20U);
        *(undefined8 *)((long)local_4c8 + lVar17) =
             *(undefined8 *)((long)auStack_4f8 + lVar17 + 0x18U);
        *(undefined8 *)((long)local_4c8 + lVar17 + 8) = uVar5;
        if (lVar17 == 0x18) {
          puVar11 = local_4c8;
          goto LAB_006b9123;
        }
        lVar19 = lVar17 + -0x18;
      } while (uVar21 < *(ulong *)((long)auStack_4f8 + lVar17));
      puVar11 = (ulong *)((long)auStack_4f8 + lVar17 + 0x18U);
LAB_006b9123:
      *puVar11 = uVar21;
      uVar21 = uStack_40;
      puVar11[1] = local_48;
      puVar11[2] = uVar21;
    }
    uVar18 = uVar18 + 1;
    lVar10 = lVar10 + 0x18;
  } while (uVar18 != uVar8);
LAB_006b91dd:
  lVar10 = uVar8 * 0x18;
  puVar11 = (ulong *)((long)auStack_540 + (uVar8 * 3 + 0xc) * 8 + 0x18);
  if (uVar14 < uVar15) {
    lVar19 = (ulong)(uint)((int)uVar14 * 8) * 3;
    do {
      uVar18 = (param_1 + uVar8 * 3 + uVar14 * 3)[1];
      puVar11[uVar14 * 3] = param_1[uVar8 * 3 + uVar14 * 3];
      (puVar11 + uVar14 * 3)[1] = uVar18;
      *(ulong *)((long)auStack_540 + (uVar8 * 3 + uVar14 * 3 + 0xe) * 8 + 0x18) =
           param_1[uVar8 * 3 + uVar14 * 3 + 2];
      uVar18 = puVar11[uVar14 * 3];
      if (uVar18 < *(ulong *)((long)auStack_540 + (uVar8 * 3 + uVar14 * 3 + 9) * 8 + 0x18)) {
        local_48 = param_1[uVar8 * 3 + uVar14 * 3 + 1];
        uStack_40 = param_1[uVar8 * 3 + uVar14 * 3 + 2];
        lVar17 = lVar19;
        do {
          *(undefined8 *)((long)local_4c8 + lVar17 + lVar10 + 0x10) =
               *(undefined8 *)((long)auStack_4f8 + lVar17 + lVar10 + 0x28U);
          puVar1 = (undefined8 *)((long)auStack_4f8 + lVar17 + lVar10 + 0x18U);
          uVar5 = puVar1[1];
          *(undefined8 *)((long)puVar11 + lVar17) = *puVar1;
          ((undefined8 *)((long)puVar11 + lVar17))[1] = uVar5;
          if (lVar17 == 0x18) {
            puVar7 = puVar11;
            goto LAB_006b9213;
          }
          lVar22 = lVar17 + -0x18;
          lVar6 = lVar17 + lVar10;
          lVar17 = lVar22;
        } while (uVar18 < *(ulong *)((long)auStack_4f8 + lVar6));
        puVar7 = (ulong *)(lVar22 + (long)puVar11);
LAB_006b9213:
        *puVar7 = uVar18;
        uVar18 = uStack_40;
        puVar7[1] = local_48;
        puVar7[2] = uVar18;
      }
      uVar14 = uVar14 + 1;
      lVar19 = lVar19 + 0x18;
    } while (uVar14 != uVar15);
  }
  puVar16 = (ulong *)((long)auStack_540 + (param_2 * 3 + 9) * 8 + 0x18);
  puVar7 = (ulong *)((long)auStack_540 + (uVar8 * 3 + 9) * 8 + 0x18);
  puVar9 = local_4c8;
  puVar24 = param_1 + param_2 * 3;
  do {
    puVar20 = param_1;
    uVar14 = *puVar11;
    uVar15 = *puVar9;
    puVar13 = puVar9;
    puVar12 = puVar9 + 3;
    if (uVar14 < uVar15) {
      puVar13 = puVar11;
      puVar12 = puVar9;
    }
    puVar9 = puVar12;
    puVar20[2] = puVar13[2];
    puVar12 = puVar11 + 3;
    if (uVar14 >= uVar15) {
      puVar12 = puVar11;
    }
    uVar14 = *puVar16;
    uVar15 = *puVar7;
    puVar11 = puVar16;
    if (uVar14 < uVar15) {
      puVar11 = puVar7;
    }
    uVar18 = puVar13[1];
    *puVar20 = *puVar13;
    puVar20[1] = uVar18;
    puVar24[-1] = puVar11[2];
    uVar3 = *(undefined4 *)((long)puVar11 + 4);
    uVar18 = puVar11[1];
    uVar4 = *(undefined4 *)((long)puVar11 + 0xc);
    *(int *)(puVar24 + -3) = (int)*puVar11;
    *(undefined4 *)((long)puVar24 + -0x14) = uVar3;
    *(int *)(puVar24 + -2) = (int)uVar18;
    *(undefined4 *)((long)puVar24 + -0xc) = uVar4;
    puVar16 = puVar16 + ((ulong)(uVar14 < uVar15) - 1) * 3;
    puVar7 = puVar7 + (ulong)(uVar14 < uVar15) * -3;
    uVar8 = uVar8 - 1;
    puVar11 = puVar12;
    param_1 = puVar20 + 3;
    puVar24 = puVar24 + -3;
  } while (uVar8 != 0);
  puVar7 = puVar7 + 3;
  puVar11 = puVar9;
  if ((param_2 & 1) != 0) {
    puVar11 = puVar12;
    if (puVar9 < puVar7) {
      puVar11 = puVar9;
    }
    puVar20[5] = puVar11[2];
    uVar3 = *(undefined4 *)((long)puVar11 + 4);
    uVar8 = puVar11[1];
    uVar4 = *(undefined4 *)((long)puVar11 + 0xc);
    *(int *)(puVar20 + 3) = (int)*puVar11;
    *(undefined4 *)((long)puVar20 + 0x1c) = uVar3;
    *(int *)(puVar20 + 4) = (int)uVar8;
    *(undefined4 *)((long)puVar20 + 0x24) = uVar4;
    puVar11 = puVar9 + 3;
    if (puVar9 >= puVar7) {
      puVar12 = puVar12 + 3;
      puVar11 = puVar9;
    }
  }
  if ((puVar11 != puVar7) || (puVar12 != puVar16 + 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006b93c1 to 006b93c5 has its CatchHandler @ 006b93c8 */
    puStack_4d0 = &LAB_006b93c6;
    FUN_0065cd70();
  }
  return;
}

