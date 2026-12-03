// FUN_002c7390

void FUN_002c7390(undefined8 *param_1,ulong param_2,undefined8 *param_3,ulong param_4,int param_5,
                 long param_6)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  ulong uVar27;
  undefined8 *puVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  undefined8 *puVar32;
  ulong uVar33;
  undefined8 *puVar34;
  undefined8 *puVar35;
  ulong uVar36;
  ulong uVar37;
  long lVar38;
  bool bVar39;
  long lVar40;
  ulong uVar41;
  bool bVar42;
  undefined8 *local_98;
  long local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  local_98 = param_1;
  if (0x20 < param_2) {
    local_80 = param_6;
LAB_002c77e6:
    uVar27 = param_2;
    do {
      if (param_5 == 0) {
        FUN_002bab10(local_98,uVar27,param_3,param_4,1);
        return;
      }
      puVar29 = local_98 + (uVar27 >> 3) * 0x24;
      puVar31 = local_98 + (uVar27 >> 3) * 0x3f;
      if (uVar27 < 0x40) {
        lVar38 = local_98[6];
        lVar2 = puVar29[6];
        bVar42 = lVar38 < lVar2;
        if (lVar38 == lVar2) {
          bVar42 = *(uint *)(local_98 + 7) < *(uint *)(puVar29 + 7);
        }
        lVar3 = puVar31[6];
        bVar39 = lVar38 < lVar3;
        if (lVar38 == lVar3) {
          bVar39 = *(uint *)(local_98 + 7) < *(uint *)(puVar31 + 7);
        }
        puVar28 = local_98;
        if (bVar42 == bVar39) {
          bVar39 = lVar2 < lVar3;
          if (lVar2 == lVar3) {
            bVar39 = *(uint *)(puVar29 + 7) < *(uint *)(puVar31 + 7);
          }
          puVar28 = puVar29;
          if (bVar42 != bVar39) {
            puVar28 = puVar31;
          }
        }
      }
      else {
        puVar28 = (undefined8 *)FUN_002b0430(local_98);
      }
      param_5 = param_5 + -1;
      uVar33 = ((ulong)((long)puVar28 - (long)local_98) >> 3) * -0x71c71c71c71c71c7;
      local_38 = puVar28[8];
      local_78 = *(undefined4 *)puVar28;
      uStack_74 = *(undefined4 *)((long)puVar28 + 4);
      uStack_70 = *(undefined4 *)(puVar28 + 1);
      uStack_6c = *(undefined4 *)((long)puVar28 + 0xc);
      local_68 = *(undefined4 *)(puVar28 + 2);
      uStack_64 = *(undefined4 *)((long)puVar28 + 0x14);
      uStack_60 = *(undefined4 *)(puVar28 + 3);
      uStack_5c = *(undefined4 *)((long)puVar28 + 0x1c);
      local_58 = *(undefined4 *)(puVar28 + 4);
      uStack_54 = *(undefined4 *)((long)puVar28 + 0x24);
      uStack_50 = *(undefined4 *)(puVar28 + 5);
      uStack_4c = *(undefined4 *)((long)puVar28 + 0x2c);
      local_48 = *(undefined4 *)(puVar28 + 6);
      uStack_44 = *(undefined4 *)((long)puVar28 + 0x34);
      uStack_40 = *(undefined4 *)(puVar28 + 7);
      uStack_3c = *(undefined4 *)((long)puVar28 + 0x3c);
      if (local_80 != 0) {
        bVar42 = *(long *)(local_80 + 0x30) < (long)puVar28[6];
        if (*(long *)(local_80 + 0x30) == puVar28[6]) {
          bVar42 = *(uint *)(local_80 + 0x38) < *(uint *)(puVar28 + 7);
        }
        if (!bVar42) goto LAB_002c7bb0;
      }
      if (param_4 < uVar27) goto LAB_002c835b;
      puVar31 = param_3 + uVar27 * 9;
      param_2 = 0;
      puVar29 = local_98;
      puVar30 = puVar31;
      uVar41 = uVar33;
      while( true ) {
        for (; puVar29 < local_98 + uVar41 * 9; puVar29 = puVar29 + 9) {
          bVar42 = (long)puVar29[6] < (long)puVar28[6];
          if (puVar29[6] == puVar28[6]) {
            bVar42 = *(uint *)(puVar29 + 7) < *(uint *)(puVar28 + 7);
          }
          puVar30 = puVar30 + -9;
          puVar35 = puVar30;
          if (bVar42 != false) {
            puVar35 = param_3;
          }
          puVar35[param_2 * 9 + 8] = puVar29[8];
          uVar5 = *(undefined4 *)puVar29;
          uVar6 = *(undefined4 *)((long)puVar29 + 4);
          uVar7 = *(undefined4 *)(puVar29 + 1);
          uVar8 = *(undefined4 *)((long)puVar29 + 0xc);
          uVar9 = *(undefined4 *)(puVar29 + 2);
          uVar10 = *(undefined4 *)((long)puVar29 + 0x14);
          uVar11 = *(undefined4 *)(puVar29 + 3);
          uVar12 = *(undefined4 *)((long)puVar29 + 0x1c);
          uVar13 = *(undefined4 *)(puVar29 + 4);
          uVar14 = *(undefined4 *)((long)puVar29 + 0x24);
          uVar15 = *(undefined4 *)(puVar29 + 5);
          uVar16 = *(undefined4 *)((long)puVar29 + 0x2c);
          uVar17 = *(undefined4 *)((long)puVar29 + 0x34);
          uVar18 = *(undefined4 *)(puVar29 + 7);
          uVar19 = *(undefined4 *)((long)puVar29 + 0x3c);
          puVar32 = puVar35 + param_2 * 9 + 6;
          *(undefined4 *)puVar32 = *(undefined4 *)(puVar29 + 6);
          *(undefined4 *)((long)puVar32 + 4) = uVar17;
          *(undefined4 *)(puVar32 + 1) = uVar18;
          *(undefined4 *)((long)puVar32 + 0xc) = uVar19;
          puVar32 = puVar35 + param_2 * 9 + 4;
          *(undefined4 *)puVar32 = uVar13;
          *(undefined4 *)((long)puVar32 + 4) = uVar14;
          *(undefined4 *)(puVar32 + 1) = uVar15;
          *(undefined4 *)((long)puVar32 + 0xc) = uVar16;
          puVar32 = puVar35 + param_2 * 9 + 2;
          *(undefined4 *)puVar32 = uVar9;
          *(undefined4 *)((long)puVar32 + 4) = uVar10;
          *(undefined4 *)(puVar32 + 1) = uVar11;
          *(undefined4 *)((long)puVar32 + 0xc) = uVar12;
          puVar35 = puVar35 + param_2 * 9;
          *(undefined4 *)puVar35 = uVar5;
          *(undefined4 *)((long)puVar35 + 4) = uVar6;
          *(undefined4 *)(puVar35 + 1) = uVar7;
          *(undefined4 *)((long)puVar35 + 0xc) = uVar8;
          param_2 = bVar42 + param_2;
        }
        if (uVar41 == uVar27) break;
        puVar30[param_2 * 9 + -1] = puVar29[8];
        uVar5 = *(undefined4 *)puVar29;
        uVar6 = *(undefined4 *)((long)puVar29 + 4);
        uVar7 = *(undefined4 *)(puVar29 + 1);
        uVar8 = *(undefined4 *)((long)puVar29 + 0xc);
        uVar9 = *(undefined4 *)(puVar29 + 2);
        uVar10 = *(undefined4 *)((long)puVar29 + 0x14);
        uVar11 = *(undefined4 *)(puVar29 + 3);
        uVar12 = *(undefined4 *)((long)puVar29 + 0x1c);
        uVar13 = *(undefined4 *)(puVar29 + 4);
        uVar14 = *(undefined4 *)((long)puVar29 + 0x24);
        uVar15 = *(undefined4 *)(puVar29 + 5);
        uVar16 = *(undefined4 *)((long)puVar29 + 0x2c);
        uVar17 = *(undefined4 *)((long)puVar29 + 0x34);
        uVar18 = *(undefined4 *)(puVar29 + 7);
        uVar19 = *(undefined4 *)((long)puVar29 + 0x3c);
        puVar35 = puVar30 + param_2 * 9 + -3;
        *(undefined4 *)puVar35 = *(undefined4 *)(puVar29 + 6);
        *(undefined4 *)((long)puVar35 + 4) = uVar17;
        *(undefined4 *)(puVar35 + 1) = uVar18;
        *(undefined4 *)((long)puVar35 + 0xc) = uVar19;
        puVar35 = puVar30 + param_2 * 9 + -5;
        *(undefined4 *)puVar35 = uVar13;
        *(undefined4 *)((long)puVar35 + 4) = uVar14;
        *(undefined4 *)(puVar35 + 1) = uVar15;
        *(undefined4 *)((long)puVar35 + 0xc) = uVar16;
        puVar35 = puVar30 + param_2 * 9 + -7;
        *(undefined4 *)puVar35 = uVar9;
        *(undefined4 *)((long)puVar35 + 4) = uVar10;
        *(undefined4 *)(puVar35 + 1) = uVar11;
        *(undefined4 *)((long)puVar35 + 0xc) = uVar12;
        puVar35 = puVar30 + param_2 * 9 + -9;
        *(undefined4 *)puVar35 = uVar5;
        *(undefined4 *)((long)puVar35 + 4) = uVar6;
        *(undefined4 *)(puVar35 + 1) = uVar7;
        *(undefined4 *)((long)puVar35 + 0xc) = uVar8;
        puVar30 = puVar30 + -9;
        puVar29 = puVar29 + 9;
        uVar41 = uVar27;
      }
      (*(code *)PTR_memcpy_00713ae8)(local_98,param_3,param_2 * 0x48);
      uVar41 = uVar27 - param_2;
      if (uVar41 != 0) {
        puVar29 = local_98 + param_2 * 9;
        if (uVar27 == param_2 + 1) {
          uVar37 = 0;
        }
        else {
          puVar30 = param_3 + uVar27 * 9 + -9;
          puVar35 = puVar29;
          uVar36 = 0;
          do {
            puVar35[8] = puVar30[8];
            uVar20 = *puVar30;
            uVar21 = puVar30[1];
            uVar22 = puVar30[2];
            uVar23 = puVar30[3];
            uVar24 = puVar30[4];
            uVar25 = puVar30[5];
            uVar26 = puVar30[7];
            puVar35[6] = puVar30[6];
            puVar35[7] = uVar26;
            puVar35[4] = uVar24;
            puVar35[5] = uVar25;
            puVar35[2] = uVar22;
            puVar35[3] = uVar23;
            *puVar35 = uVar20;
            puVar35[1] = uVar21;
            uVar37 = uVar36 + 2;
            uVar36 = uVar36 ^ 0x1ffffffffffffffe;
            puVar32 = puVar31 + uVar36 * 9;
            uVar5 = *(undefined4 *)((long)puVar32 + 4);
            uVar6 = *(undefined4 *)(puVar32 + 1);
            uVar7 = *(undefined4 *)((long)puVar32 + 0xc);
            uVar20 = puVar31[uVar36 * 9 + 2];
            uVar21 = (puVar31 + uVar36 * 9 + 2)[1];
            uVar22 = puVar31[uVar36 * 9 + 4];
            uVar23 = (puVar31 + uVar36 * 9 + 4)[1];
            uVar24 = puVar31[uVar36 * 9 + 6];
            uVar25 = (puVar31 + uVar36 * 9 + 6)[1];
            *(undefined4 *)(puVar35 + 9) = *(undefined4 *)puVar32;
            *(undefined4 *)((long)puVar35 + 0x4c) = uVar5;
            *(undefined4 *)(puVar35 + 10) = uVar6;
            *(undefined4 *)((long)puVar35 + 0x54) = uVar7;
            puVar35[0xb] = uVar20;
            puVar35[0xc] = uVar21;
            puVar35[0xd] = uVar22;
            puVar35[0xe] = uVar23;
            puVar35[0xf] = uVar24;
            puVar35[0x10] = uVar25;
            puVar35[0x11] = puVar31[uVar36 * 9 + 8];
            puVar35 = puVar35 + 0x12;
            puVar30 = puVar30 + -0x12;
            uVar36 = uVar37;
          } while ((uVar41 & 0xfffffffffffffffe) != uVar37);
          if ((uVar41 & 1) == 0) goto LAB_002c7b5d;
        }
        uVar36 = ~uVar37;
        puVar29[uVar37 * 9 + 8] = puVar31[uVar36 * 9 + 8];
        puVar30 = puVar31 + uVar36 * 9;
        uVar5 = *(undefined4 *)puVar30;
        uVar6 = *(undefined4 *)((long)puVar30 + 4);
        uVar7 = *(undefined4 *)(puVar30 + 1);
        uVar8 = *(undefined4 *)((long)puVar30 + 0xc);
        uVar20 = puVar31[uVar36 * 9 + 2];
        uVar21 = (puVar31 + uVar36 * 9 + 2)[1];
        uVar22 = puVar31[uVar36 * 9 + 4];
        uVar23 = (puVar31 + uVar36 * 9 + 4)[1];
        uVar24 = (puVar31 + uVar36 * 9 + 6)[1];
        puVar29[uVar37 * 9 + 6] = puVar31[uVar36 * 9 + 6];
        (puVar29 + uVar37 * 9 + 6)[1] = uVar24;
        puVar29[uVar37 * 9 + 4] = uVar22;
        (puVar29 + uVar37 * 9 + 4)[1] = uVar23;
        puVar29[uVar37 * 9 + 2] = uVar20;
        (puVar29 + uVar37 * 9 + 2)[1] = uVar21;
        puVar29 = puVar29 + uVar37 * 9;
        *(undefined4 *)puVar29 = uVar5;
        *(undefined4 *)((long)puVar29 + 4) = uVar6;
        *(undefined4 *)(puVar29 + 1) = uVar7;
        *(undefined4 *)((long)puVar29 + 0xc) = uVar8;
      }
LAB_002c7b5d:
      if (param_2 == 0) goto LAB_002c7bb0;
      if (uVar27 < param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a18);
      }
      FUN_002c7390(local_98 + param_2 * 9,uVar41,param_3,param_4,param_5,&local_78);
      uVar27 = param_2;
      if (param_2 < 0x21) break;
    } while( true );
  }
LAB_002c73bc:
  if (param_2 < 2) {
    return;
  }
  uVar27 = param_2 >> 1;
  if (param_2 < 8) {
    param_3[8] = local_98[8];
    uVar20 = *local_98;
    uVar21 = local_98[1];
    uVar22 = local_98[2];
    uVar23 = local_98[3];
    uVar24 = local_98[4];
    uVar25 = local_98[5];
    uVar26 = local_98[7];
    param_3[6] = local_98[6];
    param_3[7] = uVar26;
    param_3[4] = uVar24;
    param_3[5] = uVar25;
    param_3[2] = uVar22;
    param_3[3] = uVar23;
    *param_3 = uVar20;
    param_3[1] = uVar21;
    param_3[uVar27 * 9 + 8] = local_98[uVar27 * 9 + 8];
    uVar20 = local_98[uVar27 * 9];
    uVar21 = (local_98 + uVar27 * 9)[1];
    uVar22 = local_98[uVar27 * 9 + 2];
    uVar23 = (local_98 + uVar27 * 9 + 2)[1];
    uVar24 = local_98[uVar27 * 9 + 4];
    uVar25 = (local_98 + uVar27 * 9 + 4)[1];
    uVar26 = (local_98 + uVar27 * 9 + 6)[1];
    param_3[uVar27 * 9 + 6] = local_98[uVar27 * 9 + 6];
    (param_3 + uVar27 * 9 + 6)[1] = uVar26;
    param_3[uVar27 * 9 + 4] = uVar24;
    (param_3 + uVar27 * 9 + 4)[1] = uVar25;
    param_3[uVar27 * 9 + 2] = uVar22;
    (param_3 + uVar27 * 9 + 2)[1] = uVar23;
    param_3[uVar27 * 9] = uVar20;
    (param_3 + uVar27 * 9)[1] = uVar21;
    uVar33 = 1;
    uVar41 = param_2 - uVar27;
    if (uVar27 < 2) goto LAB_002c8013;
  }
  else {
    bVar42 = (long)local_98[0xf] < (long)local_98[6];
    if (local_98[0xf] == local_98[6]) {
      bVar42 = *(uint *)(local_98 + 0x10) < *(uint *)(local_98 + 7);
    }
    bVar39 = (long)local_98[0x21] < (long)local_98[0x18];
    if (local_98[0x21] == local_98[0x18]) {
      bVar39 = *(uint *)(local_98 + 0x22) < *(uint *)(local_98 + 0x19);
    }
    uVar33 = (ulong)bVar42;
    uVar41 = (ulong)(bVar42 ^ 1);
    puVar29 = local_98 + 0x1b;
    puVar31 = local_98 + 0x12;
    if (bVar39) {
      puVar29 = local_98 + 0x12;
      puVar31 = local_98 + 0x1b;
    }
    bVar42 = (long)puVar31[6] < (long)local_98[uVar33 * 9 + 6];
    if (puVar31[6] == local_98[uVar33 * 9 + 6]) {
      bVar42 = *(uint *)(puVar31 + 7) < *(uint *)(local_98 + uVar33 * 9 + 7);
    }
    puVar28 = local_98 + uVar41 * 9;
    bVar39 = (long)puVar29[6] < (long)local_98[uVar41 * 9 + 6];
    if (puVar29[6] == local_98[uVar41 * 9 + 6]) {
      bVar39 = *(uint *)(puVar29 + 7) < *(uint *)(local_98 + uVar41 * 9 + 7);
    }
    puVar30 = puVar28;
    if (bVar39) {
      puVar30 = puVar31;
    }
    puVar32 = puVar31;
    puVar35 = local_98 + uVar33 * 9;
    if (bVar42) {
      puVar32 = puVar28;
      puVar35 = puVar31;
      puVar30 = local_98 + uVar33 * 9;
    }
    if (bVar39) {
      puVar32 = puVar29;
    }
    else {
      puVar28 = puVar29;
    }
    bVar42 = (long)puVar32[6] < (long)puVar30[6];
    if (puVar32[6] == puVar30[6]) {
      bVar42 = *(uint *)(puVar32 + 7) < *(uint *)(puVar30 + 7);
    }
    puVar31 = puVar32;
    if (bVar42) {
      puVar31 = puVar30;
      puVar30 = puVar32;
    }
    param_3[8] = puVar35[8];
    uVar20 = *puVar35;
    uVar21 = puVar35[1];
    uVar22 = puVar35[2];
    uVar23 = puVar35[3];
    uVar24 = puVar35[4];
    uVar25 = puVar35[5];
    uVar26 = puVar35[7];
    param_3[6] = puVar35[6];
    param_3[7] = uVar26;
    param_3[4] = uVar24;
    param_3[5] = uVar25;
    param_3[2] = uVar22;
    param_3[3] = uVar23;
    *param_3 = uVar20;
    param_3[1] = uVar21;
    param_3[0x11] = puVar30[8];
    uVar20 = *puVar30;
    uVar21 = puVar30[1];
    uVar22 = puVar30[2];
    uVar23 = puVar30[3];
    uVar24 = puVar30[4];
    uVar25 = puVar30[5];
    uVar26 = puVar30[7];
    param_3[0xf] = puVar30[6];
    param_3[0x10] = uVar26;
    param_3[0xd] = uVar24;
    param_3[0xe] = uVar25;
    param_3[0xb] = uVar22;
    param_3[0xc] = uVar23;
    param_3[9] = uVar20;
    param_3[10] = uVar21;
    param_3[0x1a] = puVar31[8];
    uVar20 = *puVar31;
    uVar21 = puVar31[1];
    uVar22 = puVar31[2];
    uVar23 = puVar31[3];
    uVar24 = puVar31[4];
    uVar25 = puVar31[5];
    uVar26 = puVar31[7];
    param_3[0x18] = puVar31[6];
    param_3[0x19] = uVar26;
    param_3[0x16] = uVar24;
    param_3[0x17] = uVar25;
    param_3[0x14] = uVar22;
    param_3[0x15] = uVar23;
    param_3[0x12] = uVar20;
    param_3[0x13] = uVar21;
    uVar20 = puVar28[1];
    uVar21 = puVar28[2];
    uVar22 = puVar28[3];
    uVar23 = puVar28[4];
    uVar24 = puVar28[5];
    uVar25 = puVar28[6];
    uVar26 = puVar28[7];
    param_3[0x1b] = *puVar28;
    param_3[0x1c] = uVar20;
    param_3[0x1d] = uVar21;
    param_3[0x1e] = uVar22;
    bVar42 = (long)local_98[uVar27 * 9 + 0xf] < (long)local_98[uVar27 * 9 + 6];
    if (local_98[uVar27 * 9 + 0xf] == local_98[uVar27 * 9 + 6]) {
      bVar42 = *(uint *)(local_98 + uVar27 * 9 + 0x10) < *(uint *)(local_98 + uVar27 * 9 + 7);
    }
    bVar39 = (long)local_98[uVar27 * 9 + 0x21] < (long)local_98[uVar27 * 9 + 0x18];
    if (local_98[uVar27 * 9 + 0x21] == local_98[uVar27 * 9 + 0x18]) {
      bVar39 = *(uint *)(local_98 + uVar27 * 9 + 0x22) < *(uint *)(local_98 + uVar27 * 9 + 0x19);
    }
    uVar33 = (ulong)bVar42;
    uVar41 = (ulong)(bVar42 ^ 1);
    puVar29 = local_98 + uVar27 * 9 + 0x1b;
    puVar31 = local_98 + uVar27 * 9 + 0x12;
    if (bVar39) {
      puVar29 = local_98 + uVar27 * 9 + 0x12;
      puVar31 = local_98 + uVar27 * 9 + 0x1b;
    }
    bVar42 = (long)puVar31[6] < (long)local_98[uVar27 * 9 + uVar33 * 9 + 6];
    if (puVar31[6] == local_98[uVar27 * 9 + uVar33 * 9 + 6]) {
      bVar42 = *(uint *)(puVar31 + 7) < *(uint *)(local_98 + uVar27 * 9 + uVar33 * 9 + 7);
    }
    puVar30 = local_98 + uVar27 * 9 + uVar41 * 9;
    bVar39 = (long)puVar29[6] < (long)local_98[uVar27 * 9 + uVar41 * 9 + 6];
    if (puVar29[6] == local_98[uVar27 * 9 + uVar41 * 9 + 6]) {
      bVar39 = *(uint *)(puVar29 + 7) < *(uint *)(local_98 + uVar27 * 9 + uVar41 * 9 + 7);
    }
    puVar35 = puVar30;
    if (bVar39) {
      puVar35 = puVar31;
    }
    puVar34 = puVar31;
    puVar32 = local_98 + uVar27 * 9 + uVar33 * 9;
    if (bVar42) {
      puVar34 = puVar30;
      puVar32 = puVar31;
      puVar35 = local_98 + uVar27 * 9 + uVar33 * 9;
    }
    param_3[0x1f] = uVar23;
    param_3[0x20] = uVar24;
    if (!bVar39) {
      puVar30 = puVar29;
    }
    param_3[0x21] = uVar25;
    param_3[0x22] = uVar26;
    if (bVar39) {
      puVar34 = puVar29;
    }
    bVar42 = (long)puVar34[6] < (long)puVar35[6];
    if (puVar34[6] == puVar35[6]) {
      bVar42 = *(uint *)(puVar34 + 7) < *(uint *)(puVar35 + 7);
    }
    puVar31 = puVar35;
    if (bVar42) {
      puVar31 = puVar34;
    }
    param_3[0x23] = puVar28[8];
    if (bVar42) {
      puVar34 = puVar35;
    }
    param_3[uVar27 * 9 + 8] = puVar32[8];
    uVar20 = *puVar32;
    uVar21 = puVar32[1];
    uVar22 = puVar32[2];
    uVar23 = puVar32[3];
    uVar24 = puVar32[4];
    uVar25 = puVar32[5];
    uVar26 = puVar32[7];
    param_3[uVar27 * 9 + 6] = puVar32[6];
    (param_3 + uVar27 * 9 + 6)[1] = uVar26;
    param_3[uVar27 * 9 + 4] = uVar24;
    (param_3 + uVar27 * 9 + 4)[1] = uVar25;
    param_3[uVar27 * 9 + 2] = uVar22;
    (param_3 + uVar27 * 9 + 2)[1] = uVar23;
    param_3[uVar27 * 9] = uVar20;
    (param_3 + uVar27 * 9)[1] = uVar21;
    param_3[uVar27 * 9 + 0x11] = puVar31[8];
    uVar20 = *puVar31;
    uVar21 = puVar31[1];
    uVar22 = puVar31[2];
    uVar23 = puVar31[3];
    uVar24 = puVar31[4];
    uVar25 = puVar31[5];
    uVar26 = puVar31[7];
    param_3[uVar27 * 9 + 0xf] = puVar31[6];
    (param_3 + uVar27 * 9 + 0xf)[1] = uVar26;
    param_3[uVar27 * 9 + 0xd] = uVar24;
    (param_3 + uVar27 * 9 + 0xd)[1] = uVar25;
    param_3[uVar27 * 9 + 0xb] = uVar22;
    (param_3 + uVar27 * 9 + 0xb)[1] = uVar23;
    param_3[uVar27 * 9 + 9] = uVar20;
    (param_3 + uVar27 * 9 + 9)[1] = uVar21;
    param_3[uVar27 * 9 + 0x1a] = puVar34[8];
    uVar20 = *puVar34;
    uVar21 = puVar34[1];
    uVar22 = puVar34[2];
    uVar23 = puVar34[3];
    uVar24 = puVar34[4];
    uVar25 = puVar34[5];
    uVar26 = puVar34[7];
    param_3[uVar27 * 9 + 0x18] = puVar34[6];
    (param_3 + uVar27 * 9 + 0x18)[1] = uVar26;
    param_3[uVar27 * 9 + 0x16] = uVar24;
    (param_3 + uVar27 * 9 + 0x16)[1] = uVar25;
    param_3[uVar27 * 9 + 0x14] = uVar22;
    (param_3 + uVar27 * 9 + 0x14)[1] = uVar23;
    param_3[uVar27 * 9 + 0x12] = uVar20;
    (param_3 + uVar27 * 9 + 0x12)[1] = uVar21;
    uVar20 = puVar30[1];
    uVar21 = puVar30[2];
    uVar22 = puVar30[3];
    uVar23 = puVar30[4];
    uVar24 = puVar30[5];
    uVar25 = puVar30[6];
    uVar26 = puVar30[7];
    param_3[uVar27 * 9 + 0x1b] = *puVar30;
    (param_3 + uVar27 * 9 + 0x1b)[1] = uVar20;
    param_3[uVar27 * 9 + 0x1d] = uVar21;
    (param_3 + uVar27 * 9 + 0x1d)[1] = uVar22;
    param_3[uVar27 * 9 + 0x1f] = uVar23;
    (param_3 + uVar27 * 9 + 0x1f)[1] = uVar24;
    param_3[uVar27 * 9 + 0x21] = uVar25;
    (param_3 + uVar27 * 9 + 0x21)[1] = uVar26;
    param_3[uVar27 * 9 + 0x23] = puVar30[8];
    uVar33 = 4;
    uVar41 = param_2 - uVar27;
    if (uVar27 < 5) goto LAB_002c8013;
  }
  lVar38 = (ulong)(uint)((int)uVar33 * 8) * 9;
  uVar36 = uVar33;
  do {
    uVar20 = local_98[uVar36 * 9];
    uVar21 = (local_98 + uVar36 * 9)[1];
    uVar22 = local_98[uVar36 * 9 + 2];
    uVar23 = (local_98 + uVar36 * 9 + 2)[1];
    uVar24 = local_98[uVar36 * 9 + 4];
    uVar25 = (local_98 + uVar36 * 9 + 4)[1];
    uVar26 = (local_98 + uVar36 * 9 + 6)[1];
    param_3[uVar36 * 9 + 6] = local_98[uVar36 * 9 + 6];
    (param_3 + uVar36 * 9 + 6)[1] = uVar26;
    param_3[uVar36 * 9 + 8] = local_98[uVar36 * 9 + 8];
    param_3[uVar36 * 9 + 4] = uVar24;
    (param_3 + uVar36 * 9 + 4)[1] = uVar25;
    param_3[uVar36 * 9 + 2] = uVar22;
    (param_3 + uVar36 * 9 + 2)[1] = uVar23;
    param_3[uVar36 * 9] = uVar20;
    (param_3 + uVar36 * 9)[1] = uVar21;
    lVar2 = param_3[uVar36 * 9 + 6];
    uVar1 = *(uint *)(param_3 + uVar36 * 9 + 7);
    bVar42 = lVar2 < (long)param_3[uVar36 * 9 + -3];
    if (lVar2 == param_3[uVar36 * 9 + -3]) {
      bVar42 = uVar1 < *(uint *)(param_3 + uVar36 * 9 + -2);
    }
    if (bVar42) {
      puVar31 = local_98 + uVar36 * 9;
      lVar3 = lVar38;
      do {
        lVar40 = lVar3;
        *(undefined8 *)((long)param_3 + lVar40 + 0x40) =
             *(undefined8 *)((long)param_3 + lVar40 + -8);
        puVar29 = (undefined8 *)((long)param_3 + lVar40 + -0x48);
        uVar20 = *puVar29;
        uVar21 = puVar29[1];
        puVar29 = (undefined8 *)((long)param_3 + lVar40 + -0x38);
        uVar22 = *puVar29;
        uVar23 = puVar29[1];
        puVar29 = (undefined8 *)((long)param_3 + lVar40 + -0x28);
        uVar24 = *puVar29;
        uVar25 = puVar29[1];
        puVar29 = (undefined8 *)((long)param_3 + lVar40 + -0x18);
        uVar26 = puVar29[1];
        puVar28 = (undefined8 *)((long)param_3 + lVar40 + 0x30);
        *puVar28 = *puVar29;
        puVar28[1] = uVar26;
        puVar29 = (undefined8 *)((long)param_3 + lVar40 + 0x20);
        *puVar29 = uVar24;
        puVar29[1] = uVar25;
        puVar29 = (undefined8 *)((long)param_3 + lVar40 + 0x10);
        *puVar29 = uVar22;
        puVar29[1] = uVar23;
        *(undefined8 *)((long)param_3 + lVar40) = uVar20;
        ((undefined8 *)((long)param_3 + lVar40))[1] = uVar21;
        if (lVar40 == 0x48) {
          puVar29 = param_3;
          goto LAB_002c7ed6;
        }
        lVar3 = *(long *)((long)param_3 + lVar40 + -0x60);
        bVar42 = lVar2 < lVar3;
        if (lVar2 == lVar3) {
          bVar42 = uVar1 < *(uint *)((long)param_3 + lVar40 + -0x58);
        }
        lVar3 = lVar40 + -0x48;
      } while (bVar42);
      puVar29 = (undefined8 *)(lVar40 + -0x48 + (long)param_3);
LAB_002c7ed6:
      uVar20 = *puVar31;
      uVar21 = puVar31[1];
      uVar22 = puVar31[2];
      uVar23 = puVar31[3];
      uVar24 = puVar31[5];
      puVar29[4] = puVar31[4];
      puVar29[5] = uVar24;
      puVar29[2] = uVar22;
      puVar29[3] = uVar23;
      *puVar29 = uVar20;
      puVar29[1] = uVar21;
      *(long *)((long)param_3 + lVar40 + -0x18) = lVar2;
      *(uint *)((long)param_3 + lVar40 + -0x10) = uVar1;
      *(undefined8 *)((long)param_3 + lVar40 + -0xc) = *(undefined8 *)((long)puVar31 + 0x3c);
      *(undefined4 *)((long)param_3 + lVar40 + -4) = *(undefined4 *)((long)puVar31 + 0x44);
    }
    uVar36 = uVar36 + 1;
    lVar38 = lVar38 + 0x48;
  } while (uVar36 != uVar27);
LAB_002c8013:
  puVar31 = param_3 + uVar27 * 9;
  if (uVar33 < uVar41) {
    lVar38 = (ulong)(uint)((int)uVar33 * 8) * 9;
    do {
      uVar20 = local_98[uVar27 * 9 + uVar33 * 9];
      uVar21 = (local_98 + uVar27 * 9 + uVar33 * 9)[1];
      uVar22 = local_98[uVar27 * 9 + uVar33 * 9 + 2];
      uVar23 = (local_98 + uVar27 * 9 + uVar33 * 9 + 2)[1];
      uVar24 = local_98[uVar27 * 9 + uVar33 * 9 + 4];
      uVar25 = (local_98 + uVar27 * 9 + uVar33 * 9 + 4)[1];
      uVar26 = (local_98 + uVar27 * 9 + uVar33 * 9 + 6)[1];
      puVar31[uVar33 * 9 + 6] = local_98[uVar27 * 9 + uVar33 * 9 + 6];
      (puVar31 + uVar33 * 9 + 6)[1] = uVar26;
      puVar31[uVar33 * 9 + 8] = local_98[uVar27 * 9 + uVar33 * 9 + 8];
      puVar31[uVar33 * 9 + 4] = uVar24;
      (puVar31 + uVar33 * 9 + 4)[1] = uVar25;
      puVar31[uVar33 * 9 + 2] = uVar22;
      (puVar31 + uVar33 * 9 + 2)[1] = uVar23;
      puVar31[uVar33 * 9] = uVar20;
      (puVar31 + uVar33 * 9)[1] = uVar21;
      lVar2 = puVar31[uVar33 * 9 + 6];
      uVar1 = *(uint *)(puVar31 + uVar33 * 9 + 7);
      bVar42 = lVar2 < (long)puVar31[uVar33 * 9 + -3];
      if (lVar2 == puVar31[uVar33 * 9 + -3]) {
        bVar42 = uVar1 < *(uint *)(puVar31 + uVar33 * 9 + -2);
      }
      if (bVar42) {
        puVar29 = local_98 + uVar27 * 9 + uVar33 * 9;
        lVar3 = lVar38;
        do {
          lVar40 = lVar3;
          *(undefined8 *)((long)puVar31 + lVar40 + 0x40) =
               *(undefined8 *)((long)puVar31 + lVar40 + -8);
          puVar28 = (undefined8 *)((long)puVar31 + lVar40 + -0x48);
          uVar20 = *puVar28;
          uVar21 = puVar28[1];
          puVar28 = (undefined8 *)((long)puVar31 + lVar40 + -0x38);
          uVar22 = *puVar28;
          uVar23 = puVar28[1];
          puVar28 = (undefined8 *)((long)puVar31 + lVar40 + -0x28);
          uVar24 = *puVar28;
          uVar25 = puVar28[1];
          puVar28 = (undefined8 *)((long)puVar31 + lVar40 + -0x18);
          uVar26 = puVar28[1];
          puVar30 = (undefined8 *)((long)puVar31 + lVar40 + 0x30);
          *puVar30 = *puVar28;
          puVar30[1] = uVar26;
          puVar28 = (undefined8 *)((long)puVar31 + lVar40 + 0x20);
          *puVar28 = uVar24;
          puVar28[1] = uVar25;
          puVar28 = (undefined8 *)((long)puVar31 + lVar40 + 0x10);
          *puVar28 = uVar22;
          puVar28[1] = uVar23;
          *(undefined8 *)((long)puVar31 + lVar40) = uVar20;
          ((undefined8 *)((long)puVar31 + lVar40))[1] = uVar21;
          if (lVar40 == 0x48) {
            puVar28 = puVar31;
            goto LAB_002c8056;
          }
          lVar3 = *(long *)((long)puVar31 + lVar40 + -0x60);
          bVar42 = lVar2 < lVar3;
          if (lVar2 == lVar3) {
            bVar42 = uVar1 < *(uint *)((long)puVar31 + lVar40 + -0x58);
          }
          lVar3 = lVar40 + -0x48;
        } while (bVar42);
        puVar28 = (undefined8 *)(lVar40 + -0x48 + (long)puVar31);
LAB_002c8056:
        uVar20 = *puVar29;
        uVar21 = puVar29[1];
        uVar22 = puVar29[2];
        uVar23 = puVar29[3];
        uVar24 = puVar29[5];
        puVar28[4] = puVar29[4];
        puVar28[5] = uVar24;
        puVar28[2] = uVar22;
        puVar28[3] = uVar23;
        *puVar28 = uVar20;
        puVar28[1] = uVar21;
        *(long *)((long)puVar31 + lVar40 + -0x18) = lVar2;
        *(uint *)((long)puVar31 + lVar40 + -0x10) = uVar1;
        *(undefined8 *)((long)puVar31 + lVar40 + -0xc) = *(undefined8 *)((long)puVar29 + 0x3c);
        *(undefined4 *)((long)puVar31 + lVar40 + -4) = *(undefined4 *)((long)puVar29 + 0x44);
      }
      uVar33 = uVar33 + 1;
      lVar38 = lVar38 + 0x48;
    } while (uVar33 != uVar41);
  }
  puVar28 = param_3 + param_2 * 9;
  puVar29 = puVar31 + -9;
  puVar30 = local_98 + param_2 * 9;
  do {
    puVar35 = local_98;
    bVar42 = (long)puVar31[6] < (long)param_3[6];
    if (puVar31[6] == param_3[6]) {
      bVar42 = *(uint *)(puVar31 + 7) < *(uint *)(param_3 + 7);
    }
    puVar32 = puVar31;
    if (bVar42 == false) {
      puVar32 = param_3;
    }
    puVar35[8] = puVar32[8];
    uVar20 = *puVar32;
    uVar21 = puVar32[1];
    uVar22 = puVar32[2];
    uVar23 = puVar32[3];
    uVar24 = puVar32[4];
    uVar25 = puVar32[5];
    uVar26 = puVar32[7];
    puVar35[6] = puVar32[6];
    puVar35[7] = uVar26;
    puVar35[4] = uVar24;
    puVar35[5] = uVar25;
    puVar35[2] = uVar22;
    puVar35[3] = uVar23;
    *puVar35 = uVar20;
    puVar35[1] = uVar21;
    bVar39 = (long)puVar28[-3] < (long)puVar29[6];
    if (puVar28[-3] == puVar29[6]) {
      bVar39 = *(uint *)(puVar28 + -2) < *(uint *)(puVar29 + 7);
    }
    puVar32 = puVar29;
    if (bVar39 == false) {
      puVar32 = puVar28 + -9;
    }
    puVar31 = puVar31 + (ulong)bVar42 * 9;
    param_3 = param_3 + (ulong)(bVar42 ^ 1) * 9;
    puVar30[-1] = puVar32[8];
    uVar5 = *(undefined4 *)puVar32;
    uVar6 = *(undefined4 *)((long)puVar32 + 4);
    uVar7 = *(undefined4 *)(puVar32 + 1);
    uVar8 = *(undefined4 *)((long)puVar32 + 0xc);
    uVar9 = *(undefined4 *)(puVar32 + 2);
    uVar10 = *(undefined4 *)((long)puVar32 + 0x14);
    uVar11 = *(undefined4 *)(puVar32 + 3);
    uVar12 = *(undefined4 *)((long)puVar32 + 0x1c);
    uVar13 = *(undefined4 *)(puVar32 + 4);
    uVar14 = *(undefined4 *)((long)puVar32 + 0x24);
    uVar15 = *(undefined4 *)(puVar32 + 5);
    uVar16 = *(undefined4 *)((long)puVar32 + 0x2c);
    uVar17 = *(undefined4 *)((long)puVar32 + 0x34);
    uVar18 = *(undefined4 *)(puVar32 + 7);
    uVar19 = *(undefined4 *)((long)puVar32 + 0x3c);
    *(undefined4 *)(puVar30 + -3) = *(undefined4 *)(puVar32 + 6);
    *(undefined4 *)((long)puVar30 + -0x14) = uVar17;
    *(undefined4 *)(puVar30 + -2) = uVar18;
    *(undefined4 *)((long)puVar30 + -0xc) = uVar19;
    *(undefined4 *)(puVar30 + -5) = uVar13;
    *(undefined4 *)((long)puVar30 + -0x24) = uVar14;
    *(undefined4 *)(puVar30 + -4) = uVar15;
    *(undefined4 *)((long)puVar30 + -0x1c) = uVar16;
    *(undefined4 *)(puVar30 + -7) = uVar9;
    *(undefined4 *)((long)puVar30 + -0x34) = uVar10;
    *(undefined4 *)(puVar30 + -6) = uVar11;
    *(undefined4 *)((long)puVar30 + -0x2c) = uVar12;
    *(undefined4 *)(puVar30 + -9) = uVar5;
    *(undefined4 *)((long)puVar30 + -0x44) = uVar6;
    *(undefined4 *)(puVar30 + -8) = uVar7;
    *(undefined4 *)((long)puVar30 + -0x3c) = uVar8;
    puVar28 = puVar28 + -9 + (ulong)bVar39 * 9;
    puVar29 = puVar29 + (ulong)bVar39 * -9;
    uVar27 = uVar27 - 1;
    local_98 = puVar35 + 9;
    puVar30 = puVar30 + -9;
  } while (uVar27 != 0);
  if ((param_2 & 1) != 0) {
    bVar42 = param_3 < puVar29 + 9;
    puVar30 = puVar31;
    if (bVar42) {
      puVar30 = param_3;
    }
    puVar35[0x11] = puVar30[8];
    uVar5 = *(undefined4 *)puVar30;
    uVar6 = *(undefined4 *)((long)puVar30 + 4);
    uVar7 = *(undefined4 *)(puVar30 + 1);
    uVar8 = *(undefined4 *)((long)puVar30 + 0xc);
    uVar9 = *(undefined4 *)(puVar30 + 2);
    uVar10 = *(undefined4 *)((long)puVar30 + 0x14);
    uVar11 = *(undefined4 *)(puVar30 + 3);
    uVar12 = *(undefined4 *)((long)puVar30 + 0x1c);
    uVar13 = *(undefined4 *)(puVar30 + 4);
    uVar14 = *(undefined4 *)((long)puVar30 + 0x24);
    uVar15 = *(undefined4 *)(puVar30 + 5);
    uVar16 = *(undefined4 *)((long)puVar30 + 0x2c);
    uVar17 = *(undefined4 *)((long)puVar30 + 0x34);
    uVar18 = *(undefined4 *)(puVar30 + 7);
    uVar19 = *(undefined4 *)((long)puVar30 + 0x3c);
    *(undefined4 *)(puVar35 + 0xf) = *(undefined4 *)(puVar30 + 6);
    *(undefined4 *)((long)puVar35 + 0x7c) = uVar17;
    *(undefined4 *)(puVar35 + 0x10) = uVar18;
    *(undefined4 *)((long)puVar35 + 0x84) = uVar19;
    *(undefined4 *)(puVar35 + 0xd) = uVar13;
    *(undefined4 *)((long)puVar35 + 0x6c) = uVar14;
    *(undefined4 *)(puVar35 + 0xe) = uVar15;
    *(undefined4 *)((long)puVar35 + 0x74) = uVar16;
    *(undefined4 *)(puVar35 + 0xb) = uVar9;
    *(undefined4 *)((long)puVar35 + 0x5c) = uVar10;
    *(undefined4 *)(puVar35 + 0xc) = uVar11;
    *(undefined4 *)((long)puVar35 + 100) = uVar12;
    *(undefined4 *)(puVar35 + 9) = uVar5;
    *(undefined4 *)((long)puVar35 + 0x4c) = uVar6;
    *(undefined4 *)(puVar35 + 10) = uVar7;
    *(undefined4 *)((long)puVar35 + 0x54) = uVar8;
    param_3 = param_3 + (ulong)bVar42 * 9;
    puVar31 = puVar31 + (ulong)!bVar42 * 9;
  }
  if ((param_3 != puVar29 + 9) || (puVar31 != puVar28)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002c8356 to 002c835a has its CatchHandler @ 002c838a */
    FUN_0065cd70();
  }
  return;
LAB_002c7bb0:
  if (param_4 < uVar27) {
LAB_002c835b:
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  puVar31 = param_3 + uVar27 * 9;
  uVar41 = 0;
  puVar29 = local_98;
  while( true ) {
    for (; puVar29 < local_98 + uVar33 * 9; puVar29 = puVar29 + 9) {
      bVar42 = (long)puVar29[6] <= (long)puVar28[6];
      if (puVar28[6] == puVar29[6]) {
        bVar42 = *(uint *)(puVar29 + 7) <= *(uint *)(puVar28 + 7);
      }
      puVar31 = puVar31 + -9;
      puVar30 = puVar31;
      if (bVar42 != false) {
        puVar30 = param_3;
      }
      puVar30[uVar41 * 9 + 8] = puVar29[8];
      uVar5 = *(undefined4 *)puVar29;
      uVar6 = *(undefined4 *)((long)puVar29 + 4);
      uVar7 = *(undefined4 *)(puVar29 + 1);
      uVar8 = *(undefined4 *)((long)puVar29 + 0xc);
      uVar20 = puVar29[2];
      uVar21 = puVar29[3];
      uVar22 = puVar29[4];
      uVar23 = puVar29[5];
      uVar24 = puVar29[7];
      puVar30[uVar41 * 9 + 6] = puVar29[6];
      (puVar30 + uVar41 * 9 + 6)[1] = uVar24;
      puVar30[uVar41 * 9 + 4] = uVar22;
      (puVar30 + uVar41 * 9 + 4)[1] = uVar23;
      puVar30[uVar41 * 9 + 2] = uVar20;
      (puVar30 + uVar41 * 9 + 2)[1] = uVar21;
      puVar30 = puVar30 + uVar41 * 9;
      *(undefined4 *)puVar30 = uVar5;
      *(undefined4 *)((long)puVar30 + 4) = uVar6;
      *(undefined4 *)(puVar30 + 1) = uVar7;
      *(undefined4 *)((long)puVar30 + 0xc) = uVar8;
      uVar41 = bVar42 + uVar41;
    }
    if (uVar33 == uVar27) break;
    puVar31 = puVar31 + -9;
    param_3[uVar41 * 9 + 8] = puVar29[8];
    uVar5 = *(undefined4 *)puVar29;
    uVar6 = *(undefined4 *)((long)puVar29 + 4);
    uVar7 = *(undefined4 *)(puVar29 + 1);
    uVar8 = *(undefined4 *)((long)puVar29 + 0xc);
    uVar20 = puVar29[2];
    uVar21 = puVar29[3];
    uVar22 = puVar29[4];
    uVar23 = puVar29[5];
    uVar24 = puVar29[7];
    param_3[uVar41 * 9 + 6] = puVar29[6];
    (param_3 + uVar41 * 9 + 6)[1] = uVar24;
    param_3[uVar41 * 9 + 4] = uVar22;
    (param_3 + uVar41 * 9 + 4)[1] = uVar23;
    param_3[uVar41 * 9 + 2] = uVar20;
    (param_3 + uVar41 * 9 + 2)[1] = uVar21;
    puVar30 = param_3 + uVar41 * 9;
    *(undefined4 *)puVar30 = uVar5;
    *(undefined4 *)((long)puVar30 + 4) = uVar6;
    *(undefined4 *)(puVar30 + 1) = uVar7;
    *(undefined4 *)((long)puVar30 + 0xc) = uVar8;
    uVar41 = uVar41 + 1;
    puVar29 = puVar29 + 9;
    uVar33 = uVar27;
  }
  (*(code *)PTR_memcpy_00713ae8)(local_98,param_3,uVar41 * 0x48);
  param_2 = uVar27 - uVar41;
  if (param_2 == 0) {
    return;
  }
  local_98 = local_98 + uVar41 * 9;
  if (uVar27 == uVar41 + 1) {
    uVar36 = 0;
  }
  else {
    puVar31 = param_3 + uVar27 * 9 + -9;
    puVar29 = local_98;
    uVar33 = 0;
    do {
      puVar29[8] = puVar31[8];
      uVar20 = *puVar31;
      uVar21 = puVar31[1];
      uVar22 = puVar31[2];
      uVar23 = puVar31[3];
      uVar24 = puVar31[4];
      uVar25 = puVar31[5];
      uVar26 = puVar31[7];
      puVar29[6] = puVar31[6];
      puVar29[7] = uVar26;
      puVar29[4] = uVar24;
      puVar29[5] = uVar25;
      puVar29[2] = uVar22;
      puVar29[3] = uVar23;
      *puVar29 = uVar20;
      puVar29[1] = uVar21;
      uVar36 = uVar33 + 2;
      uVar33 = uVar33 ^ 0x1ffffffffffffffe;
      puVar28 = param_3 + uVar27 * 9 + uVar33 * 9;
      uVar5 = *(undefined4 *)((long)puVar28 + 4);
      uVar6 = *(undefined4 *)(puVar28 + 1);
      uVar7 = *(undefined4 *)((long)puVar28 + 0xc);
      puVar30 = param_3 + uVar27 * 9 + uVar33 * 9 + 2;
      uVar8 = *(undefined4 *)puVar30;
      uVar9 = *(undefined4 *)((long)puVar30 + 4);
      uVar10 = *(undefined4 *)(puVar30 + 1);
      uVar11 = *(undefined4 *)((long)puVar30 + 0xc);
      puVar30 = param_3 + uVar27 * 9 + uVar33 * 9 + 4;
      uVar12 = *(undefined4 *)puVar30;
      uVar13 = *(undefined4 *)((long)puVar30 + 4);
      uVar14 = *(undefined4 *)(puVar30 + 1);
      uVar15 = *(undefined4 *)((long)puVar30 + 0xc);
      puVar30 = param_3 + uVar27 * 9 + uVar33 * 9 + 6;
      uVar16 = *(undefined4 *)puVar30;
      uVar17 = *(undefined4 *)((long)puVar30 + 4);
      uVar18 = *(undefined4 *)(puVar30 + 1);
      uVar19 = *(undefined4 *)((long)puVar30 + 0xc);
      *(undefined4 *)(puVar29 + 9) = *(undefined4 *)puVar28;
      *(undefined4 *)((long)puVar29 + 0x4c) = uVar5;
      *(undefined4 *)(puVar29 + 10) = uVar6;
      *(undefined4 *)((long)puVar29 + 0x54) = uVar7;
      *(undefined4 *)(puVar29 + 0xb) = uVar8;
      *(undefined4 *)((long)puVar29 + 0x5c) = uVar9;
      *(undefined4 *)(puVar29 + 0xc) = uVar10;
      *(undefined4 *)((long)puVar29 + 100) = uVar11;
      *(undefined4 *)(puVar29 + 0xd) = uVar12;
      *(undefined4 *)((long)puVar29 + 0x6c) = uVar13;
      *(undefined4 *)(puVar29 + 0xe) = uVar14;
      *(undefined4 *)((long)puVar29 + 0x74) = uVar15;
      *(undefined4 *)(puVar29 + 0xf) = uVar16;
      *(undefined4 *)((long)puVar29 + 0x7c) = uVar17;
      *(undefined4 *)(puVar29 + 0x10) = uVar18;
      *(undefined4 *)((long)puVar29 + 0x84) = uVar19;
      puVar29[0x11] = param_3[uVar27 * 9 + uVar33 * 9 + 8];
      puVar29 = puVar29 + 0x12;
      puVar31 = puVar31 + -0x12;
      uVar33 = uVar36;
    } while ((param_2 & 0xfffffffffffffffe) != uVar36);
    if ((param_2 & 1) == 0) goto LAB_002c7e03;
  }
  uVar33 = ~uVar36;
  local_98[uVar36 * 9 + 8] = param_3[uVar27 * 9 + uVar33 * 9 + 8];
  puVar31 = param_3 + uVar27 * 9 + uVar33 * 9;
  uVar5 = *(undefined4 *)puVar31;
  uVar6 = *(undefined4 *)((long)puVar31 + 4);
  uVar7 = *(undefined4 *)(puVar31 + 1);
  uVar8 = *(undefined4 *)((long)puVar31 + 0xc);
  puVar31 = param_3 + uVar27 * 9 + uVar33 * 9 + 2;
  uVar9 = *(undefined4 *)puVar31;
  uVar10 = *(undefined4 *)((long)puVar31 + 4);
  uVar11 = *(undefined4 *)(puVar31 + 1);
  uVar12 = *(undefined4 *)((long)puVar31 + 0xc);
  puVar31 = param_3 + uVar27 * 9 + uVar33 * 9 + 4;
  uVar13 = *(undefined4 *)puVar31;
  uVar14 = *(undefined4 *)((long)puVar31 + 4);
  uVar15 = *(undefined4 *)(puVar31 + 1);
  uVar16 = *(undefined4 *)((long)puVar31 + 0xc);
  puVar31 = param_3 + uVar27 * 9 + uVar33 * 9 + 6;
  uVar17 = *(undefined4 *)((long)puVar31 + 4);
  uVar18 = *(undefined4 *)(puVar31 + 1);
  uVar19 = *(undefined4 *)((long)puVar31 + 0xc);
  puVar29 = local_98 + uVar36 * 9 + 6;
  *(undefined4 *)puVar29 = *(undefined4 *)puVar31;
  *(undefined4 *)((long)puVar29 + 4) = uVar17;
  *(undefined4 *)(puVar29 + 1) = uVar18;
  *(undefined4 *)((long)puVar29 + 0xc) = uVar19;
  puVar31 = local_98 + uVar36 * 9 + 4;
  *(undefined4 *)puVar31 = uVar13;
  *(undefined4 *)((long)puVar31 + 4) = uVar14;
  *(undefined4 *)(puVar31 + 1) = uVar15;
  *(undefined4 *)((long)puVar31 + 0xc) = uVar16;
  puVar31 = local_98 + uVar36 * 9 + 2;
  *(undefined4 *)puVar31 = uVar9;
  *(undefined4 *)((long)puVar31 + 4) = uVar10;
  *(undefined4 *)(puVar31 + 1) = uVar11;
  *(undefined4 *)((long)puVar31 + 0xc) = uVar12;
  puVar31 = local_98 + uVar36 * 9;
  *(undefined4 *)puVar31 = uVar5;
  *(undefined4 *)((long)puVar31 + 4) = uVar6;
  *(undefined4 *)(puVar31 + 1) = uVar7;
  *(undefined4 *)((long)puVar31 + 0xc) = uVar8;
LAB_002c7e03:
  if (uVar27 < uVar41) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(uVar41,uVar27,uVar27,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a30);
  }
  local_80 = 0;
  if (param_2 < 0x21) goto LAB_002c73bc;
  goto LAB_002c77e6;
}

