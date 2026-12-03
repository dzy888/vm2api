// FUN_0021bbb0

void FUN_0021bbb0(undefined4 *param_1,long *param_2,long *param_3,long *param_4)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  ushort uVar4;
  ushort uVar5;
  long lVar6;
  long lVar7;
  char cVar8;
  ushort uVar9;
  int iVar10;
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  ushort local_40;
  undefined6 uStack_3e;
  long local_38;
  
                    /* try { // try from 0021bbcd to 0021bbd4 has its CatchHandler @ 0021c1cc */
  cVar8 = FUN_004b1280(param_2);
  if (cVar8 == '\0') {
    uVar9 = FUN_00290710(param_2,param_3);
    uVar4 = *(ushort *)(param_2 + 0xb);
    uVar19 = (ulong)(uVar9 & uVar4);
    uVar21 = param_2[10];
    lVar15 = param_2[9];
    lVar18 = param_2[4];
    uVar17 = param_2[5];
    lVar6 = *param_3;
    lVar13 = param_3[1];
    lVar16 = param_3[1];
    lVar14 = param_3[2];
    uVar22 = 0;
    local_38 = lVar18;
    do {
      do {
        uVar11 = uVar19;
        uVar19 = 0;
      } while (uVar21 <= uVar11);
      uVar19 = (ulong)*(ushort *)(lVar15 + uVar11 * 4);
      local_60 = lVar6;
      lStack_58 = lVar13;
      local_50 = lVar14;
      local_40 = uVar9;
      if (uVar19 == 0xffff) {
        lVar16 = param_3[3];
        uStack_88 = *param_4;
        local_80 = param_4[1];
        uStack_78 = param_4[2];
        local_70 = param_4[3];
        if (0x7fff < uVar17) {
                    /* try { // try from 0021be0b to 0021be0d has its CatchHandler @ 0021c19b */
          (**(code **)(uStack_88 + 0x20))();
LAB_0021be5a:
          if (lVar6 != 0) {
            (**(code **)(lVar6 + 0x20))(lVar16,lVar13,lVar14);
          }
          *(undefined1 *)(param_1 + 8) = 0xff;
          return;
        }
        uStack_68 = param_4[4];
        local_a0 = 0;
        lStack_48 = lVar16;
        if (uVar17 == param_2[3]) {
                    /* try { // try from 0021bef9 to 0021bf01 has its CatchHandler @ 0021c159 */
          FUN_00654550(param_2 + 3);
          lVar18 = param_2[4];
          uVar21 = param_2[10];
        }
        lVar13 = uVar17 * 0x68;
        *(ulong *)(lVar18 + 0x60 + lVar13) = CONCAT62(uStack_3e,local_40);
        plVar2 = (long *)(lVar18 + 0x50 + lVar13);
        *plVar2 = local_50;
        plVar2[1] = lStack_48;
        plVar2 = (long *)(lVar18 + 0x40 + lVar13);
        *plVar2 = local_60;
        plVar2[1] = lStack_58;
        puVar1 = (undefined4 *)(lVar18 + 0x30 + lVar13);
        *puVar1 = (undefined4)local_70;
        puVar1[1] = local_70._4_4_;
        puVar1[2] = (undefined4)uStack_68;
        puVar1[3] = uStack_68._4_4_;
        puVar1 = (undefined4 *)(lVar18 + 0x20 + lVar13);
        *puVar1 = (undefined4)local_80;
        puVar1[1] = local_80._4_4_;
        puVar1[2] = (undefined4)uStack_78;
        puVar1[3] = uStack_78._4_4_;
        puVar1 = (undefined4 *)(lVar18 + 0x10 + lVar13);
        *puVar1 = local_90;
        puVar1[1] = uStack_8c;
        puVar1[2] = (undefined4)uStack_88;
        puVar1[3] = uStack_88._4_4_;
        puVar1 = (undefined4 *)(lVar18 + lVar13);
        *puVar1 = (undefined4)local_a0;
        puVar1[1] = local_a0._4_4_;
        puVar1[2] = uStack_98;
        puVar1[3] = uStack_94;
        param_2[5] = uVar17 + 1;
        if (uVar21 <= uVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_006599f3(uVar11,uVar21,&PTR_s__work_vendor_http_1_5_0_src_head_0070e438);
        }
        lVar13 = param_2[9];
        *(short *)(lVar13 + uVar11 * 4) = (short)uVar17;
        *(ushort *)(lVar13 + 2 + uVar11 * 4) = uVar9;
        goto LAB_0021c0f0;
      }
      uVar5 = *(ushort *)(lVar15 + 2 + uVar11 * 4);
      if (((int)uVar11 - (uint)(uVar5 & uVar4) & (uint)uVar4) < uVar22) {
        lVar7 = *param_2;
        lVar16 = param_3[3];
        uStack_88 = *param_4;
        local_80 = param_4[1];
        uStack_78 = param_4[2];
        local_70 = param_4[3];
        if (0x7fff < uVar17) {
                    /* try { // try from 0021be57 to 0021be59 has its CatchHandler @ 0021c170 */
          (**(code **)(uStack_88 + 0x20))();
          goto LAB_0021be5a;
        }
        uStack_68 = param_4[4];
        local_a0 = 0;
        lStack_48 = lVar16;
        if (uVar17 == param_2[3]) {
                    /* try { // try from 0021bfff to 0021c007 has its CatchHandler @ 0021c142 */
          FUN_00654550(param_2 + 3);
          lVar18 = param_2[4];
          lVar15 = param_2[9];
          uVar21 = param_2[10];
        }
        lVar13 = uVar17 * 0x68;
        *(ulong *)(lVar18 + 0x60 + lVar13) = CONCAT62(uStack_3e,local_40);
        plVar2 = (long *)(lVar18 + 0x50 + lVar13);
        *plVar2 = local_50;
        plVar2[1] = lStack_48;
        plVar2 = (long *)(lVar18 + 0x40 + lVar13);
        *plVar2 = local_60;
        plVar2[1] = lStack_58;
        plVar2 = (long *)(lVar18 + 0x30 + lVar13);
        *plVar2 = local_70;
        plVar2[1] = uStack_68;
        plVar2 = (long *)(lVar18 + 0x20 + lVar13);
        *plVar2 = local_80;
        plVar2[1] = uStack_78;
        puVar3 = (undefined8 *)(lVar18 + 0x10 + lVar13);
        *puVar3 = CONCAT44(uStack_8c,local_90);
        puVar3[1] = uStack_88;
        *(undefined8 *)(lVar18 + lVar13) = local_a0;
        ((undefined8 *)(lVar18 + lVar13))[1] = CONCAT44(uStack_94,uStack_98);
        param_2[5] = uVar17 + 1;
        uVar19 = 0;
        while( true ) {
          do {
            uVar20 = uVar11;
            uVar11 = 0;
          } while (uVar21 <= uVar20);
          uVar4 = *(ushort *)(lVar15 + uVar20 * 4);
          if (uVar4 == 0xffff) break;
          uVar19 = uVar19 + 1;
          uVar5 = *(ushort *)(lVar15 + 2 + uVar20 * 4);
          *(short *)(lVar15 + uVar20 * 4) = (short)uVar17;
          *(ushort *)(lVar15 + 2 + uVar20 * 4) = uVar9;
          uVar17 = (ulong)uVar4;
          uVar11 = uVar20 + 1;
          uVar9 = uVar5;
        }
        *(short *)(lVar15 + uVar20 * 4) = (short)uVar17;
        *(ushort *)(lVar15 + 2 + uVar20 * 4) = uVar9;
        if ((0x1ff < uVar22 && lVar7 != 2 || 0x7f < uVar19) && (*param_2 == 0)) {
          *param_2 = 1;
        }
LAB_0021c0f0:
        *(undefined1 *)(param_1 + 8) = 2;
        return;
      }
      if (uVar5 == uVar9) {
        if (uVar17 <= uVar19) {
                    /* try { // try from 0021c10b to 0021c128 has its CatchHandler @ 0021c1cc */
                    /* WARNING: Subroutine does not return */
          FUN_006599f3(uVar19,uVar17,&PTR_s__work_vendor_http_1_5_0_src_head_0070e420);
        }
        lVar7 = *(long *)(lVar18 + 0x40 + uVar19 * 0x68);
        if ((lVar7 != 0) != (lVar6 == 0)) {
          lVar12 = uVar19 * 0x68 + lVar18;
          if (lVar7 == 0) {
            if (*(char *)(lVar12 + 0x48) == (char)lVar16) goto LAB_0021bd73;
          }
          else if (*(long *)(lVar12 + 0x50) == lVar14) {
            iVar10 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(lVar12 + 0x48),lVar13,lVar14);
            lVar18 = local_38;
            if (iVar10 == 0) goto LAB_0021bd73;
          }
        }
      }
      uVar22 = uVar22 + 1;
      uVar19 = uVar11 + 1;
    } while( true );
  }
  *(undefined1 *)(param_1 + 8) = 0xff;
                    /* try { // try from 0021bbf0 to 0021bbf2 has its CatchHandler @ 0021c1c2 */
  (**(code **)(*param_4 + 0x20))(param_4[3],param_4[1],param_4[2]);
  if (*param_3 == 0) {
    return;
  }
  lVar15 = param_3[3];
  UNRECOVERED_JUMPTABLE = *(code **)(*param_3 + 0x20);
  lVar13 = param_3[1];
  lVar14 = param_3[2];
LAB_0021bc0f:
                    /* WARNING: Could not recover jumptable at 0x0021bc20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(lVar15,lVar13,lVar14);
  return;
LAB_0021bd73:
                    /* try { // try from 0021bd73 to 0021bd89 has its CatchHandler @ 0021c13d */
  FUN_004b0dd0(&local_a0,param_2,uVar19,param_4);
  *(ulong *)(param_1 + 4) = CONCAT44(uStack_8c,local_90);
  *(long *)(param_1 + 6) = uStack_88;
  *param_1 = (undefined4)local_a0;
  param_1[1] = local_a0._4_4_;
  param_1[2] = uStack_98;
  param_1[3] = uStack_94;
  param_1[9] = local_80._4_4_;
  *(undefined4 *)((long)param_1 + 0x21) = local_80._1_4_;
  *(undefined1 *)(param_1 + 8) = (undefined1)local_80;
  if (lVar6 == 0) {
    return;
  }
  lVar15 = param_3[3];
  UNRECOVERED_JUMPTABLE = *(code **)(lVar6 + 0x20);
  goto LAB_0021bc0f;
}

