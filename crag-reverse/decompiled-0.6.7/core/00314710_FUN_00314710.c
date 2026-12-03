// FUN_00314710

void FUN_00314710(char *param_1,long *param_2)

{
  byte bVar1;
  long lVar2;
  undefined1 uVar3;
  char cVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  uint uVar10;
  long *plVar11;
  ulong uVar12;
  char cVar13;
  long *plVar14;
  long *unaff_R13;
  long *unaff_R15;
  long *plVar15;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  int iStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined2 local_e4;
  long *local_e0;
  long *local_d8;
  long *plStack_d0;
  long *local_c8;
  long *plStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  long *local_90;
  long *local_88;
  undefined1 local_80;
  char *local_78;
  long *local_70;
  undefined1 local_68 [8];
  long *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long *local_48;
  long *plStack_40;
  
  plVar6 = &local_128;
  uVar12 = param_2[4];
  uVar5 = param_2[5];
  if (uVar12 <= uVar5) {
LAB_0031476c:
    local_128 = (long *)0x5;
LAB_00314774:
    uStack_120 = (long *)FUN_004e2700(param_2,&local_128);
    goto LAB_00314cee;
  }
  plVar7 = (long *)param_2[3];
LAB_00314750:
  bVar1 = *(byte *)((long)plVar7 + uVar5);
  if (((ulong)bVar1 < 0x21) && ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) != 0))
  goto code_r0x00314760;
  switch(bVar1) {
  case 0x5b:
    plVar6 = param_2 + 7;
    *(char *)plVar6 = (char)*plVar6 + -1;
    if ((char)*plVar6 == '\0') {
      local_128 = (long *)0x18;
      uVar9 = FUN_004e2700(param_2,&local_128);
      *(undefined8 *)(param_1 + 8) = uVar9;
      *param_1 = -1;
      return;
    }
    param_2[5] = uVar5 + 1;
    FUN_00327f00(&local_c8,param_2,1);
    *(char *)(param_2 + 7) = (char)param_2[7] + '\x01';
                    /* try { // try from 003147cd to 003147d4 has its CatchHandler @ 00314fb4 */
    plVar6 = (long *)FUN_004e38d0(param_2);
    unaff_R15 = plStack_c0;
    local_118 = (undefined4)local_b8;
    iStack_114 = local_b8._4_4_;
    uStack_110 = (undefined4)uStack_b0;
    uStack_10c = uStack_b0._4_4_;
    cVar13 = (char)local_c8;
    local_128 = local_c8;
    uStack_120 = plStack_c0;
    local_108 = plVar6;
    if (cVar13 != -1) goto LAB_00314e08;
    cVar13 = -1;
    cVar4 = '\0';
    if (plVar6 != (long *)0x0) {
      if (*plVar6 == 1) {
        lVar2 = plVar6[1];
        uVar10 = (uint)lVar2 & 3;
        plVar7 = (long *)(ulong)uVar10;
        if ((1 < uVar10 - 2) && (plVar7 != (long *)0x0)) {
                    /* try { // try from 00314d9b to 00314d9d has its CatchHandler @ 00314f7d */
          (**(code **)(lVar2 + 0x17))(lVar2 + -1);
        }
      }
      else if ((*plVar6 == 0) && (plVar6[2] != 0)) {
        (*(code *)PTR_free_00713af8)(plVar6[1]);
      }
      cVar4 = (*(code *)PTR_free_00713af8)(plVar6);
    }
    goto LAB_00314e5c;
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
switchD_003147a0_caseD_5c:
    if (9 < (byte)(bVar1 - 0x30)) {
      local_128 = (long *)&DAT_0000000a;
      unaff_R15 = (long *)FUN_004e2700(param_2,&local_128);
      goto LAB_00314efa;
    }
    plVar7 = (long *)FUN_004e29e0(&local_128,param_2,1);
    plVar6 = local_128;
joined_r0x0031486b:
    local_128 = plVar7;
    if (plVar6 == (long *)0xffffffffffffffff) goto LAB_00314cee;
    uVar10 = (int)plVar6 << 3;
    plVar7 = (long *)(ulong)uVar10;
    cVar13 = (char)(0x8040a >> ((byte)uVar10 & 0x1f));
    break;
  case 0x66:
    param_2[5] = uVar5 + 1;
    if (uVar12 <= uVar5 + 1) goto LAB_00314cdb;
    cVar13 = *(char *)((long)plVar7 + uVar5 + 1);
    param_2[5] = uVar5 + 2;
    if (cVar13 == 'a') {
      if (uVar12 <= uVar5 + 2) goto LAB_00314cdb;
      cVar13 = *(char *)((long)plVar7 + uVar5 + 2);
      param_2[5] = uVar5 + 3;
      if (cVar13 == 'l') {
        if (uVar12 <= uVar5 + 3) goto LAB_00314cdb;
        cVar13 = *(char *)((long)plVar7 + uVar5 + 3);
        param_2[5] = uVar5 + 4;
        if (cVar13 == 's') {
          if (uVar12 <= uVar5 + 4) goto LAB_00314cdb;
          cVar13 = *(char *)((long)plVar7 + uVar5 + 4);
          param_2[5] = uVar5 + 5;
          if (cVar13 == 'e') {
            cVar4 = '\0';
            cVar13 = '\0';
            plVar7 = (long *)0x65;
            goto LAB_00314e69;
          }
        }
      }
    }
    goto LAB_00314ed7;
  case 0x6e:
    param_2[5] = uVar5 + 1;
    if (uVar5 + 1 < uVar12) {
      cVar13 = *(char *)((long)plVar7 + uVar5 + 1);
      param_2[5] = uVar5 + 2;
      if (cVar13 == 'u') {
        if (uVar12 <= uVar5 + 2) goto LAB_00314cdb;
        cVar13 = *(char *)((long)plVar7 + uVar5 + 2);
        param_2[5] = uVar5 + 3;
        if (cVar13 == 'l') {
          if (uVar12 <= uVar5 + 3) goto LAB_00314cdb;
          cVar13 = *(char *)((long)plVar7 + uVar5 + 3);
          local_128 = (long *)(uVar5 + 4);
          param_2[5] = (long)local_128;
          if (cVar13 == 'l') {
            cVar13 = '\x12';
            plVar7 = (long *)0x6c;
            uStack_120 = unaff_R15;
            break;
          }
        }
      }
      goto LAB_00314ed7;
    }
    goto LAB_00314cdb;
  case 0x74:
    param_2[5] = uVar5 + 1;
    if (uVar12 <= uVar5 + 1) {
LAB_00314cdb:
      local_128 = (long *)0x5;
LAB_00314ce3:
      uStack_120 = (long *)FUN_004e3780(param_2,&local_128);
      goto LAB_00314cee;
    }
    cVar13 = *(char *)((long)plVar7 + uVar5 + 1);
    param_2[5] = uVar5 + 2;
    if (cVar13 == 'r') {
      if (uVar12 <= uVar5 + 2) goto LAB_00314cdb;
      cVar13 = *(char *)((long)plVar7 + uVar5 + 2);
      param_2[5] = uVar5 + 3;
      if (cVar13 != 'u') goto LAB_00314ed7;
      if (uVar12 <= uVar5 + 3) goto LAB_00314cdb;
      cVar13 = *(char *)((long)plVar7 + uVar5 + 3);
      param_2[5] = uVar5 + 4;
      if (cVar13 == 'e') {
        cVar4 = '\x01';
        cVar13 = '\0';
        plVar7 = (long *)0x65;
        goto LAB_00314e69;
      }
    }
LAB_00314ed7:
    local_128 = (long *)0x9;
    goto LAB_00314ce3;
  case 0x7b:
    plVar15 = param_2 + 7;
    *(char *)plVar15 = (char)*plVar15 + -1;
    if ((char)*plVar15 != '\0') {
      param_2[5] = uVar5 + 1;
      local_80 = 1;
      local_e0 = (long *)0x0;
      local_d8 = (long *)&DAT_00000008;
      plStack_d0 = (long *)0x0;
      local_90 = (long *)&DAT_00000008;
      local_98 = 0;
      local_88 = param_2;
      local_78 = param_1;
      goto LAB_00314ad0;
    }
    local_128 = (long *)0x18;
    goto LAB_00314774;
  default:
    if (bVar1 != 0x22) {
      if (bVar1 != 0x2d) goto switchD_003147a0_caseD_5c;
      param_2[5] = uVar5 + 1;
      plVar7 = (long *)FUN_004e29e0(&local_128,param_2,0);
      plVar6 = local_128;
      goto joined_r0x0031486b;
    }
    param_2[5] = uVar5 + 1;
    param_2[2] = 0;
    FUN_00687f00(&local_128,param_2 + 3,param_2);
    plVar15 = uStack_120;
    if (local_128 == (long *)0x2) {
      *(long **)(param_1 + 8) = uStack_120;
      *param_1 = -1;
      return;
    }
    plVar7 = (long *)CONCAT44(iStack_114,local_118);
    if ((int)local_128 == 1) {
      if (iStack_114 < 0) {
        FUN_006517d0();
        goto LAB_00314d0f;
      }
      cVar13 = '\f';
      if (plVar7 == (long *)0x0) {
        plVar7 = (long *)0x0;
        uStack_120 = (long *)0x0;
        unaff_R13 = (long *)0x1;
      }
      else {
        unaff_R13 = (long *)FUN_0064f820(plVar7,1);
        if (unaff_R13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,plVar7);
        }
        local_128 = (long *)(*(code *)PTR_memcpy_00713ae8)(unaff_R13,uStack_120,plVar7);
        uStack_120 = plVar7;
      }
    }
    else {
      cVar13 = '\r';
      unaff_R13 = plVar7;
    }
  }
  cVar4 = (char)local_128;
  unaff_R15 = uStack_120;
  goto LAB_00314e69;
code_r0x00314760:
  uVar5 = uVar5 + 1;
  param_2[5] = uVar5;
  if (uVar12 == uVar5) goto LAB_0031476c;
  goto LAB_00314750;
LAB_00314ad0:
                    /* try { // try from 00314ad0 to 00314b12 has its CatchHandler @ 00314fdf */
  plVar11 = plStack_d0;
  FUN_002cd880(&local_128,&local_88);
  plVar15 = local_88;
  if ((char)local_128 == '\x01') goto LAB_00314dac;
  if (local_128._1_1_ != '\x01') {
    local_48 = local_d8;
    plStack_40 = plStack_d0;
    uVar3 = 0x15;
    plStack_c0 = local_e0;
    goto LAB_00314dc0;
  }
  local_88[5] = local_88[5] + 1;
  local_88[2] = 0;
  FUN_00687f00(&local_128,local_88 + 3,local_88);
  plVar8 = uStack_120;
  plVar14 = &local_128;
  local_70 = plVar11;
  if (local_128 == (long *)0x2) goto LAB_00314db1;
  plVar11 = (long *)CONCAT44(iStack_114,local_118);
  if ((int)local_128 == 1) {
    if (iStack_114 < 0) {
LAB_00314f5e:
                    /* try { // try from 00314f5e to 00314f6d has its CatchHandler @ 00314fe1 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(local_98,plVar11);
    }
    uVar3 = 0xc;
    if (plVar11 == (long *)0x0) {
      plVar11 = (long *)0x0;
      plVar14 = (long *)0x0;
      local_58 = (long *)0x1;
    }
    else {
      plVar7 = (long *)(*(code *)PTR_malloc_00713ae0)(plVar11);
      if (plVar7 == (long *)0x0) {
        local_98 = 1;
        goto LAB_00314f5e;
      }
      (*(code *)PTR_memcpy_00713ae8)(plVar7,plVar8,plVar11);
      uVar3 = 0xc;
      plVar14 = plVar11;
      local_58 = plVar7;
    }
  }
  else {
    uVar3 = 0xd;
    plVar14 = uStack_120;
    local_58 = plVar11;
  }
  param_1 = local_78;
  plVar7 = (long *)plVar15[4];
  plVar8 = (long *)plVar15[5];
  unaff_R13 = &local_128;
  local_68[0] = uVar3;
  local_60 = plVar14;
  uStack_50 = plVar11;
  if (plVar7 <= plVar8) goto LAB_00314d0f;
  while( true ) {
    uVar12 = (ulong)*(byte *)(plVar15[3] + (long)plVar8);
    if (0x3a < uVar12) goto LAB_00314f0a;
    if ((0x100002600U >> (uVar12 & 0x3f) & 1) == 0) break;
    plVar8 = (long *)((long)plVar8 + 1);
    plVar15[5] = (long)plVar8;
    unaff_R13 = &local_128;
    if (plVar7 == plVar8) goto LAB_00314d0f;
  }
  if (uVar12 != 0x3a) {
LAB_00314f0a:
    local_c8 = (long *)&DAT_00000006;
                    /* try { // try from 00314f13 to 00314f1f has its CatchHandler @ 00314f91 */
    plVar8 = (long *)FUN_004e2700(plVar15,&local_c8);
    plVar14 = &local_128;
    goto LAB_00314d25;
  }
  plVar15[5] = (long)((long)plVar8 + 1);
                    /* try { // try from 00314bfe to 00314c05 has its CatchHandler @ 00314fc8 */
  FUN_00314710(&local_128,plVar15);
  plVar15 = local_70;
  if ((char)local_128 == -1) {
    plVar8 = uStack_120;
    goto LAB_00314d28;
  }
  local_a8 = CONCAT44(iStack_114,local_118);
  uStack_a0 = CONCAT44(uStack_10c,uStack_110);
  local_b8 = local_128;
  uStack_b0 = uStack_120;
  plVar7 = uStack_b0;
  local_c8 = local_58;
  plStack_c0 = uStack_50;
  uStack_b0._0_4_ = SUB84(uStack_120,0);
  uStack_b0._4_4_ = (undefined4)((ulong)uStack_120 >> 0x20);
  local_f8 = local_118;
  iStack_f4 = iStack_114;
  uStack_f0 = uStack_110;
  uStack_ec = uStack_10c;
  local_108 = local_128;
  uStack_100 = (undefined4)uStack_b0;
  uStack_fc = uStack_b0._4_4_;
  local_118 = (undefined4)local_58;
  iStack_114 = local_58._4_4_;
  uStack_110 = (undefined4)uStack_50;
  uStack_10c = uStack_50._4_4_;
  local_128 = (long *)CONCAT71(local_128._1_7_,uVar3);
  uStack_120 = plVar14;
  uStack_b0 = plVar7;
  if (local_70 == local_e0) {
                    /* try { // try from 00314c79 to 00314c82 has its CatchHandler @ 00314fa2 */
    FUN_004ea240(&local_e0);
    local_90 = local_d8;
  }
  plVar7 = local_90 + (long)plVar15 * 8 + 6;
  *(undefined4 *)plVar7 = local_f8;
  *(int *)((long)plVar7 + 4) = iStack_f4;
  *(undefined4 *)(plVar7 + 1) = uStack_f0;
  *(undefined4 *)((long)plVar7 + 0xc) = uStack_ec;
  plVar7 = local_90 + (long)plVar15 * 8 + 4;
  *(undefined4 *)plVar7 = (undefined4)local_108;
  *(undefined4 *)((long)plVar7 + 4) = local_108._4_4_;
  *(undefined4 *)(plVar7 + 1) = uStack_100;
  *(undefined4 *)((long)plVar7 + 0xc) = uStack_fc;
  plVar7 = local_90 + (long)plVar15 * 8 + 2;
  *(undefined4 *)plVar7 = local_118;
  *(int *)((long)plVar7 + 4) = iStack_114;
  *(undefined4 *)(plVar7 + 1) = uStack_110;
  *(undefined4 *)((long)plVar7 + 0xc) = uStack_10c;
  plVar7 = local_90 + (long)plVar15 * 8;
  *(undefined4 *)plVar7 = (undefined4)local_128;
  *(undefined4 *)((long)plVar7 + 4) = local_128._4_4_;
  *(undefined4 *)(plVar7 + 1) = (undefined4)uStack_120;
  *(undefined4 *)((long)plVar7 + 0xc) = uStack_120._4_4_;
  plStack_d0 = (long *)((long)plVar15 + 1);
  plVar7 = local_90;
  goto LAB_00314ad0;
LAB_00314dac:
  plVar8 = uStack_120;
  plVar14 = &local_128;
  goto LAB_00314db1;
LAB_00314d0f:
  local_c8 = (long *)0x3;
                    /* try { // try from 00314d18 to 00314d24 has its CatchHandler @ 00314f91 */
  plVar8 = (long *)FUN_004e2700(plVar15,&local_c8);
  plVar14 = unaff_R13;
LAB_00314d25:
LAB_00314d28:
                    /* try { // try from 00314d28 to 00314d34 has its CatchHandler @ 00314fe1 */
  FUN_00283980(local_68);
LAB_00314db1:
  FUN_0024b190(&local_e0);
  uVar3 = 0xff;
  plStack_c0 = plVar8;
  plVar6 = plVar14;
LAB_00314dc0:
  *(char *)(param_2 + 7) = (char)param_2[7] + '\x01';
  local_c8 = (long *)CONCAT71(local_c8._1_7_,uVar3);
  local_b8 = local_48;
  uStack_b0 = plStack_40;
                    /* try { // try from 00314dda to 00314de1 has its CatchHandler @ 00314f93 */
  local_108 = (long *)FUN_004e3830(param_2);
  unaff_R15 = plStack_c0;
  local_118 = (undefined4)local_b8;
  iStack_114 = local_b8._4_4_;
  uStack_110 = (undefined4)uStack_b0;
  uStack_10c = uStack_b0._4_4_;
  cVar13 = (char)local_c8;
  local_128 = local_c8;
  uStack_120 = plStack_c0;
  unaff_R13 = plVar6;
  if (cVar13 == -1) {
    cVar13 = -1;
    cVar4 = '\0';
    if (local_108 != (long *)0x0) {
      cVar4 = FUN_00281080(&local_108);
    }
  }
  else {
LAB_00314e08:
    unaff_R15 = local_108;
    uStack_120 = plStack_c0;
    local_128 = local_c8;
    if (local_108 == (long *)0x0) {
      cVar4 = (char)((ulong)local_c8 >> 8);
      local_128._2_4_ = (undefined4)((ulong)local_c8 >> 0x10);
      local_e8 = local_128._2_4_;
      local_128._6_2_ = (undefined2)((ulong)local_c8 >> 0x30);
      local_e4 = local_128._6_2_;
      plVar7 = (long *)CONCAT44(uStack_10c,uStack_110);
      unaff_R13 = (long *)CONCAT44(iStack_114,local_118);
      unaff_R15 = plStack_c0;
    }
    else {
      cVar4 = FUN_00283980(&local_128);
      cVar13 = -1;
    }
  }
LAB_00314e5c:
  if (cVar13 == -1) {
LAB_00314efa:
    uStack_120 = (long *)FUN_0021b8c0(unaff_R15,param_2);
LAB_00314cee:
    *(long **)(param_1 + 8) = uStack_120;
    *param_1 = -1;
  }
  else {
LAB_00314e69:
    *param_1 = cVar13;
    param_1[1] = cVar4;
    *(undefined4 *)(param_1 + 2) = local_e8;
    *(undefined2 *)(param_1 + 6) = local_e4;
    *(long **)(param_1 + 8) = unaff_R15;
    *(long **)(param_1 + 0x10) = unaff_R13;
    *(long **)(param_1 + 0x18) = plVar7;
  }
  return;
}

