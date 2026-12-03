// FUN_00673f40

void FUN_00673f40(long *param_1,long param_2,ulong param_3,long param_4,ulong param_5)

{
  long *plVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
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
  long lVar28;
  long lVar29;
  undefined **ppuVar30;
  ulong uVar31;
  long lVar32;
  ulong uVar33;
  ulong uVar34;
  long lVar35;
  ulong local_68;
  
  uVar31 = *(ulong *)(param_4 + 0x10);
  if (uVar31 <= param_5) {
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(param_5,uVar31,&PTR_s__work_vendor_http_1_5_0_src_head_0070eff8);
  }
  lVar5 = *(long *)(param_4 + 8);
  uVar33 = *(ulong *)(lVar5 + 8 + param_5 * 0x48);
  cVar4 = *(char *)(lVar5 + 0x10 + param_5 * 0x48);
  uVar34 = *(ulong *)(lVar5 + 0x18 + param_5 * 0x48);
  if (*(char *)(lVar5 + param_5 * 0x48) == '\0') {
    if (cVar4 == '\0') {
      if (param_3 <= uVar33) {
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar33,param_3,&PTR_s__work_vendor_http_1_5_0_src_head_0070f010);
      }
      *(undefined8 *)(param_2 + uVar33 * 0x68) = 0;
    }
    else {
      if (param_3 <= uVar33) {
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar33,param_3,&PTR_s__work_vendor_http_1_5_0_src_head_0070f028);
      }
      if (*(char *)(param_2 + uVar33 * 0x68) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_0065c8e0(&PTR_s__work_vendor_http_1_5_0_src_head_0070f040);
      }
      *(ulong *)(uVar33 * 0x68 + param_2 + 8) = uVar34;
      if (uVar31 <= uVar34) {
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar34,uVar31,&PTR_s__work_vendor_http_1_5_0_src_head_0070f058);
      }
      *(undefined8 *)(lVar5 + uVar34 * 0x48) = 0;
      *(ulong *)(lVar5 + 8 + uVar34 * 0x48) = uVar33;
    }
  }
  else if (cVar4 == '\0') {
    if (param_3 <= uVar34) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar34,param_3,&PTR_s__work_vendor_http_1_5_0_src_head_0070f070);
    }
    if (*(char *)(param_2 + uVar34 * 0x68) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__work_vendor_http_1_5_0_src_head_0070f088);
    }
    *(ulong *)(uVar34 * 0x68 + param_2 + 0x10) = uVar33;
    if (uVar31 <= uVar33) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar33,uVar31,&PTR_s__work_vendor_http_1_5_0_src_head_0070f0a0);
    }
    *(undefined8 *)(lVar5 + 0x10 + uVar33 * 0x48) = 0;
    *(ulong *)(lVar5 + 0x18 + uVar33 * 0x48) = uVar34;
  }
  else {
    if (uVar31 <= uVar33) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar33,uVar31,&PTR_s__work_vendor_http_1_5_0_src_head_0070f0b8);
    }
    *(undefined8 *)(lVar5 + 0x10 + uVar33 * 0x48) = 1;
    *(ulong *)(lVar5 + 0x18 + uVar33 * 0x48) = uVar34;
    if (uVar31 <= uVar34) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar34,uVar31,&PTR_s__work_vendor_http_1_5_0_src_head_0070f0d0);
    }
    *(undefined8 *)(lVar5 + uVar34 * 0x48) = 1;
    *(ulong *)(lVar5 + 8 + uVar34 * 0x48) = uVar33;
  }
  plVar1 = (long *)(lVar5 + param_5 * 0x48);
  lVar32 = *plVar1;
  uVar33 = plVar1[1];
  lVar35 = plVar1[2];
  uVar34 = plVar1[3];
  lVar28 = plVar1[4];
  uVar11 = *(undefined4 *)((long)plVar1 + 0x24);
  lVar29 = plVar1[5];
  uVar12 = *(undefined4 *)((long)plVar1 + 0x2c);
  lVar6 = plVar1[6];
  lVar7 = plVar1[7];
  lVar8 = plVar1[8];
  uVar31 = uVar31 - 1;
  lVar9 = *(long *)(lVar5 + 0x40 + uVar31 * 0x48);
  puVar2 = (undefined4 *)(lVar5 + uVar31 * 0x48);
  uVar13 = puVar2[1];
  uVar14 = puVar2[2];
  uVar15 = puVar2[3];
  puVar3 = (undefined4 *)(lVar5 + 0x10 + uVar31 * 0x48);
  uVar16 = *puVar3;
  uVar17 = puVar3[1];
  uVar18 = puVar3[2];
  uVar19 = puVar3[3];
  puVar3 = (undefined4 *)(lVar5 + 0x20 + uVar31 * 0x48);
  uVar20 = *puVar3;
  uVar21 = puVar3[1];
  uVar22 = puVar3[2];
  uVar23 = puVar3[3];
  puVar3 = (undefined4 *)(lVar5 + 0x30 + uVar31 * 0x48);
  uVar24 = *puVar3;
  uVar25 = puVar3[1];
  uVar26 = puVar3[2];
  uVar27 = puVar3[3];
  *(undefined4 *)plVar1 = *puVar2;
  *(undefined4 *)((long)plVar1 + 4) = uVar13;
  *(undefined4 *)(plVar1 + 1) = uVar14;
  *(undefined4 *)((long)plVar1 + 0xc) = uVar15;
  *(undefined4 *)(plVar1 + 2) = uVar16;
  *(undefined4 *)((long)plVar1 + 0x14) = uVar17;
  *(undefined4 *)(plVar1 + 3) = uVar18;
  *(undefined4 *)((long)plVar1 + 0x1c) = uVar19;
  *(undefined4 *)(plVar1 + 4) = uVar20;
  *(undefined4 *)((long)plVar1 + 0x24) = uVar21;
  *(undefined4 *)(plVar1 + 5) = uVar22;
  *(undefined4 *)((long)plVar1 + 0x2c) = uVar23;
  *(undefined4 *)(plVar1 + 6) = uVar24;
  *(undefined4 *)((long)plVar1 + 0x34) = uVar25;
  *(undefined4 *)(plVar1 + 7) = uVar26;
  *(undefined4 *)((long)plVar1 + 0x3c) = uVar27;
  plVar1[8] = lVar9;
  *(ulong *)(param_4 + 0x10) = uVar31;
  if (param_5 == uVar31) goto LAB_0067419a;
  if (uVar31 <= param_5) {
    ppuVar30 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f0e8;
    local_68 = param_5;
    goto LAB_00674302;
  }
  local_68 = plVar1[1];
  lVar9 = plVar1[2];
  uVar10 = plVar1[3];
  if ((char)*plVar1 == '\0') {
    if (local_68 < param_3) {
      if (*(int *)(param_2 + local_68 * 0x68) != 1) {
        ppuVar30 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f118;
        goto LAB_00674224;
      }
      *(ulong *)(local_68 * 0x68 + param_2 + 8) = param_5;
      goto joined_r0x00674119;
    }
    ppuVar30 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f100;
  }
  else {
    if (uVar31 <= local_68) {
      ppuVar30 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f130;
      goto LAB_00674302;
    }
    *(undefined8 *)(lVar5 + 0x10 + local_68 * 0x48) = 1;
    *(ulong *)(lVar5 + 0x18 + local_68 * 0x48) = param_5;
joined_r0x00674119:
    local_68 = uVar10;
    if (lVar9 != 0) {
      if (uVar10 < uVar31) {
        *(undefined8 *)(lVar5 + uVar10 * 0x48) = 1;
        *(ulong *)(lVar5 + 8 + uVar10 * 0x48) = param_5;
        goto LAB_0067419a;
      }
      ppuVar30 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f178;
      goto LAB_00674302;
    }
    if (uVar10 < param_3) {
      if (*(int *)(param_2 + uVar10 * 0x68) != 1) {
        ppuVar30 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f160;
LAB_00674224:
                    /* try { // try from 00674224 to 00674232 has its CatchHandler @ 0067431a */
                    /* WARNING: Subroutine does not return */
        FUN_0065c8e0(ppuVar30);
      }
      *(ulong *)(param_2 + uVar10 * 0x68 + 0x10) = param_5;
LAB_0067419a:
      if (lVar35 != 0 && uVar34 == uVar31) {
        lVar35 = 1;
        uVar34 = param_5;
      }
      if (lVar32 != 0 && uVar33 == uVar31) {
        lVar32 = 1;
        uVar33 = param_5;
      }
      *param_1 = lVar32;
      param_1[1] = uVar33;
      param_1[2] = lVar35;
      param_1[3] = uVar34;
      *(int *)(param_1 + 4) = (int)lVar28;
      *(undefined4 *)((long)param_1 + 0x24) = uVar11;
      *(int *)(param_1 + 5) = (int)lVar29;
      *(undefined4 *)((long)param_1 + 0x2c) = uVar12;
      param_1[6] = lVar6;
      param_1[7] = lVar7;
      param_1[8] = lVar8;
      return;
    }
    ppuVar30 = &PTR_s__work_vendor_http_1_5_0_src_head_0070f148;
  }
  uVar31 = param_3;
LAB_00674302:
                    /* try { // try from 00674302 to 00674317 has its CatchHandler @ 0067431a */
                    /* WARNING: Subroutine does not return */
  FUN_006599f3(local_68,uVar31,ppuVar30);
}

