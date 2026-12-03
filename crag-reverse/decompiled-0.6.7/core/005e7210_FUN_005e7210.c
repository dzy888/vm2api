// FUN_005e7210

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e7210(undefined8 *param_1,char *param_2,long param_3,undefined8 param_4,long *param_5)

{
  undefined8 uVar1;
  long *plVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  char *pcVar7;
  char *pcVar8;
  char cVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long extraout_RDX;
  long extraout_RDX_00;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  int **ppiVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  bool bVar22;
  undefined1 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  long local_1c0;
  int **local_190;
  int **local_188;
  long local_180;
  long lStack_178;
  undefined8 local_170;
  long local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  int *local_128;
  long local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  int *local_f8;
  int *piStack_f0;
  undefined8 local_e8;
  int *local_e0;
  long *local_d8;
  char *local_d0;
  long local_c8;
  int **local_c0;
  undefined8 local_b8;
  undefined8 *local_b0;
  int **local_a8;
  undefined8 local_a0;
  long local_98;
  undefined8 local_90;
  long local_78 [9];
  
  if (*param_2 != '\x03') {
    if ((*param_2 == '\x05') && (lVar19 = *(long *)(param_2 + 8), lVar19 != 0)) {
      lVar14 = *(long *)(param_2 + 0x10);
      local_d0 = param_2 + 8;
      lVar18 = lVar19;
      local_1c0 = lVar14;
      local_100 = param_4;
      local_d8 = param_5;
      local_c8 = param_3;
      do {
        uVar10 = (ulong)*(ushort *)(lVar18 + 0x272);
        lVar20 = (ulong)((uint)*(ushort *)(lVar18 + 0x272) * 8) * 3;
        uVar16 = 0xffffffffffffffff;
        lVar5 = lVar18 + 0x168;
        do {
          if (lVar20 == 0) goto LAB_005e7325;
          uVar11 = *(ulong *)(lVar5 + 0x10);
          lVar13 = uVar11 - 8;
          if (7 < uVar11) {
            uVar11 = 8;
          }
          iVar4 = (*(code *)PTR_memcmp_00713af0)("fileData",*(undefined8 *)(lVar5 + 8),uVar11);
          lVar13 = -lVar13;
          if (iVar4 != 0) {
            lVar13 = (long)iVar4;
          }
          uVar16 = uVar16 + 1;
          lVar20 = lVar20 + -0x18;
          lVar5 = lVar5 + 0x18;
        } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
        uVar10 = uVar16;
        if (0 < lVar13 == lVar13 < 0) goto LAB_005e7570;
LAB_005e7325:
        bVar22 = local_1c0 == 0;
        local_1c0 = local_1c0 + -1;
        if (bVar22) goto LAB_005e73d9;
        lVar18 = *(long *)(lVar18 + 0x278 + uVar10 * 8);
      } while( true );
    }
switchD_005e76d6_caseD_6:
    *(undefined1 *)(param_1 + 1) = 0;
    goto LAB_005e7ad4;
  }
  lVar19 = *(long *)(param_2 + 0x18);
  uVar23 = lVar19 == 0;
  if (lVar19 < 0) {
    FUN_006517d0();
  }
  if ((bool)uVar23) {
    lVar18 = 1;
    lVar14 = param_5[2];
    if (lVar14 == *param_5) goto LAB_005e73a3;
  }
  else {
    uVar1 = *(undefined8 *)(param_2 + 0x10);
    lVar18 = (*(code *)PTR_malloc_00713ae0)(lVar19);
    if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar19);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar18,uVar1,lVar19);
    lVar14 = param_5[2];
    if (lVar14 == *param_5) {
LAB_005e73a3:
                    /* try { // try from 005e73a3 to 005e73b0 has its CatchHandler @ 005e8337 */
      FUN_006b2570(param_5);
    }
  }
  lVar20 = param_5[1];
  *(long *)(lVar20 + lVar14 * 0x18) = lVar19;
  *(long *)(lVar20 + 8 + lVar14 * 0x18) = lVar18;
  *(long *)(lVar20 + 0x10 + lVar14 * 0x18) = lVar19;
  param_5[2] = lVar14 + 1;
LAB_005e73ce:
  *(undefined1 *)(param_1 + 1) = 1;
LAB_005e7ad4:
  *param_1 = 0xffffffffffffffff;
  return;
LAB_005e73d9:
  lVar18 = lVar19;
  local_1c0 = lVar14;
LAB_005e73f5:
  uVar10 = (ulong)*(ushort *)(lVar18 + 0x272);
  lVar20 = (ulong)((uint)*(ushort *)(lVar18 + 0x272) * 8) * 3;
  uVar16 = 0xffffffffffffffff;
  lVar5 = lVar18 + 0x168;
  do {
    lVar13 = lVar19;
    lVar21 = lVar14;
    if (lVar20 == 0) goto LAB_005e747b;
    uVar11 = *(ulong *)(lVar5 + 0x10);
    lVar15 = uVar11 - 9;
    if (8 < uVar11) {
      uVar11 = 9;
    }
    iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016f49d,*(undefined8 *)(lVar5 + 8),uVar11);
    lVar15 = -lVar15;
    if (iVar4 != 0) {
      lVar15 = (long)iVar4;
    }
    cVar9 = (0 < lVar15) - (lVar15 < 0);
    uVar16 = uVar16 + 1;
    lVar20 = lVar20 + -0x18;
    lVar5 = lVar5 + 0x18;
  } while (cVar9 == '\x01');
  uVar10 = uVar16;
  if (cVar9 == -1) {
LAB_005e747b:
    bVar22 = local_1c0 != 0;
    local_1c0 = local_1c0 + -1;
    if (bVar22) goto code_r0x005e748f;
  }
  else {
    lVar18 = lVar19;
    local_1c0 = lVar14;
    while( true ) {
      uVar10 = (ulong)*(ushort *)(lVar18 + 0x272);
      lVar20 = (ulong)((uint)*(ushort *)(lVar18 + 0x272) * 8) * 3;
      uVar16 = 0xffffffffffffffff;
      lVar5 = lVar18 + 0x168;
      do {
        if (lVar20 == 0) goto LAB_005e754e;
        uVar11 = *(ulong *)(lVar5 + 0x10);
        lVar15 = uVar11 - 4;
        if (3 < uVar11) {
          uVar11 = 4;
        }
        iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar5 + 8),uVar11);
        lVar15 = -lVar15;
        if (iVar4 != 0) {
          lVar15 = (long)iVar4;
        }
        cVar9 = (0 < lVar15) - (lVar15 < 0);
        uVar16 = uVar16 + 1;
        lVar20 = lVar20 + -0x18;
        lVar5 = lVar5 + 0x18;
      } while (cVar9 == '\x01');
      uVar10 = uVar16;
      if (cVar9 != -1) break;
LAB_005e754e:
      bVar22 = local_1c0 == 0;
      local_1c0 = local_1c0 + -1;
      if (bVar22) {
LAB_005e7570:
        puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x4d);
        uVar1 = _UNK_001751ed;
        if (puVar6 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,0x4d);
        }
        *(ulong *)((long)puVar6 + 0x3d) = CONCAT53(_UNK_001751e8,_DAT_001751e5);
        *(undefined8 *)((long)puVar6 + 0x45) = uVar1;
        uVar1 = CONCAT35(_DAT_001751e5,_UNK_001751e0);
        puVar6[6] = _DAT_001751d8;
        puVar6[7] = uVar1;
        uVar1 = _UNK_001751d0;
        puVar6[4] = _DAT_001751c8;
        puVar6[5] = uVar1;
        uVar1 = _UNK_001751c0;
        puVar6[2] = _DAT_001751b8;
        puVar6[3] = uVar1;
        uVar1 = _UNK_001751b0;
        *puVar6 = _DAT_001751a8;
        puVar6[1] = uVar1;
        *param_1 = 0x4d;
        param_1[1] = puVar6;
        param_1[2] = 0x4d;
        return;
      }
      lVar18 = *(long *)(lVar18 + 0x278 + uVar10 * 8);
    }
  }
  while( true ) {
    uVar10 = (ulong)*(ushort *)(lVar13 + 0x272);
    lVar18 = (ulong)((uint)*(ushort *)(lVar13 + 0x272) * 8) * 3;
    uVar16 = 0xffffffffffffffff;
    lVar20 = lVar13 + 0x168;
    do {
      if (lVar18 == 0) goto LAB_005e75f7;
      uVar11 = *(ulong *)(lVar20 + 0x10);
      uVar12 = 4;
      if (uVar11 < 4) {
        uVar12 = uVar11;
      }
      iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar20 + 8),uVar12);
      lVar5 = local_c8;
      lVar15 = -(uVar11 - 4);
      if (iVar4 != 0) {
        lVar15 = (long)iVar4;
      }
      uVar16 = uVar16 + 1;
      lVar18 = lVar18 + -0x18;
      lVar20 = lVar20 + 0x18;
    } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
    uVar10 = uVar16;
    if (0 < lVar15 == lVar15 < 0) break;
LAB_005e75f7:
    if (lVar21 == 0) goto switchD_005e76d6_caseD_6;
    lVar13 = *(long *)(lVar13 + 0x278 + uVar10 * 8);
    lVar21 = lVar21 + -1;
  }
  if (*(char *)(lVar13 + uVar16 * 0x20) != '\x03') goto switchD_005e76d6_caseD_6;
  lVar13 = lVar13 + uVar16 * 0x20;
  lVar18 = *(long *)(lVar13 + 0x18);
  if (0xf < lVar18 - 4U) goto switchD_005e76d6_caseD_6;
  plVar2 = *(long **)(lVar13 + 0x10);
  switch(lVar18) {
  case 4:
    if ((int)*plVar2 == 0x74786574) goto LAB_005e7aee;
    bVar22 = (int)*plVar2 == 0x656c6966;
LAB_005e7ac0:
    if (bVar22) {
      local_190 = (int **)0x0;
      local_188 = (int **)0x1;
      local_180 = 0;
      lStack_178 = 0;
      local_170 = 1;
      local_168 = 0;
      uStack_160 = 0;
      local_158 = 8;
      local_150 = 0;
      uStack_148 = 0;
      local_140 = 8;
      local_138 = 0;
      uStack_130 = 0;
      local_128 = (int *)&DAT_00000008;
      local_120 = 0;
      uStack_118 = 0;
      local_110 = 8;
      local_108 = 0;
                    /* try { // try from 005e7c05 to 005e7c18 has its CatchHandler @ 005e8275 */
      FUN_005ddac0(&local_f8,local_d0,0,&local_190);
      if (local_f8 != (int *)0xffffffffffffffff) {
LAB_005e7c28:
        param_1[2] = local_e8;
        *param_1 = local_f8;
        param_1[1] = piStack_f0;
        FUN_0027de40(&local_190);
        return;
      }
      if (local_168 == 0) {
        *(undefined1 *)(param_1 + 1) = 1;
        *param_1 = 0xffffffffffffffff;
        if (local_190 != (int **)0x0) {
          (*(code *)PTR_free_00713af8)(local_188);
        }
        if (lStack_178 != 0) {
          ppiVar17 = (int **)local_170;
          goto LAB_005e7ecc;
        }
      }
      else {
                    /* try { // try from 005e7d61 to 005e7d6d has its CatchHandler @ 005e8275 */
        FUN_005024a0(local_d8,&lStack_178);
        *(undefined1 *)(param_1 + 1) = 1;
        *param_1 = 0xffffffffffffffff;
        if (local_190 != (int **)0x0) {
          ppiVar17 = local_188;
LAB_005e7ecc:
          (*(code *)PTR_free_00713af8)(ppiVar17);
        }
      }
      FUN_0024a380(&uStack_160);
                    /* try { // try from 005e7ee4 to 005e7ee8 has its CatchHandler @ 005e8255 */
      FUN_0024a420(&uStack_148);
      FUN_00249c50(&uStack_130);
LAB_005e7fa5:
      FUN_00249c50(&uStack_118);
      return;
    }
    break;
  case 5:
    if (!(*(char *)((long)plVar2 + 4) == 'e' && (int)*plVar2 == 0x67616d69)) {
      if ((*(char *)((long)plVar2 + 4) == 'o' && (int)*plVar2 == 0x69647561) ||
         (*(char *)((long)plVar2 + 4) == 'o' && (int)*plVar2 == 0x65646976)) goto LAB_005e7819;
      break;
    }
LAB_005e79ac:
    pcVar7 = (char *)FUN_0022fbb0(lVar19,lVar14,&DAT_00174ce6,7);
    if (((pcVar7 != (char *)0x0) && (*pcVar7 == '\x03')) &&
       (FUN_00212ad0(*(undefined8 *)(pcVar7 + 0x10),*(undefined8 *)(pcVar7 + 0x18)),
       extraout_RDX != 0)) {
      puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x42);
      uVar1 = _UNK_001752a9;
      if (puVar6 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0x42);
      }
      puVar6[6] = _DAT_001752a1;
      puVar6[7] = uVar1;
      uVar1 = _UNK_00175299;
      puVar6[4] = _DAT_00175291;
      puVar6[5] = uVar1;
      uVar1 = _UNK_00175289;
      puVar6[2] = _DAT_00175281;
      puVar6[3] = uVar1;
      uVar1 = _UNK_00175279;
      *puVar6 = _DAT_00175271;
      puVar6[1] = uVar1;
      *(undefined2 *)(puVar6 + 8) = 0x6465;
      *param_1 = 0x42;
      param_1[1] = puVar6;
      param_1[2] = 0x42;
      return;
    }
    lVar18 = FUN_0022fbb0(lVar19,lVar14,&DAT_00174cdd,9);
    if (lVar18 == 0) {
      lVar20 = 0;
    }
    else {
      lVar20 = FUN_0068b710("url",3,lVar18);
      if (lVar20 == 0) {
        lVar20 = lVar18;
      }
    }
    uVar1 = local_100;
    pcVar7 = (char *)FUN_00214490(lVar20,lVar19,lVar14);
    if ((pcVar7 == (char *)0x0) || (*pcVar7 != '\x03')) {
      pcVar7 = (char *)FUN_0022fbb0(lVar19,lVar14,
                                    "sourceresource_link / tool_reference blocks in tool_result are not supported"
                                    ,6);
      if ((pcVar7 != (char *)0x0) && (*pcVar7 == '\x05')) {
        pcVar8 = (char *)FUN_0022fbb0(*(undefined8 *)(pcVar7 + 8),*(undefined8 *)(pcVar7 + 0x10),
                                      &DAT_00158b48,4);
        if ((pcVar8 == (char *)0x0) || (*pcVar8 != '\x03')) {
          local_f8 = &DAT_0016f5cd;
          piStack_f0 = (int *)&DAT_00000006;
        }
        else {
          local_f8 = *(int **)(pcVar8 + 0x10);
          piStack_f0 = *(int **)(pcVar8 + 0x18);
          if (piStack_f0 != (int *)&DAT_00000006) goto LAB_005e7dc6;
        }
        if ((short)local_f8[1] != 0x3436 || *local_f8 != 0x65736162) {
LAB_005e7dc6:
          local_190 = &local_f8;
          local_188 = (int **)&LAB_0062ad60;
          FUN_00651c70(param_1,&DAT_0016372a,&local_190);
          return;
        }
        uVar1 = *(undefined8 *)(pcVar7 + 8);
        uVar3 = *(undefined8 *)(pcVar7 + 0x10);
        pcVar7 = (char *)FUN_0022fbb0(uVar1,uVar3,"media_type",10);
        if ((pcVar7 == (char *)0x0) || (*pcVar7 != '\x03')) {
          lVar19 = 0;
          puVar6 = param_1;
        }
        else {
          lVar19 = *(long *)(pcVar7 + 0x10);
          puVar6 = *(undefined8 **)(pcVar7 + 0x18);
        }
        pcVar7 = (char *)FUN_0022fbb0(uVar1,uVar3,&DAT_00158b60,4);
        if ((((pcVar7 != (char *)0x0) && (*pcVar7 == '\x03')) && (lVar19 != 0)) &&
           (puVar6 != (undefined8 *)0x0)) {
          uVar1 = *(undefined8 *)(pcVar7 + 0x10);
          uVar3 = *(undefined8 *)(pcVar7 + 0x18);
          FUN_00212ad0(uVar1,uVar3);
          if (extraout_RDX_00 != 0) {
            FUN_004f3fa0(&local_190,puVar6,1,1);
            lVar14 = local_180;
            ppiVar17 = local_188;
            if ((int)local_190 == 1) {
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(local_188,local_180);
            }
            (*(code *)PTR_memcpy_00713ae8)(local_180,lVar19,puVar6);
            auVar24 = FUN_00212ad0(uVar1,uVar3);
            lVar19 = auVar24._8_8_;
            FUN_004f3fa0(&local_190,lVar19,1,1);
            if ((char)local_190 != '\0') {
                    /* try { // try from 005e81d0 to 005e81d7 has its CatchHandler @ 005e8332 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(local_188,local_180);
            }
            if (lVar19 != 0) {
              (*(code *)PTR_memcpy_00713ae8)(local_180,auVar24._0_8_,lVar19);
            }
            local_c0 = ppiVar17;
            local_b8 = lVar14;
            local_a8 = local_188;
            local_a0 = local_180;
            local_90 = 0xffffffffffffffff;
                    /* try { // try from 005e80dd to 005e8104 has its CatchHandler @ 005e8225 */
            local_b0 = puVar6;
            local_98 = lVar19;
            FUN_00492e20(&local_190,&local_c0);
            FUN_005024a0(local_c8 + 0x60,&local_190);
            FUN_00502500(local_100,&local_c0);
            *(undefined1 *)(param_1 + 1) = 1;
            *param_1 = 0xffffffffffffffff;
            return;
          }
        }
      }
      puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x43);
      uVar1 = _UNK_00175332;
      if (puVar6 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0x43);
      }
      puVar6[6] = _DAT_0017532a;
      puVar6[7] = uVar1;
      uVar1 = _UNK_00175322;
      puVar6[4] = _DAT_0017531a;
      puVar6[5] = uVar1;
      uVar1 = _UNK_00175312;
      puVar6[2] = _DAT_0017530a;
      puVar6[3] = uVar1;
      uVar1 = _UNK_00175302;
      *puVar6 = _DAT_001752fa;
      puVar6[1] = uVar1;
      *(undefined4 *)((long)puVar6 + 0x3f) = 0x64616f6c;
      *param_1 = 0x43;
      param_1[1] = puVar6;
      param_1[2] = 0x43;
      return;
    }
    local_190 = (int **)0xffffffffffffffff;
    FUN_005e5990(local_78,*(undefined8 *)(pcVar7 + 0x10),*(undefined8 *)(pcVar7 + 0x18),&local_190);
    if (local_78[0] == -1) {
      puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x47);
      uVar1 = _UNK_001752eb;
      if (puVar6 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0x47);
      }
      puVar6[6] = _DAT_001752e3;
      puVar6[7] = uVar1;
      uVar1 = _UNK_001752db;
      puVar6[4] = _DAT_001752d3;
      puVar6[5] = uVar1;
      uVar1 = _UNK_001752cb;
      puVar6[2] = _DAT_001752c3;
      puVar6[3] = uVar1;
      uVar1 = _UNK_001752bb;
      *puVar6 = _DAT_001752b3;
      puVar6[1] = uVar1;
      *(undefined8 *)((long)puVar6 + 0x3f) = 0x646574726f707075;
      *param_1 = 0x47;
      param_1[1] = puVar6;
      param_1[2] = 0x47;
      return;
    }
                    /* try { // try from 005e7ca4 to 005e7cc6 has its CatchHandler @ 005e825d */
    FUN_00492e20(&local_190,local_78);
    FUN_005024a0(lVar5 + 0x60,&local_190);
    FUN_00502500(uVar1,local_78);
    goto LAB_005e73ce;
  case 8:
    if (*plVar2 == 0x746e656d75636f64) {
      local_190 = (int **)0x0;
      local_188 = (int **)0x1;
      local_180 = 0;
      lStack_178 = 0;
      local_170 = 1;
      local_168 = 0;
      uStack_160 = 0;
      local_158 = 8;
      local_150 = 0;
      uStack_148 = 0;
      local_140 = 8;
      local_138 = 0;
      uStack_130 = 0;
      local_128 = (int *)&DAT_00000008;
      local_120 = 0;
      uStack_118 = 0;
      local_110 = 8;
      local_108 = 0;
                    /* try { // try from 005e7930 to 005e7988 has its CatchHandler @ 005e82c1 */
      FUN_005d5320(&local_f8,lVar19,lVar14,0,&local_190,local_100);
      if (local_f8 != (int *)0xffffffffffffffff) goto LAB_005e7c28;
      bVar22 = local_168 == 0;
      if (!bVar22) {
        FUN_005024a0(local_d8,&lStack_178);
      }
      local_e0 = local_128 + local_120 * 6;
      local_f8 = local_128;
      local_e8 = uStack_130;
      piStack_f0 = local_128;
                    /* try { // try from 005e7f45 to 005e7f54 has its CatchHandler @ 005e82c1 */
      FUN_00627480(lVar5 + 0x60,&local_f8);
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = 0xffffffffffffffff;
      if (local_190 != (int **)0x0) {
        (*(code *)PTR_free_00713af8)(local_188);
      }
      if ((bVar22) && (lStack_178 != 0)) {
        (*(code *)PTR_free_00713af8)(local_170);
      }
      FUN_0024a380(&uStack_160);
                    /* try { // try from 005e7fa0 to 005e7fa4 has its CatchHandler @ 005e823d */
      FUN_0024a420(&uStack_148);
      goto LAB_005e7fa5;
    }
    break;
  case 9:
    if ((char)plVar2[1] == 'l' && *plVar2 == 0x72755f6567616d69) goto LAB_005e79ac;
    break;
  case 10:
    if ((short)plVar2[1] != 0x7478 || *plVar2 != 0x65745f7475706e69) {
      bVar22 = (short)plVar2[1] == 0x656c && *plVar2 == 0x69665f7475706e69;
      goto LAB_005e7ac0;
    }
LAB_005e7aee:
    pcVar7 = (char *)FUN_0022fbb0(lVar19,lVar14,"text",4);
    if ((pcVar7 != (char *)0x0) && (*pcVar7 == '\x03')) {
      uVar1 = *(undefined8 *)(pcVar7 + 0x10);
      lVar19 = *(long *)(pcVar7 + 0x18);
      FUN_004f3fa0(&local_190,lVar19,1,1);
      if ((int)local_190 == 1) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(local_188,local_180);
      }
      if (lVar19 != 0) {
        (*(code *)PTR_memcpy_00713ae8)(local_180,uVar1,lVar19);
      }
      local_190 = local_188;
      local_188 = (int **)local_180;
      local_180 = lVar19;
      FUN_005024a0(local_d8,&local_190);
    }
    goto LAB_005e73ce;
  case 0xb:
    if (!(*(long *)((long)plVar2 + 3) != 0x747865745f747570 || *plVar2 != 0x745f74757074756f))
    goto LAB_005e7aee;
    if (*(long *)((long)plVar2 + 3) == 0x6567616d695f7475 && *plVar2 == 0x6d695f7475706e69)
    goto LAB_005e79ac;
    if (*(long *)((long)plVar2 + 3) == 0x6f696475615f7475 && *plVar2 == 0x75615f7475706e69) {
      puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x40);
      uVar1 = _UNK_00175269;
      if (puVar6 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0x40);
      }
      puVar6[6] = _DAT_00175261;
      puVar6[7] = uVar1;
      uVar1 = _UNK_00175259;
      puVar6[4] = _DAT_00175251;
      puVar6[5] = uVar1;
      uVar1 = _UNK_00175249;
      puVar6[2] = _DAT_00175241;
      puVar6[3] = uVar1;
      uVar1 = _UNK_00175239;
      *puVar6 = _DAT_00175231;
      puVar6[1] = uVar1;
      *param_1 = 0x40;
      param_1[1] = puVar6;
      param_1[2] = 0x40;
      return;
    }
    break;
  case 0xd:
    if (*(long *)((long)plVar2 + 5) == 0x6b6e696c5f656372 && *plVar2 == 0x656372756f736572) {
LAB_005e7819:
      puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x3c);
      uVar1 = _UNK_00175229;
      if (puVar6 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0x3c);
      }
      *(ulong *)((long)puVar6 + 0x2c) = CONCAT44(_UNK_00175225,_DAT_00175221);
      *(undefined8 *)((long)puVar6 + 0x34) = uVar1;
      uVar1 = CONCAT44(_DAT_00175221,_UNK_0017521d);
      puVar6[4] = _DAT_00175215;
      puVar6[5] = uVar1;
      uVar1 = _UNK_0017520d;
      puVar6[2] = _DAT_00175205;
      puVar6[3] = uVar1;
      uVar1 = _UNK_001751fd;
      *puVar6 = _DAT_001751f5;
      puVar6[1] = uVar1;
      *param_1 = 0x3c;
      param_1[1] = puVar6;
      param_1[2] = 0x3c;
      return;
    }
    break;
  case 0x13:
    auVar25[0] = -(*(char *)((long)plVar2 + 3) == DAT_00153d80);
    auVar25[1] = -(*(char *)((long)plVar2 + 4) == UNK_00153d81);
    auVar25[2] = -(*(char *)((long)plVar2 + 5) == UNK_00153d82);
    auVar25[3] = -(*(char *)((long)plVar2 + 6) == UNK_00153d83);
    auVar25[4] = -(*(char *)((long)plVar2 + 7) == UNK_00153d84);
    auVar25[5] = -((char)plVar2[1] == UNK_00153d85);
    auVar25[6] = -(*(char *)((long)plVar2 + 9) == UNK_00153d86);
    auVar25[7] = -(*(char *)((long)plVar2 + 10) == UNK_00153d87);
    auVar25[8] = -(*(char *)((long)plVar2 + 0xb) == UNK_00153d88);
    auVar25[9] = -(*(char *)((long)plVar2 + 0xc) == UNK_00153d89);
    auVar25[10] = -(*(char *)((long)plVar2 + 0xd) == UNK_00153d8a);
    auVar25[0xb] = -(*(char *)((long)plVar2 + 0xe) == UNK_00153d8b);
    auVar25[0xc] = -(*(char *)((long)plVar2 + 0xf) == UNK_00153d8c);
    auVar25[0xd] = -((char)plVar2[2] == UNK_00153d8d);
    auVar25[0xe] = -(*(char *)((long)plVar2 + 0x11) == UNK_00153d8e);
    auVar25[0xf] = -(*(char *)((long)plVar2 + 0x12) == UNK_00153d8f);
    auVar24[0] = -((char)*plVar2 == s_computer_screens_00155030[0]);
    auVar24[1] = -(*(char *)((long)plVar2 + 1) == s_computer_screens_00155030[1]);
    auVar24[2] = -(*(char *)((long)plVar2 + 2) == s_computer_screens_00155030[2]);
    auVar24[3] = -(*(char *)((long)plVar2 + 3) == s_computer_screens_00155030[3]);
    auVar24[4] = -(*(char *)((long)plVar2 + 4) == s_computer_screens_00155030[4]);
    auVar24[5] = -(*(char *)((long)plVar2 + 5) == s_computer_screens_00155030[5]);
    auVar24[6] = -(*(char *)((long)plVar2 + 6) == s_computer_screens_00155030[6]);
    auVar24[7] = -(*(char *)((long)plVar2 + 7) == s_computer_screens_00155030[7]);
    auVar24[8] = -((char)plVar2[1] == s_computer_screens_00155030[8]);
    auVar24[9] = -(*(char *)((long)plVar2 + 9) == s_computer_screens_00155030[9]);
    auVar24[10] = -(*(char *)((long)plVar2 + 10) == s_computer_screens_00155030[10]);
    auVar24[0xb] = -(*(char *)((long)plVar2 + 0xb) == s_computer_screens_00155030[0xb]);
    auVar24[0xc] = -(*(char *)((long)plVar2 + 0xc) == s_computer_screens_00155030[0xc]);
    auVar24[0xd] = -(*(char *)((long)plVar2 + 0xd) == s_computer_screens_00155030[0xd]);
    auVar24[0xe] = -(*(char *)((long)plVar2 + 0xe) == s_computer_screens_00155030[0xe]);
    auVar24[0xf] = -(*(char *)((long)plVar2 + 0xf) == s_computer_screens_00155030[0xf]);
    auVar24 = auVar24 & auVar25;
    if ((ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar24[0xf] >> 7) << 0xf) == 0xffff) goto LAB_005e79ac;
  }
  goto switchD_005e76d6_caseD_6;
code_r0x005e748f:
  lVar18 = *(long *)(lVar18 + 0x278 + uVar10 * 8);
  goto LAB_005e73f5;
}

