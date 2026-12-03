// FUN_006b6a10

void FUN_006b6a10(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,int param_5,
                 ulong *param_6)

{
  ulong uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong *puVar14;
  long lVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined4 *puVar20;
  undefined1 *puVar21;
  ulong *puVar22;
  ulong *puVar23;
  ulong *puVar24;
  ulong uVar25;
  ulong uVar26;
  ulong *puVar27;
  ulong uVar28;
  ulong *puVar29;
  ulong uVar30;
  undefined1 *puVar31;
  ulong *puVar32;
  ulong uVar33;
  undefined1 *puVar34;
  bool bVar35;
  bool bVar36;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ulong *local_68;
  ulong *local_60;
  long local_58;
  ulong *local_50;
  ulong *local_48;
  ulong *local_40;
  ulong *local_38;
  
  local_60 = param_6;
  if (&DAT_00000020 < param_2) {
    local_68 = param_4;
    do {
      puVar27 = local_68;
      while( true ) {
        if (param_5 == 0) {
          FUN_006b6360(param_1,param_2,param_3,puVar27,1);
          return;
        }
        puVar16 = param_1 + ((ulong)param_2 >> 3) * 8;
        local_50 = param_2;
        if (param_2 < (ulong *)0x40) {
          uVar33 = *param_1;
          uVar18 = *puVar16;
          uVar19 = param_1[((ulong)param_2 >> 3) * 0xe];
          if (uVar18 < uVar19 != uVar33 < uVar18) {
            puVar16 = param_1 + ((ulong)param_2 >> 3) * 0xe;
          }
          if (uVar33 < uVar19 != uVar33 < uVar18) {
            puVar16 = param_1;
          }
        }
        else {
          puVar16 = (ulong *)FUN_006b7800(param_1,puVar16);
        }
        puVar32 = local_50;
        local_58 = CONCAT44(local_58._4_4_,param_5 + -1);
        uVar33 = (long)puVar16 - (long)param_1;
        local_38 = (ulong *)(uVar33 >> 4);
        local_78 = (undefined4)*puVar16;
        uStack_74 = *(undefined4 *)((long)puVar16 + 4);
        uStack_70 = (undefined4)puVar16[1];
        uStack_6c = *(undefined4 *)((long)puVar16 + 0xc);
        if ((local_60 != (ulong *)0x0) && (*puVar16 <= *local_60)) break;
        if (puVar27 < local_50) goto LAB_006b7447;
        local_48 = param_3 + (long)local_50 * 2;
        param_2 = (ulong *)0x0;
        puVar27 = param_1;
        puVar16 = local_48;
        puVar22 = local_38;
        while( true ) {
          puVar21 = (undefined1 *)0x0;
          if ((ulong *)0x2 < puVar22) {
            puVar21 = (undefined1 *)((long)puVar22 + -3);
          }
          for (; puVar27 < param_1 + (long)puVar21 * 2; puVar27 = puVar27 + 8) {
            bVar36 = *puVar27 < *(ulong *)((long)param_1 + uVar33);
            puVar24 = puVar16 + -2;
            if (bVar36) {
              puVar24 = param_3;
            }
            uVar19 = (ulong)bVar36;
            bVar36 = puVar27[2] < *(ulong *)((long)param_1 + uVar33);
            uVar18 = puVar27[1];
            puVar23 = puVar16 + -4;
            if (bVar36) {
              puVar23 = param_3;
            }
            puVar24[(long)param_2 * 2] = *puVar27;
            (puVar24 + (long)param_2 * 2)[1] = uVar18;
            uVar18 = puVar27[3];
            puVar34 = (undefined1 *)((long)param_2 + bVar36 + uVar19);
            puVar23[(long)((long)param_2 + uVar19) * 2] = puVar27[2];
            (puVar23 + (long)((long)param_2 + uVar19) * 2)[1] = uVar18;
            bVar36 = puVar27[4] < *(ulong *)((long)param_1 + uVar33);
            puVar24 = puVar16 + -6;
            if (bVar36) {
              puVar24 = param_3;
            }
            uVar18 = puVar27[5];
            puVar24[(long)puVar34 * 2] = puVar27[4];
            (puVar24 + (long)puVar34 * 2)[1] = uVar18;
            puVar16 = puVar16 + -8;
            bVar35 = puVar27[6] < *(ulong *)((long)param_1 + uVar33);
            puVar24 = puVar16;
            if (bVar35) {
              puVar24 = param_3;
            }
            uVar4 = *(undefined4 *)((long)puVar27 + 0x34);
            uVar18 = puVar27[7];
            uVar5 = *(undefined4 *)((long)puVar27 + 0x3c);
            puVar24 = puVar24 + (long)(puVar34 + bVar36) * 2;
            *(int *)puVar24 = (int)puVar27[6];
            *(undefined4 *)((long)puVar24 + 4) = uVar4;
            *(int *)(puVar24 + 1) = (int)uVar18;
            *(undefined4 *)((long)puVar24 + 0xc) = uVar5;
            param_2 = (ulong *)(puVar34 + (ulong)bVar35 + (ulong)bVar36);
          }
          for (; puVar27 < param_1 + (long)puVar22 * 2; puVar27 = puVar27 + 2) {
            puVar16 = puVar16 + -2;
            bVar36 = *puVar27 < *(ulong *)((long)param_1 + uVar33);
            puVar24 = puVar16;
            if (bVar36) {
              puVar24 = param_3;
            }
            uVar4 = *(undefined4 *)((long)puVar27 + 4);
            uVar18 = puVar27[1];
            uVar5 = *(undefined4 *)((long)puVar27 + 0xc);
            puVar24 = puVar24 + (long)param_2 * 2;
            *(int *)puVar24 = (int)*puVar27;
            *(undefined4 *)((long)puVar24 + 4) = uVar4;
            *(int *)(puVar24 + 1) = (int)uVar18;
            *(undefined4 *)((long)puVar24 + 0xc) = uVar5;
            param_2 = (ulong *)((long)param_2 + (ulong)bVar36);
          }
          if (puVar22 == local_50) break;
          uVar4 = *(undefined4 *)((long)puVar27 + 4);
          uVar18 = puVar27[1];
          uVar5 = *(undefined4 *)((long)puVar27 + 0xc);
          puVar22 = puVar16 + (long)param_2 * 2 + -2;
          *(int *)puVar22 = (int)*puVar27;
          *(undefined4 *)((long)puVar22 + 4) = uVar4;
          *(int *)(puVar22 + 1) = (int)uVar18;
          *(undefined4 *)((long)puVar22 + 0xc) = uVar5;
          puVar16 = puVar16 + -2;
          puVar27 = puVar27 + 2;
          puVar22 = local_50;
        }
        local_40 = (ulong *)((long)param_2 << 4);
        (*(code *)PTR_memcpy_00713ae8)(param_1,param_3);
        puVar27 = local_68;
        uVar18 = (long)local_50 - (long)param_2;
        if (uVar18 != 0) {
          if (local_50 == (ulong *)((long)param_2 + 1)) {
            uVar26 = 0;
            puVar16 = param_3 + (long)puVar32 * 2;
          }
          else {
            puVar20 = (undefined4 *)((long)local_40 + (long)(param_1 + 2));
            puVar16 = param_3 + (long)puVar32 * 2 + -2;
            uVar19 = 0;
            do {
              uVar26 = puVar16[1];
              *(ulong *)(puVar20 + -4) = *puVar16;
              *(ulong *)(puVar20 + -2) = uVar26;
              uVar26 = uVar19 + 2;
              puVar32 = local_48 + (uVar19 ^ 0xffffffffffffffe) * 2;
              uVar4 = *(undefined4 *)((long)puVar32 + 4);
              uVar19 = puVar32[1];
              uVar5 = *(undefined4 *)((long)puVar32 + 0xc);
              *puVar20 = (int)*puVar32;
              puVar20[1] = uVar4;
              puVar20[2] = (int)uVar19;
              puVar20[3] = uVar5;
              puVar20 = puVar20 + 8;
              puVar16 = puVar16 + -4;
              uVar19 = uVar26;
            } while ((uVar18 & 0xfffffffffffffffe) != uVar26);
            puVar16 = local_48;
            if ((uVar18 & 1) == 0) goto LAB_006b6d87;
          }
          puVar16 = puVar16 + ~uVar26 * 2;
          uVar4 = *(undefined4 *)((long)puVar16 + 4);
          uVar19 = puVar16[1];
          uVar5 = *(undefined4 *)((long)puVar16 + 0xc);
          puVar20 = (undefined4 *)((undefined1 *)((long)local_40 + (long)param_1) + uVar26 * 0x10);
          *puVar20 = (int)*puVar16;
          puVar20[1] = uVar4;
          puVar20[2] = (int)uVar19;
          puVar20[3] = uVar5;
        }
LAB_006b6d87:
        if (param_2 == (ulong *)0x0) break;
        if (local_50 < param_2) {
                    /* WARNING: Subroutine does not return */
          FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a18);
        }
        param_5 = (int)local_58;
        FUN_006b6a10((undefined1 *)((long)local_40 + (long)param_1),uVar18,param_3,local_68,
                     (int)local_58,&local_78);
        if (param_2 < &DAT_00000021) goto LAB_006b6a34;
      }
      if (puVar27 < local_50) {
LAB_006b7447:
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      local_40 = (ulong *)((long)local_50 * 0x10);
      local_48 = param_3 + (long)local_50 * 2;
      puVar32 = (ulong *)0x0;
      puVar27 = param_1;
      puVar16 = local_48;
      puVar22 = local_38;
      while( true ) {
        puVar21 = (undefined1 *)0x0;
        if ((ulong *)0x2 < puVar22) {
          puVar21 = (undefined1 *)((long)puVar22 + -3);
        }
        for (; puVar27 < param_1 + (long)puVar21 * 2; puVar27 = puVar27 + 8) {
          bVar36 = *puVar27 <= *(ulong *)((long)param_1 + uVar33);
          puVar24 = puVar16 + -2;
          if (bVar36) {
            puVar24 = param_3;
          }
          puVar34 = (undefined1 *)((long)puVar32 + (ulong)bVar36);
          bVar36 = puVar27[2] <= *(ulong *)((long)param_1 + uVar33);
          uVar18 = puVar27[1];
          puVar23 = puVar16 + -4;
          if (bVar36) {
            puVar23 = param_3;
          }
          puVar24[(long)puVar32 * 2] = *puVar27;
          (puVar24 + (long)puVar32 * 2)[1] = uVar18;
          puVar31 = puVar34 + bVar36;
          bVar36 = puVar27[4] <= *(ulong *)((long)param_1 + uVar33);
          uVar18 = puVar27[3];
          puVar32 = puVar16 + -6;
          if (bVar36) {
            puVar32 = param_3;
          }
          puVar23[(long)puVar34 * 2] = puVar27[2];
          (puVar23 + (long)puVar34 * 2)[1] = uVar18;
          uVar18 = puVar27[5];
          puVar32[(long)puVar31 * 2] = puVar27[4];
          (puVar32 + (long)puVar31 * 2)[1] = uVar18;
          puVar16 = puVar16 + -8;
          bVar35 = puVar27[6] <= *(ulong *)((long)param_1 + uVar33);
          puVar32 = puVar16;
          if (bVar35) {
            puVar32 = param_3;
          }
          uVar4 = *(undefined4 *)((long)puVar27 + 0x34);
          uVar18 = puVar27[7];
          uVar5 = *(undefined4 *)((long)puVar27 + 0x3c);
          puVar32 = puVar32 + (long)(puVar31 + bVar36) * 2;
          *(int *)puVar32 = (int)puVar27[6];
          *(undefined4 *)((long)puVar32 + 4) = uVar4;
          *(int *)(puVar32 + 1) = (int)uVar18;
          *(undefined4 *)((long)puVar32 + 0xc) = uVar5;
          puVar32 = (ulong *)(puVar31 + bVar36 + bVar35);
        }
        for (; puVar27 < param_1 + (long)puVar22 * 2; puVar27 = puVar27 + 2) {
          puVar16 = puVar16 + -2;
          bVar36 = *puVar27 <= *(ulong *)((long)param_1 + uVar33);
          puVar24 = puVar16;
          if (bVar36) {
            puVar24 = param_3;
          }
          uVar4 = *(undefined4 *)((long)puVar27 + 4);
          uVar18 = puVar27[1];
          uVar5 = *(undefined4 *)((long)puVar27 + 0xc);
          puVar24 = puVar24 + (long)puVar32 * 2;
          *(int *)puVar24 = (int)*puVar27;
          *(undefined4 *)((long)puVar24 + 4) = uVar4;
          *(int *)(puVar24 + 1) = (int)uVar18;
          *(undefined4 *)((long)puVar24 + 0xc) = uVar5;
          puVar32 = (ulong *)((long)puVar32 + (ulong)bVar36);
        }
        if (puVar22 == local_50) break;
        puVar16 = puVar16 + -2;
        uVar4 = *(undefined4 *)((long)puVar27 + 4);
        uVar18 = puVar27[1];
        uVar5 = *(undefined4 *)((long)puVar27 + 0xc);
        puVar22 = param_3 + (long)puVar32 * 2;
        *(int *)puVar22 = (int)*puVar27;
        *(undefined4 *)((long)puVar22 + 4) = uVar4;
        *(int *)(puVar22 + 1) = (int)uVar18;
        *(undefined4 *)((long)puVar22 + 0xc) = uVar5;
        puVar32 = (ulong *)((long)puVar32 + 1);
        puVar27 = puVar27 + 2;
        puVar22 = local_50;
      }
      (*(code *)PTR_memcpy_00713ae8)(param_1,param_3,(long)puVar32 * 0x10);
      param_2 = (ulong *)((long)local_50 - (long)puVar32);
      if (param_2 == (ulong *)0x0) {
        return;
      }
      local_38 = param_1 + (long)puVar32 * 2;
      if (local_50 == (ulong *)((long)puVar32 + 1)) {
        uVar18 = 0;
LAB_006b6fe3:
        puVar27 = local_48 + ~uVar18 * 2;
        uVar4 = *(undefined4 *)((long)puVar27 + 4);
        uVar33 = puVar27[1];
        uVar5 = *(undefined4 *)((long)puVar27 + 0xc);
        puVar16 = local_38 + uVar18 * 2;
        *(int *)puVar16 = (int)*puVar27;
        *(undefined4 *)((long)puVar16 + 4) = uVar4;
        *(int *)(puVar16 + 1) = (int)uVar33;
        *(undefined4 *)((long)puVar16 + 0xc) = uVar5;
      }
      else {
        param_1 = param_1 + (long)puVar32 * 2 + 2;
        puVar27 = (ulong *)((long)local_40 + (long)(param_3 + -2));
        uVar33 = 0;
        do {
          uVar18 = puVar27[1];
          param_1[-2] = *puVar27;
          param_1[-1] = uVar18;
          uVar18 = uVar33 + 2;
          puVar16 = local_48 + (uVar33 ^ 0xffffffffffffffe) * 2;
          uVar4 = *(undefined4 *)((long)puVar16 + 4);
          uVar33 = puVar16[1];
          uVar5 = *(undefined4 *)((long)puVar16 + 0xc);
          *(int *)param_1 = (int)*puVar16;
          *(undefined4 *)((long)param_1 + 4) = uVar4;
          *(int *)(param_1 + 1) = (int)uVar33;
          *(undefined4 *)((long)param_1 + 0xc) = uVar5;
          param_1 = param_1 + 4;
          puVar27 = puVar27 + -4;
          uVar33 = uVar18;
        } while (((ulong)param_2 & 0xfffffffffffffffe) != uVar18);
        if (((ulong)param_2 & 1) != 0) goto LAB_006b6fe3;
      }
      if (local_50 < puVar32) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(puVar32,local_50,local_50,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a30);
      }
      local_60 = (ulong *)0x0;
      param_1 = local_38;
      param_5 = (int)local_58;
    } while (&DAT_00000020 < param_2);
  }
  else {
LAB_006b6a34:
    local_38 = param_1;
  }
  puVar27 = local_38;
  if (param_2 < (ulong *)0x2) {
    return;
  }
  uVar33 = (ulong)param_2 >> 1;
  if (param_2 < &DAT_00000010) {
    if (param_2 < &DAT_00000008) {
      uVar18 = local_38[1];
      *param_3 = *local_38;
      param_3[1] = uVar18;
      uVar18 = (local_38 + uVar33 * 2)[1];
      param_3[uVar33 * 2] = local_38[uVar33 * 2];
      (param_3 + uVar33 * 2)[1] = uVar18;
      uVar18 = 1;
      uVar19 = (long)param_2 - uVar33;
      if (uVar33 < 2) goto LAB_006b7284;
    }
    else {
      uVar19 = (ulong)(local_38[2] < *local_38);
      uVar26 = (ulong)(local_38[2] >= *local_38);
      local_48 = local_38 + uVar26 * 2;
      uVar17 = (ulong)(local_38[6] < local_38[4]);
      puVar32 = local_38 + uVar17 * 2 + 4;
      uVar25 = (ulong)((local_38[6] < local_38[4] ^ 3) << 4);
      uVar18 = *(ulong *)((long)local_38 + uVar25);
      puVar16 = local_48;
      if (uVar18 < local_38[uVar26 * 2]) {
        puVar16 = puVar32;
      }
      local_40 = local_38 + uVar19 * 2;
      if (local_38[uVar17 * 2 + 4] < local_38[uVar19 * 2]) {
        local_40 = puVar32;
        puVar16 = local_38 + uVar19 * 2;
      }
      puVar22 = (ulong *)((long)local_38 + uVar25);
      if (local_38[uVar17 * 2 + 4] < local_38[uVar19 * 2]) {
        puVar32 = local_48;
      }
      if (uVar18 < local_38[uVar26 * 2]) {
        puVar32 = puVar22;
      }
      else {
        local_48 = puVar22;
      }
      puVar22 = puVar32;
      if (*puVar32 < *puVar16) {
        puVar22 = puVar16;
        puVar16 = puVar32;
      }
      uVar19 = (ulong)(local_38[uVar33 * 2 + 2] < local_38[uVar33 * 2]);
      uVar26 = (ulong)(local_38[uVar33 * 2 + 2] >= local_38[uVar33 * 2]);
      puVar32 = local_38 + uVar33 * 2 + uVar26 * 2;
      uVar17 = (ulong)(local_38[uVar33 * 2 + 6] < local_38[uVar33 * 2 + 4]);
      puVar23 = local_38 + uVar33 * 2 + uVar17 * 2 + 4;
      uVar25 = (ulong)((local_38[uVar33 * 2 + 6] < local_38[uVar33 * 2 + 4] ^ 3) << 4);
      uVar18 = *(ulong *)((long)local_38 + uVar25 + uVar33 * 0x10);
      puVar24 = puVar32;
      if (uVar18 < local_38[uVar33 * 2 + uVar26 * 2]) {
        puVar24 = puVar23;
      }
      puVar29 = puVar23;
      puVar14 = local_38 + uVar33 * 2 + uVar19 * 2;
      if (local_38[uVar33 * 2 + uVar17 * 2 + 4] < local_38[uVar33 * 2 + uVar19 * 2]) {
        puVar29 = puVar32;
        puVar14 = puVar23;
        puVar24 = local_38 + uVar33 * 2 + uVar19 * 2;
      }
      uVar19 = local_40[1];
      puVar23 = (ulong *)((long)local_38 + uVar25 + uVar33 * 0x10);
      if (uVar18 < local_38[uVar33 * 2 + uVar26 * 2]) {
        puVar29 = puVar23;
      }
      else {
        puVar32 = puVar23;
      }
      uVar18 = *puVar16;
      uVar26 = puVar16[1];
      uVar17 = *puVar22;
      uVar25 = puVar22[1];
      puVar16 = puVar24;
      if (*puVar29 < *puVar24) {
        puVar16 = puVar29;
      }
      uVar30 = *local_48;
      uVar28 = local_48[1];
      if (*puVar29 < *puVar24) {
        puVar29 = puVar24;
      }
      uVar1 = *puVar14;
      uVar6 = puVar14[1];
      uVar7 = *puVar16;
      uVar8 = puVar16[1];
      uVar9 = *puVar29;
      uVar10 = puVar29[1];
      uVar11 = *puVar32;
      uVar12 = puVar32[1];
      *param_3 = *local_40;
      param_3[1] = uVar19;
      param_3[2] = uVar18;
      param_3[3] = uVar26;
      param_3[4] = uVar17;
      param_3[5] = uVar25;
      param_3[6] = uVar30;
      param_3[7] = uVar28;
      param_3[uVar33 * 2] = uVar1;
      (param_3 + uVar33 * 2)[1] = uVar6;
      param_3[uVar33 * 2 + 2] = uVar7;
      (param_3 + uVar33 * 2 + 2)[1] = uVar8;
      param_3[uVar33 * 2 + 4] = uVar9;
      (param_3 + uVar33 * 2 + 4)[1] = uVar10;
      param_3[uVar33 * 2 + 6] = uVar11;
      (param_3 + uVar33 * 2 + 6)[1] = uVar12;
      uVar18 = 4;
      uVar19 = (long)param_2 - uVar33;
      if (uVar33 < 5) goto LAB_006b7284;
    }
  }
  else {
    FUN_006b7480(local_38,param_3,param_3 + (long)param_2 * 2);
    FUN_006b7480(puVar27 + uVar33 * 2,param_3 + uVar33 * 2,param_3 + (long)param_2 * 2 + 0x10);
    uVar18 = 8;
    uVar19 = (long)param_2 - uVar33;
    if (uVar33 < 9) goto LAB_006b7284;
  }
  uVar17 = (ulong)(uint)((int)uVar18 << 4);
  uVar26 = uVar18;
  do {
    uVar25 = (puVar27 + uVar26 * 2)[1];
    param_3[uVar26 * 2] = puVar27[uVar26 * 2];
    (param_3 + uVar26 * 2)[1] = uVar25;
    uVar25 = param_3[uVar26 * 2];
    if (uVar25 < param_3[uVar26 * 2 + -2]) {
      uVar30 = param_3[uVar26 * 2 + 1];
      uVar28 = uVar17;
      do {
        puVar2 = (undefined8 *)((long)param_3 + (uVar28 - 0x10));
        uVar13 = puVar2[1];
        *(undefined8 *)((long)param_3 + uVar28) = *puVar2;
        ((undefined8 *)((long)param_3 + uVar28))[1] = uVar13;
        if (uVar28 == 0x10) {
          puVar16 = param_3;
          goto LAB_006b7223;
        }
        uVar1 = uVar28 - 0x10;
        lVar15 = uVar28 - 0x20;
        uVar28 = uVar1;
      } while (uVar25 < *(ulong *)((long)param_3 + lVar15));
      puVar16 = (ulong *)(uVar1 + (long)param_3);
LAB_006b7223:
      *puVar16 = uVar25;
      puVar16[1] = uVar30;
    }
    uVar26 = uVar26 + 1;
    uVar17 = uVar17 + 0x10;
  } while (uVar26 != uVar33);
LAB_006b7284:
  puVar16 = param_3 + uVar33 * 2;
  if (uVar18 < uVar19) {
    uVar26 = (ulong)(uint)((int)uVar18 << 4);
    do {
      uVar17 = (puVar27 + uVar33 * 2 + uVar18 * 2)[1];
      puVar16[uVar18 * 2] = puVar27[uVar33 * 2 + uVar18 * 2];
      (puVar16 + uVar18 * 2)[1] = uVar17;
      uVar17 = puVar16[uVar18 * 2];
      if (uVar17 < puVar16[uVar18 * 2 + -2]) {
        uVar25 = puVar16[uVar18 * 2 + 1];
        uVar30 = uVar26;
        do {
          puVar2 = (undefined8 *)((long)puVar16 + (uVar30 - 0x10));
          uVar13 = puVar2[1];
          *(undefined8 *)((long)puVar16 + uVar30) = *puVar2;
          ((undefined8 *)((long)puVar16 + uVar30))[1] = uVar13;
          if (uVar30 == 0x10) {
            puVar32 = puVar16;
            goto LAB_006b72a3;
          }
          uVar28 = uVar30 - 0x10;
          lVar15 = uVar30 - 0x20;
          uVar30 = uVar28;
        } while (uVar17 < *(ulong *)((long)puVar16 + lVar15));
        puVar32 = (ulong *)(uVar28 + (long)puVar16);
LAB_006b72a3:
        *puVar32 = uVar17;
        puVar32[1] = uVar25;
      }
      uVar18 = uVar18 + 1;
      uVar26 = uVar26 + 0x10;
    } while (uVar18 != uVar19);
  }
  local_58 = (long)param_2 * 0x10;
  puVar22 = param_3 + (long)param_2 * 2 + -2;
  puVar32 = puVar16 + -2;
  puVar24 = puVar27 + (long)param_2 * 2;
  do {
    local_50 = (ulong *)uVar33;
    puVar23 = puVar27;
    bVar36 = *puVar16 < *param_3;
    local_48 = (ulong *)CONCAT71(local_48._1_7_,!bVar36);
    local_40 = (ulong *)CONCAT71(local_40._1_7_,bVar36);
    puVar27 = puVar16;
    if (!bVar36) {
      puVar27 = param_3;
    }
    uVar33 = puVar27[1];
    *puVar23 = *puVar27;
    puVar23[1] = uVar33;
    uVar33 = *puVar22;
    uVar18 = *puVar32;
    puVar27 = puVar32;
    if (uVar33 >= uVar18) {
      puVar27 = puVar22;
    }
    puVar16 = puVar16 + (ulong)bVar36 * 2;
    param_3 = param_3 + (ulong)!bVar36 * 2;
    uVar4 = *(undefined4 *)((long)puVar27 + 4);
    uVar19 = puVar27[1];
    uVar5 = *(undefined4 *)((long)puVar27 + 0xc);
    *(int *)(puVar24 + -2) = (int)*puVar27;
    *(undefined4 *)((long)puVar24 + -0xc) = uVar4;
    *(int *)(puVar24 + -1) = (int)uVar19;
    *(undefined4 *)((long)puVar24 + -4) = uVar5;
    puVar22 = puVar22 + ((ulong)(uVar33 < uVar18) - 1) * 2;
    puVar32 = puVar32 + (ulong)(uVar33 < uVar18) * -2;
    puVar27 = puVar23 + 2;
    uVar33 = (long)local_50 - 1U;
    puVar24 = puVar24 + -2;
  } while ((long)local_50 - 1U != 0);
  if (((ulong)param_2 & 1) != 0) {
    bVar36 = param_3 < puVar32 + 2;
    puVar27 = puVar16;
    if (bVar36) {
      puVar27 = param_3;
    }
    uVar4 = *(undefined4 *)((long)puVar27 + 4);
    uVar33 = puVar27[1];
    uVar5 = *(undefined4 *)((long)puVar27 + 0xc);
    *(int *)(puVar23 + 2) = (int)*puVar27;
    *(undefined4 *)((long)puVar23 + 0x14) = uVar4;
    *(int *)(puVar23 + 3) = (int)uVar33;
    *(undefined4 *)((long)puVar23 + 0x1c) = uVar5;
    param_3 = param_3 + (ulong)bVar36 * 2;
    puVar16 = puVar16 + (ulong)!bVar36 * 2;
  }
  if ((param_3 != puVar32 + 2) || (puVar16 != puVar22 + 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006b7442 to 006b7446 has its CatchHandler @ 006b745b */
    FUN_0065cd70();
  }
  return;
}

