// FUN_006a7e30

void FUN_006a7e30(undefined8 *param_1,ulong param_2,undefined8 *param_3,ulong param_4,
                 undefined4 param_5,long param_6)

{
  long lVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 *puVar42;
  undefined8 *puVar43;
  undefined8 *puVar44;
  ulong uVar45;
  ulong uVar46;
  undefined8 *puVar47;
  ulong uVar48;
  undefined4 *puVar49;
  ulong uVar50;
  long lVar51;
  ulong uVar52;
  ulong uVar53;
  ulong uVar54;
  undefined8 *puVar55;
  undefined8 *puVar56;
  undefined8 *puVar57;
  int iVar58;
  ulong uVar59;
  bool bVar60;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulong local_70;
  undefined8 *local_68;
  ulong local_60;
  long local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  
  local_58 = param_6;
  if (0x20 < param_2) {
    local_50 = (undefined8 *)CONCAT44(local_50._4_4_,param_5);
    local_70 = param_4;
LAB_006a7e64:
    local_68 = param_1 + 4;
    puVar44 = (undefined8 *)param_2;
    iVar58 = (int)local_50;
    local_38 = param_1;
    do {
      if (iVar58 == 0) {
        FUN_006a77e0(local_38,puVar44,param_3,param_4,1);
        return;
      }
      puVar42 = local_38 + ((ulong)puVar44 >> 3) * 0x10;
      if (puVar44 < 0x40) {
        uVar59 = local_38[2];
        uVar50 = puVar42[2];
        uVar52 = (local_38 + ((ulong)puVar44 >> 3) * 0x1c)[2];
        if (uVar50 < uVar52 != uVar59 < uVar50) {
          puVar42 = local_38 + ((ulong)puVar44 >> 3) * 0x1c;
        }
        if (uVar59 < uVar52 != uVar59 < uVar50) {
          puVar42 = local_38;
        }
      }
      else {
        puVar42 = (undefined8 *)FUN_006a8830(local_38,puVar42);
      }
      uVar59 = (ulong)((long)puVar42 - (long)local_38) >> 5;
      local_98 = *(undefined4 *)puVar42;
      uStack_94 = *(undefined4 *)((long)puVar42 + 4);
      uStack_90 = *(undefined4 *)(puVar42 + 1);
      uStack_8c = *(undefined4 *)((long)puVar42 + 0xc);
      local_88 = *(undefined4 *)(puVar42 + 2);
      uStack_84 = *(undefined4 *)((long)puVar42 + 0x14);
      uStack_80 = *(undefined4 *)(puVar42 + 3);
      uStack_7c = *(undefined4 *)((long)puVar42 + 0x1c);
      local_50 = (undefined8 *)CONCAT44(local_50._4_4_,iVar58 + -1);
      if (local_58 != 0) {
        if ((ulong)puVar42[2] <= *(ulong *)(local_58 + 0x10)) goto LAB_006a8110;
      }
      if (param_4 < puVar44) goto LAB_006a87f4;
      puVar56 = param_3 + (long)puVar44 * 4;
      param_2 = 0;
      puVar43 = local_38;
      puVar47 = puVar56;
      uVar50 = uVar59;
      while( true ) {
        for (; puVar43 < local_38 + uVar50 * 4; puVar43 = puVar43 + 4) {
          uVar52 = puVar43[2];
          puVar47 = puVar47 + -4;
          uVar54 = puVar42[2];
          puVar55 = puVar47;
          if (uVar52 < uVar54) {
            puVar55 = param_3;
          }
          uVar5 = *(undefined4 *)puVar43;
          uVar6 = *(undefined4 *)((long)puVar43 + 4);
          uVar7 = *(undefined4 *)(puVar43 + 1);
          uVar8 = *(undefined4 *)((long)puVar43 + 0xc);
          uVar9 = *(undefined4 *)((long)puVar43 + 0x14);
          uVar10 = *(undefined4 *)(puVar43 + 3);
          uVar11 = *(undefined4 *)((long)puVar43 + 0x1c);
          puVar57 = puVar55 + param_2 * 4 + 2;
          *(undefined4 *)puVar57 = *(undefined4 *)(puVar43 + 2);
          *(undefined4 *)((long)puVar57 + 4) = uVar9;
          *(undefined4 *)(puVar57 + 1) = uVar10;
          *(undefined4 *)((long)puVar57 + 0xc) = uVar11;
          puVar55 = puVar55 + param_2 * 4;
          *(undefined4 *)puVar55 = uVar5;
          *(undefined4 *)((long)puVar55 + 4) = uVar6;
          *(undefined4 *)(puVar55 + 1) = uVar7;
          *(undefined4 *)((long)puVar55 + 0xc) = uVar8;
          param_2 = param_2 + (uVar52 < uVar54);
        }
        if ((undefined8 *)uVar50 == puVar44) break;
        uVar5 = *(undefined4 *)puVar43;
        uVar6 = *(undefined4 *)((long)puVar43 + 4);
        uVar7 = *(undefined4 *)(puVar43 + 1);
        uVar8 = *(undefined4 *)((long)puVar43 + 0xc);
        uVar9 = *(undefined4 *)((long)puVar43 + 0x14);
        uVar10 = *(undefined4 *)(puVar43 + 3);
        uVar11 = *(undefined4 *)((long)puVar43 + 0x1c);
        puVar55 = puVar47 + param_2 * 4 + -2;
        *(undefined4 *)puVar55 = *(undefined4 *)(puVar43 + 2);
        *(undefined4 *)((long)puVar55 + 4) = uVar9;
        *(undefined4 *)(puVar55 + 1) = uVar10;
        *(undefined4 *)((long)puVar55 + 0xc) = uVar11;
        puVar55 = puVar47 + param_2 * 4 + -4;
        *(undefined4 *)puVar55 = uVar5;
        *(undefined4 *)((long)puVar55 + 4) = uVar6;
        *(undefined4 *)(puVar55 + 1) = uVar7;
        *(undefined4 *)((long)puVar55 + 0xc) = uVar8;
        puVar47 = puVar47 + -4;
        puVar43 = puVar43 + 4;
        uVar50 = (ulong)puVar44;
      }
      local_40 = (undefined8 *)(param_2 << 5);
      local_60 = uVar59;
      local_48 = puVar44;
      (*(code *)PTR_memcpy_00713ae8)(local_38,param_3);
      param_4 = local_70;
      uVar50 = (long)local_48 - param_2;
      if (uVar50 != 0) {
        if (local_48 == (undefined8 *)(param_2 + 1)) {
          uVar52 = 0;
        }
        else {
          puVar49 = (undefined4 *)((long)local_40 + (long)local_68);
          puVar44 = param_3 + (long)puVar44 * 4 + -4;
          uVar59 = 0;
          do {
            uVar3 = *puVar44;
            uVar12 = puVar44[1];
            uVar13 = puVar44[3];
            *(undefined8 *)(puVar49 + -4) = puVar44[2];
            *(undefined8 *)(puVar49 + -2) = uVar13;
            *(undefined8 *)(puVar49 + -8) = uVar3;
            *(undefined8 *)(puVar49 + -6) = uVar12;
            uVar52 = uVar59 + 2;
            puVar43 = puVar56 + (uVar59 ^ 0x7fffffffffffffe) * 4;
            uVar5 = *(undefined4 *)((long)puVar43 + 4);
            uVar6 = *(undefined4 *)(puVar43 + 1);
            uVar7 = *(undefined4 *)((long)puVar43 + 0xc);
            uVar3 = puVar56[(uVar59 ^ 0x7fffffffffffffe) * 4 + 2];
            uVar12 = (puVar56 + (uVar59 ^ 0x7fffffffffffffe) * 4 + 2)[1];
            *puVar49 = *(undefined4 *)puVar43;
            puVar49[1] = uVar5;
            puVar49[2] = uVar6;
            puVar49[3] = uVar7;
            *(undefined8 *)(puVar49 + 4) = uVar3;
            *(undefined8 *)(puVar49 + 6) = uVar12;
            puVar49 = puVar49 + 0x10;
            puVar44 = puVar44 + -8;
            uVar59 = uVar52;
          } while ((uVar50 & 0xfffffffffffffffe) != uVar52);
          if ((uVar50 & 1) == 0) goto LAB_006a80bd;
        }
        puVar44 = puVar56 + ~uVar52 * 4;
        uVar5 = *(undefined4 *)puVar44;
        uVar6 = *(undefined4 *)((long)puVar44 + 4);
        uVar7 = *(undefined4 *)(puVar44 + 1);
        uVar8 = *(undefined4 *)((long)puVar44 + 0xc);
        uVar3 = (puVar56 + ~uVar52 * 4 + 2)[1];
        puVar44 = (undefined8 *)((long)local_40 + (long)local_38 + 0x10 + uVar52 * 0x20);
        *puVar44 = puVar56[~uVar52 * 4 + 2];
        puVar44[1] = uVar3;
        puVar49 = (undefined4 *)((long)local_40 + (long)local_38 + uVar52 * 0x20);
        *puVar49 = uVar5;
        puVar49[1] = uVar6;
        puVar49[2] = uVar7;
        puVar49[3] = uVar8;
      }
LAB_006a80bd:
      iVar58 = (int)local_50;
      puVar44 = local_48;
      uVar59 = local_60;
      if (param_2 == 0) goto LAB_006a8110;
      if (local_48 < param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_0018cda4,0x13,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a18);
      }
      FUN_006a7e30((long)local_40 + (long)local_38,uVar50,param_3,local_70,
                   (ulong)local_50 & 0xffffffff,&local_98);
      puVar44 = (undefined8 *)param_2;
      if (param_2 < 0x21) {
        param_1 = local_38;
        break;
      }
    } while( true );
  }
LAB_006a82cc:
  if (param_2 < 2) {
    return;
  }
  uVar59 = param_2 >> 1;
  if (param_2 < 8) {
    uVar3 = *param_1;
    uVar12 = param_1[1];
    uVar13 = param_1[3];
    param_3[2] = param_1[2];
    param_3[3] = uVar13;
    *param_3 = uVar3;
    param_3[1] = uVar12;
    uVar3 = param_1[uVar59 * 4];
    uVar12 = (param_1 + uVar59 * 4)[1];
    uVar13 = (param_1 + uVar59 * 4 + 2)[1];
    param_3[uVar59 * 4 + 2] = param_1[uVar59 * 4 + 2];
    (param_3 + uVar59 * 4 + 2)[1] = uVar13;
    param_3[uVar59 * 4] = uVar3;
    (param_3 + uVar59 * 4)[1] = uVar12;
    uVar50 = 1;
    uVar52 = param_2 - uVar59;
    if (uVar59 < 2) goto LAB_006a85d2;
  }
  else {
    uVar52 = (ulong)((ulong)param_1[6] < (ulong)param_1[2]);
    uVar54 = (ulong)((ulong)param_1[6] >= (ulong)param_1[2]);
    local_40 = param_1 + uVar54 * 4;
    uVar48 = (ulong)((ulong)param_1[0xe] < (ulong)param_1[10]);
    puVar42 = param_1 + uVar48 * 4 + 8;
    uVar53 = (ulong)(((ulong)param_1[0xe] < (ulong)param_1[10] ^ 3) << 5);
    uVar50 = *(ulong *)((long)param_1 + uVar53 + 0x10);
    puVar44 = local_40;
    if (uVar50 < (ulong)param_1[uVar54 * 4 + 2]) {
      puVar44 = puVar42;
    }
    local_50 = param_1 + uVar52 * 4;
    if ((ulong)param_1[uVar48 * 4 + 10] < (ulong)param_1[uVar52 * 4 + 2]) {
      local_50 = puVar42;
      puVar44 = param_1 + uVar52 * 4;
    }
    puVar56 = (undefined8 *)((long)param_1 + uVar53);
    if ((ulong)param_1[uVar48 * 4 + 10] < (ulong)param_1[uVar52 * 4 + 2]) {
      puVar42 = local_40;
    }
    if (uVar50 < (ulong)param_1[uVar54 * 4 + 2]) {
      puVar42 = puVar56;
    }
    else {
      local_40 = puVar56;
    }
    puVar56 = puVar42;
    if ((ulong)puVar42[2] < (ulong)puVar44[2]) {
      puVar56 = puVar44;
      puVar44 = puVar42;
    }
    uVar54 = (ulong)((ulong)param_1[uVar59 * 4 + 6] < (ulong)param_1[uVar59 * 4 + 2]);
    uVar52 = (ulong)((ulong)param_1[uVar59 * 4 + 6] >= (ulong)param_1[uVar59 * 4 + 2]);
    puVar42 = param_1 + uVar59 * 4 + uVar52 * 4;
    uVar48 = (ulong)((ulong)param_1[uVar59 * 4 + 0xe] < (ulong)param_1[uVar59 * 4 + 10]);
    puVar47 = param_1 + uVar59 * 4 + uVar48 * 4 + 8;
    uVar53 = (ulong)(((ulong)param_1[uVar59 * 4 + 0xe] < (ulong)param_1[uVar59 * 4 + 10] ^ 3) << 5);
    uVar50 = *(ulong *)((long)param_1 + uVar53 + 0x10 + uVar59 * 0x20);
    uVar52 = param_1[uVar59 * 4 + uVar52 * 4 + 2];
    puVar43 = puVar42;
    if (uVar50 < uVar52) {
      puVar43 = puVar47;
    }
    puVar57 = puVar47;
    puVar55 = param_1 + uVar59 * 4 + uVar54 * 4;
    if ((ulong)param_1[uVar59 * 4 + uVar48 * 4 + 10] < (ulong)param_1[uVar59 * 4 + uVar54 * 4 + 2])
    {
      puVar57 = puVar42;
      puVar55 = puVar47;
      puVar43 = param_1 + uVar59 * 4 + uVar54 * 4;
    }
    uVar3 = *local_50;
    uVar12 = local_50[1];
    uVar13 = local_50[3];
    puVar47 = (undefined8 *)((long)param_1 + uVar53 + uVar59 * 0x20);
    uVar14 = *puVar44;
    uVar15 = puVar44[1];
    if (uVar52 <= uVar50) {
      puVar42 = puVar47;
    }
    uVar16 = puVar44[2];
    uVar17 = puVar44[3];
    if (uVar52 > uVar50) {
      puVar57 = puVar47;
    }
    uVar18 = *puVar56;
    uVar19 = puVar56[1];
    uVar20 = puVar56[2];
    uVar21 = puVar56[3];
    uVar22 = *local_40;
    uVar23 = local_40[1];
    puVar44 = puVar43;
    if ((ulong)puVar57[2] < (ulong)puVar43[2]) {
      puVar44 = puVar57;
    }
    uVar24 = local_40[2];
    uVar25 = local_40[3];
    if ((ulong)puVar57[2] < (ulong)puVar43[2]) {
      puVar57 = puVar43;
    }
    uVar26 = *puVar55;
    uVar27 = puVar55[1];
    uVar28 = puVar55[2];
    uVar29 = puVar55[3];
    uVar30 = *puVar44;
    uVar31 = puVar44[1];
    uVar32 = puVar44[2];
    uVar33 = puVar44[3];
    uVar34 = *puVar57;
    uVar35 = puVar57[1];
    uVar36 = puVar57[2];
    uVar37 = puVar57[3];
    uVar38 = *puVar42;
    uVar39 = puVar42[1];
    uVar40 = puVar42[2];
    uVar41 = puVar42[3];
    param_3[2] = local_50[2];
    param_3[3] = uVar13;
    *param_3 = uVar3;
    param_3[1] = uVar12;
    param_3[6] = uVar16;
    param_3[7] = uVar17;
    param_3[4] = uVar14;
    param_3[5] = uVar15;
    param_3[10] = uVar20;
    param_3[0xb] = uVar21;
    param_3[8] = uVar18;
    param_3[9] = uVar19;
    param_3[0xe] = uVar24;
    param_3[0xf] = uVar25;
    param_3[0xc] = uVar22;
    param_3[0xd] = uVar23;
    param_3[uVar59 * 4 + 2] = uVar28;
    (param_3 + uVar59 * 4 + 2)[1] = uVar29;
    param_3[uVar59 * 4] = uVar26;
    (param_3 + uVar59 * 4)[1] = uVar27;
    param_3[uVar59 * 4 + 4] = uVar30;
    (param_3 + uVar59 * 4 + 4)[1] = uVar31;
    param_3[uVar59 * 4 + 6] = uVar32;
    (param_3 + uVar59 * 4 + 6)[1] = uVar33;
    param_3[uVar59 * 4 + 8] = uVar34;
    (param_3 + uVar59 * 4 + 8)[1] = uVar35;
    param_3[uVar59 * 4 + 10] = uVar36;
    (param_3 + uVar59 * 4 + 10)[1] = uVar37;
    param_3[uVar59 * 4 + 0xc] = uVar38;
    (param_3 + uVar59 * 4 + 0xc)[1] = uVar39;
    param_3[uVar59 * 4 + 0xe] = uVar40;
    (param_3 + uVar59 * 4 + 0xe)[1] = uVar41;
    uVar50 = 4;
    uVar52 = param_2 - uVar59;
    if (uVar59 < 5) goto LAB_006a85d2;
  }
  uVar48 = (ulong)(uint)((int)uVar50 << 5);
  uVar54 = uVar50;
  do {
    uVar3 = param_1[uVar54 * 4];
    uVar12 = (param_1 + uVar54 * 4)[1];
    uVar13 = (param_1 + uVar54 * 4 + 2)[1];
    param_3[uVar54 * 4 + 2] = param_1[uVar54 * 4 + 2];
    (param_3 + uVar54 * 4 + 2)[1] = uVar13;
    param_3[uVar54 * 4] = uVar3;
    (param_3 + uVar54 * 4)[1] = uVar12;
    uVar53 = param_3[uVar54 * 4 + 2];
    if (uVar53 < (ulong)param_3[uVar54 * 4 + -2]) {
      uVar3 = param_3[uVar54 * 4 + 3];
      uVar46 = uVar48;
      do {
        uVar45 = uVar46;
        puVar44 = (undefined8 *)((long)param_3 + (uVar45 - 0x20));
        uVar12 = *puVar44;
        uVar13 = puVar44[1];
        puVar44 = (undefined8 *)((long)param_3 + (uVar45 - 0x10));
        uVar14 = puVar44[1];
        puVar42 = (undefined8 *)((long)param_3 + uVar45 + 0x10);
        *puVar42 = *puVar44;
        puVar42[1] = uVar14;
        *(undefined8 *)((long)param_3 + uVar45) = uVar12;
        ((undefined8 *)((long)param_3 + uVar45))[1] = uVar13;
        if (uVar45 == 0x20) {
          puVar44 = param_3;
          goto LAB_006a8546;
        }
        uVar46 = uVar45 - 0x20;
      } while (uVar53 < *(ulong *)((long)param_3 + (uVar45 - 0x30)));
      puVar44 = (undefined8 *)((uVar45 - 0x20) + (long)param_3);
LAB_006a8546:
      uVar12 = (param_1 + uVar54 * 4)[1];
      *puVar44 = param_1[uVar54 * 4];
      puVar44[1] = uVar12;
      *(ulong *)((long)param_3 + (uVar45 - 0x10)) = uVar53;
      *(undefined8 *)((long)param_3 + (uVar45 - 8)) = uVar3;
    }
    uVar54 = uVar54 + 1;
    uVar48 = uVar48 + 0x20;
  } while (uVar54 != uVar59);
LAB_006a85d2:
  puVar44 = param_3 + uVar59 * 4;
  if (uVar50 < uVar52) {
    uVar54 = (ulong)(uint)((int)uVar50 << 5);
    do {
      uVar3 = param_1[uVar59 * 4 + uVar50 * 4];
      uVar12 = (param_1 + uVar59 * 4 + uVar50 * 4)[1];
      uVar13 = (param_1 + uVar59 * 4 + uVar50 * 4 + 2)[1];
      puVar44[uVar50 * 4 + 2] = param_1[uVar59 * 4 + uVar50 * 4 + 2];
      (puVar44 + uVar50 * 4 + 2)[1] = uVar13;
      puVar44[uVar50 * 4] = uVar3;
      (puVar44 + uVar50 * 4)[1] = uVar12;
      uVar48 = puVar44[uVar50 * 4 + 2];
      if (uVar48 < (ulong)puVar44[uVar50 * 4 + -2]) {
        uVar3 = puVar44[uVar50 * 4 + 3];
        uVar53 = uVar54;
        do {
          uVar46 = uVar53;
          puVar42 = (undefined8 *)((long)puVar44 + (uVar46 - 0x20));
          uVar12 = *puVar42;
          uVar13 = puVar42[1];
          puVar42 = (undefined8 *)((long)puVar44 + (uVar46 - 0x10));
          uVar14 = puVar42[1];
          puVar56 = (undefined8 *)((long)puVar44 + uVar46 + 0x10);
          *puVar56 = *puVar42;
          puVar56[1] = uVar14;
          *(undefined8 *)((long)puVar44 + uVar46) = uVar12;
          ((undefined8 *)((long)puVar44 + uVar46))[1] = uVar13;
          if (uVar46 == 0x20) {
            puVar42 = puVar44;
            goto LAB_006a8606;
          }
          uVar53 = uVar46 - 0x20;
        } while (uVar48 < *(ulong *)((long)puVar44 + (uVar46 - 0x30)));
        puVar42 = (undefined8 *)((uVar46 - 0x20) + (long)puVar44);
LAB_006a8606:
        uVar12 = (param_1 + uVar59 * 4 + uVar50 * 4)[1];
        *puVar42 = param_1[uVar59 * 4 + uVar50 * 4];
        puVar42[1] = uVar12;
        *(ulong *)((long)puVar44 + (uVar46 - 0x10)) = uVar48;
        *(undefined8 *)((long)puVar44 + (uVar46 - 8)) = uVar3;
      }
      uVar50 = uVar50 + 1;
      uVar54 = uVar54 + 0x20;
    } while (uVar50 != uVar52);
  }
  local_60 = param_2 * 0x20;
  puVar56 = param_3 + param_2 * 4 + -4;
  puVar42 = puVar44 + -4;
  puVar47 = param_1;
  puVar43 = param_1 + param_2 * 4;
  do {
    local_38 = (undefined8 *)uVar59;
    puVar55 = puVar47;
    bVar60 = (ulong)puVar44[2] < (ulong)param_3[2];
    local_40 = (undefined8 *)CONCAT71(local_40._1_7_,!bVar60);
    local_50 = (undefined8 *)CONCAT71(local_50._1_7_,bVar60);
    puVar47 = puVar44;
    if (!bVar60) {
      puVar47 = param_3;
    }
    uVar3 = *puVar47;
    uVar12 = puVar47[1];
    uVar13 = puVar47[3];
    puVar55[2] = puVar47[2];
    puVar55[3] = uVar13;
    *puVar55 = uVar3;
    puVar55[1] = uVar12;
    uVar59 = puVar56[2];
    uVar50 = puVar42[2];
    puVar47 = puVar42;
    if (uVar59 >= uVar50) {
      puVar47 = puVar56;
    }
    puVar44 = puVar44 + (ulong)bVar60 * 4;
    param_3 = param_3 + (ulong)!bVar60 * 4;
    uVar5 = *(undefined4 *)puVar47;
    uVar6 = *(undefined4 *)((long)puVar47 + 4);
    uVar7 = *(undefined4 *)(puVar47 + 1);
    uVar8 = *(undefined4 *)((long)puVar47 + 0xc);
    uVar9 = *(undefined4 *)((long)puVar47 + 0x14);
    uVar10 = *(undefined4 *)(puVar47 + 3);
    uVar11 = *(undefined4 *)((long)puVar47 + 0x1c);
    *(undefined4 *)(puVar43 + -2) = *(undefined4 *)(puVar47 + 2);
    *(undefined4 *)((long)puVar43 + -0xc) = uVar9;
    *(undefined4 *)(puVar43 + -1) = uVar10;
    *(undefined4 *)((long)puVar43 + -4) = uVar11;
    *(undefined4 *)(puVar43 + -4) = uVar5;
    *(undefined4 *)((long)puVar43 + -0x1c) = uVar6;
    *(undefined4 *)(puVar43 + -3) = uVar7;
    *(undefined4 *)((long)puVar43 + -0x14) = uVar8;
    puVar56 = puVar56 + ((ulong)(uVar59 < uVar50) - 1) * 4;
    puVar42 = puVar42 + (ulong)(uVar59 < uVar50) * -4;
    puVar47 = puVar55 + 4;
    uVar59 = (long)local_38 - 1U;
    puVar43 = puVar43 + -4;
  } while ((long)local_38 - 1U != 0);
  if ((param_2 & 1) != 0) {
    bVar60 = param_3 < puVar42 + 4;
    puVar43 = puVar44;
    if (bVar60) {
      puVar43 = param_3;
    }
    uVar5 = *(undefined4 *)puVar43;
    uVar6 = *(undefined4 *)((long)puVar43 + 4);
    uVar7 = *(undefined4 *)(puVar43 + 1);
    uVar8 = *(undefined4 *)((long)puVar43 + 0xc);
    uVar9 = *(undefined4 *)((long)puVar43 + 0x14);
    uVar10 = *(undefined4 *)(puVar43 + 3);
    uVar11 = *(undefined4 *)((long)puVar43 + 0x1c);
    *(undefined4 *)(puVar55 + 6) = *(undefined4 *)(puVar43 + 2);
    *(undefined4 *)((long)puVar55 + 0x34) = uVar9;
    *(undefined4 *)(puVar55 + 7) = uVar10;
    *(undefined4 *)((long)puVar55 + 0x3c) = uVar11;
    *(undefined4 *)(puVar55 + 4) = uVar5;
    *(undefined4 *)((long)puVar55 + 0x24) = uVar6;
    *(undefined4 *)(puVar55 + 5) = uVar7;
    *(undefined4 *)((long)puVar55 + 0x2c) = uVar8;
    param_3 = param_3 + (ulong)bVar60 * 4;
    puVar44 = puVar44 + (ulong)!bVar60 * 4;
  }
  if ((param_3 != puVar42 + 4) || (puVar44 != puVar56 + 4)) {
    local_48 = param_1;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a87ef to 006a87f3 has its CatchHandler @ 006a8808 */
    FUN_0065cd70();
  }
  return;
LAB_006a8110:
  if (param_4 < puVar44) {
LAB_006a87f4:
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  local_40 = (undefined8 *)((long)puVar44 * 0x20);
  puVar56 = param_3 + (long)puVar44 * 4;
  uVar50 = 0;
  puVar43 = local_38;
  while( true ) {
    for (; puVar43 < local_38 + uVar59 * 4; puVar43 = puVar43 + 4) {
      uVar52 = puVar42[2];
      puVar56 = puVar56 + -4;
      uVar54 = puVar43[2];
      puVar47 = puVar56;
      if (uVar52 >= uVar54) {
        puVar47 = param_3;
      }
      uVar5 = *(undefined4 *)puVar43;
      uVar6 = *(undefined4 *)((long)puVar43 + 4);
      uVar7 = *(undefined4 *)(puVar43 + 1);
      uVar8 = *(undefined4 *)((long)puVar43 + 0xc);
      uVar3 = puVar43[3];
      puVar47[uVar50 * 4 + 2] = puVar43[2];
      (puVar47 + uVar50 * 4 + 2)[1] = uVar3;
      puVar47 = puVar47 + uVar50 * 4;
      *(undefined4 *)puVar47 = uVar5;
      *(undefined4 *)((long)puVar47 + 4) = uVar6;
      *(undefined4 *)(puVar47 + 1) = uVar7;
      *(undefined4 *)((long)puVar47 + 0xc) = uVar8;
      uVar50 = (uVar50 + 1) - (ulong)(uVar52 < uVar54);
    }
    if ((undefined8 *)uVar59 == puVar44) break;
    puVar56 = puVar56 + -4;
    uVar5 = *(undefined4 *)puVar43;
    uVar6 = *(undefined4 *)((long)puVar43 + 4);
    uVar7 = *(undefined4 *)(puVar43 + 1);
    uVar8 = *(undefined4 *)((long)puVar43 + 0xc);
    uVar3 = puVar43[3];
    param_3[uVar50 * 4 + 2] = puVar43[2];
    (param_3 + uVar50 * 4 + 2)[1] = uVar3;
    puVar47 = param_3 + uVar50 * 4;
    *(undefined4 *)puVar47 = uVar5;
    *(undefined4 *)((long)puVar47 + 4) = uVar6;
    *(undefined4 *)(puVar47 + 1) = uVar7;
    *(undefined4 *)((long)puVar47 + 0xc) = uVar8;
    uVar50 = uVar50 + 1;
    puVar43 = puVar43 + 4;
    uVar59 = (ulong)puVar44;
  }
  (*(code *)PTR_memcpy_00713ae8)(local_38,param_3,uVar50 * 0x20);
  param_2 = (long)puVar44 - uVar50;
  if (param_2 == 0) {
    return;
  }
  param_1 = local_38 + uVar50 * 4;
  lVar1 = (long)param_3 + (long)local_40;
  if (puVar44 == (undefined8 *)(uVar50 + 1)) {
    uVar52 = 0;
  }
  else {
    puVar42 = local_38 + uVar50 * 4 + 4;
    puVar56 = (undefined8 *)((long)local_40 + (long)(param_3 + -4));
    uVar59 = 0;
    do {
      uVar3 = *puVar56;
      uVar12 = puVar56[1];
      uVar13 = puVar56[3];
      puVar42[-2] = puVar56[2];
      puVar42[-1] = uVar13;
      puVar42[-4] = uVar3;
      puVar42[-3] = uVar12;
      uVar52 = uVar59 + 2;
      lVar51 = (uVar59 ^ 0x7fffffffffffffe) * 0x20;
      puVar49 = (undefined4 *)(lVar1 + lVar51);
      uVar5 = puVar49[1];
      uVar6 = puVar49[2];
      uVar7 = puVar49[3];
      puVar2 = (undefined4 *)(lVar1 + 0x10 + lVar51);
      uVar8 = *puVar2;
      uVar9 = puVar2[1];
      uVar10 = puVar2[2];
      uVar11 = puVar2[3];
      *(undefined4 *)puVar42 = *puVar49;
      *(undefined4 *)((long)puVar42 + 4) = uVar5;
      *(undefined4 *)(puVar42 + 1) = uVar6;
      *(undefined4 *)((long)puVar42 + 0xc) = uVar7;
      *(undefined4 *)(puVar42 + 2) = uVar8;
      *(undefined4 *)((long)puVar42 + 0x14) = uVar9;
      *(undefined4 *)(puVar42 + 3) = uVar10;
      *(undefined4 *)((long)puVar42 + 0x1c) = uVar11;
      puVar42 = puVar42 + 8;
      puVar56 = puVar56 + -8;
      uVar59 = uVar52;
    } while ((param_2 & 0xfffffffffffffffe) != uVar52);
    if ((param_2 & 1) == 0) goto LAB_006a828a;
  }
  puVar49 = (undefined4 *)(lVar1 + ~uVar52 * 0x20);
  uVar5 = *puVar49;
  uVar6 = puVar49[1];
  uVar7 = puVar49[2];
  uVar8 = puVar49[3];
  puVar49 = (undefined4 *)(lVar1 + 0x10 + ~uVar52 * 0x20);
  uVar9 = puVar49[1];
  uVar10 = puVar49[2];
  uVar11 = puVar49[3];
  puVar42 = param_1 + uVar52 * 4 + 2;
  *(undefined4 *)puVar42 = *puVar49;
  *(undefined4 *)((long)puVar42 + 4) = uVar9;
  *(undefined4 *)(puVar42 + 1) = uVar10;
  *(undefined4 *)((long)puVar42 + 0xc) = uVar11;
  puVar42 = param_1 + uVar52 * 4;
  *(undefined4 *)puVar42 = uVar5;
  *(undefined4 *)((long)puVar42 + 4) = uVar6;
  *(undefined4 *)(puVar42 + 1) = uVar7;
  *(undefined4 *)((long)puVar42 + 0xc) = uVar8;
LAB_006a828a:
  if (puVar44 < uVar50) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(uVar50,puVar44,puVar44,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a30);
  }
  local_58 = 0;
  if (param_2 < 0x21) goto LAB_006a82cc;
  goto LAB_006a7e64;
}

