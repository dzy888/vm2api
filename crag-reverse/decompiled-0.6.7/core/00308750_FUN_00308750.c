// FUN_00308750

void FUN_00308750(undefined8 *param_1,char *param_2)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  char *pcVar12;
  char *pcVar13;
  long in_FS_OFFSET;
  bool bVar14;
  undefined1 auVar15 [16];
  char local_171;
  undefined1 local_161;
  undefined8 local_160;
  long *plStack_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  long *local_130;
  undefined8 local_128;
  long *local_120;
  char **local_118;
  long *local_110;
  char local_108;
  long *local_100;
  char *local_f8;
  undefined8 *local_f0;
  long *local_e8;
  ulong local_e0;
  char *local_d8;
  long *plStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 local_b8 [16];
  long *local_a8;
  char **local_a0;
  long local_98;
  long *local_90;
  undefined8 local_88;
  char *local_80;
  undefined1 local_78;
  undefined8 local_70;
  char *local_68;
  undefined1 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48 [16];
  
  uVar4 = *(ulong *)(param_2 + 0x28);
  local_f0 = param_1;
  if (uVar4 < *(ulong *)(param_2 + 0x20)) {
    do {
      bVar2 = *(byte *)(*(long *)(param_2 + 0x18) + uVar4);
      if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) {
        if (bVar2 != 0x7b) {
          plVar7 = (long *)FUN_004e30e0(param_2,&local_161,&DAT_00705638);
          goto LAB_003093d7;
        }
        pcVar1 = param_2 + 0x38;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          local_d8 = (char *)0x18;
          goto LAB_003087af;
        }
        *(ulong *)(param_2 + 0x28) = uVar4 + 1;
        local_78 = 1;
        local_80 = param_2;
        if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
          local_b8 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
        }
        else {
          local_b8 = FUN_006d1ac0();
          *(long *)(in_FS_OFFSET + -0x10) = local_b8._8_8_;
          *(undefined1 *)(in_FS_OFFSET + -8) = 1;
        }
        *(long *)(in_FS_OFFSET + -0x18) = local_b8._0_8_ + 1;
        local_d8 = &DAT_00152dd0;
        plStack_d0 = (long *)0x0;
        uStack_c8 = 0;
        uStack_c0 = 0;
        local_f8 = param_2;
        goto LAB_0030886a;
      }
      uVar4 = uVar4 + 1;
      *(ulong *)(param_2 + 0x28) = uVar4;
    } while (*(ulong *)(param_2 + 0x20) != uVar4);
  }
  local_d8 = (char *)0x5;
LAB_003087af:
  uVar5 = FUN_004e2700(param_2,&local_d8);
  goto LAB_003093df;
LAB_0030886a:
                    /* try { // try from 0030886a to 00308874 has its CatchHandler @ 0030954a */
  FUN_00325a40(&local_98,&local_80);
  pcVar1 = local_80;
  local_e8 = local_90;
  if (local_98 != -2) {
    if (local_98 == -1) {
      local_58 = uStack_c8;
      uStack_50 = uStack_c0;
      local_160 = local_d8;
      plStack_158 = plStack_d0;
      param_2 = local_f8;
      local_48 = local_b8;
      goto LAB_003092a8;
    }
    uVar4 = *(ulong *)(local_80 + 0x20);
    uVar6 = *(ulong *)(local_80 + 0x28);
    if (uVar4 <= uVar6) {
LAB_0030915e:
      local_160 = (char *)0x3;
                    /* try { // try from 00309167 to 0030918e has its CatchHandler @ 0030950a */
      plVar7 = (long *)FUN_004e2700(local_80,&local_160);
LAB_0030927b:
      if (local_98 != 0) {
        (*(code *)PTR_free_00713af8)(local_e8);
      }
      goto LAB_00309291;
    }
    local_70 = local_88;
    while( true ) {
      uVar10 = (ulong)*(byte *)(*(long *)(local_80 + 0x18) + uVar6);
      if (0x3a < uVar10) goto LAB_003093f7;
      if ((0x100002600U >> (uVar10 & 0x3f) & 1) == 0) break;
      uVar6 = uVar6 + 1;
      *(ulong *)(local_80 + 0x28) = uVar6;
      if (uVar4 == uVar6) goto LAB_0030915e;
    }
    if (uVar10 != 0x3a) {
LAB_003093f7:
      local_160 = &DAT_00000006;
                    /* try { // try from 00309400 to 0030940c has its CatchHandler @ 0030950a */
      plVar7 = (long *)FUN_004e2700(local_80,&local_160);
      goto LAB_0030927b;
    }
    uVar6 = uVar6 + 1;
    *(ulong *)(local_80 + 0x28) = uVar6;
    if (uVar4 <= uVar6) {
LAB_00309179:
      local_160 = &DAT_00000005;
      plVar7 = (long *)FUN_004e2700(local_80,&local_160);
      goto LAB_0030927b;
    }
    while( true ) {
      bVar2 = *(byte *)(*(long *)(local_80 + 0x18) + uVar6);
      if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) break;
      uVar6 = uVar6 + 1;
      *(ulong *)(local_80 + 0x28) = uVar6;
      if (uVar4 == uVar6) goto LAB_00309179;
    }
    if (bVar2 == 0x5b) {
      pcVar13 = local_80 + 0x38;
      *pcVar13 = *pcVar13 + -1;
      if (*pcVar13 == '\0') {
        local_160 = &DAT_00000018;
                    /* try { // try from 0030947d to 003094a4 has its CatchHandler @ 0030950a */
        plVar7 = (long *)FUN_004e2700(local_80,&local_160);
        goto LAB_0030927b;
      }
      *(ulong *)(local_80 + 0x28) = uVar6 + 1;
      local_128 = local_80;
      local_120 = (long *)CONCAT71(local_120._1_7_,1);
                    /* try { // try from 00308cad to 00308d26 has its CatchHandler @ 00309545 */
      FUN_002cd610(&local_160,&local_128);
      if ((char)local_160 == '\x01') goto LAB_00308cc3;
      if (local_160._1_1_ == '\x01') {
        FUN_00315000(&local_160,local_128);
        if ((char)local_160 == '\x01') {
LAB_00308cc3:
          plVar7 = plStack_158;
          goto LAB_00308dd6;
        }
        cVar3 = local_160._1_1_;
        FUN_002cd610(&local_160,&local_128);
        if ((char)local_160 == '\x01') goto LAB_00308cc3;
        plVar7 = &local_98;
        pcVar13 = (char *)0xffffffffffffffff;
        if (local_160._1_1_ == '\x01') {
          FUN_002f90e0(&local_160,local_128);
          plVar7 = plStack_158;
          if (local_160 == (char *)0xfffffffffffffffe) goto LAB_00308dd6;
          local_a0 = (char **)CONCAT44(uStack_14c,local_150);
          pcVar13 = local_160;
        }
                    /* try { // try from 00308d48 to 00308d56 has its CatchHandler @ 003094d6 */
        FUN_002cd610(&local_160,&local_128);
        if ((char)local_160 == '\x01') {
          local_130 = plStack_158;
LAB_00308fce:
          if (0 < (long)pcVar13) {
            (*(code *)PTR_free_00713af8)(plVar7);
          }
          pcVar13 = (char *)0xfffffffffffffffe;
          plVar7 = local_130;
        }
        else {
          if (local_160._1_1_ != '\x01') {
            local_130 = (long *)FUN_0064ece0(2,&PTR_s_struct_CachedThinkingMeta_with_3_00705238,
                                             &DAT_00704090);
            goto LAB_00308fce;
          }
                    /* try { // try from 00308f99 to 00308fcd has its CatchHandler @ 003094d6 */
          auVar15 = FUN_002f2db0(local_128);
          local_130 = auVar15._8_8_;
          if ((auVar15._0_8_ & 1) != 0) goto LAB_00308fce;
          local_171 = cVar3;
        }
      }
      else {
                    /* try { // try from 00308dbe to 00308dd2 has its CatchHandler @ 00309545 */
        plVar7 = (long *)FUN_0064ece0(0,&PTR_s_struct_CachedThinkingMeta_with_3_00705238,
                                      &DAT_00704090);
LAB_00308dd6:
        pcVar13 = (char *)0xfffffffffffffffe;
      }
      pcVar1[0x38] = pcVar1[0x38] + '\x01';
                    /* try { // try from 00308de2 to 00308de9 has its CatchHandler @ 0030950c */
      plVar9 = (long *)FUN_004e38d0(pcVar1);
      if (pcVar13 != (char *)0xfffffffffffffffe) goto LAB_00308df7;
      if (plVar9 == (long *)0x0) {
LAB_00309242:
        plVar9 = plVar7;
        goto LAB_00309270;
      }
      lVar8 = *plVar9;
      if (lVar8 == 1) {
        uVar4 = plVar9[1];
        if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
                    /* try { // try from 00309217 to 00309219 has its CatchHandler @ 003094ac */
          (**(code **)(uVar4 + 0x17))(uVar4 - 1);
        }
      }
      else {
LAB_0030922a:
        if ((lVar8 == 0) && (plVar9[2] != 0)) {
          (*(code *)PTR_free_00713af8)(plVar9[1]);
        }
      }
LAB_00309264:
      plVar11 = plVar9;
      plVar9 = plVar7;
LAB_0030926a:
      (*(code *)PTR_free_00713af8)(plVar11);
LAB_00309270:
                    /* try { // try from 00309270 to 0030927a has its CatchHandler @ 0030950a */
      plVar7 = (long *)FUN_0021b8c0(plVar9,pcVar1);
      goto LAB_0030927b;
    }
    if (bVar2 != 0x7b) {
                    /* try { // try from 0030943c to 0030944f has its CatchHandler @ 0030950a */
      plVar9 = (long *)FUN_004e30e0(local_80,&local_161,&DAT_00705b38);
      goto LAB_00309270;
    }
    pcVar13 = local_80 + 0x38;
    *pcVar13 = *pcVar13 + -1;
    if (*pcVar13 == '\0') {
      local_160 = &DAT_00000018;
      plVar7 = (long *)FUN_004e2700(local_80,&local_160);
      goto LAB_0030927b;
    }
    *(ulong *)(local_80 + 0x28) = uVar6 + 1;
    local_68 = local_80;
    local_60 = 1;
    local_171 = -1;
    local_e0 = 0;
    pcVar12 = (char *)0xfffffffffffffffe;
    local_a0 = &local_80;
LAB_003089a0:
    do {
                    /* try { // try from 003089a0 to 00308ae6 has its CatchHandler @ 0030954f */
      FUN_002cd880(&local_160,&local_68);
      pcVar13 = local_68;
      if ((char)local_160 == '\x01') {
        plVar7 = plStack_158;
        break;
      }
      if (local_160._1_1_ != '\x01') {
        if (local_171 == -1) {
          local_128 = "family";
          local_120 = (long *)&DAT_00000006;
          local_160 = (char *)&local_128;
          plStack_158 = (long *)&LAB_0062ad60;
                    /* try { // try from 00308f51 to 00308f66 has its CatchHandler @ 00309503 */
          plVar7 = (long *)FUN_00683ec0(&DAT_00161957,&local_160);
LAB_00308f67:
          bVar14 = true;
          goto LAB_00308d7e;
        }
        bVar14 = pcVar12 == (char *)0xfffffffffffffffe;
        pcVar13 = pcVar12;
        if (bVar14) {
          pcVar13 = (char *)0xffffffffffffffff;
        }
        if ((local_e0 & 1) != 0) {
          plVar7 = local_100;
          goto LAB_00308da3;
        }
        local_128 = "last_used_ms";
        local_120 = (long *)&DAT_0000000c;
        local_160 = (char *)&local_128;
        plStack_158 = (long *)&LAB_0062ad60;
                    /* try { // try from 00308ef5 to 00308f05 has its CatchHandler @ 003094ea */
        plVar7 = (long *)FUN_00683ec0(&DAT_00161957,&local_160);
        if (pcVar13 + -1 < (char *)0xfffffffffffffffe) {
          (*(code *)PTR_free_00713af8)(local_100);
        }
        goto LAB_00308d79;
      }
      plVar9 = (long *)(local_68 + 0x18);
      *(long *)(local_68 + 0x28) = *(long *)(local_68 + 0x28) + 1;
      local_68[0x10] = '\0';
      local_68[0x11] = '\0';
      local_68[0x12] = '\0';
      local_68[0x13] = '\0';
      local_68[0x14] = '\0';
      local_68[0x15] = '\0';
      local_68[0x16] = '\0';
      local_68[0x17] = '\0';
      FUN_00687f00(&local_160,plVar9,local_68);
      plVar7 = plStack_158;
      if (local_160 == (char *)0x2) break;
      lVar8 = CONCAT44(uStack_14c,local_150);
      if (lVar8 == 0xc) {
        if ((int)plStack_158[1] != 0x736d5f64 || *plStack_158 != 0x6573755f7473616c)
        goto LAB_00308adf;
        if (local_e0 != 0) {
          local_128 = "last_used_ms";
          local_120 = (long *)&DAT_0000000c;
          local_160 = (char *)&local_128;
          plStack_158 = (long *)&LAB_0062ad60;
          plVar7 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_160);
          goto LAB_00308f67;
        }
        uVar4 = *(ulong *)(pcVar13 + 0x28);
        if (uVar4 < *(ulong *)(pcVar13 + 0x20)) {
          lVar8 = *plVar9;
          do {
            uVar6 = (ulong)*(byte *)(lVar8 + uVar4);
            if (0x3a < uVar6) {
LAB_00308bd9:
              local_160 = &DAT_00000006;
              local_130 = (long *)FUN_004e2700(pcVar13,&local_160);
              goto LAB_00308b94;
            }
            if ((0x100002600U >> (uVar6 & 0x3f) & 1) == 0) {
              if (uVar6 != 0x3a) goto LAB_00308bd9;
              *(ulong *)(pcVar13 + 0x28) = uVar4 + 1;
              auVar15 = FUN_002f2db0(pcVar13);
              goto LAB_00308bbf;
            }
            uVar4 = uVar4 + 1;
            *(ulong *)(pcVar13 + 0x28) = uVar4;
          } while (*(ulong *)(pcVar13 + 0x20) != uVar4);
        }
        local_160 = (char *)0x3;
                    /* try { // try from 00308b7d to 00308bf3 has its CatchHandler @ 003094d4 */
        local_130 = (long *)FUN_004e2700(pcVar13,&local_160);
LAB_00308b94:
        auVar15._8_8_ = local_130;
        auVar15._0_8_ = 1;
LAB_00308bbf:
        local_130 = auVar15._8_8_;
        if ((auVar15._0_8_ & 1) != 0) {
          bVar14 = true;
          plVar7 = local_130;
          goto LAB_00308d7e;
        }
        local_e0 = 1;
        goto LAB_003089a0;
      }
      if (lVar8 == 10) {
        if ((short)plStack_158[1] != 0x6469 || *plStack_158 != 0x5f746e756f636361)
        goto LAB_00308adf;
        if (pcVar12 != (char *)0xfffffffffffffffe) {
          local_128 = "account_id";
          local_120 = (long *)&DAT_0000000a;
          local_160 = (char *)&local_128;
          plStack_158 = (long *)&LAB_0062ad60;
          plVar7 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_160);
          goto LAB_00308f67;
        }
        uVar4 = *(ulong *)(pcVar13 + 0x28);
        if (uVar4 < *(ulong *)(pcVar13 + 0x20)) {
          lVar8 = *plVar9;
          while( true ) {
            uVar6 = (ulong)*(byte *)(lVar8 + uVar4);
            if (0x3a < uVar6) goto LAB_00309121;
            if ((0x100002600U >> (uVar6 & 0x3f) & 1) == 0) break;
            uVar4 = uVar4 + 1;
            *(ulong *)(pcVar13 + 0x28) = uVar4;
            if (*(ulong *)(pcVar13 + 0x20) == uVar4) goto LAB_00308fed;
          }
          if (uVar6 == 0x3a) {
            *(ulong *)(pcVar13 + 0x28) = uVar4 + 1;
                    /* try { // try from 00308c4f to 00308c5b has its CatchHandler @ 003094d0 */
            FUN_002f90e0(&local_128,pcVar13);
            plVar7 = local_120;
            if (local_128 != (char *)0xfffffffffffffffe) {
              local_100 = local_120;
              pcVar12 = local_128;
              local_a0 = local_118;
              goto LAB_003089a0;
            }
          }
          else {
LAB_00309121:
            local_160 = &DAT_00000006;
            plVar7 = (long *)FUN_004e2700(pcVar13,&local_160);
          }
        }
        else {
LAB_00308fed:
          local_160 = (char *)0x3;
                    /* try { // try from 00308ff6 to 00309009 has its CatchHandler @ 00309503 */
          plVar7 = (long *)FUN_004e2700(pcVar13,&local_160);
        }
        pcVar13 = (char *)0xfffffffffffffffe;
        goto LAB_00308da3;
      }
      if ((lVar8 == 6) &&
         (!(*(short *)((long)plStack_158 + 4) != 0x796c || (int)*plStack_158 != 0x696d6166))) {
        if (local_171 != -1) {
          local_128 = "family";
          local_120 = (long *)&DAT_00000006;
          local_160 = (char *)&local_128;
          plStack_158 = (long *)&LAB_0062ad60;
                    /* try { // try from 0030907c to 0030913d has its CatchHandler @ 00309503 */
          plVar7 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_160);
          goto LAB_00308f67;
        }
        uVar4 = *(ulong *)(pcVar13 + 0x28);
        if (uVar4 < *(ulong *)(pcVar13 + 0x20)) {
          lVar8 = *plVar9;
          while( true ) {
            uVar6 = (ulong)*(byte *)(lVar8 + uVar4);
            if (0x3a < uVar6) goto LAB_00309143;
            if ((0x100002600U >> (uVar6 & 0x3f) & 1) == 0) break;
            uVar4 = uVar4 + 1;
            *(ulong *)(pcVar13 + 0x28) = uVar4;
            if (*(ulong *)(pcVar13 + 0x20) == uVar4) goto LAB_00309019;
          }
          if (uVar6 == 0x3a) {
            *(ulong *)(pcVar13 + 0x28) = uVar4 + 1;
                    /* try { // try from 00308b09 to 00308b15 has its CatchHandler @ 003094d2 */
            FUN_00315000(&local_128,pcVar13);
            if ((char)local_128 == '\x01') {
              bVar14 = true;
              plVar7 = local_120;
              goto LAB_00308d7e;
            }
            local_171 = local_128._1_1_;
            goto LAB_003089a0;
          }
LAB_00309143:
          local_160 = &DAT_00000006;
                    /* try { // try from 0030914c to 00309158 has its CatchHandler @ 003094b7 */
          plVar7 = (long *)FUN_004e2700(pcVar13,&local_160);
        }
        else {
LAB_00309019:
          local_160 = (char *)0x3;
                    /* try { // try from 00309022 to 0030902e has its CatchHandler @ 003094b7 */
          plVar7 = (long *)FUN_004e2700(pcVar13,&local_160);
        }
        break;
      }
LAB_00308adf:
      plVar7 = (long *)FUN_00329580(pcVar13);
    } while (plVar7 == (long *)0x0);
    bVar14 = true;
LAB_00308d79:
LAB_00308d7e:
    pcVar13 = (char *)0xfffffffffffffffe;
    if (bVar14 && pcVar12 + -1 < (char *)0xfffffffffffffffd) {
      (*(code *)PTR_free_00713af8)(local_100);
    }
LAB_00308da3:
    pcVar1[0x38] = pcVar1[0x38] + '\x01';
                    /* try { // try from 00308da8 to 00308daf has its CatchHandler @ 0030951c */
    plVar9 = (long *)FUN_004e3830(pcVar1);
    if (pcVar13 == (char *)0xfffffffffffffffe) {
      if (plVar9 == (long *)0x0) goto LAB_00309242;
      lVar8 = *plVar9;
      if (lVar8 != 1) goto LAB_0030922a;
      uVar4 = plVar9[1];
      if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
                    /* try { // try from 00309261 to 00309263 has its CatchHandler @ 003094aa */
        (**(code **)(uVar4 + 0x17))(uVar4 - 1);
      }
      goto LAB_00309264;
    }
LAB_00308df7:
    if (plVar9 != (long *)0x0) {
      plVar11 = plVar7;
      if (0 < (long)pcVar13) goto LAB_0030926a;
      goto LAB_00309270;
    }
    local_118 = local_a0;
    local_110 = local_130;
    local_108 = local_171;
    local_90 = local_e8;
    local_88 = local_70;
                    /* try { // try from 00308e52 to 00308e73 has its CatchHandler @ 0030954a */
    local_128 = pcVar13;
    local_120 = plVar7;
    FUN_004ca390(&local_160,&local_d8,&local_98,&local_128);
    if (0 < (long)local_160) {
      (*(code *)PTR_free_00713af8)(plStack_158);
    }
    goto LAB_0030886a;
  }
  plVar7 = local_90;
LAB_00309291:
  param_2 = local_f8;
  FUN_0024cfb0(&local_d8);
  local_160 = (char *)0x0;
  plStack_158 = plVar7;
LAB_003092a8:
  param_2[0x38] = param_2[0x38] + '\x01';
  local_150 = (undefined4)local_58;
  uStack_14c = local_58._4_4_;
  uStack_148 = (undefined4)uStack_50;
  uStack_144 = uStack_50._4_4_;
  local_140 = local_48._0_4_;
  uStack_13c = local_48._4_4_;
  uStack_138 = local_48._8_4_;
  uStack_134 = local_48._12_4_;
                    /* try { // try from 003092d0 to 003092d7 has its CatchHandler @ 00309531 */
  plVar9 = (long *)FUN_004e3830(param_2);
  plVar7 = plStack_158;
  local_b8._4_4_ = uStack_13c;
  local_b8._0_4_ = local_140;
  local_b8._12_4_ = uStack_134;
  local_b8._8_4_ = uStack_138;
  uStack_c8 = CONCAT44(uStack_14c,local_150);
  uStack_c0 = CONCAT44(uStack_144,uStack_148);
  local_d8 = local_160;
  plStack_d0 = plStack_158;
  local_a8 = plVar9;
  if (local_160 == (char *)0x0) {
    if (plVar9 != (long *)0x0) {
      if (*plVar9 == 1) {
        uVar4 = plVar9[1];
        if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
                    /* try { // try from 003093c0 to 003093c2 has its CatchHandler @ 003094bc */
          (**(code **)(uVar4 + 0x17))(uVar4 - 1);
        }
      }
      else if ((*plVar9 == 0) && (plVar9[2] != 0)) {
        (*(code *)PTR_free_00713af8)(plVar9[1]);
      }
      (*(code *)PTR_free_00713af8)(plVar9);
      param_2 = local_f8;
    }
  }
  else {
    if (plVar9 == (long *)0x0) {
      local_f0[4] = local_b8._0_8_;
      local_f0[5] = local_b8._8_8_;
      local_f0[2] = uStack_c8;
      local_f0[3] = uStack_c0;
      *local_f0 = local_160;
      local_f0[1] = plStack_158;
      return;
    }
    FUN_0024cfb0(&local_d8);
    plVar7 = plVar9;
  }
LAB_003093d7:
  uVar5 = FUN_0021b8c0(plVar7,param_2);
LAB_003093df:
  local_f0[1] = uVar5;
  *local_f0 = 0;
  return;
}

