// FUN_00672f60

void FUN_00672f60(undefined4 *param_1,long param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  short sVar8;
  long lVar9;
  ulong uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  ushort uVar38;
  ulong uVar39;
  long lVar40;
  long lVar41;
  ulong uVar42;
  undefined **ppuVar43;
  undefined **extraout_RDX;
  int *piVar44;
  long lVar45;
  undefined8 uVar46;
  ulong uVar47;
  ulong uVar48;
  ulong uVar49;
  ulong uVar50;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  long local_a8;
  long lStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 *local_80;
  undefined8 local_78;
  undefined8 uStack_70;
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
  
  uVar48 = *(ulong *)(param_2 + 0x28);
  if (uVar48 == 0) {
LAB_00673092:
    *(undefined1 *)(param_1 + 8) = 2;
    return;
  }
  uVar38 = FUN_00652a70(param_2,&DAT_0015e7e0);
  uVar5 = *(ushort *)(param_2 + 0x58);
  uVar49 = (ulong)(uVar38 & uVar5);
  uVar47 = *(ulong *)(param_2 + 0x50);
  lVar40 = *(long *)(param_2 + 0x20);
  uVar39 = 0;
  ppuVar43 = &PTR_s__work_vendor_http_1_5_0_src_head_0070ef68;
  do {
    do {
      uVar50 = uVar49;
      uVar49 = 0;
    } while (uVar47 <= uVar50);
    uVar6 = *(ushort *)(*(long *)(param_2 + 0x48) + uVar50 * 4);
    uVar49 = (ulong)uVar6;
    if ((uVar49 == 0xffff) ||
       (uVar7 = *(ushort *)(*(long *)(param_2 + 0x48) + 2 + uVar50 * 4),
       ((int)uVar50 - (uint)(uVar7 & uVar5) & (uint)uVar5) < uVar39)) goto LAB_00673092;
    if (uVar7 == uVar38) {
      if (uVar48 <= uVar49) goto LAB_00673318;
      lVar45 = uVar49 * 0x68;
      if ((*(long *)(lVar40 + 0x40 + lVar45) == 0) &&
         (piVar44 = (int *)(lVar40 + lVar45), (char)piVar44[0x12] == '\x18')) break;
    }
    uVar39 = uVar39 + 1;
    uVar49 = uVar50 + 1;
  } while( true );
  if (*piVar44 == 1) {
    uVar46 = *(undefined8 *)(piVar44 + 2);
    local_80 = param_1;
    while( true ) {
      FUN_00673f40(&local_e8,lVar40,uVar48,param_2 + 0x30,uVar46);
      uVar46 = uStack_d0;
      if ((int)local_d8 != 1) break;
      (**(code **)(local_c8 + 0x20))(uStack_b0,uStack_c0,local_b8);
      lVar40 = *(long *)(param_2 + 0x20);
      uVar48 = *(ulong *)(param_2 + 0x28);
    }
    (**(code **)(local_c8 + 0x20))(uStack_b0,uStack_c0,local_b8);
    uVar47 = *(ulong *)(param_2 + 0x50);
    ppuVar43 = extraout_RDX;
    param_1 = local_80;
  }
  if (uVar47 <= uVar50) {
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(uVar50,uVar47,&PTR_s__work_vendor_http_1_5_0_src_head_0070f2f8);
  }
  lVar40 = *(long *)(param_2 + 0x48);
  *(undefined4 *)(lVar40 + uVar50 * 4) = 0xffff;
  uVar39 = *(ulong *)(param_2 + 0x28);
  if (uVar39 <= uVar49) {
    FUN_00651be5(uVar49,uVar39,ppuVar43);
LAB_00673318:
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(uVar49,uVar48);
  }
  lVar9 = *(long *)(param_2 + 0x20);
  local_88 = *(undefined8 *)(lVar9 + 0x60 + lVar45);
  puVar1 = (undefined8 *)(lVar9 + 0x50 + lVar45);
  local_98 = *puVar1;
  uStack_90 = puVar1[1];
  plVar2 = (long *)(lVar9 + 0x40 + lVar45);
  local_a8 = *plVar2;
  lStack_a0 = plVar2[1];
  local_e8 = *(undefined8 *)(lVar9 + lVar45);
  uStack_e0 = ((undefined8 *)(lVar9 + lVar45))[1];
  puVar1 = (undefined8 *)(lVar9 + 0x10 + lVar45);
  local_d8 = *puVar1;
  uStack_d0 = puVar1[1];
  puVar1 = (undefined8 *)(lVar9 + 0x20 + lVar45);
  uVar34 = *puVar1;
  uVar35 = puVar1[1];
  puVar1 = (undefined8 *)(lVar9 + 0x30 + lVar45);
  uVar36 = *puVar1;
  uVar37 = puVar1[1];
  uVar39 = uVar39 - 1;
  lVar41 = uVar39 * 0x68;
  uVar46 = *(undefined8 *)(lVar9 + 0x60 + lVar41);
  puVar3 = (undefined4 *)(lVar9 + 0x50 + lVar41);
  uVar11 = *puVar3;
  uVar12 = puVar3[1];
  uVar13 = puVar3[2];
  uVar14 = puVar3[3];
  puVar3 = (undefined4 *)(lVar9 + 0x40 + lVar41);
  uVar15 = *puVar3;
  uVar16 = puVar3[1];
  uVar17 = puVar3[2];
  uVar18 = puVar3[3];
  puVar3 = (undefined4 *)(lVar9 + lVar41);
  uVar19 = puVar3[1];
  uVar20 = puVar3[2];
  uVar21 = puVar3[3];
  puVar4 = (undefined4 *)(lVar9 + 0x10 + lVar41);
  uVar22 = *puVar4;
  uVar23 = puVar4[1];
  uVar24 = puVar4[2];
  uVar25 = puVar4[3];
  puVar4 = (undefined4 *)(lVar9 + 0x20 + lVar41);
  uVar26 = *puVar4;
  uVar27 = puVar4[1];
  uVar28 = puVar4[2];
  uVar29 = puVar4[3];
  puVar4 = (undefined4 *)(lVar9 + 0x30 + lVar41);
  uVar30 = *puVar4;
  uVar31 = puVar4[1];
  uVar32 = puVar4[2];
  uVar33 = puVar4[3];
  puVar4 = (undefined4 *)(lVar9 + lVar45);
  *puVar4 = *puVar3;
  puVar4[1] = uVar19;
  puVar4[2] = uVar20;
  puVar4[3] = uVar21;
  puVar3 = (undefined4 *)(lVar9 + 0x10 + lVar45);
  *puVar3 = uVar22;
  puVar3[1] = uVar23;
  puVar3[2] = uVar24;
  puVar3[3] = uVar25;
  puVar3 = (undefined4 *)(lVar9 + 0x20 + lVar45);
  *puVar3 = uVar26;
  puVar3[1] = uVar27;
  puVar3[2] = uVar28;
  puVar3[3] = uVar29;
  puVar3 = (undefined4 *)(lVar9 + 0x30 + lVar45);
  *puVar3 = uVar30;
  puVar3[1] = uVar31;
  puVar3[2] = uVar32;
  puVar3[3] = uVar33;
  puVar3 = (undefined4 *)(lVar9 + 0x40 + lVar45);
  *puVar3 = uVar15;
  puVar3[1] = uVar16;
  puVar3[2] = uVar17;
  puVar3[3] = uVar18;
  puVar3 = (undefined4 *)(lVar9 + 0x50 + lVar45);
  *puVar3 = uVar11;
  puVar3[1] = uVar12;
  puVar3[2] = uVar13;
  puVar3[3] = uVar14;
  *(undefined8 *)(lVar9 + 0x60 + lVar45) = uVar46;
  *(ulong *)(param_2 + 0x28) = uVar39;
  local_c8 = uVar34;
  uStack_c0 = uVar35;
  local_b8 = uVar36;
  uStack_b0 = uVar37;
  if (uVar49 < uVar39) {
    piVar44 = (int *)(lVar9 + lVar45);
    uVar5 = *(ushort *)(piVar44 + 0x18);
    uVar48 = (ulong)(*(ushort *)(param_2 + 0x58) & uVar5);
    while( true ) {
      do {
        uVar42 = uVar48;
        uVar48 = 0;
      } while (uVar47 <= uVar42);
      uVar38 = *(ushort *)(lVar40 + uVar42 * 4);
      if (uVar39 <= uVar38 && uVar38 != 0xffff) break;
      uVar48 = uVar42 + 1;
    }
    *(ushort *)(lVar40 + uVar42 * 4) = uVar6;
    *(ushort *)(lVar40 + 2 + uVar42 * 4) = uVar5;
    if (*piVar44 == 1) {
      uVar48 = *(ulong *)(piVar44 + 2);
      uVar42 = *(ulong *)(param_2 + 0x40);
      if (uVar42 <= uVar48) {
        ppuVar43 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f310;
        goto LAB_00673329;
      }
      uVar10 = *(ulong *)(piVar44 + 4);
      lVar45 = *(long *)(param_2 + 0x38);
      *(undefined8 *)(lVar45 + uVar48 * 0x48) = 0;
      *(ulong *)(lVar45 + 8 + uVar48 * 0x48) = uVar49;
      if (uVar42 <= uVar10) {
        ppuVar43 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f328;
        uVar48 = uVar10;
        goto LAB_00673329;
      }
      *(undefined8 *)(lVar45 + 0x10 + uVar10 * 0x48) = 0;
      *(ulong *)(lVar45 + 0x18 + uVar10 * 0x48) = uVar49;
    }
  }
  if (uVar39 == 0) {
LAB_00673294:
    local_d8._4_4_ = (undefined4)((ulong)local_d8 >> 0x20);
    uStack_d0._4_4_ = (undefined4)((ulong)uStack_d0 >> 0x20);
    local_c8._0_4_ = (undefined4)uVar34;
    local_c8._4_4_ = (undefined4)((ulong)uVar34 >> 0x20);
    uStack_c0._0_4_ = (undefined4)uVar35;
    uStack_c0._4_4_ = (undefined4)((ulong)uVar35 >> 0x20);
    local_b8._0_4_ = (undefined4)uVar36;
    local_b8._4_4_ = (undefined4)((ulong)uVar36 >> 0x20);
    uStack_b0._0_4_ = (undefined4)uVar37;
    uStack_b0._4_4_ = (undefined4)((ulong)uVar37 >> 0x20);
    local_48 = (undefined4)local_b8;
    uStack_44 = local_b8._4_4_;
    uStack_40 = (undefined4)uStack_b0;
    uStack_3c = uStack_b0._4_4_;
    local_58 = (undefined4)local_c8;
    uStack_54 = local_c8._4_4_;
    uStack_50 = (undefined4)uStack_c0;
    uStack_4c = uStack_c0._4_4_;
    local_68 = (int)local_d8;
    uStack_64 = local_d8._4_4_;
    uStack_60 = (undefined4)uStack_d0;
    uStack_5c = uStack_d0._4_4_;
    *(undefined8 *)(param_1 + 8) = uVar37;
    *(undefined8 *)(param_1 + 4) = uVar35;
    *(undefined8 *)(param_1 + 6) = uVar36;
    *param_1 = (undefined4)uStack_d0;
    param_1[1] = uStack_d0._4_4_;
    param_1[2] = (undefined4)local_c8;
    param_1[3] = local_c8._4_4_;
    if (local_a8 == 0) {
      return;
    }
    local_78 = local_e8;
    uStack_70 = uStack_e0;
    (**(code **)(local_a8 + 0x20))(uStack_90,lStack_a0,local_98);
    return;
  }
  uVar5 = *(ushort *)(param_2 + 0x58);
  ppuVar43 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f340;
  uVar48 = uVar50 + 1;
  while( true ) {
    do {
      uVar49 = uVar48;
      uVar48 = 0;
    } while (uVar47 <= uVar49);
    sVar8 = *(short *)(lVar40 + uVar49 * 4);
    if ((sVar8 == -1) ||
       (uVar38 = *(ushort *)(lVar40 + 2 + uVar49 * 4),
       ((int)uVar49 - (uint)(uVar38 & uVar5) & (uint)uVar5) == 0)) goto LAB_00673294;
    if (uVar47 <= uVar50) break;
    *(short *)(lVar40 + uVar50 * 4) = sVar8;
    *(ushort *)(lVar40 + 2 + uVar50 * 4) = uVar38;
    *(undefined4 *)(lVar40 + uVar49 * 4) = 0xffff;
    uVar48 = uVar49 + 1;
    uVar50 = uVar49;
  }
  uVar42 = uVar47;
  uVar48 = uVar50;
LAB_00673329:
                    /* try { // try from 00673329 to 00673330 has its CatchHandler @ 00673357 */
                    /* WARNING: Subroutine does not return */
  FUN_006599f3(uVar48,uVar42,ppuVar43);
}

