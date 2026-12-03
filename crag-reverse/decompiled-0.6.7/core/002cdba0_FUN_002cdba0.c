// FUN_002cdba0

void FUN_002cdba0(char *param_1,long *param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  int iVar3;
  undefined5 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  char cVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined1 *puVar14;
  ulong uVar15;
  char cVar16;
  long *unaff_R13;
  long *plVar17;
  long *unaff_R15;
  long lVar18;
  undefined1 uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  char local_118;
  char cStack_117;
  undefined2 uStack_116;
  undefined1 uStack_114;
  undefined1 uStack_113;
  undefined1 uStack_112;
  undefined1 uStack_111;
  undefined7 uStack_110;
  undefined1 uStack_109;
  undefined7 uStack_108;
  char cStack_101;
  undefined7 uStack_100;
  undefined1 uStack_f9;
  long *local_f8;
  long *local_e0;
  undefined1 local_d8 [5];
  undefined3 uStack_d3;
  long *plStack_d0;
  long *local_c8;
  long *plStack_c0;
  undefined4 local_b0;
  undefined2 local_ac;
  undefined1 local_a9;
  char local_a8;
  char cStack_a7;
  undefined4 uStack_a6;
  undefined2 uStack_a2;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined1 local_98;
  undefined7 uStack_97;
  long *plStack_90;
  long *local_80;
  long *local_78;
  long *plStack_70;
  long *local_68;
  long *plStack_60;
  long *local_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  long *local_40;
  char *local_38;
  
  plVar9 = (long *)param_2[4];
  plVar8 = (long *)param_2[5];
  if (plVar9 <= plVar8) {
LAB_002cdbfc:
    local_118 = '\x05';
LAB_002cdc04:
    uStack_111 = 0;
    uStack_112 = 0;
    uStack_113 = 0;
    uStack_114 = 0;
    uStack_116 = 0;
    cStack_117 = 0;
    plStack_d0 = (long *)FUN_004e2700(param_2,&local_118);
    goto LAB_002ce05a;
  }
  lVar18 = param_2[3];
LAB_002cdbe0:
  bVar2 = *(byte *)(lVar18 + (long)plVar8);
  if (((ulong)bVar2 < 0x21) && ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) != 0))
  goto code_r0x002cdbf0;
  switch(bVar2) {
  case 0x5b:
    plVar9 = param_2 + 7;
    *(char *)plVar9 = (char)*plVar9 + -1;
    local_38 = param_1;
    if ((char)*plVar9 == '\0') {
      local_118 = '\x18';
      cStack_117 = 0;
      uStack_116 = 0;
      uStack_114 = 0;
      uStack_113 = 0;
      uStack_112 = 0;
      uStack_111 = 0;
      uVar13 = FUN_004e2700(param_2,&local_118);
      *(undefined8 *)(local_38 + 8) = uVar13;
      *local_38 = -1;
      return;
    }
    param_2[5] = (long)((long)plVar8 + 1);
    uStack_48 = 1;
    local_80 = (long *)0x0;
    local_78 = (long *)&DAT_00000008;
    plStack_70 = (long *)0x0;
    unaff_R13 = (long *)(local_d8 + 1);
    local_e0 = (long *)&DAT_00000008;
    lVar18 = 0;
    local_50 = param_2;
    goto LAB_002cdcda;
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
switchD_002cdc30_caseD_5c:
    if (9 < (byte)(bVar2 - 0x30)) {
      local_118 = '\n';
      cStack_117 = '\0';
      uStack_116 = 0;
      uStack_114 = 0;
      uStack_113 = 0;
      uStack_112 = 0;
      uStack_111 = 0;
      unaff_R15 = (long *)FUN_004e2700(param_2,&local_118);
      goto LAB_002ce851;
    }
    FUN_004e29e0(local_d8,param_2,1);
    if (_local_d8 == (long *)0xffffffffffffffff) goto LAB_002ce05a;
    if ((int)_local_d8 == 2) {
LAB_002ce114:
      cVar16 = '\x02';
      plVar9 = plStack_d0;
      unaff_R15 = (long *)((ulong)plStack_d0 >> 0x3f);
      goto LAB_002ce2c4;
    }
    plVar9 = plStack_d0;
    if ((int)_local_d8 == 1) {
LAB_002cddf6:
      cVar16 = '\x02';
      plVar9 = plStack_d0;
      unaff_R15 = (long *)0x0;
      goto LAB_002ce2c4;
    }
    goto LAB_002ce120;
  case 0x66:
    param_2[5] = (long)plVar8 + 1;
    if (plVar9 <= (long *)((long)plVar8 + 1)) goto LAB_002ce047;
    cVar16 = *(char *)(lVar18 + 1 + (long)plVar8);
    param_2[5] = (long)plVar8 + 2;
    if (cVar16 == 'a') {
      if (plVar9 <= (long *)((long)plVar8 + 2)) goto LAB_002ce047;
      cVar16 = *(char *)(lVar18 + 2 + (long)plVar8);
      param_2[5] = (long)plVar8 + 3;
      if (cVar16 == 'l') {
        if (plVar9 <= (long *)((long)plVar8 + 3)) goto LAB_002ce047;
        cVar16 = *(char *)(lVar18 + 3 + (long)plVar8);
        param_2[5] = (long)plVar8 + 4;
        if (cVar16 == 's') {
          if (plVar9 <= (long *)((long)plVar8 + 4)) goto LAB_002ce047;
          cVar16 = *(char *)(lVar18 + 4 + (long)plVar8);
          param_2[5] = (long)((long)plVar8 + 5);
          if (cVar16 == 'e') {
            cVar16 = '\x01';
            cVar7 = '\0';
            goto LAB_002ce7cf;
          }
        }
      }
    }
    break;
  case 0x6e:
    param_2[5] = (long)plVar8 + 1;
    if (plVar9 <= (long *)((long)plVar8 + 1)) goto LAB_002ce047;
    cVar16 = *(char *)(lVar18 + 1 + (long)plVar8);
    param_2[5] = (long)plVar8 + 2;
    if (cVar16 == 'u') {
      if (plVar9 <= (long *)((long)plVar8 + 2)) goto LAB_002ce047;
      cVar16 = *(char *)(lVar18 + 2 + (long)plVar8);
      param_2[5] = (long)plVar8 + 3;
      if (cVar16 != 'l') break;
      if (plVar9 <= (long *)((long)plVar8 + 3)) goto LAB_002ce047;
      cVar16 = *(char *)(lVar18 + 3 + (long)plVar8);
      _local_d8 = (long *)((long)plVar8 + 4);
      param_2[5] = (long)_local_d8;
      if (cVar16 == 'l') {
        cVar16 = '\0';
        goto LAB_002ce2c4;
      }
    }
    break;
  case 0x74:
    param_2[5] = (long)plVar8 + 1;
    if (plVar9 <= (long *)((long)plVar8 + 1)) {
LAB_002ce047:
      local_118 = '\x05';
LAB_002ce04f:
      uStack_111 = 0;
      uStack_112 = 0;
      uStack_113 = 0;
      uStack_114 = 0;
      uStack_116 = 0;
      cStack_117 = 0;
      plStack_d0 = (long *)FUN_004e3780(param_2,&local_118);
      goto LAB_002ce05a;
    }
    cVar16 = *(char *)(lVar18 + 1 + (long)plVar8);
    param_2[5] = (long)plVar8 + 2;
    if (cVar16 == 'r') {
      if (plVar9 <= (long *)((long)plVar8 + 2)) goto LAB_002ce047;
      cVar16 = *(char *)(lVar18 + 2 + (long)plVar8);
      param_2[5] = (long)plVar8 + 3;
      if (cVar16 != 'u') break;
      if (plVar9 <= (long *)((long)plVar8 + 3)) goto LAB_002ce047;
      cVar16 = *(char *)(lVar18 + 3 + (long)plVar8);
      param_2[5] = (long)((long)plVar8 + 4);
      if (cVar16 == 'e') {
        cVar7 = '\x01';
        cVar16 = '\x01';
        goto LAB_002ce7cf;
      }
    }
    break;
  case 0x7b:
    plVar9 = param_2 + 7;
    *(char *)plVar9 = (char)*plVar9 + -1;
    if ((char)*plVar9 == '\0') {
      local_118 = '\x18';
      goto LAB_002cdc04;
    }
    param_2[5] = (long)((long)plVar8 + 1);
    plStack_60 = (long *)CONCAT71(plStack_60._1_7_,1);
    local_68 = param_2;
    FUN_002cd880(&local_118,&local_68);
    plVar9 = local_68;
    if (local_118 == '\x01') {
      plVar8 = (long *)CONCAT17(uStack_109,uStack_110);
    }
    else {
      if (cStack_117 != '\x01') {
        local_a8 = '\x05';
        uStack_a0 = 0;
        uStack_9f = 0;
        plStack_90 = (long *)0x0;
        goto LAB_002ce6f4;
      }
      unaff_R13 = local_68 + 3;
      local_68[5] = local_68[5] + 1;
      local_68[2] = 0;
      FUN_00687f00(&local_118,unaff_R13,local_68);
      plVar8 = (long *)CONCAT17(uStack_109,uStack_110);
      if (CONCAT22(uStack_116,CONCAT11(cStack_117,local_118)) != 2) {
        plVar17 = (long *)CONCAT17(cStack_101,uStack_108);
        if (plVar17 == (long *)0x1e) {
          auVar21[0] = -(*(char *)((long)plVar8 + 0xe) == s_rivate__RawValue_00155510[0]);
          auVar21[1] = -(*(char *)((long)plVar8 + 0xf) == s_rivate__RawValue_00155510[1]);
          auVar21[2] = -((char)plVar8[2] == s_rivate__RawValue_00155510[2]);
          auVar21[3] = -(*(char *)((long)plVar8 + 0x11) == s_rivate__RawValue_00155510[3]);
          auVar21[4] = -(*(char *)((long)plVar8 + 0x12) == s_rivate__RawValue_00155510[4]);
          auVar21[5] = -(*(char *)((long)plVar8 + 0x13) == s_rivate__RawValue_00155510[5]);
          auVar21[6] = -(*(char *)((long)plVar8 + 0x14) == s_rivate__RawValue_00155510[6]);
          auVar21[7] = -(*(char *)((long)plVar8 + 0x15) == s_rivate__RawValue_00155510[7]);
          auVar21[8] = -(*(char *)((long)plVar8 + 0x16) == s_rivate__RawValue_00155510[8]);
          auVar21[9] = -(*(char *)((long)plVar8 + 0x17) == s_rivate__RawValue_00155510[9]);
          auVar21[10] = -((char)plVar8[3] == s_rivate__RawValue_00155510[10]);
          auVar21[0xb] = -(*(char *)((long)plVar8 + 0x19) == s_rivate__RawValue_00155510[0xb]);
          auVar21[0xc] = -(*(char *)((long)plVar8 + 0x1a) == s_rivate__RawValue_00155510[0xc]);
          auVar21[0xd] = -(*(char *)((long)plVar8 + 0x1b) == s_rivate__RawValue_00155510[0xd]);
          auVar21[0xe] = -(*(char *)((long)plVar8 + 0x1c) == s_rivate__RawValue_00155510[0xe]);
          auVar21[0xf] = -(*(char *)((long)plVar8 + 0x1d) == s_rivate__RawValue_00155510[0xf]);
          auVar20[0] = -((char)*plVar8 == s__serde_json__pri_00154430[0]);
          auVar20[1] = -(*(char *)((long)plVar8 + 1) == s__serde_json__pri_00154430[1]);
          auVar20[2] = -(*(char *)((long)plVar8 + 2) == s__serde_json__pri_00154430[2]);
          auVar20[3] = -(*(char *)((long)plVar8 + 3) == s__serde_json__pri_00154430[3]);
          auVar20[4] = -(*(char *)((long)plVar8 + 4) == s__serde_json__pri_00154430[4]);
          auVar20[5] = -(*(char *)((long)plVar8 + 5) == s__serde_json__pri_00154430[5]);
          auVar20[6] = -(*(char *)((long)plVar8 + 6) == s__serde_json__pri_00154430[6]);
          auVar20[7] = -(*(char *)((long)plVar8 + 7) == s__serde_json__pri_00154430[7]);
          auVar20[8] = -((char)plVar8[1] == s__serde_json__pri_00154430[8]);
          auVar20[9] = -(*(char *)((long)plVar8 + 9) == s__serde_json__pri_00154430[9]);
          auVar20[10] = -(*(char *)((long)plVar8 + 10) == s__serde_json__pri_00154430[10]);
          auVar20[0xb] = -(*(char *)((long)plVar8 + 0xb) == s__serde_json__pri_00154430[0xb]);
          auVar20[0xc] = -(*(char *)((long)plVar8 + 0xc) == s__serde_json__pri_00154430[0xc]);
          auVar20[0xd] = -(*(char *)((long)plVar8 + 0xd) == s__serde_json__pri_00154430[0xd]);
          auVar20[0xe] = -(*(char *)((long)plVar8 + 0xe) == s__serde_json__pri_00154430[0xe]);
          auVar20[0xf] = -(*(char *)((long)plVar8 + 0xf) == s__serde_json__pri_00154430[0xf]);
          auVar20 = auVar20 & auVar21;
          if ((ushort)((ushort)(SUB161(auVar20 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar20[0xf] >> 7) << 0xf) == 0xffff) {
            uVar11 = plVar9[4];
            uVar10 = plVar9[5];
            if (uVar11 <= uVar10) goto LAB_002ce355;
            lVar18 = *unaff_R13;
            goto LAB_002ce335;
          }
          plVar9 = (long *)(*(code *)PTR_malloc_00713ae0)(0x1e);
          if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,0x1e);
          }
          lVar18 = *plVar8;
          lVar12 = plVar8[1];
          uVar13 = *(undefined8 *)((long)plVar8 + 0x16);
          *(undefined8 *)((long)plVar9 + 0xe) = *(undefined8 *)((long)plVar8 + 0xe);
          *(undefined8 *)((long)plVar9 + 0x16) = uVar13;
          *plVar9 = lVar18;
          plVar9[1] = lVar12;
        }
        else {
          if (cStack_101 < '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(0);
          }
          if (plVar17 == (long *)0x0) {
            plVar9 = (long *)0x1;
          }
          else {
            plVar9 = (long *)FUN_0064f820(plVar17,1);
            if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,plVar17);
            }
            (*(code *)PTR_memcpy_00713ae8)(plVar9,plVar8,plVar17);
          }
        }
        local_50 = (long *)0x0;
        local_40 = (long *)0x0;
                    /* try { // try from 002ce420 to 002ce431 has its CatchHandler @ 002ce948 */
        _local_d8 = plVar17;
        plStack_d0 = plVar9;
        local_c8 = plVar17;
        FUN_00325b30(&local_a8,&local_68);
        if (local_a8 == -1) {
          if (plVar17 != (long *)0x0) {
            (*(code *)PTR_free_00713af8)(plVar9);
          }
          goto LAB_002ce6e7;
        }
                    /* try { // try from 002ce43d to 002ce464 has its CatchHandler @ 002ce955 */
        FUN_00553560(&local_118,&local_50,local_d8,&local_a8);
        if (local_118 != -1) {
          FUN_00281130(&local_118);
        }
        goto LAB_002ce46d;
      }
    }
    uStack_a0 = SUB81(plVar8,0);
    uStack_9f = (undefined7)((ulong)plVar8 >> 8);
    local_a8 = -1;
    goto LAB_002ce6f4;
  default:
    if (bVar2 == 0x22) {
      param_2[5] = (long)((long)plVar8 + 1);
      param_2[2] = 0;
      FUN_00687f00(&local_118,param_2 + 3,param_2);
      iVar3 = CONCAT22(uStack_116,CONCAT11(cStack_117,local_118));
      _local_d8 = (long *)CONCAT17(uStack_111,
                                   CONCAT16(uStack_112,
                                            CONCAT15(uStack_113,CONCAT14(uStack_114,iVar3))));
      param_2 = (long *)CONCAT17(uStack_109,uStack_110);
      if (_local_d8 == (long *)0x2) {
        *(long **)(param_1 + 8) = param_2;
        *param_1 = -1;
        return;
      }
      unaff_R13 = (long *)CONCAT17(cStack_101,uStack_108);
      if (iVar3 == 1) {
        uVar19 = unaff_R13 == (long *)0x0;
        if (-1 < cStack_101) goto joined_r0x002ce166;
        goto LAB_002ce2ce;
      }
      uVar19 = unaff_R13 == (long *)0x0;
      if (cStack_101 < '\0') goto LAB_002ce2ce;
      goto joined_r0x002ce166;
    }
    if (bVar2 != 0x2d) goto switchD_002cdc30_caseD_5c;
    param_2[5] = (long)((long)plVar8 + 1);
    FUN_004e29e0(local_d8,param_2,0);
    if (_local_d8 == (long *)0xffffffffffffffff) goto LAB_002ce05a;
    plVar9 = plStack_d0;
    if (_local_d8 != (long *)0x0) {
      if ((int)_local_d8 == 1) goto LAB_002cddf6;
      goto LAB_002ce114;
    }
LAB_002ce120:
    _local_d8 = (long *)((ulong)plVar9 & 0x7fffffffffffffff);
    if (_local_d8 < (long *)0x7ff0000000000000) {
      local_118 = '\0';
      _local_d8 = (long *)FUN_00281130(&local_118);
      cVar16 = '\x02';
      unaff_R15 = (long *)0x2;
    }
    else {
      cVar16 = '\0';
      unaff_R15 = (long *)0xffffffffffffffff;
    }
    goto LAB_002ce2c4;
  }
  local_118 = '\t';
  goto LAB_002ce04f;
code_r0x002cdbf0:
  plVar8 = (long *)((long)plVar8 + 1);
  param_2[5] = (long)plVar8;
  if (plVar9 == plVar8) goto LAB_002cdbfc;
  goto LAB_002cdbe0;
  while( true ) {
    if ((0x100002600U >> (uVar15 & 0x3f) & 1) == 0) {
      if (uVar15 != 0x3a) goto LAB_002ce8b3;
      uVar10 = uVar10 + 1;
      plVar9[5] = uVar10;
      if (uVar10 < uVar11) goto LAB_002ce375;
      goto LAB_002ce395;
    }
    uVar10 = uVar10 + 1;
    plVar9[5] = uVar10;
    if (uVar11 == uVar10) break;
LAB_002ce335:
    uVar15 = (ulong)*(byte *)(lVar18 + uVar10);
    if (0x3a < uVar15) {
LAB_002ce8b3:
      local_118 = '\x06';
      goto LAB_002ce39d;
    }
  }
LAB_002ce355:
  local_118 = '\x03';
  goto LAB_002ce39d;
LAB_002ce2ce:
  _local_d8 = (long *)FUN_006517d0();
joined_r0x002ce166:
  if ((bool)uVar19) {
    plVar9 = (long *)0x1;
  }
  else {
    plVar9 = (long *)FUN_0064f820(unaff_R13,1);
    if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,unaff_R13);
    }
    _local_d8 = (long *)(*(code *)PTR_memcpy_00713ae8)(plVar9,param_2,unaff_R13);
  }
  cVar16 = '\x03';
  unaff_R15 = unaff_R13;
LAB_002ce2c4:
  cVar7 = (char)_local_d8;
  goto LAB_002ce7cf;
LAB_002ce46d:
                    /* try { // try from 002ce46d to 002ce47c has its CatchHandler @ 002ce96d */
  FUN_00325a40(&local_80,&local_68);
  plVar9 = plStack_70;
  plVar17 = local_78;
  if (local_80 != (long *)0xfffffffffffffffe) {
    if (local_80 == (long *)0xffffffffffffffff) {
      uStack_111 = SUB81(local_50,0);
      uStack_110 = (undefined7)((ulong)local_50 >> 8);
      uStack_108 = uStack_47;
      cStack_101 = (char)local_40;
      uStack_100 = (undefined7)((ulong)local_40 >> 8);
      local_a8 = '\x05';
      uVar4 = CONCAT14(uStack_114,CONCAT22(uStack_116,CONCAT11(cStack_117,local_118)));
      cStack_a7 = local_118;
      uStack_a6 = (undefined4)((uint5)uVar4 >> 8);
      uStack_a2 = (undefined2)(CONCAT16(uStack_112,CONCAT15(uStack_113,uVar4)) >> 0x28);
      uStack_a0 = uStack_111;
      uStack_9f = uStack_110;
      local_98 = uStack_48;
      uStack_97 = uStack_47;
      plStack_90 = local_40;
      unaff_R13 = local_78;
      goto LAB_002ce6f4;
    }
    local_e0 = local_80;
    uVar11 = local_68[5];
    if ((ulong)local_68[4] <= uVar11) {
LAB_002ce590:
      _local_d8 = (long *)0x3;
                    /* try { // try from 002ce599 to 002ce5a8 has its CatchHandler @ 002ce946 */
      plVar9 = (long *)FUN_004e2700(local_68,local_d8);
joined_r0x002ce6d7:
      if (local_e0 != (long *)0x0) {
        (*(code *)PTR_free_00713af8)(plVar17);
      }
      goto LAB_002ce6dd;
    }
    while( true ) {
      uVar10 = (ulong)*(byte *)(local_68[3] + uVar11);
      if (0x3a < uVar10) goto LAB_002ce895;
      if ((0x100002600U >> (uVar10 & 0x3f) & 1) == 0) break;
      uVar11 = uVar11 + 1;
      local_68[5] = uVar11;
      if (local_68[4] == uVar11) goto LAB_002ce590;
    }
    if (uVar10 != 0x3a) {
LAB_002ce895:
      _local_d8 = (long *)&DAT_00000006;
                    /* try { // try from 002ce89e to 002ce8ad has its CatchHandler @ 002ce946 */
      plVar9 = (long *)FUN_004e2700(local_68,local_d8);
      goto joined_r0x002ce6d7;
    }
    local_68[5] = uVar11 + 1;
                    /* try { // try from 002ce504 to 002ce50b has its CatchHandler @ 002ce957 */
    FUN_002cdba0(&local_118);
    if (local_118 == -1) {
      plVar9 = (long *)CONCAT17(uStack_109,uStack_110);
      goto joined_r0x002ce6d7;
    }
    _local_d8 = (long *)CONCAT17(uStack_111,
                                 CONCAT16(uStack_112,
                                          CONCAT15(uStack_113,
                                                   CONCAT14(uStack_114,
                                                            CONCAT22(uStack_116,
                                                                     CONCAT11(cStack_117,local_118))
                                                           ))));
    plStack_d0 = (long *)CONCAT17(uStack_109,uStack_110);
    local_c8 = (long *)CONCAT17(cStack_101,uStack_108);
    plStack_c0 = (long *)CONCAT17(uStack_f9,uStack_100);
    local_80 = local_e0;
                    /* try { // try from 002ce54a to 002ce573 has its CatchHandler @ 002ce96d */
    local_78 = plVar17;
    plStack_70 = plVar9;
    FUN_00553560(&local_118,&local_50,&local_80,local_d8);
    if (local_118 != -1) {
      FUN_00281130(&local_118);
    }
    goto LAB_002ce46d;
  }
  plVar9 = local_78;
LAB_002ce6dd:
  uStack_a0 = SUB81(plVar9,0);
  uStack_9f = (undefined7)((ulong)plVar9 >> 8);
  local_a8 = -1;
LAB_002ce6e7:
  FUN_00259310(&local_50);
  unaff_R13 = plVar17;
  goto LAB_002ce6f4;
LAB_002cdcda:
                    /* try { // try from 002cdcda to 002cdd0e has its CatchHandler @ 002cea0a */
  plVar9 = plStack_70;
  FUN_002cd610(&local_118,&local_50);
  if (local_118 == '\x01') goto LAB_002cdffe;
  if (cStack_117 != '\x01') {
    local_68 = local_78;
    plStack_60 = plStack_70;
    uVar19 = 4;
    plStack_d0 = local_80;
    goto LAB_002ce1ba;
  }
  FUN_002cdba0(&local_118,local_50);
  if (local_118 == -1) goto LAB_002cdffe;
  uStack_d3 = (undefined3)
              (CONCAT13(uStack_111,CONCAT12(uStack_112,CONCAT11(uStack_113,uStack_114))) >> 8);
  plStack_d0 = (long *)CONCAT17(uStack_109,uStack_110);
  local_c8 = (long *)CONCAT17(cStack_101,uStack_108);
  plStack_c0 = (long *)CONCAT17(uStack_f9,uStack_100);
  _local_d8 = (long *)CONCAT71(CONCAT34(uStack_d3,
                                        CONCAT13(uStack_114,CONCAT21(uStack_116,cStack_117))),
                               local_118);
  if (plVar9 == local_80) {
                    /* try { // try from 002cdd4d to 002cdd59 has its CatchHandler @ 002ce9ad */
    FUN_00685770(&local_80);
    local_e0 = local_78;
  }
  puVar1 = (undefined8 *)((long)local_e0 + lVar18 + 0x10);
  *puVar1 = local_c8;
  puVar1[1] = plStack_c0;
  *(undefined8 *)((long)local_e0 + lVar18) = _local_d8;
  ((undefined8 *)((long)local_e0 + lVar18))[1] = plStack_d0;
  plStack_70 = (long *)((long)plVar9 + 1);
  lVar18 = lVar18 + 0x20;
  goto LAB_002cdcda;
LAB_002cdffe:
  plVar8 = local_e0;
  puVar14 = (undefined1 *)((long)plVar9 + 1);
  plVar9 = local_e0;
  for (; puVar14 != (undefined1 *)0x1; puVar14 = puVar14 + -1) {
                    /* try { // try from 002ce01d to 002ce021 has its CatchHandler @ 002ce9c1 */
    FUN_00281130(plVar9);
    plVar9 = plVar9 + 4;
  }
  uVar19 = 0xff;
  plStack_d0 = (long *)CONCAT17(uStack_109,uStack_110);
  if (local_80 != (long *)0x0) {
    (*(code *)PTR_free_00713af8)(plVar8);
  }
LAB_002ce1ba:
  *(char *)(param_2 + 7) = (char)param_2[7] + '\x01';
  _local_d8 = (long *)CONCAT71(stack0xffffffffffffff29,uVar19);
  local_c8 = local_68;
  plStack_c0 = plStack_60;
                    /* try { // try from 002ce1d7 to 002ce1de has its CatchHandler @ 002ce999 */
  auVar22 = FUN_004e38d0(param_2);
  param_1 = local_38;
  unaff_R15 = plStack_d0;
  plVar9 = auVar22._0_8_;
  auVar5._8_8_ = local_c8;
  auVar5._0_8_ = plVar9;
  uStack_108 = SUB87(local_c8,0);
  cStack_101 = (char)((ulong)local_c8 >> 0x38);
  uStack_100 = SUB87(plStack_c0,0);
  uStack_f9 = (undefined1)((ulong)plStack_c0 >> 0x38);
  local_118 = (char)_local_d8;
  cStack_117 = (char)((ulong)_local_d8 >> 8);
  uStack_116 = (undefined2)((ulong)_local_d8 >> 0x10);
  uStack_114 = (undefined1)((ulong)_local_d8 >> 0x20);
  uStack_113 = (undefined1)((ulong)_local_d8 >> 0x28);
  uStack_112 = (undefined1)((ulong)_local_d8 >> 0x30);
  uStack_111 = (undefined1)((ulong)_local_d8 >> 0x38);
  uStack_110 = SUB87(plStack_d0,0);
  uStack_109 = (undefined1)((ulong)plStack_d0 >> 0x38);
  local_f8 = plVar9;
  if (local_118 == -1) {
    cVar16 = -1;
    cVar7 = '\0';
    if (plVar9 == (long *)0x0) goto LAB_002ce7c5;
    lVar18 = *plVar9;
    if (lVar18 != 1) goto LAB_002ce753;
    uVar11 = plVar9[1];
    if ((1 < ((uint)uVar11 & 3) - 2) && ((uVar11 & 3) != 0)) {
                    /* try { // try from 002ce282 to 002ce284 has its CatchHandler @ 002ce932 */
      (**(code **)(uVar11 + 0x17))(uVar11 - 1);
    }
    goto LAB_002ce7bc;
  }
  if (plVar9 != (long *)0x0) goto LAB_002ce729;
  local_b0 = (undefined4)((ulong)_local_d8 >> 0x10);
  local_ac = (undefined2)((ulong)_local_d8 >> 0x30);
  unaff_R13 = plStack_c0;
  cVar16 = local_118;
  cVar7 = cStack_117;
  auVar22 = auVar5;
  goto LAB_002ce7c5;
  while( true ) {
    uVar10 = uVar10 + 1;
    plVar9[5] = uVar10;
    if (uVar11 == uVar10) break;
LAB_002ce375:
    uVar15 = (ulong)*(byte *)(lVar18 + uVar10);
    if (0x22 < uVar15) {
LAB_002ce8c0:
      uVar13 = FUN_004e30e0(plVar9,&local_a9,&DAT_00705440);
      unaff_R13 = (long *)FUN_0021b8c0(uVar13,plVar9);
      goto LAB_002ce3e4;
    }
    if ((0x100002600U >> (uVar15 & 0x3f) & 1) == 0) {
      if (uVar15 != 0x22) goto LAB_002ce8c0;
      plVar9[5] = uVar10 + 1;
      plVar9[2] = 0;
      FUN_00687f00(&local_118,unaff_R13,plVar9);
      iVar3 = CONCAT22(uStack_116,CONCAT11(cStack_117,local_118));
      unaff_R13 = (long *)CONCAT17(uStack_109,uStack_110);
      if (CONCAT17(uStack_111,CONCAT16(uStack_112,CONCAT15(uStack_113,CONCAT14(uStack_114,iVar3))))
          == 2) goto LAB_002ce3e4;
      lVar18 = CONCAT17(cStack_101,uStack_108);
      if (iVar3 == 1) {
        uVar19 = lVar18 == 0;
        if (cStack_101 < '\0') goto LAB_002ce2ce;
        if (!(bool)uVar19) goto LAB_002ce5e5;
LAB_002ce66f:
        lVar12 = 1;
      }
      else {
        uVar19 = lVar18 == 0;
        if (cStack_101 < '\0') goto LAB_002ce2ce;
        if ((bool)uVar19) goto LAB_002ce66f;
LAB_002ce5e5:
        lVar12 = FUN_0064f820(lVar18,1);
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar18);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar12,unaff_R13,lVar18);
      }
      local_118 = (char)lVar12;
      cStack_117 = (char)((ulong)lVar12 >> 8);
      uStack_116 = (undefined2)((ulong)lVar12 >> 0x10);
      uStack_114 = (undefined1)((ulong)lVar12 >> 0x20);
      uStack_113 = (undefined1)((ulong)lVar12 >> 0x28);
      uStack_112 = (undefined1)((ulong)lVar12 >> 0x30);
      uStack_111 = (undefined1)((ulong)lVar12 >> 0x38);
      uStack_110 = uStack_108;
      uStack_108 = 0;
      cStack_101 = '\0';
      uStack_100 = 0;
      uStack_f9 = 0;
                    /* try { // try from 002ce692 to 002ce69e has its CatchHandler @ 002ce91a */
      local_f8 = (long *)lVar12;
      FUN_00235020(local_d8,&local_118);
      if (local_d8[0] == -1) {
                    /* try { // try from 002ce815 to 002ce819 has its CatchHandler @ 002ce91a */
        uVar13 = FUN_00321ec0(plStack_d0);
        uStack_a0 = (undefined1)uVar13;
        uStack_9f = (undefined7)((ulong)uVar13 >> 8);
        local_a8 = -1;
      }
      else {
        local_98 = SUB81(local_c8,0);
        uStack_97 = (undefined7)((ulong)local_c8 >> 8);
        plStack_90 = plStack_c0;
        cStack_a7 = (char)((ulong)_local_d8 >> 8);
        uStack_a6 = (undefined4)((ulong)_local_d8 >> 0x10);
        uStack_a2 = (undefined2)((ulong)_local_d8 >> 0x30);
        uStack_a0 = SUB81(plStack_d0,0);
        uStack_9f = (undefined7)((ulong)plStack_d0 >> 8);
        local_a8 = local_d8[0];
      }
      if (lVar18 != 0) {
        (*(code *)PTR_free_00713af8)(lVar12);
      }
      goto LAB_002ce6f4;
    }
  }
LAB_002ce395:
  local_118 = '\x05';
LAB_002ce39d:
  uStack_111 = 0;
  uStack_112 = 0;
  uStack_113 = 0;
  uStack_114 = 0;
  uStack_116 = 0;
  cStack_117 = '\0';
  unaff_R13 = (long *)FUN_004e2700(plVar9,&local_118);
LAB_002ce3e4:
  uStack_a0 = SUB81(unaff_R13,0);
  uStack_9f = (undefined7)((ulong)unaff_R13 >> 8);
  local_a8 = -1;
LAB_002ce6f4:
  *(char *)(param_2 + 7) = (char)param_2[7] + '\x01';
                    /* try { // try from 002ce6f8 to 002ce6ff has its CatchHandler @ 002ce987 */
  auVar22 = FUN_004e3830(param_2);
  plVar9 = auVar22._0_8_;
  local_118 = local_a8;
  cStack_117 = cStack_a7;
  uStack_116 = (undefined2)uStack_a6;
  uStack_114 = (undefined1)((uint)uStack_a6 >> 0x10);
  uStack_113 = (undefined1)((uint)uStack_a6 >> 0x18);
  uStack_112 = (undefined1)uStack_a2;
  uStack_111 = (undefined1)((ushort)uStack_a2 >> 8);
  uStack_110 = (undefined7)CONCAT71(uStack_9f,uStack_a0);
  uStack_109 = (undefined1)((uint7)uStack_9f >> 0x30);
  uStack_108 = (undefined7)CONCAT71(uStack_97,local_98);
  cStack_101 = (char)((uint7)uStack_97 >> 0x30);
  uStack_100 = SUB87(plStack_90,0);
  uStack_f9 = (undefined1)((ulong)plStack_90 >> 0x38);
  local_f8 = plVar9;
  if (local_a8 == -1) {
    unaff_R15 = (long *)CONCAT17(uStack_109,uStack_110);
    cVar16 = -1;
    cVar7 = '\0';
    if (plVar9 != (long *)0x0) {
      lVar18 = *plVar9;
      if (lVar18 == 1) {
        uVar11 = plVar9[1];
        if ((1 < ((uint)uVar11 & 3) - 2) && ((uVar11 & 3) != 0)) {
                    /* try { // try from 002ce7b9 to 002ce7bb has its CatchHandler @ 002ce930 */
          (**(code **)(uVar11 + 0x17))(uVar11 - 1);
        }
      }
      else {
LAB_002ce753:
        plVar9 = local_f8;
        if ((lVar18 == 0) && (local_f8[2] != 0)) {
          (*(code *)PTR_free_00713af8)(local_f8[1]);
        }
      }
LAB_002ce7bc:
      cVar16 = -1;
      cVar7 = (*(code *)PTR_free_00713af8)(plVar9);
      auVar22._8_8_ = extraout_RDX_00;
      auVar22._0_8_ = local_f8;
    }
  }
  else if (plVar9 == (long *)0x0) {
    local_b0 = uStack_a6;
    local_ac = uStack_a2;
    auVar6._1_7_ = uStack_97;
    auVar6[0] = local_98;
    auVar6._8_8_ = 0;
    unaff_R13 = plStack_90;
    unaff_R15 = (long *)CONCAT71(uStack_9f,uStack_a0);
    cVar16 = local_a8;
    cVar7 = cStack_a7;
    auVar22 = auVar6 << 0x40;
  }
  else {
LAB_002ce729:
    unaff_R15 = local_f8;
    cVar7 = FUN_00281130(&local_118);
    auVar22._8_8_ = extraout_RDX;
    auVar22._0_8_ = local_f8;
    cVar16 = -1;
  }
LAB_002ce7c5:
  plVar9 = auVar22._8_8_;
  local_f8 = auVar22._0_8_;
  if (cVar16 == -1) {
LAB_002ce851:
    plStack_d0 = (long *)FUN_0021b8c0(unaff_R15,param_2);
LAB_002ce05a:
    *(long **)(param_1 + 8) = plStack_d0;
    *param_1 = -1;
  }
  else {
LAB_002ce7cf:
    *param_1 = cVar16;
    param_1[1] = cVar7;
    *(undefined4 *)(param_1 + 2) = local_b0;
    *(undefined2 *)(param_1 + 6) = local_ac;
    *(long **)(param_1 + 8) = unaff_R15;
    *(long **)(param_1 + 0x10) = plVar9;
    *(long **)(param_1 + 0x18) = unaff_R13;
  }
  return;
}

