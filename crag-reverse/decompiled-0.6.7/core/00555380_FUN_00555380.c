// FUN_00555380

long FUN_00555380(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined4 *puVar3;
  byte bVar4;
  ushort uVar5;
  undefined2 uVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  undefined2 uVar27;
  ulong uVar28;
  ulong uVar29;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined6 uStack_36;
  
  plVar7 = (long *)*param_1;
  lVar25 = param_1[1];
  lVar8 = param_1[2];
  uVar9 = param_1[3];
  uVar10 = param_1[4];
  uVar11 = plVar7[5];
  if (uVar11 < 0x8000) {
    uVar27 = *(undefined2 *)(param_1 + 6);
    uVar12 = param_1[5];
    bVar4 = *(byte *)((long)param_1 + 0x32);
    lVar20 = *param_2;
    uVar16 = *(undefined4 *)((long)param_2 + 4);
    lVar21 = param_2[1];
    uVar17 = *(undefined4 *)((long)param_2 + 0xc);
    lVar22 = param_2[2];
    uVar18 = *(undefined4 *)((long)param_2 + 0x14);
    lVar23 = param_2[3];
    uVar19 = *(undefined4 *)((long)param_2 + 0x1c);
    lVar13 = param_2[4];
    if (uVar11 == plVar7[3]) {
                    /* try { // try from 00555434 to 0055543c has its CatchHandler @ 0055553b */
      FUN_00654550(plVar7 + 3);
    }
    lVar14 = plVar7[4];
    lVar24 = uVar11 * 0x68;
    *(ulong *)(lVar14 + 0x60 + lVar24) = CONCAT62(uStack_36,uVar27);
    puVar1 = (undefined8 *)(lVar14 + 0x50 + lVar24);
    *puVar1 = uVar9;
    puVar1[1] = uVar10;
    plVar2 = (long *)(lVar14 + 0x40 + lVar24);
    *plVar2 = lVar25;
    plVar2[1] = lVar8;
    local_60 = (undefined4)lVar13;
    uStack_5c = (undefined4)((ulong)lVar13 >> 0x20);
    puVar3 = (undefined4 *)(lVar14 + 0x30 + lVar24);
    *puVar3 = (int)lVar23;
    puVar3[1] = uVar19;
    puVar3[2] = local_60;
    puVar3[3] = uStack_5c;
    puVar3 = (undefined4 *)(lVar14 + 0x20 + lVar24);
    *puVar3 = (int)lVar21;
    puVar3[1] = uVar17;
    puVar3[2] = (int)lVar22;
    puVar3[3] = uVar18;
    puVar3 = (undefined4 *)(lVar14 + 0x10 + lVar24);
    *puVar3 = uStack_88;
    puVar3[1] = uStack_84;
    puVar3[2] = (int)lVar20;
    puVar3[3] = uVar16;
    puVar3 = (undefined4 *)(lVar14 + lVar24);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = uStack_90;
    puVar3[3] = uStack_8c;
    plVar7[5] = uVar11 + 1;
    lVar25 = plVar7[9];
    uVar15 = plVar7[10];
    uVar26 = 0;
    uVar28 = uVar11 & 0xffffffff;
    while( true ) {
      do {
        uVar29 = uVar12;
        uVar12 = 0;
      } while (uVar15 <= uVar29);
      uVar5 = *(ushort *)(lVar25 + uVar29 * 4);
      if (uVar5 == 0xffff) break;
      uVar26 = uVar26 + 1;
      uVar6 = *(undefined2 *)(lVar25 + 2 + uVar29 * 4);
      *(short *)(lVar25 + uVar29 * 4) = (short)uVar28;
      *(undefined2 *)(lVar25 + 2 + uVar29 * 4) = uVar27;
      uVar28 = (ulong)uVar5;
      uVar12 = uVar29 + 1;
      uVar27 = uVar6;
    }
    *(short *)(lVar25 + uVar29 * 4) = (short)uVar28;
    *(undefined2 *)(lVar25 + 2 + uVar29 * 4) = uVar27;
    if (((bVar4 | 0x7f < uVar26) == 1) && (*plVar7 == 0)) {
      *plVar7 = 1;
    }
    if ((ulong)plVar7[5] <= uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar11,plVar7[5],&PTR_s__work_vendor_http_1_5_0_src_head_0070c5f8);
    }
    lVar25 = lVar24 + plVar7[4] + 0x18;
  }
  else {
                    /* try { // try from 005553c3 to 005553c8 has its CatchHandler @ 0055554f */
    (**(code **)(*param_2 + 0x20))(param_2[3],param_2[1],param_2[2]);
    if (lVar25 != 0) {
      (**(code **)(lVar25 + 0x20))(uVar10,lVar8,uVar9);
    }
    lVar25 = 0;
  }
  return lVar25;
}

