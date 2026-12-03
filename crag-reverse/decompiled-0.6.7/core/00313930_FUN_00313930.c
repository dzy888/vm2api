// FUN_00313930

void FUN_00313930(char *param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  undefined5 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  char cVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  ulong uVar11;
  char *pcVar12;
  char cVar13;
  long lVar14;
  long *unaff_R13;
  long *unaff_R15;
  char *pcVar15;
  undefined8 uVar16;
  undefined1 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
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
  char *local_e8;
  undefined1 local_e0 [5];
  undefined3 uStack_db;
  long *plStack_d8;
  char *local_d0;
  long *plStack_c8;
  undefined4 local_c0;
  undefined2 local_bc;
  char local_b8;
  char cStack_b7;
  undefined4 uStack_b6;
  undefined2 uStack_b2;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined1 local_a8;
  undefined7 uStack_a7;
  long *plStack_a0;
  long *local_98;
  char *pcStack_90;
  long *local_88;
  long *local_80;
  long local_78;
  undefined1 local_70;
  char *local_68;
  long *plStack_60;
  undefined1 local_58 [40];
  
  plVar9 = *(long **)(param_2 + 0x20);
  plVar8 = *(long **)(param_2 + 0x28);
  if (plVar9 <= plVar8) {
LAB_0031398c:
    local_118 = '\x05';
LAB_00313994:
    uStack_111 = 0;
    uStack_112 = 0;
    uStack_113 = 0;
    uStack_114 = 0;
    uStack_116 = 0;
    cStack_117 = 0;
    plStack_d8 = (long *)FUN_004e1800(param_2,&local_118);
    goto LAB_00313dda;
  }
  lVar14 = *(long *)(param_2 + 0x18);
LAB_00313970:
  bVar1 = *(byte *)(lVar14 + (long)plVar8);
  if (((ulong)bVar1 < 0x21) && ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) != 0))
  goto code_r0x00313980;
  switch(bVar1) {
  case 0x5b:
    pcVar15 = (char *)(param_2 + 0x48);
    *pcVar15 = *pcVar15 + -1;
    local_e8 = param_1;
    if (*pcVar15 == '\0') {
      local_118 = '\x18';
      cStack_117 = 0;
      uStack_116 = 0;
      uStack_114 = 0;
      uStack_113 = 0;
      uStack_112 = 0;
      uStack_111 = 0;
      uVar16 = FUN_004e1800(param_2,&local_118);
      *(undefined8 *)(local_e8 + 8) = uVar16;
      *local_e8 = -1;
      return;
    }
    *(ulong *)(param_2 + 0x28) = (long)plVar8 + 1;
    local_70 = 1;
    local_98 = (long *)0x0;
    pcStack_90 = &DAT_00000008;
    local_88 = (long *)0x0;
    unaff_R13 = (long *)(local_e0 + 1);
    pcVar15 = &DAT_00000008;
    lVar14 = 0;
    local_78 = param_2;
    goto LAB_00313a60;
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
switchD_003139c0_caseD_5c:
    if (9 < (byte)(bVar1 - 0x30)) {
      local_118 = '\n';
      cStack_117 = '\0';
      uStack_116 = 0;
      uStack_114 = 0;
      uStack_113 = 0;
      uStack_112 = 0;
      uStack_111 = 0;
      unaff_R15 = (long *)FUN_004e1800(param_2,&local_118);
      goto LAB_00314559;
    }
    FUN_004e1bb0(local_e0,param_2,1);
    if (_local_e0 == (char *)0xffffffffffffffff) goto LAB_00313dda;
    plVar9 = plStack_d8;
    if ((int)_local_e0 == 2) goto LAB_00313e95;
    if ((int)_local_e0 == 1) {
LAB_00313b7c:
      cVar13 = '\x02';
      unaff_R15 = (long *)0x0;
    }
    else {
LAB_00313ea1:
      _local_e0 = (char *)((ulong)plVar9 & 0x7fffffffffffffff);
      if (_local_e0 < (char *)0x7ff0000000000000) {
        local_118 = '\0';
        _local_e0 = (char *)FUN_00281130(&local_118);
        cVar13 = '\x02';
        unaff_R15 = (long *)0x2;
      }
      else {
        cVar13 = '\0';
        unaff_R15 = (long *)0xffffffffffffffff;
      }
    }
    break;
  case 0x66:
    *(long **)(param_2 + 0x28) = (long *)((long)plVar8 + 1U);
    if (plVar9 <= (long *)((long)plVar8 + 1U)) goto LAB_00313dc7;
    cVar13 = *(char *)(lVar14 + 1 + (long)plVar8);
    *(long **)(param_2 + 0x28) = (long *)((long)plVar8 + 2U);
    if (cVar13 == 'a') {
      if (plVar9 <= (long *)((long)plVar8 + 2U)) goto LAB_00313dc7;
      cVar13 = *(char *)(lVar14 + 2 + (long)plVar8);
      *(long **)(param_2 + 0x28) = (long *)((long)plVar8 + 3U);
      if (cVar13 == 'l') {
        if (plVar9 <= (long *)((long)plVar8 + 3U)) goto LAB_00313dc7;
        cVar13 = *(char *)(lVar14 + 3 + (long)plVar8);
        *(long **)(param_2 + 0x28) = (long *)((long)plVar8 + 4U);
        if (cVar13 == 's') {
          if (plVar9 <= (long *)((long)plVar8 + 4U)) goto LAB_00313dc7;
          cVar13 = *(char *)(lVar14 + 4 + (long)plVar8);
          *(ulong *)(param_2 + 0x28) = (long)plVar8 + 5;
          if (cVar13 == 'e') {
            cVar13 = '\x01';
            cVar7 = '\0';
            goto LAB_0031413e;
          }
        }
      }
    }
    goto LAB_003144a3;
  case 0x6e:
    *(long **)(param_2 + 0x28) = (long *)((long)plVar8 + 1U);
    if (plVar9 <= (long *)((long)plVar8 + 1U)) goto LAB_00313dc7;
    cVar13 = *(char *)(lVar14 + 1 + (long)plVar8);
    *(long **)(param_2 + 0x28) = (long *)((long)plVar8 + 2U);
    if (cVar13 != 'u') goto LAB_003144a3;
    if (plVar9 <= (long *)((long)plVar8 + 2U)) goto LAB_00313dc7;
    cVar13 = *(char *)(lVar14 + 2 + (long)plVar8);
    *(long **)(param_2 + 0x28) = (long *)((long)plVar8 + 3U);
    if (cVar13 != 'l') goto LAB_003144a3;
    if (plVar9 <= (long *)((long)plVar8 + 3U)) goto LAB_00313dc7;
    cVar13 = *(char *)(lVar14 + 3 + (long)plVar8);
    _local_e0 = (char *)((long)plVar8 + 4);
    *(char **)(param_2 + 0x28) = _local_e0;
    if (cVar13 != 'l') goto LAB_003144a3;
    cVar13 = '\0';
    break;
  case 0x74:
    *(long **)(param_2 + 0x28) = (long *)((long)plVar8 + 1U);
    if (plVar9 <= (long *)((long)plVar8 + 1U)) {
LAB_00313dc7:
      local_118 = '\x05';
LAB_00313dcf:
      uStack_111 = 0;
      uStack_112 = 0;
      uStack_113 = 0;
      uStack_114 = 0;
      uStack_116 = 0;
      cStack_117 = 0;
      plStack_d8 = (long *)FUN_004e24d0(param_2,&local_118);
      goto LAB_00313dda;
    }
    cVar13 = *(char *)(lVar14 + 1 + (long)plVar8);
    *(long **)(param_2 + 0x28) = (long *)((long)plVar8 + 2U);
    if (cVar13 != 'r') goto LAB_003144a3;
    if (plVar9 <= (long *)((long)plVar8 + 2U)) goto LAB_00313dc7;
    cVar13 = *(char *)(lVar14 + 2 + (long)plVar8);
    *(long **)(param_2 + 0x28) = (long *)((long)plVar8 + 3U);
    if (cVar13 == 'u') {
      if (plVar9 <= (long *)((long)plVar8 + 3U)) goto LAB_00313dc7;
      cVar13 = *(char *)(lVar14 + 3 + (long)plVar8);
      *(ulong *)(param_2 + 0x28) = (long)plVar8 + 4;
      if (cVar13 == 'e') {
        cVar7 = '\x01';
        cVar13 = '\x01';
        goto LAB_0031413e;
      }
    }
LAB_003144a3:
    local_118 = '\t';
    goto LAB_00313dcf;
  case 0x7b:
    pcVar15 = (char *)(param_2 + 0x48);
    *pcVar15 = *pcVar15 + -1;
    if (*pcVar15 == '\0') {
      local_118 = '\x18';
      goto LAB_00313994;
    }
    *(ulong *)(param_2 + 0x28) = (long)plVar8 + 1;
    local_70 = 1;
    local_78 = param_2;
    FUN_002cd730(&local_118,&local_78);
    lVar14 = local_78;
    if (local_118 == '\x01') {
      unaff_R13 = (long *)CONCAT17(uStack_109,uStack_110);
    }
    else {
      if (cStack_117 != '\x01') {
        local_b8 = '\x05';
        uStack_b0 = 0;
        uStack_af = 0;
        plStack_a0 = (long *)0x0;
        goto LAB_0031401f;
      }
      *(long *)(local_78 + 0x28) = *(long *)(local_78 + 0x28) + 1;
      *(undefined8 *)(local_78 + 0x10) = 0;
      FUN_00686fa0(&local_118,local_78 + 0x18,local_78);
      unaff_R13 = (long *)CONCAT17(uStack_109,uStack_110);
      if (CONCAT22(uStack_116,CONCAT11(cStack_117,local_118)) != 2) {
        pcVar15 = (char *)CONCAT17(cStack_101,uStack_108);
        if (pcVar15 == (char *)0x1e) {
          auVar19[0] = -(*(char *)((long)unaff_R13 + 0xe) == s_rivate__RawValue_00155510[0]);
          auVar19[1] = -(*(char *)((long)unaff_R13 + 0xf) == s_rivate__RawValue_00155510[1]);
          auVar19[2] = -((char)unaff_R13[2] == s_rivate__RawValue_00155510[2]);
          auVar19[3] = -(*(char *)((long)unaff_R13 + 0x11) == s_rivate__RawValue_00155510[3]);
          auVar19[4] = -(*(char *)((long)unaff_R13 + 0x12) == s_rivate__RawValue_00155510[4]);
          auVar19[5] = -(*(char *)((long)unaff_R13 + 0x13) == s_rivate__RawValue_00155510[5]);
          auVar19[6] = -(*(char *)((long)unaff_R13 + 0x14) == s_rivate__RawValue_00155510[6]);
          auVar19[7] = -(*(char *)((long)unaff_R13 + 0x15) == s_rivate__RawValue_00155510[7]);
          auVar19[8] = -(*(char *)((long)unaff_R13 + 0x16) == s_rivate__RawValue_00155510[8]);
          auVar19[9] = -(*(char *)((long)unaff_R13 + 0x17) == s_rivate__RawValue_00155510[9]);
          auVar19[10] = -((char)unaff_R13[3] == s_rivate__RawValue_00155510[10]);
          auVar19[0xb] = -(*(char *)((long)unaff_R13 + 0x19) == s_rivate__RawValue_00155510[0xb]);
          auVar19[0xc] = -(*(char *)((long)unaff_R13 + 0x1a) == s_rivate__RawValue_00155510[0xc]);
          auVar19[0xd] = -(*(char *)((long)unaff_R13 + 0x1b) == s_rivate__RawValue_00155510[0xd]);
          auVar19[0xe] = -(*(char *)((long)unaff_R13 + 0x1c) == s_rivate__RawValue_00155510[0xe]);
          auVar19[0xf] = -(*(char *)((long)unaff_R13 + 0x1d) == s_rivate__RawValue_00155510[0xf]);
          auVar18[0] = -((char)*unaff_R13 == s__serde_json__pri_00154430[0]);
          auVar18[1] = -(*(char *)((long)unaff_R13 + 1) == s__serde_json__pri_00154430[1]);
          auVar18[2] = -(*(char *)((long)unaff_R13 + 2) == s__serde_json__pri_00154430[2]);
          auVar18[3] = -(*(char *)((long)unaff_R13 + 3) == s__serde_json__pri_00154430[3]);
          auVar18[4] = -(*(char *)((long)unaff_R13 + 4) == s__serde_json__pri_00154430[4]);
          auVar18[5] = -(*(char *)((long)unaff_R13 + 5) == s__serde_json__pri_00154430[5]);
          auVar18[6] = -(*(char *)((long)unaff_R13 + 6) == s__serde_json__pri_00154430[6]);
          auVar18[7] = -(*(char *)((long)unaff_R13 + 7) == s__serde_json__pri_00154430[7]);
          auVar18[8] = -((char)unaff_R13[1] == s__serde_json__pri_00154430[8]);
          auVar18[9] = -(*(char *)((long)unaff_R13 + 9) == s__serde_json__pri_00154430[9]);
          auVar18[10] = -(*(char *)((long)unaff_R13 + 10) == s__serde_json__pri_00154430[10]);
          auVar18[0xb] = -(*(char *)((long)unaff_R13 + 0xb) == s__serde_json__pri_00154430[0xb]);
          auVar18[0xc] = -(*(char *)((long)unaff_R13 + 0xc) == s__serde_json__pri_00154430[0xc]);
          auVar18[0xd] = -(*(char *)((long)unaff_R13 + 0xd) == s__serde_json__pri_00154430[0xd]);
          auVar18[0xe] = -(*(char *)((long)unaff_R13 + 0xe) == s__serde_json__pri_00154430[0xe]);
          auVar18[0xf] = -(*(char *)((long)unaff_R13 + 0xf) == s__serde_json__pri_00154430[0xf]);
          auVar18 = auVar18 & auVar19;
          if ((ushort)((ushort)(SUB161(auVar18 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar18 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar18 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar18 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar18 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar18 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar18 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar18 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar18 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar18 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar18 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar18 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar18 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar18 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar18 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar18[0xf] >> 7) << 0xf) == 0xffff) {
            FUN_003258a0(&local_118,lVar14);
            lVar14 = CONCAT17(uStack_111,
                              CONCAT16(uStack_112,
                                       CONCAT15(uStack_113,
                                                CONCAT14(uStack_114,
                                                         CONCAT22(uStack_116,
                                                                  CONCAT11(cStack_117,local_118)))))
                             );
            if (lVar14 == 0) {
              uStack_b0 = (undefined1)uStack_110;
              uStack_af = (undefined7)(CONCAT17(uStack_109,uStack_110) >> 8);
              local_b8 = -1;
            }
            else {
              lVar2 = CONCAT17(uStack_109,uStack_110);
              uStack_108 = 0;
              cStack_101 = '\0';
              uStack_100 = 0;
              uStack_f9 = 0;
                    /* try { // try from 003141e8 to 003141f4 has its CatchHandler @ 00314611 */
              FUN_00235020(local_e0,&local_118);
              if (local_e0[0] == -1) {
                    /* try { // try from 0031447d to 00314481 has its CatchHandler @ 00314611 */
                uVar16 = FUN_00321ec0(plStack_d8);
                uStack_b0 = (undefined1)uVar16;
                uStack_af = (undefined7)((ulong)uVar16 >> 8);
                local_b8 = -1;
              }
              else {
                local_a8 = SUB81(local_d0,0);
                uStack_a7 = (undefined7)((ulong)local_d0 >> 8);
                plStack_a0 = plStack_c8;
                cStack_b7 = (char)((ulong)_local_e0 >> 8);
                uStack_b6 = (undefined4)((ulong)_local_e0 >> 0x10);
                uStack_b2 = (undefined2)((ulong)_local_e0 >> 0x30);
                uStack_b0 = SUB81(plStack_d8,0);
                uStack_af = (undefined7)((ulong)plStack_d8 >> 8);
                local_b8 = local_e0[0];
              }
              if (lVar2 != 0) {
                (*(code *)PTR_free_00713af8)(lVar14);
              }
            }
            goto LAB_0031401f;
          }
          plVar9 = (long *)(*(code *)PTR_malloc_00713ae0)(0x1e);
          if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,0x1e);
          }
          lVar14 = *unaff_R13;
          lVar2 = unaff_R13[1];
          uVar16 = *(undefined8 *)((long)unaff_R13 + 0x16);
          *(undefined8 *)((long)plVar9 + 0xe) = *(undefined8 *)((long)unaff_R13 + 0xe);
          *(undefined8 *)((long)plVar9 + 0x16) = uVar16;
          *plVar9 = lVar14;
          plVar9[1] = lVar2;
        }
        else {
          if (cStack_101 < '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(0);
          }
          if (pcVar15 == (char *)0x0) {
            plVar9 = (long *)0x1;
          }
          else {
            plVar9 = (long *)FUN_0064f820(pcVar15,1);
            if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,pcVar15);
            }
            (*(code *)PTR_memcpy_00713ae8)(plVar9,unaff_R13,pcVar15);
          }
        }
        local_98 = (long *)0x0;
        local_88 = (long *)0x0;
                    /* try { // try from 0031424a to 0031425b has its CatchHandler @ 0031463b */
        _local_e0 = pcVar15;
        plStack_d8 = plVar9;
        local_d0 = pcVar15;
        FUN_003294f0(&local_b8,&local_78);
        if (local_b8 != -1) {
                    /* try { // try from 00314267 to 0031428e has its CatchHandler @ 003146ef */
          FUN_00553560(&local_118,&local_98,local_e0,&local_b8);
          if (local_118 != -1) {
            FUN_00281130(&local_118);
          }
          goto LAB_00314292;
        }
        if (pcVar15 != (char *)0x0) {
          (*(code *)PTR_free_00713af8)(plVar9);
        }
        goto LAB_00314531;
      }
    }
    uStack_b0 = SUB81(unaff_R13,0);
    uStack_af = (undefined7)((ulong)unaff_R13 >> 8);
    local_b8 = -1;
    goto LAB_0031401f;
  default:
    if (bVar1 == 0x22) {
      *(ulong *)(param_2 + 0x28) = (long)plVar8 + 1;
      *(undefined8 *)(param_2 + 0x10) = 0;
      FUN_00686fa0(&local_118,param_2 + 0x18,param_2);
      iVar3 = CONCAT22(uStack_116,CONCAT11(cStack_117,local_118));
      _local_e0 = (char *)CONCAT17(uStack_111,
                                   CONCAT16(uStack_112,
                                            CONCAT15(uStack_113,CONCAT14(uStack_114,iVar3))));
      if (_local_e0 == (char *)0x2) {
        *(ulong *)(param_1 + 8) = CONCAT17(uStack_109,uStack_110);
        *param_1 = -1;
        return;
      }
      unaff_R13 = (long *)CONCAT17(cStack_101,uStack_108);
      if (iVar3 == 1) {
        if (cStack_101 < '\0') goto LAB_003140f6;
        if (unaff_R13 != (long *)0x0) goto LAB_00313eed;
LAB_00314101:
        plVar9 = (long *)0x1;
      }
      else {
        uVar17 = unaff_R13 == (long *)0x0;
        if (cStack_101 < '\0') {
LAB_003140f6:
          uVar17 = unaff_R13 == (long *)0x0;
          _local_e0 = (char *)FUN_006517d0();
        }
        if ((bool)uVar17) goto LAB_00314101;
LAB_00313eed:
        plVar9 = (long *)FUN_0064f820(unaff_R13,1);
        if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,unaff_R13);
        }
        _local_e0 = (char *)(*(code *)PTR_memcpy_00713ae8)
                                      (plVar9,CONCAT17(uStack_109,uStack_110),unaff_R13);
      }
      cVar13 = '\x03';
      unaff_R15 = unaff_R13;
    }
    else {
      if (bVar1 != 0x2d) goto switchD_003139c0_caseD_5c;
      *(ulong *)(param_2 + 0x28) = (long)plVar8 + 1;
      FUN_004e1bb0(local_e0,param_2,0);
      if (_local_e0 == (char *)0xffffffffffffffff) goto LAB_00313dda;
      plVar9 = plStack_d8;
      if (_local_e0 == (char *)0x0) goto LAB_00313ea1;
      if ((int)_local_e0 == 1) goto LAB_00313b7c;
LAB_00313e95:
      cVar13 = '\x02';
      unaff_R15 = (long *)((ulong)plVar9 >> 0x3f);
    }
  }
  cVar7 = (char)_local_e0;
  goto LAB_0031413e;
code_r0x00313980:
  plVar8 = (long *)((long)plVar8 + 1);
  *(long **)(param_2 + 0x28) = plVar8;
  if (plVar9 == plVar8) goto LAB_0031398c;
  goto LAB_00313970;
LAB_00314292:
                    /* try { // try from 0031429a to 003142dc has its CatchHandler @ 00314655 */
  FUN_002cd730(&local_118,&local_78);
  lVar14 = local_78;
  if (local_118 != '\x01') {
    if (cStack_117 != '\x01') {
LAB_003144e1:
      uStack_111 = SUB81(local_98,0);
      uStack_110 = (undefined7)((ulong)local_98 >> 8);
      uStack_109 = SUB81(pcStack_90,0);
      uStack_108 = (undefined7)((ulong)pcStack_90 >> 8);
      cStack_101 = (char)local_88;
      uStack_100 = (undefined7)((ulong)local_88 >> 8);
      local_b8 = '\x05';
      uVar4 = CONCAT14(uStack_114,CONCAT22(uStack_116,CONCAT11(cStack_117,local_118)));
      cStack_b7 = local_118;
      uStack_b6 = (undefined4)((uint5)uVar4 >> 8);
      uStack_b2 = (undefined2)(CONCAT16(uStack_112,CONCAT15(uStack_113,uVar4)) >> 0x28);
      uStack_b0 = uStack_111;
      uStack_af = uStack_110;
      plStack_a0 = local_88;
      local_a8 = uStack_109;
      uStack_a7 = uStack_108;
      goto LAB_0031401f;
    }
    *(long *)(local_78 + 0x28) = *(long *)(local_78 + 0x28) + 1;
    *(undefined8 *)(local_78 + 0x10) = 0;
    FUN_00686fa0(&local_118,local_78 + 0x18,local_78);
    unaff_R13 = (long *)CONCAT17(uStack_109,uStack_110);
    if (CONCAT17(uStack_111,
                 CONCAT16(uStack_112,
                          CONCAT15(uStack_113,
                                   CONCAT14(uStack_114,
                                            CONCAT22(uStack_116,CONCAT11(cStack_117,local_118))))))
        == 2) goto LAB_00314527;
    local_e8 = (char *)CONCAT17(cStack_101,uStack_108);
    if (cStack_101 < '\0') {
      uVar16 = 0;
LAB_00314440:
                    /* try { // try from 00314440 to 0031444a has its CatchHandler @ 003146ef */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar16,local_e8);
    }
    if (local_e8 == (char *)0x0) {
      local_80 = (long *)0x1;
    }
    else {
      uVar16 = 1;
      plVar9 = (long *)FUN_0064f820(local_e8,1);
      if (plVar9 == (long *)0x0) goto LAB_00314440;
      local_80 = plVar9;
      (*(code *)PTR_memcpy_00713ae8)(plVar9,unaff_R13);
    }
    uVar10 = *(ulong *)(lVar14 + 0x28);
    if (*(ulong *)(lVar14 + 0x20) <= uVar10) {
LAB_003144b0:
      _local_e0 = (char *)0x3;
                    /* try { // try from 003144b9 to 003144c5 has its CatchHandler @ 003145f9 */
      unaff_R13 = (long *)FUN_004e1800(lVar14,local_e0);
joined_r0x0031457c:
      if (local_e8 != (char *)0x0) {
        (*(code *)PTR_free_00713af8)(local_80);
      }
      goto LAB_00314527;
    }
    while( true ) {
      uVar11 = (ulong)*(byte *)(*(long *)(lVar14 + 0x18) + uVar10);
      if (0x3a < uVar11) goto LAB_003145b5;
      if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) break;
      uVar10 = uVar10 + 1;
      *(ulong *)(lVar14 + 0x28) = uVar10;
      if (*(ulong *)(lVar14 + 0x20) == uVar10) goto LAB_003144b0;
    }
    if (uVar11 != 0x3a) {
LAB_003145b5:
      _local_e0 = &DAT_00000006;
                    /* try { // try from 003145be to 003145ca has its CatchHandler @ 003145f9 */
      unaff_R13 = (long *)FUN_004e1800(lVar14,local_e0);
      goto joined_r0x0031457c;
    }
    *(ulong *)(lVar14 + 0x28) = uVar10 + 1;
                    /* try { // try from 003143a7 to 003143b1 has its CatchHandler @ 00314622 */
    FUN_00313930(&local_118,lVar14);
    unaff_R13 = local_80;
    if (local_118 == -1) {
      unaff_R13 = (long *)CONCAT17(uStack_109,uStack_110);
      goto joined_r0x0031457c;
    }
    if (local_e8 == (char *)0xffffffffffffffff) goto LAB_003144e1;
    if (local_e8 == (char *)0xfffffffffffffffe) goto LAB_00314527;
    _local_e0 = local_e8;
    plStack_d8 = local_80;
    local_d0 = local_e8;
                    /* try { // try from 00314409 to 00314437 has its CatchHandler @ 00314655 */
    FUN_00553560(&local_118,&local_98,local_e0,local_58);
    if (local_118 != -1) {
      FUN_00281130(&local_118);
    }
    goto LAB_00314292;
  }
  unaff_R13 = (long *)CONCAT17(uStack_109,uStack_110);
LAB_00314527:
  uStack_b0 = SUB81(unaff_R13,0);
  uStack_af = (undefined7)((ulong)unaff_R13 >> 8);
  local_b8 = -1;
LAB_00314531:
  FUN_00259310(&local_98);
LAB_0031401f:
  *(char *)(param_2 + 0x48) = *(char *)(param_2 + 0x48) + '\x01';
                    /* try { // try from 00314023 to 0031402a has its CatchHandler @ 0031465a */
  auVar20 = FUN_004e2580(param_2);
  plVar9 = auVar20._0_8_;
  local_118 = local_b8;
  cStack_117 = cStack_b7;
  uStack_116 = (undefined2)uStack_b6;
  uStack_114 = (undefined1)((uint)uStack_b6 >> 0x10);
  uStack_113 = (undefined1)((uint)uStack_b6 >> 0x18);
  uStack_112 = (undefined1)uStack_b2;
  uStack_111 = (undefined1)((ushort)uStack_b2 >> 8);
  uStack_110 = (undefined7)CONCAT71(uStack_af,uStack_b0);
  uStack_109 = (undefined1)((uint7)uStack_af >> 0x30);
  uStack_108 = (undefined7)CONCAT71(uStack_a7,local_a8);
  cStack_101 = (char)((uint7)uStack_a7 >> 0x30);
  uStack_100 = SUB87(plStack_a0,0);
  uStack_f9 = (undefined1)((ulong)plStack_a0 >> 0x38);
  local_f8 = plVar9;
  if (local_b8 == -1) {
    unaff_R15 = (long *)CONCAT17(uStack_109,uStack_110);
    cVar13 = -1;
    cVar7 = '\0';
    if (plVar9 != (long *)0x0) {
      lVar14 = *plVar9;
      if (lVar14 != 1) goto LAB_00314083;
      uVar10 = plVar9[1];
      if ((1 < ((uint)uVar10 & 3) - 2) && ((uVar10 & 3) != 0)) {
                    /* try { // try from 00314128 to 0031412a has its CatchHandler @ 003145fb */
        (**(code **)(uVar10 + 0x17))(uVar10 - 1);
      }
      goto LAB_0031412b;
    }
  }
  else {
    if (plVar9 != (long *)0x0) goto LAB_00314051;
    local_c0 = uStack_b6;
    local_bc = uStack_b2;
    auVar6._1_7_ = uStack_a7;
    auVar6[0] = local_a8;
    auVar6._8_8_ = 0;
    unaff_R13 = plStack_a0;
    unaff_R15 = (long *)CONCAT71(uStack_af,uStack_b0);
    cVar13 = local_b8;
    cVar7 = cStack_b7;
    auVar20 = auVar6 << 0x40;
  }
  goto LAB_00314134;
LAB_00313a60:
                    /* try { // try from 00313a60 to 00313a94 has its CatchHandler @ 003146d8 */
  plVar9 = local_88;
  FUN_002cd4f0(&local_118,&local_78);
  if (local_118 == '\x01') goto LAB_00313d84;
  if (cStack_117 != '\x01') {
    local_68 = pcStack_90;
    plStack_60 = local_88;
    uVar17 = 4;
    plStack_d8 = local_98;
    goto LAB_00313f3b;
  }
  FUN_00313930(&local_118,local_78);
  if (local_118 == -1) goto LAB_00313d84;
  uStack_db = (undefined3)
              (CONCAT13(uStack_111,CONCAT12(uStack_112,CONCAT11(uStack_113,uStack_114))) >> 8);
  plStack_d8 = (long *)CONCAT17(uStack_109,uStack_110);
  local_d0 = (char *)CONCAT17(cStack_101,uStack_108);
  plStack_c8 = (long *)CONCAT17(uStack_f9,uStack_100);
  _local_e0 = (char *)CONCAT71(CONCAT34(uStack_db,
                                        CONCAT13(uStack_114,CONCAT21(uStack_116,cStack_117))),
                               local_118);
  if (plVar9 == local_98) {
                    /* try { // try from 00313ad3 to 00313adf has its CatchHandler @ 00314683 */
    FUN_00685770(&local_98);
    pcVar15 = pcStack_90;
  }
  *(char **)(pcVar15 + lVar14 + 0x10) = local_d0;
  *(long **)(pcVar15 + lVar14 + 0x10 + 8) = plStack_c8;
  *(char **)(pcVar15 + lVar14) = _local_e0;
  *(long **)(pcVar15 + lVar14 + 8) = plStack_d8;
  local_88 = (long *)((long)plVar9 + 1);
  lVar14 = lVar14 + 0x20;
  goto LAB_00313a60;
LAB_00313d84:
  pcVar12 = pcVar15;
  for (lVar14 = (long)plVar9 + 1; lVar14 != 1; lVar14 = lVar14 + -1) {
                    /* try { // try from 00313d9d to 00313da1 has its CatchHandler @ 00314697 */
    FUN_00281130(pcVar12);
    pcVar12 = pcVar12 + 0x20;
  }
  uVar17 = 0xff;
  plStack_d8 = (long *)CONCAT17(uStack_109,uStack_110);
  if (local_98 != (long *)0x0) {
    (*(code *)PTR_free_00713af8)(pcVar15);
  }
LAB_00313f3b:
  *(char *)(param_2 + 0x48) = *(char *)(param_2 + 0x48) + '\x01';
  _local_e0 = (char *)CONCAT71(stack0xffffffffffffff21,uVar17);
  local_d0 = local_68;
  plStack_c8 = plStack_60;
                    /* try { // try from 00313f58 to 00313f5f has its CatchHandler @ 0031466c */
  auVar20 = FUN_004e2620(param_2);
  unaff_R15 = plStack_d8;
  param_1 = local_e8;
  plVar9 = auVar20._0_8_;
  auVar5._8_8_ = local_d0;
  auVar5._0_8_ = plVar9;
  uStack_108 = SUB87(local_d0,0);
  cStack_101 = (char)((ulong)local_d0 >> 0x38);
  uStack_100 = SUB87(plStack_c8,0);
  uStack_f9 = (undefined1)((ulong)plStack_c8 >> 0x38);
  local_118 = (char)_local_e0;
  cStack_117 = (char)((ulong)_local_e0 >> 8);
  uStack_116 = (undefined2)((ulong)_local_e0 >> 0x10);
  uStack_114 = (undefined1)((ulong)_local_e0 >> 0x20);
  uStack_113 = (undefined1)((ulong)_local_e0 >> 0x28);
  uStack_112 = (undefined1)((ulong)_local_e0 >> 0x30);
  uStack_111 = (undefined1)((ulong)_local_e0 >> 0x38);
  uStack_110 = SUB87(plStack_d8,0);
  uStack_109 = (undefined1)((ulong)plStack_d8 >> 0x38);
  local_f8 = plVar9;
  if (local_118 == -1) {
    cVar13 = -1;
    cVar7 = '\0';
    if (plVar9 != (long *)0x0) {
      lVar14 = *plVar9;
      if (lVar14 == 1) {
        uVar10 = plVar9[1];
        if ((1 < ((uint)uVar10 & 3) - 2) && ((uVar10 & 3) != 0)) {
                    /* try { // try from 00314000 to 00314002 has its CatchHandler @ 003145fd */
          (**(code **)(uVar10 + 0x17))(uVar10 - 1);
        }
      }
      else {
LAB_00314083:
        plVar9 = local_f8;
        if ((lVar14 == 0) && (local_f8[2] != 0)) {
          (*(code *)PTR_free_00713af8)(local_f8[1]);
        }
      }
LAB_0031412b:
      cVar13 = -1;
      cVar7 = (*(code *)PTR_free_00713af8)(plVar9);
      auVar20._8_8_ = extraout_RDX_00;
      auVar20._0_8_ = local_f8;
    }
  }
  else if (plVar9 == (long *)0x0) {
    local_c0 = (undefined4)((ulong)_local_e0 >> 0x10);
    local_bc = (undefined2)((ulong)_local_e0 >> 0x30);
    unaff_R13 = plStack_c8;
    cVar13 = local_118;
    cVar7 = cStack_117;
    auVar20 = auVar5;
  }
  else {
LAB_00314051:
    unaff_R15 = local_f8;
    cVar7 = FUN_00281130(&local_118);
    auVar20._8_8_ = extraout_RDX;
    auVar20._0_8_ = local_f8;
    cVar13 = -1;
  }
LAB_00314134:
  plVar9 = auVar20._8_8_;
  local_f8 = auVar20._0_8_;
  if (cVar13 == -1) {
LAB_00314559:
    plStack_d8 = (long *)FUN_0021b870(unaff_R15,param_2);
LAB_00313dda:
    *(long **)(param_1 + 8) = plStack_d8;
    *param_1 = -1;
  }
  else {
LAB_0031413e:
    *param_1 = cVar13;
    param_1[1] = cVar7;
    *(undefined4 *)(param_1 + 2) = local_c0;
    *(undefined2 *)(param_1 + 6) = local_bc;
    *(long **)(param_1 + 8) = unaff_R15;
    *(long **)(param_1 + 0x10) = plVar9;
    *(long **)(param_1 + 0x18) = unaff_R13;
  }
  return;
}

