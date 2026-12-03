// FUN_002f5420

/* WARNING: Type propagation algorithm not settling */

void FUN_002f5420(undefined8 *param_1,ulong *******param_2,undefined8 param_3,undefined8 param_4,
                 ulong *******param_5,ulong *******param_6)

{
  byte bVar1;
  char cVar2;
  ulong ******ppppppuVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [15];
  ulong *******pppppppuVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong *******pppppppuVar12;
  uint *puVar13;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  undefined8 extraout_RDX_05;
  undefined8 extraout_RDX_06;
  undefined8 extraout_RDX_07;
  ulong *******pppppppuVar14;
  undefined **ppuVar15;
  ulong *******pppppppuVar16;
  ulong *******pppppppuVar17;
  ulong *******in_R10;
  ulong *******in_R11;
  ulong *******unaff_R12;
  ulong *******pppppppuVar18;
  ulong *******pppppppuVar19;
  bool bVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  byte local_181;
  ulong *******local_180;
  ulong *******local_170;
  ulong *******local_160;
  undefined8 local_158;
  ulong *******pppppppuStack_150;
  ulong *******local_148;
  ulong *******pppppppuStack_140;
  undefined8 local_138;
  undefined8 local_130;
  ulong *******local_128;
  ulong *******local_120;
  ulong *******local_118;
  ulong *******local_110;
  ulong *******local_108;
  long local_100;
  ulong *******local_f8;
  ulong *******local_f0;
  ulong *******pppppppuStack_e8;
  ulong *******local_e0;
  ulong *******pppppppuStack_d8;
  byte local_d0;
  undefined7 uStack_cf;
  ulong *******local_c8;
  ulong *******local_c0;
  ulong *******local_b8;
  undefined1 local_a9;
  ulong *******local_a8;
  ulong *******local_a0;
  ulong *******local_98;
  ulong *******local_90;
  ulong *******local_88;
  ulong local_80;
  ulong local_78;
  ulong *******local_70;
  ulong *******local_68;
  undefined1 local_60;
  ulong *******local_58;
  ulong *******pppppppuStack_50;
  ulong *******local_48;
  ulong *******pppppppuStack_40;
  undefined8 local_38;
  
  puVar13 = (uint *)param_2[4];
  pppppppuVar9 = (ulong *******)param_2[5];
  if (pppppppuVar9 < puVar13) {
    ppppppuVar3 = param_2[3];
    do {
      bVar1 = *(byte *)((long)ppppppuVar3 + (long)pppppppuVar9);
      if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 != 0x6e) goto LAB_002f54fe;
        param_2[5] = (ulong ******)((long)pppppppuVar9 + 1);
        if ((ulong *******)((long)pppppppuVar9 + 1) < puVar13) {
          cVar2 = *(char *)((long)ppppppuVar3 + 1U + (long)pppppppuVar9);
          param_2[5] = (ulong ******)((long)pppppppuVar9 + 2);
          if (cVar2 == 'u') {
            if (puVar13 <= (ulong *******)((long)pppppppuVar9 + 2)) goto LAB_002f5e33;
            cVar2 = *(char *)((long)ppppppuVar3 + 2U + (long)pppppppuVar9);
            param_2[5] = (ulong ******)((long)pppppppuVar9 + 3);
            if (cVar2 == 'l') {
              if (puVar13 <= (ulong *******)((long)pppppppuVar9 + 3)) goto LAB_002f5e33;
              cVar2 = *(char *)((long)ppppppuVar3 + 3U + (long)pppppppuVar9);
              param_2[5] = (ulong ******)((long)pppppppuVar9 + 4);
              if (cVar2 == 'l') {
                *param_1 = 0xffffffffffffffff;
                return;
              }
            }
          }
          local_130 = (ulong *******)0x9;
        }
        else {
LAB_002f5e33:
          local_130 = (ulong *******)0x5;
        }
        uVar10 = FUN_004e3780(param_2,&local_130);
        goto LAB_002f5542;
      }
      pppppppuVar9 = (ulong *******)((long)pppppppuVar9 + 1);
      param_2[5] = (ulong ******)pppppppuVar9;
    } while ((ulong *******)puVar13 != pppppppuVar9);
  }
  else {
LAB_002f54fe:
    if (pppppppuVar9 < puVar13) {
      do {
        bVar1 = *(byte *)((long)param_2[3] + (long)pppppppuVar9);
        if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
          pppppppuVar17 = param_2;
          if (bVar1 == 0x5b) {
            pppppppuVar18 = param_2 + 7;
            *(char *)pppppppuVar18 = *(char *)pppppppuVar18 + -1;
            if (*(char *)pppppppuVar18 != '\0') {
              param_2[5] = (ulong ******)((long)pppppppuVar9 + 1);
              pppppppuStack_150 = (ulong *******)CONCAT71(pppppppuStack_150._1_7_,1);
              pppppppuVar9 = (ulong *******)&local_130;
              local_160 = (ulong *******)&local_158;
              local_158 = param_2;
              auVar26 = FUN_002cd610();
              if ((char)local_130 == '\x01') {
                pppppppuVar18 = param_5;
                pppppppuVar14 = param_6;
                pppppppuStack_d8 = in_R11;
LAB_002f5ffd:
                local_c0 = pppppppuVar14;
                local_b8 = pppppppuVar18;
                pppppppuVar16 = pppppppuVar9;
                pppppppuVar19 = (ulong *******)0xffffffffffffffff;
                pppppppuVar12 = local_128;
                pppppppuStack_e8 = in_R10;
              }
              else {
                if (local_130._1_1_ != '\x01') {
                  local_160 = (ulong *******)&PTR_s_struct_ResumeCutMeta_with_7_elem_00705198;
                  pppppppuVar9 = (ulong *******)0x0;
                  auVar26 = FUN_0064ece0(0,&PTR_s_struct_ResumeCutMeta_with_7_elem_00705198,
                                         &DAT_00704090);
                  local_128 = auVar26._0_8_;
                  pppppppuVar18 = param_5;
                  pppppppuVar14 = param_6;
                  pppppppuStack_d8 = in_R11;
                  goto LAB_002f5ffd;
                }
                pppppppuVar9 = (ulong *******)&local_130;
                local_160 = local_158;
                auVar26 = FUN_003232a0();
                pppppppuVar16 = local_120;
                pppppppuVar12 = local_128;
                pppppppuVar19 = local_130;
                pppppppuVar18 = param_5;
                pppppppuVar14 = param_6;
                pppppppuStack_d8 = in_R11;
                if (local_130 == (ulong *******)0xffffffffffffffff) goto LAB_002f5ffd;
                    /* try { // try from 002f5cee to 002f5de8 has its CatchHandler @ 002f69db */
                pppppppuVar9 = (ulong *******)&local_130;
                ppuVar15 = (undefined **)&local_158;
                auVar24 = FUN_002cd610();
                if ((char)local_130 == '\x01') {
                  puVar13 = (uint *)local_128;
LAB_002f6415:
                  local_160 = (ulong *******)ppuVar15;
                  pppppppuVar16 = pppppppuVar9;
                  pppppppuVar9 = param_5;
                  pppppppuVar18 = param_6;
                  pppppppuStack_d8 = in_R11;
                  auVar26 = auVar24;
                  if (pppppppuVar19 != (ulong *******)0x0) {
                    auVar26 = (*(code *)PTR_free_00713af8)();
                    local_160 = (ulong *******)ppuVar15;
                    pppppppuVar16 = pppppppuVar12;
                    pppppppuVar9 = param_5;
                    pppppppuVar18 = param_6;
                    pppppppuStack_d8 = in_R11;
                  }
                  local_c0 = pppppppuVar18;
                  local_b8 = pppppppuVar9;
                  pppppppuVar19 = (ulong *******)0xffffffffffffffff;
                  pppppppuVar12 = (ulong *******)puVar13;
                  pppppppuStack_e8 = in_R10;
                  unaff_R12 = (ulong *******)puVar13;
                }
                else {
                  if (local_130._1_1_ != '\x01') {
                    /* try { // try from 002f5ea8 to 002f5ebf has its CatchHandler @ 002f69db */
                    ppuVar15 = &PTR_s_struct_ResumeCutMeta_with_7_elem_00705198;
                    pppppppuVar9 = (ulong *******)0x1;
                    auVar24 = FUN_0064ece0(1,&PTR_s_struct_ResumeCutMeta_with_7_elem_00705198,
                                           &DAT_00704090);
                    puVar13 = auVar24._0_8_;
                    goto LAB_002f6415;
                  }
                  pppppppuVar9 = (ulong *******)&local_130;
                  ppuVar15 = (undefined **)local_158;
                  FUN_003232a0();
                  puVar13 = (uint *)local_128;
                  unaff_R12 = local_130;
                  auVar24._8_8_ = extraout_RDX_05;
                  auVar24._0_8_ = local_130;
                  if (local_130 == (ulong *******)0xffffffffffffffff) goto LAB_002f6415;
                  local_b8 = local_120;
                    /* try { // try from 002f5e0f to 002f5e1d has its CatchHandler @ 002f69af */
                  pppppppuVar9 = (ulong *******)&local_130;
                  ppuVar15 = (undefined **)&local_158;
                  auVar24 = FUN_002cd610();
                  if ((char)local_130 == '\x01') {
LAB_002f6401:
                    if (unaff_R12 != (ulong *******)0x0) {
                      auVar24 = (*(code *)PTR_free_00713af8)();
                      pppppppuVar9 = (ulong *******)puVar13;
                    }
                    puVar13 = (uint *)local_128;
                    goto LAB_002f6415;
                  }
                  if (local_130._1_1_ == '\x01') {
                    /* try { // try from 002f6015 to 002f601e has its CatchHandler @ 002f69af */
                    pppppppuVar9 = (ulong *******)&local_130;
                    ppuVar15 = (undefined **)local_158;
                    FUN_003232a0();
                    local_160 = local_128;
                    local_170 = local_130;
                    if (local_130 == (ulong *******)0xffffffffffffffff) {
                      auVar24._8_8_ = extraout_RDX_07;
                      auVar24._0_8_ = 0xffffffffffffffff;
                      goto LAB_002f6401;
                    }
                    local_c0 = local_120;
                  }
                  else {
                    local_160 = (ulong *******)0x1;
                    local_c0 = (ulong *******)0x0;
                    local_170 = (ulong *******)0x0;
                  }
                    /* try { // try from 002f6091 to 002f60bf has its CatchHandler @ 002f6961 */
                  pppppppuVar9 = (ulong *******)&local_130;
                  ppuVar15 = (undefined **)&local_158;
                  auVar24 = FUN_002cd610();
                  if ((char)local_130 == '\x01') goto LAB_002f63e9;
                  if (local_130._1_1_ == '\x01') {
                    pppppppuVar9 = local_158;
                    auVar24 = FUN_002f39e0();
                    pppppppuStack_d8 = auVar24._8_8_;
                    if ((auVar24._0_8_ & 1) == 0) {
                      local_c8 = auVar24._8_8_;
                      goto LAB_002f632b;
                    }
LAB_002f63ee:
                    local_128 = pppppppuStack_d8;
                    if (local_170 != (ulong *******)0x0) {
                      auVar24 = (*(code *)PTR_free_00713af8)();
                      pppppppuVar9 = local_160;
                    }
                    goto LAB_002f6401;
                  }
                  local_c8 = (ulong *******)0x0;
LAB_002f632b:
                    /* try { // try from 002f632b to 002f63dd has its CatchHandler @ 002f6961 */
                  pppppppuVar9 = (ulong *******)&local_130;
                  ppuVar15 = (undefined **)&local_158;
                  auVar24 = FUN_002cd610();
                  if ((char)local_130 == '\x01') {
LAB_002f63e9:
                    pppppppuStack_d8 = local_128;
                    goto LAB_002f63ee;
                  }
                  if (local_130._1_1_ == '\x01') {
                    pppppppuVar9 = local_158;
                    auVar24 = FUN_002f2db0();
                    pppppppuStack_d8 = auVar24._8_8_;
                    if ((auVar24._0_8_ & 1) != 0) goto LAB_002f63ee;
                    local_a8 = auVar24._8_8_;
                  }
                  else {
                    local_a8 = (ulong *******)0x0;
                  }
                  pppppppuVar9 = (ulong *******)&local_130;
                  ppuVar15 = (undefined **)&local_158;
                  auVar24 = FUN_002cd610();
                  if ((char)local_130 == '\x01') goto LAB_002f63e9;
                  if (local_130._1_1_ == '\x01') {
                    pppppppuVar9 = local_158;
                    auVar24 = FUN_002f2db0();
                    pppppppuStack_d8 = auVar24._8_8_;
                    if ((auVar24._0_8_ & 1) != 0) goto LAB_002f63ee;
                  }
                  else {
                    pppppppuStack_d8 = (ulong *******)0x0;
                  }
                  pppppppuVar9 = (ulong *******)&local_130;
                  ppuVar15 = (undefined **)&local_158;
                  auVar24 = FUN_0032aa20();
                  auVar26._8_8_ = local_170;
                  auVar26._0_8_ = local_a8;
                  if ((char)local_130 == '\x01') goto LAB_002f63e9;
                  local_180._0_1_ = local_130._1_1_ & 1;
                  pppppppuStack_e8 = local_c8;
                }
              }
              local_170 = auVar26._8_8_;
              local_e0 = auVar26._0_8_;
              *(char *)(param_2 + 7) = *(char *)(param_2 + 7) + '\x01';
              local_d0 = (byte)local_180;
              pppppppuVar9 = local_160;
              local_130 = pppppppuVar19;
              local_128 = pppppppuVar12;
              local_120 = pppppppuVar16;
              local_118 = unaff_R12;
              local_110 = (ulong *******)puVar13;
              local_108 = local_b8;
              local_100 = (long)local_170;
              local_f8 = local_160;
              local_f0 = local_c0;
              local_c0 = pppppppuVar16;
                    /* try { // try from 002f64b4 to 002f64bb has its CatchHandler @ 002f6a02 */
              pppppppuVar18 = (ulong *******)FUN_004e38d0();
              auVar7._8_8_ = local_160;
              auVar7._0_8_ = local_c0;
              auVar28._8_8_ = &local_f0;
              auVar28._0_8_ = pppppppuVar18;
              local_138 = CONCAT71(uStack_cf,local_d0);
              local_148 = local_e0;
              pppppppuStack_140 = pppppppuStack_d8;
              local_158 = local_f0;
              pppppppuStack_150 = pppppppuStack_e8;
              if (pppppppuVar19 != (ulong *******)0xffffffffffffffff) {
                if (pppppppuVar18 == (ulong *******)0x0) {
                  local_48 = local_e0;
                  pppppppuStack_40 = pppppppuStack_d8;
                  local_58 = local_f0;
                  pppppppuStack_50 = pppppppuStack_e8;
                  pppppppuVar9 = local_b8;
                  pppppppuVar17 = (ulong *******)puVar13;
                  local_38 = local_138;
                  auVar28 = auVar7;
                }
                else {
                  if (pppppppuVar19 != (ulong *******)0x0) {
                    auVar28 = (*(code *)PTR_free_00713af8)();
                    pppppppuVar17 = pppppppuVar12;
                  }
                  if (unaff_R12 != (ulong *******)0x0) {
                    auVar28 = (*(code *)PTR_free_00713af8)();
                    pppppppuVar17 = (ulong *******)puVar13;
                  }
                  pppppppuVar19 = (ulong *******)0xffffffffffffffff;
                  if (local_170 != (ulong *******)0x0) {
                    auVar28 = (*(code *)PTR_free_00713af8)();
                    pppppppuVar17 = local_160;
                  }
                  pppppppuVar12 = pppppppuVar18;
                }
                goto LAB_002f65da;
              }
              pppppppuVar19 = (ulong *******)0xffffffffffffffff;
              if (pppppppuVar18 == (ulong *******)0x0) goto LAB_002f65da;
              ppppppuVar3 = *pppppppuVar18;
              if (ppppppuVar3 != (ulong ******)0x1) goto joined_r0x002f6557;
              pppppppuVar9 = (ulong *******)pppppppuVar18[1];
              if ((1 < ((uint)pppppppuVar9 & 3) - 2) && (((ulong)pppppppuVar9 & 3) != 0)) {
                    /* try { // try from 002f65ce to 002f65d0 has its CatchHandler @ 002f6947 */
                (**(code **)((long)pppppppuVar9 + 0x17))((undefined1 *)((long)pppppppuVar9 + -1));
              }
              goto LAB_002f65d1;
            }
          }
          else {
            if (bVar1 != 0x7b) {
              pppppppuVar12 = (ulong *******)FUN_004e30e0(param_2,&local_a9,&DAT_007059f8);
              goto LAB_002f665d;
            }
            pppppppuVar18 = param_2 + 7;
            *(char *)pppppppuVar18 = *(char *)pppppppuVar18 + -1;
            if (*(char *)pppppppuVar18 != '\0') {
              param_2[5] = (ulong ******)((long)pppppppuVar9 + 1);
              local_60 = 1;
              local_181 = 2;
              local_170 = (ulong *******)0xffffffffffffffff;
              local_a8 = (ulong *******)0x0;
              local_180 = (ulong *******)0xffffffffffffffff;
              local_78 = 0;
              local_80 = 0;
              unaff_R12 = (ulong *******)0xffffffffffffffff;
              local_68 = param_2;
              goto LAB_002f55d0;
            }
          }
          local_130 = (ulong *******)0x18;
          goto LAB_002f5535;
        }
        pppppppuVar9 = (ulong *******)((long)pppppppuVar9 + 1);
        param_2[5] = (ulong ******)pppppppuVar9;
      } while ((ulong *******)puVar13 != pppppppuVar9);
    }
  }
  local_130 = (ulong *******)0x5;
LAB_002f5535:
  uVar10 = FUN_004e2700(param_2,&local_130);
  goto LAB_002f5542;
LAB_002f55d0:
                    /* try { // try from 002f55d0 to 002f5c7a has its CatchHandler @ 002f6a18 */
  pppppppuVar9 = (ulong *******)&local_68;
  FUN_002cd880(&local_130);
  pppppppuVar14 = local_68;
  uVar10 = extraout_RDX;
  pppppppuVar18 = unaff_R12;
  if ((char)local_130 == '\x01') {
LAB_002f5d17:
    auVar23._8_8_ = uVar10;
    auVar23._0_8_ = local_128;
    goto LAB_002f5e50;
  }
  if (local_130._1_1_ != '\x01') {
    param_5 = local_70;
    if (local_180 == (ulong *******)0xffffffffffffffff) {
      local_158 = (ulong *******)0x16a4f8;
      pppppppuStack_150 = (ulong *******)0x16;
      local_130 = (ulong *******)&local_158;
      local_128 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 002f5e8f to 002f5ea2 has its CatchHandler @ 002f69c7 */
      pppppppuVar14 = (ulong *******)&local_130;
      auVar23 = FUN_00683ec0(&DAT_00161957);
      goto LAB_002f5f4f;
    }
    if (unaff_R12 == (ulong *******)0xffffffffffffffff) {
      local_158 = (ulong *******)0x16a50e;
      pppppppuStack_150 = (ulong *******)&DAT_0000000c;
      local_130 = (ulong *******)&local_158;
      local_128 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 002f5f89 to 002f5f99 has its CatchHandler @ 002f697b */
      pppppppuVar9 = (ulong *******)&local_130;
      auVar23 = FUN_00683ec0(&DAT_00161957);
      uVar10 = auVar23._0_8_;
      bVar4 = true;
      pppppppuVar18 = (ulong *******)0xffffffffffffffff;
      if (local_180 == (ulong *******)0x0) {
        local_180 = (ulong *******)0x0;
      }
      else {
        (*(code *)PTR_free_00713af8)(local_a0);
        auVar23._8_8_ = extraout_RDX_06;
        auVar23._0_8_ = uVar10;
      }
      goto LAB_002f6127;
    }
    pppppppuVar14 = local_160;
    if (local_170 == (ulong *******)0xffffffffffffffff) {
      local_170 = (ulong *******)0x0;
      pppppppuVar14 = (ulong *******)0x1;
      param_5 = (ulong *******)0x0;
    }
    auVar27._8_8_ = local_170;
    auVar27._0_8_ = local_c0;
    in_R10 = local_90;
    if ((local_78 & 1) == 0) {
      in_R10 = (ulong *******)0x0;
    }
    param_6 = local_88;
    if (((ulong)local_a8 & 1) == 0) {
      param_6 = (ulong *******)0x0;
    }
    in_R11 = local_98;
    if ((local_80 & 1) == 0) {
      in_R11 = (ulong *******)0x0;
    }
    pppppppuVar9 = (ulong *******)(ulong)(local_181 & 1);
    local_108 = local_b8;
    local_110 = local_c8;
    pppppppuVar19 = local_180;
    pppppppuVar12 = local_a0;
    goto LAB_002f617a;
  }
  pppppppuVar12 = local_68 + 3;
  local_68[5] = (ulong ******)((long)local_68[5] + 1);
  local_68[2] = (ulong ******)0x0;
  pppppppuVar9 = pppppppuVar12;
  FUN_00687f00(&local_130,pppppppuVar12,local_68);
  uVar10 = extraout_RDX_00;
  if ((int)local_130 == 2) goto LAB_002f5d17;
  puVar13 = &switchD_002f5660::switchdataD_00157abc;
  switch(local_120) {
  case (ulong *******)0xa:
    puVar13 = (uint *)((ulong)*(ushort *)(local_128 + 1) ^ 0x6e65 |
                      (ulong)*local_128 ^ 0x6c5f747365676964);
    if ((ulong *******)puVar13 == (ulong *******)0x0) {
      if (local_78 == 0) {
        puVar13 = (uint *)pppppppuVar14[4];
        pppppppuVar19 = (ulong *******)pppppppuVar14[5];
        if (pppppppuVar19 < puVar13) {
          ppppppuVar3 = *pppppppuVar12;
          do {
            pppppppuVar9 = (ulong *******)(ulong)*(byte *)((long)ppppppuVar3 + (long)pppppppuVar19);
            if ((ulong *******)0x3a < pppppppuVar9) {
LAB_002f5c17:
              local_130 = (ulong *******)&DAT_00000006;
              pppppppuVar9 = (ulong *******)&local_130;
              auVar23 = FUN_004e2700(pppppppuVar14);
              goto LAB_002f5970;
            }
            if ((0x100002600U >> ((ulong)pppppppuVar9 & 0x3f) & 1) == 0) {
              if (pppppppuVar9 != (ulong *******)0x3a) goto LAB_002f5c17;
              pppppppuVar14[5] = (ulong ******)((long)pppppppuVar19 + 1);
              auVar26 = FUN_002f39e0(pppppppuVar14);
              auVar23._8_8_ = auVar26._8_8_;
              auVar23._0_8_ = auVar26._8_8_;
              uVar11 = auVar26._0_8_;
              goto LAB_002f5b7c;
            }
            pppppppuVar19 = (ulong *******)((long)pppppppuVar19 + 1);
            pppppppuVar14[5] = (ulong ******)pppppppuVar19;
          } while ((ulong *******)puVar13 != pppppppuVar19);
        }
        local_130 = (ulong *******)0x3;
        pppppppuVar9 = (ulong *******)&local_130;
        auVar23 = FUN_004e2700(pppppppuVar14);
LAB_002f5970:
        uVar11 = 1;
LAB_002f5b7c:
        local_90 = auVar23._0_8_;
        if ((uVar11 & 1) != 0) goto LAB_002f5e50;
        local_78 = 1;
        goto LAB_002f55d0;
      }
      local_158 = (ulong *******)0x16a528;
      pppppppuStack_150 = (ulong *******)&DAT_0000000a;
      local_130 = (ulong *******)&local_158;
      local_128 = (ulong *******)&LAB_0062ad60;
      pppppppuVar14 = (ulong *******)&local_130;
      auVar23 = FUN_00683ec0(&DAT_00161cc1);
    }
    else {
      puVar13 = (uint *)((ulong)*(ushort *)(local_128 + 1) ^ 0x7365 |
                        (ulong)*local_128 ^ 0x7479625f657a6973);
      if ((ulong *******)puVar13 != (ulong *******)0x0) goto switchD_002f5660_caseD_d;
      if (local_80 == 0) {
        puVar13 = (uint *)pppppppuVar14[4];
        pppppppuVar19 = (ulong *******)pppppppuVar14[5];
        if (pppppppuVar19 < puVar13) {
          ppppppuVar3 = *pppppppuVar12;
          do {
            pppppppuVar9 = (ulong *******)(ulong)*(byte *)((long)ppppppuVar3 + (long)pppppppuVar19);
            if ((ulong *******)0x3a < pppppppuVar9) {
LAB_002f5c5d:
              local_130 = (ulong *******)&DAT_00000006;
              pppppppuVar9 = (ulong *******)&local_130;
              auVar23 = FUN_004e2700(pppppppuVar14);
              goto LAB_002f570e;
            }
            if ((0x100002600U >> ((ulong)pppppppuVar9 & 0x3f) & 1) == 0) {
              if (pppppppuVar9 != (ulong *******)0x3a) goto LAB_002f5c5d;
              pppppppuVar14[5] = (ulong ******)((long)pppppppuVar19 + 1);
              auVar26 = FUN_002f2db0(pppppppuVar14);
              auVar23._8_8_ = auVar26._8_8_;
              auVar23._0_8_ = auVar26._8_8_;
              uVar11 = auVar26._0_8_;
              goto LAB_002f5bf8;
            }
            pppppppuVar19 = (ulong *******)((long)pppppppuVar19 + 1);
            pppppppuVar14[5] = (ulong ******)pppppppuVar19;
          } while ((ulong *******)puVar13 != pppppppuVar19);
        }
        local_130 = (ulong *******)0x3;
        pppppppuVar9 = (ulong *******)&local_130;
        auVar23 = FUN_004e2700(pppppppuVar14);
LAB_002f570e:
        uVar11 = 1;
LAB_002f5bf8:
        local_98 = auVar23._0_8_;
        if ((uVar11 & 1) != 0) goto LAB_002f5e50;
        local_80 = 1;
        goto LAB_002f55d0;
      }
      local_158 = (ulong *******)0x16a53d;
      pppppppuStack_150 = (ulong *******)&DAT_0000000a;
      local_130 = (ulong *******)&local_158;
      local_128 = (ulong *******)&LAB_0062ad60;
      pppppppuVar14 = (ulong *******)&local_130;
      auVar23 = FUN_00683ec0(&DAT_00161cc1);
    }
    break;
  case (ulong *******)0xb:
    puVar13 = (uint *)(*(ulong *)((long)local_128 + 3) ^ 0x736d5f74615f6465 |
                      (ulong)*local_128 ^ 0x74615f6465766173);
    if ((ulong *******)puVar13 != (ulong *******)0x0) goto switchD_002f5660_caseD_d;
    if (local_a8 == (ulong *******)0x0) {
      puVar13 = (uint *)pppppppuVar14[4];
      pppppppuVar19 = (ulong *******)pppppppuVar14[5];
      if (pppppppuVar19 < puVar13) {
        ppppppuVar3 = *pppppppuVar12;
        do {
          pppppppuVar9 = (ulong *******)(ulong)*(byte *)((long)ppppppuVar3 + (long)pppppppuVar19);
          if ((ulong *******)0x3a < pppppppuVar9) {
LAB_002f5c3a:
            local_130 = (ulong *******)&DAT_00000006;
            pppppppuVar9 = (ulong *******)&local_130;
            auVar23 = FUN_004e2700(pppppppuVar14);
            goto LAB_002f5810;
          }
          if ((0x100002600U >> ((ulong)pppppppuVar9 & 0x3f) & 1) == 0) {
            if (pppppppuVar9 != (ulong *******)0x3a) goto LAB_002f5c3a;
            pppppppuVar14[5] = (ulong ******)((long)pppppppuVar19 + 1);
            auVar26 = FUN_002f2db0(pppppppuVar14);
            auVar23._8_8_ = auVar26._8_8_;
            auVar23._0_8_ = auVar26._8_8_;
            uVar11 = auVar26._0_8_;
            goto LAB_002f5bbc;
          }
          pppppppuVar19 = (ulong *******)((long)pppppppuVar19 + 1);
          pppppppuVar14[5] = (ulong ******)pppppppuVar19;
        } while ((ulong *******)puVar13 != pppppppuVar19);
      }
      local_130 = (ulong *******)0x3;
      pppppppuVar9 = (ulong *******)&local_130;
      auVar23 = FUN_004e2700(pppppppuVar14);
LAB_002f5810:
      uVar11 = 1;
LAB_002f5bbc:
      local_88 = auVar23._0_8_;
      if ((uVar11 & 1) != 0) goto LAB_002f5e50;
      local_a8 = (ulong *******)0x1;
      goto LAB_002f55d0;
    }
    local_158 = (ulong *******)0x16a532;
    pppppppuStack_150 = (ulong *******)&DAT_0000000b;
    local_130 = (ulong *******)&local_158;
    local_128 = (ulong *******)&LAB_0062ad60;
    pppppppuVar14 = (ulong *******)&local_130;
    auVar23 = FUN_00683ec0(&DAT_00161cc1);
    break;
  case (ulong *******)0xc:
    puVar13 = (uint *)((ulong)*(uint *)(local_128 + 1) ^ 0x656d616e |
                      (ulong)*local_128 ^ 0x5f7269645f747563);
    if ((ulong *******)puVar13 != (ulong *******)0x0) goto switchD_002f5660_caseD_d;
    if (unaff_R12 == (ulong *******)0xffffffffffffffff) {
      puVar13 = (uint *)pppppppuVar14[4];
      pppppppuVar9 = (ulong *******)pppppppuVar14[5];
      if (pppppppuVar9 < puVar13) {
        ppppppuVar3 = *pppppppuVar12;
        while( true ) {
          uVar11 = (ulong)*(byte *)((long)ppppppuVar3 + (long)pppppppuVar9);
          if (0x3a < uVar11) goto LAB_002f6845;
          if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) break;
          pppppppuVar9 = (ulong *******)((long)pppppppuVar9 + 1);
          pppppppuVar14[5] = (ulong ******)pppppppuVar9;
          if ((ulong *******)puVar13 == pppppppuVar9) goto LAB_002f5ec8;
        }
        if (uVar11 == 0x3a) {
          pppppppuVar14[5] = (ulong ******)((long)pppppppuVar9 + 1);
          FUN_003232a0(&local_158);
          auVar23._8_8_ = extraout_RDX_01;
          auVar23._0_8_ = pppppppuStack_150;
          pppppppuVar9 = pppppppuVar14;
          if (local_158 != (ulong *******)0xffffffffffffffff) {
            local_b8 = local_148;
            local_c8 = pppppppuStack_150;
            puVar13 = (uint *)local_148;
            unaff_R12 = local_158;
            goto LAB_002f55d0;
          }
        }
        else {
LAB_002f6845:
          local_130 = (ulong *******)&DAT_00000006;
          pppppppuVar9 = (ulong *******)&local_130;
          auVar23 = FUN_004e2700(pppppppuVar14);
        }
      }
      else {
LAB_002f5ec8:
        local_130 = (ulong *******)0x3;
                    /* try { // try from 002f5ed8 to 002f5f4e has its CatchHandler @ 002f69c7 */
        pppppppuVar9 = (ulong *******)&local_130;
        auVar23 = FUN_004e2700(pppppppuVar14);
      }
      pppppppuVar18 = (ulong *******)0xffffffffffffffff;
      bVar4 = false;
      goto LAB_002f6127;
    }
    local_158 = (ulong *******)0x16a50e;
    pppppppuStack_150 = (ulong *******)&DAT_0000000c;
    local_130 = (ulong *******)&local_158;
    local_128 = (ulong *******)&LAB_0062ad60;
    pppppppuVar14 = (ulong *******)&local_130;
    auVar23 = FUN_00683ec0(&DAT_00161cc1);
    break;
  default:
    goto switchD_002f5660_caseD_d;
  case (ulong *******)0xe:
    puVar13 = (uint *)(*(ulong *)((long)local_128 + 6) ^ 0x7473656769645f67 |
                      (ulong)*local_128 ^ 0x5f676e69646e6962);
    if ((ulong *******)puVar13 == (ulong *******)0x0) {
      if (local_170 == (ulong *******)0xffffffffffffffff) {
        puVar13 = (uint *)pppppppuVar14[4];
        pppppppuVar9 = (ulong *******)pppppppuVar14[5];
        if (pppppppuVar9 < puVar13) {
          ppppppuVar3 = *pppppppuVar12;
          while( true ) {
            uVar11 = (ulong)*(byte *)((long)ppppppuVar3 + (long)pppppppuVar9);
            if (0x3a < uVar11) goto LAB_002f686c;
            if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) break;
            pppppppuVar9 = (ulong *******)((long)pppppppuVar9 + 1);
            pppppppuVar14[5] = (ulong ******)pppppppuVar9;
            if ((ulong *******)puVar13 == pppppppuVar9) goto LAB_002f5efb;
          }
          if (uVar11 != 0x3a) {
LAB_002f686c:
            local_130 = (ulong *******)&DAT_00000006;
            pppppppuVar9 = (ulong *******)&local_130;
            auVar25 = FUN_004e2700(pppppppuVar14);
            pppppppuVar14 = pppppppuVar9;
            goto LAB_002f5f22;
          }
          pppppppuVar14[5] = (ulong ******)((long)pppppppuVar9 + 1);
          FUN_003232a0(&local_158);
          if (local_158 != (ulong *******)0xffffffffffffffff) {
            local_160 = pppppppuStack_150;
            local_170 = local_158;
            local_70 = local_148;
            goto LAB_002f55d0;
          }
          auVar25._8_8_ = extraout_RDX_02;
          auVar25._0_8_ = 0xffffffffffffffff;
          pppppppuVar12 = pppppppuStack_150;
        }
        else {
LAB_002f5efb:
          local_130 = (ulong *******)0x3;
          pppppppuVar9 = (ulong *******)&local_130;
          auVar25 = FUN_004e2700(pppppppuVar14);
          pppppppuVar14 = pppppppuVar9;
LAB_002f5f22:
          pppppppuVar12 = auVar25._0_8_;
        }
        auVar8 = auVar25._1_15_;
        bVar4 = false;
        goto LAB_002f6140;
      }
      local_158 = (ulong *******)0x16a51a;
      pppppppuStack_150 = (ulong *******)&DAT_0000000e;
      local_130 = (ulong *******)&local_158;
      local_128 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 002f66e0 to 002f6921 has its CatchHandler @ 002f69c7 */
      pppppppuVar14 = (ulong *******)&local_130;
      auVar23 = FUN_00683ec0(&DAT_00161cc1);
    }
    else {
      puVar13 = (uint *)(*(ulong *)((long)local_128 + 6) ^ 0x62645f7972616d6d |
                        (ulong)*local_128 ^ 0x6d6d75735f736168);
      if ((ulong *******)puVar13 != (ulong *******)0x0) goto switchD_002f5660_caseD_d;
      if (local_181 == 2) {
        puVar13 = (uint *)pppppppuVar14[4];
        pppppppuVar9 = (ulong *******)pppppppuVar14[5];
        if (pppppppuVar9 < puVar13) {
          ppppppuVar3 = *pppppppuVar12;
          while( true ) {
            uVar11 = (ulong)*(byte *)((long)ppppppuVar3 + (long)pppppppuVar9);
            if (0x3a < uVar11) goto LAB_002f692a;
            if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) break;
            pppppppuVar9 = (ulong *******)((long)pppppppuVar9 + 1);
            pppppppuVar14[5] = (ulong ******)pppppppuVar9;
            if ((ulong *******)puVar13 == pppppppuVar9) goto LAB_002f5fc2;
          }
          if (uVar11 == 0x3a) {
            pppppppuVar14[5] = (ulong ******)((long)pppppppuVar9 + 1);
            FUN_002f36d0(&local_158);
            auVar23._8_8_ = extraout_RDX_04;
            auVar23._0_8_ = pppppppuStack_150;
            if ((char)local_158 != '\x01') {
              local_181 = local_158._1_1_;
              goto LAB_002f55d0;
            }
          }
          else {
LAB_002f692a:
            local_130 = (ulong *******)&DAT_00000006;
                    /* try { // try from 002f6933 to 002f693f has its CatchHandler @ 002f6954 */
            pppppppuVar9 = (ulong *******)&local_130;
            auVar23 = FUN_004e2700(pppppppuVar14);
            pppppppuVar14 = pppppppuVar9;
          }
        }
        else {
LAB_002f5fc2:
          local_130 = (ulong *******)0x3;
                    /* try { // try from 002f5fcb to 002f5fd7 has its CatchHandler @ 002f6954 */
          pppppppuVar9 = (ulong *******)&local_130;
          auVar23 = FUN_004e2700(pppppppuVar14);
          pppppppuVar14 = pppppppuVar9;
        }
      }
      else {
        local_158 = (ulong *******)0x16a547;
        pppppppuStack_150 = (ulong *******)&DAT_0000000e;
        local_130 = (ulong *******)&local_158;
        local_128 = (ulong *******)&LAB_0062ad60;
        pppppppuVar14 = (ulong *******)&local_130;
        auVar23 = FUN_00683ec0(&DAT_00161cc1);
      }
    }
    break;
  case (ulong *******)0x16:
    auVar21[0] = -(*(char *)local_128 == s_native_conversat_001536a0[0]);
    auVar21[1] = -(*(char *)((long)local_128 + 1) == s_native_conversat_001536a0[1]);
    auVar21[2] = -(*(char *)((long)local_128 + 2) == s_native_conversat_001536a0[2]);
    auVar21[3] = -(*(char *)((long)local_128 + 3) == s_native_conversat_001536a0[3]);
    auVar21[4] = -(*(char *)((long)local_128 + 4) == s_native_conversat_001536a0[4]);
    auVar21[5] = -(*(char *)((long)local_128 + 5) == s_native_conversat_001536a0[5]);
    auVar21[6] = -(*(char *)((long)local_128 + 6) == s_native_conversat_001536a0[6]);
    auVar21[7] = -(*(char *)((long)local_128 + 7) == s_native_conversat_001536a0[7]);
    auVar21[8] = -(*(char *)(local_128 + 1) == s_native_conversat_001536a0[8]);
    auVar21[9] = -(*(char *)((long)local_128 + 9) == s_native_conversat_001536a0[9]);
    auVar21[10] = -(*(char *)((long)local_128 + 10) == s_native_conversat_001536a0[10]);
    auVar21[0xb] = -(*(char *)((long)local_128 + 0xb) == s_native_conversat_001536a0[0xb]);
    auVar21[0xc] = -(*(char *)((long)local_128 + 0xc) == s_native_conversat_001536a0[0xc]);
    auVar21[0xd] = -(*(char *)((long)local_128 + 0xd) == s_native_conversat_001536a0[0xd]);
    auVar21[0xe] = -(*(char *)((long)local_128 + 0xe) == s_native_conversat_001536a0[0xe]);
    auVar21[0xf] = -(*(char *)((long)local_128 + 0xf) == s_native_conversat_001536a0[0xf]);
    auVar22[0] = -(*(char *)((long)local_128 + 6) == s__conversation_id_00153ad0[0]);
    auVar22[1] = -(*(char *)((long)local_128 + 7) == s__conversation_id_00153ad0[1]);
    auVar22[2] = -(*(char *)(local_128 + 1) == s__conversation_id_00153ad0[2]);
    auVar22[3] = -(*(char *)((long)local_128 + 9) == s__conversation_id_00153ad0[3]);
    auVar22[4] = -(*(char *)((long)local_128 + 10) == s__conversation_id_00153ad0[4]);
    auVar22[5] = -(*(char *)((long)local_128 + 0xb) == s__conversation_id_00153ad0[5]);
    auVar22[6] = -(*(char *)((long)local_128 + 0xc) == s__conversation_id_00153ad0[6]);
    auVar22[7] = -(*(char *)((long)local_128 + 0xd) == s__conversation_id_00153ad0[7]);
    auVar22[8] = -(*(char *)((long)local_128 + 0xe) == s__conversation_id_00153ad0[8]);
    auVar22[9] = -(*(char *)((long)local_128 + 0xf) == s__conversation_id_00153ad0[9]);
    auVar22[10] = -(*(char *)(local_128 + 2) == s__conversation_id_00153ad0[10]);
    auVar22[0xb] = -(*(char *)((long)local_128 + 0x11) == s__conversation_id_00153ad0[0xb]);
    auVar22[0xc] = -(*(char *)((long)local_128 + 0x12) == s__conversation_id_00153ad0[0xc]);
    auVar22[0xd] = -(*(char *)((long)local_128 + 0x13) == s__conversation_id_00153ad0[0xd]);
    auVar22[0xe] = -(*(char *)((long)local_128 + 0x14) == s__conversation_id_00153ad0[0xe]);
    auVar22[0xf] = -(*(char *)((long)local_128 + 0x15) == s__conversation_id_00153ad0[0xf]);
    auVar22 = auVar22 & auVar21;
    if ((ushort)((ushort)(SUB161(auVar22 >> 7,0) & 1) | (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar22[0xf] >> 7) << 0xf) != 0xffff) goto switchD_002f5660_caseD_d;
    if (local_180 == (ulong *******)0xffffffffffffffff) {
      puVar13 = (uint *)pppppppuVar14[4];
      pppppppuVar9 = (ulong *******)pppppppuVar14[5];
      if (pppppppuVar9 < puVar13) {
        ppppppuVar3 = *pppppppuVar12;
        while( true ) {
          uVar11 = (ulong)*(byte *)((long)ppppppuVar3 + (long)pppppppuVar9);
          if (0x3a < uVar11) goto LAB_002f6820;
          if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) break;
          pppppppuVar9 = (ulong *******)((long)pppppppuVar9 + 1);
          pppppppuVar14[5] = (ulong ******)pppppppuVar9;
          if ((ulong *******)puVar13 == pppppppuVar9) goto LAB_002f5f2f;
        }
        if (uVar11 == 0x3a) {
          pppppppuVar14[5] = (ulong ******)((long)pppppppuVar9 + 1);
          FUN_003232a0(&local_158);
          auVar23._8_8_ = extraout_RDX_03;
          auVar23._0_8_ = pppppppuStack_150;
          if (local_158 == (ulong *******)0xffffffffffffffff) {
            local_180 = (ulong *******)0xffffffffffffffff;
            break;
          }
          local_180 = local_158;
          local_c0 = local_148;
          local_a0 = pppppppuStack_150;
          goto LAB_002f55d0;
        }
LAB_002f6820:
        local_130 = (ulong *******)&DAT_00000006;
        pppppppuVar9 = (ulong *******)&local_130;
        auVar23 = FUN_004e2700(pppppppuVar14);
        pppppppuVar14 = pppppppuVar9;
      }
      else {
LAB_002f5f2f:
        local_130 = (ulong *******)0x3;
        pppppppuVar9 = (ulong *******)&local_130;
        auVar23 = FUN_004e2700(pppppppuVar14);
        pppppppuVar14 = pppppppuVar9;
      }
LAB_002f5f4f:
      local_180 = (ulong *******)0xffffffffffffffff;
    }
    else {
      local_158 = (ulong *******)0x16a4f8;
      pppppppuStack_150 = (ulong *******)0x16;
      local_130 = (ulong *******)&local_158;
      local_128 = (ulong *******)&LAB_0062ad60;
      pppppppuVar14 = (ulong *******)&local_130;
      puVar13 = (uint *)local_180;
      auVar23 = FUN_00683ec0(&DAT_00161cc1);
    }
  }
  bVar4 = false;
  pppppppuVar9 = pppppppuVar14;
  goto LAB_002f6127;
switchD_002f5660_caseD_d:
  auVar23 = FUN_00329580(pppppppuVar14);
  if (auVar23._0_8_ != 0) goto LAB_002f5e50;
  goto LAB_002f55d0;
LAB_002f5e50:
  bVar4 = false;
LAB_002f6127:
  pppppppuVar12 = auVar23._0_8_;
  auVar5._8_8_ = auVar23._8_8_;
  auVar5._0_8_ = (undefined1 *)((long)local_170 + -1);
  auVar8 = auVar5._1_15_;
  pppppppuVar14 = pppppppuVar9;
  if ((undefined1 *)((long)local_170 + -1) < (undefined1 *)0xfffffffffffffffe) {
    auVar26 = (*(code *)PTR_free_00713af8)(local_160);
    auVar8 = auVar26._1_15_;
    pppppppuVar14 = pppppppuVar9;
  }
LAB_002f6140:
  pppppppuVar18 = (ulong *******)((long)pppppppuVar18 + -1);
  if (pppppppuVar18 < (ulong *******)0xfffffffffffffffe) {
    auVar26 = (*(code *)PTR_free_00713af8)(local_c8);
    auVar8 = auVar26._1_15_;
  }
  bVar20 = (undefined1 *)((long)local_180 + 1) < (undefined1 *)0x2;
  auVar27._1_7_ = auVar8._0_7_;
  auVar27[0] = bVar20;
  auVar27._8_8_ = auVar8._7_8_;
  local_108 = (ulong *******)puVar13;
  pppppppuVar9 = local_a0;
  local_110 = pppppppuVar18;
  pppppppuVar19 = (ulong *******)0xffffffffffffffff;
  if (!bVar4 && !bVar20) {
    auVar27 = (*(code *)PTR_free_00713af8)();
    local_108 = (ulong *******)puVar13;
  }
LAB_002f617a:
  local_170 = auVar27._8_8_;
  local_120 = auVar27._0_8_;
  *(char *)(param_2 + 7) = *(char *)(param_2 + 7) + '\x01';
  local_d0 = (byte)pppppppuVar9;
  pppppppuVar9 = pppppppuVar14;
  local_130 = pppppppuVar19;
  local_128 = pppppppuVar12;
  local_118 = unaff_R12;
  local_100 = (long)local_170;
  local_f8 = pppppppuVar14;
  local_f0 = param_5;
  pppppppuStack_e8 = in_R10;
  local_e0 = param_6;
  pppppppuStack_d8 = in_R11;
  local_c8 = local_110;
  local_c0 = local_120;
  local_b8 = local_108;
                    /* try { // try from 002f61fc to 002f6203 has its CatchHandler @ 002f69f1 */
  auVar26 = FUN_004e3830();
  auVar6._8_8_ = pppppppuVar14;
  auVar6._0_8_ = local_c0;
  pppppppuVar18 = auVar26._0_8_;
  auVar28._8_8_ = auVar26._8_8_;
  auVar28._0_8_ = &local_f0;
  local_138 = CONCAT71(uStack_cf,local_d0);
  local_148 = local_e0;
  pppppppuStack_140 = pppppppuStack_d8;
  local_158 = local_f0;
  pppppppuStack_150 = pppppppuStack_e8;
  if (pppppppuVar19 == (ulong *******)0xffffffffffffffff) {
    pppppppuVar19 = (ulong *******)0xffffffffffffffff;
    if (pppppppuVar18 != (ulong *******)0x0) {
      ppppppuVar3 = *pppppppuVar18;
      if (ppppppuVar3 == (ulong ******)0x1) {
        ppppppuVar3 = pppppppuVar18[1];
        if ((1 < ((uint)ppppppuVar3 & 3) - 2) && (((ulong)ppppppuVar3 & 3) != 0)) {
                    /* try { // try from 002f6317 to 002f6319 has its CatchHandler @ 002f6945 */
          (**(code **)((long)ppppppuVar3 + 0x17))((long)ppppppuVar3 - 1);
        }
      }
      else {
joined_r0x002f6557:
        local_f0 = local_158;
        pppppppuStack_e8 = pppppppuStack_150;
        local_e0 = local_148;
        pppppppuStack_d8 = pppppppuStack_140;
        if ((ppppppuVar3 == (ulong ******)0x0) && (pppppppuVar18[2] != (ulong ******)0x0)) {
          (*(code *)PTR_free_00713af8)(pppppppuVar18[1]);
        }
      }
LAB_002f65d1:
      pppppppuVar19 = (ulong *******)0xffffffffffffffff;
      auVar28 = (*(code *)PTR_free_00713af8)();
      pppppppuVar17 = pppppppuVar18;
    }
  }
  else if (pppppppuVar18 == (ulong *******)0x0) {
    local_48 = local_e0;
    pppppppuStack_40 = pppppppuStack_d8;
    local_58 = local_f0;
    pppppppuStack_50 = pppppppuStack_e8;
    pppppppuVar9 = local_b8;
    pppppppuVar17 = local_c8;
    local_38 = local_138;
    auVar28 = auVar6;
  }
  else {
    if (pppppppuVar19 != (ulong *******)0x0) {
      auVar28 = (*(code *)PTR_free_00713af8)(pppppppuVar12);
    }
    pppppppuVar17 = local_c8;
    if (unaff_R12 != (ulong *******)0x0) {
      auVar28 = (*(code *)PTR_free_00713af8)();
    }
    pppppppuVar19 = (ulong *******)0xffffffffffffffff;
    if (local_170 != (ulong *******)0x0) {
      auVar28 = (*(code *)PTR_free_00713af8)();
      pppppppuVar17 = pppppppuVar14;
    }
    pppppppuVar12 = pppppppuVar18;
  }
LAB_002f65da:
  if (pppppppuVar19 != (ulong *******)0xffffffffffffffff) {
    param_1[2] = auVar28._0_8_;
    param_1[3] = unaff_R12;
    param_1[4] = pppppppuVar17;
    param_1[5] = pppppppuVar9;
    param_1[6] = local_170;
    param_1[7] = auVar28._8_8_;
    param_1[8] = local_58;
    param_1[9] = pppppppuStack_50;
    param_1[10] = local_48;
    param_1[0xb] = pppppppuStack_40;
    param_1[0xc] = local_38;
    *param_1 = pppppppuVar19;
    param_1[1] = pppppppuVar12;
    return;
  }
LAB_002f665d:
  uVar10 = FUN_0021b8c0(pppppppuVar12,param_2);
LAB_002f5542:
  param_1[1] = uVar10;
  *param_1 = 0xfffffffffffffffe;
  return;
}

