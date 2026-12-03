// FUN_00303910

void FUN_00303910(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  char cVar10;
  ulong uVar11;
  char cVar12;
  uint uVar13;
  undefined1 *puVar14;
  long in_FS_OFFSET;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 local_120;
  long *local_118;
  uint local_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  long *local_100;
  uint local_f8;
  char local_f4;
  long *local_f0;
  byte local_e2;
  undefined1 local_e1;
  long *local_e0;
  uint local_d4;
  long *local_d0;
  ulong local_c8;
  long *local_c0;
  uint local_b8;
  uint local_b4;
  undefined1 *local_b0;
  long *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 local_90 [16];
  undefined8 *local_80;
  long local_78;
  undefined1 local_70;
  long local_68;
  undefined1 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48 [16];
  
  uVar6 = *(ulong *)(param_2 + 0x28);
  if (uVar6 < *(ulong *)(param_2 + 0x20)) {
    do {
      bVar2 = *(byte *)(*(long *)(param_2 + 0x18) + uVar6);
      if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) {
        local_80 = param_1;
        if (bVar2 != 0x7b) {
          plVar9 = (long *)FUN_004e30e0(param_2,&local_e1,&DAT_007055b8);
          goto LAB_0030469a;
        }
        pcVar1 = (char *)(param_2 + 0x38);
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          local_b0 = (undefined1 *)0x18;
          goto LAB_00303964;
        }
        *(ulong *)(param_2 + 0x28) = uVar6 + 1;
        local_70 = 1;
        local_78 = param_2;
        if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
          local_90 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
        }
        else {
          local_90 = FUN_006d1ac0();
          *(long *)(in_FS_OFFSET + -0x10) = local_90._8_8_;
          *(undefined1 *)(in_FS_OFFSET + -8) = 1;
        }
        *(long *)(in_FS_OFFSET + -0x18) = local_90._0_8_ + 1;
        local_b0 = &DAT_00152dd0;
        local_a8 = (long *)0x0;
        uStack_a0 = 0;
        local_98 = 0;
        goto LAB_00303a1c;
      }
      uVar6 = uVar6 + 1;
      *(ulong *)(param_2 + 0x28) = uVar6;
    } while (*(ulong *)(param_2 + 0x20) != uVar6);
  }
  local_b0 = (undefined1 *)0x5;
LAB_00303964:
  uVar7 = FUN_004e2700(param_2,&local_b0);
  param_1[1] = uVar7;
  *param_1 = 0;
  return;
LAB_00303a1c:
                    /* try { // try from 00303a24 to 00303a54 has its CatchHandler @ 003047db */
  FUN_002cd880(&local_120,&local_78);
  lVar4 = local_78;
  plVar8 = local_118;
  if ((char)local_120 != '\x01') {
    if (local_120._1_1_ != '\x01') {
      local_58 = uStack_a0;
      uStack_50 = local_98;
      puVar14 = local_b0;
      plVar8 = local_a8;
      goto LAB_0030452f;
    }
    FUN_00315000(&local_120,local_78);
    plVar8 = local_118;
    if ((char)local_120 != '\x01') {
      plVar9 = *(long **)(lVar4 + 0x20);
      plVar8 = *(long **)(lVar4 + 0x28);
      if (plVar8 < plVar9) {
        uVar13 = (uint)local_120._1_1_;
        while( true ) {
          uVar6 = (ulong)*(byte *)(*(long *)(lVar4 + 0x18) + (long)plVar8);
          if (0x3a < uVar6) goto LAB_00304700;
          if ((0x100002600U >> (uVar6 & 0x3f) & 1) == 0) break;
          plVar8 = (long *)((long)plVar8 + 1);
          *(long **)(lVar4 + 0x28) = plVar8;
          if (plVar9 == plVar8) goto LAB_003045ae;
        }
        if (uVar6 == 0x3a) {
          plVar8 = (long *)((long)plVar8 + 1);
          *(long **)(lVar4 + 0x28) = plVar8;
          if (plVar8 < plVar9) {
            while( true ) {
              bVar2 = *(byte *)(*(long *)(lVar4 + 0x18) + (long)plVar8);
              if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0))
              break;
              plVar8 = (long *)((long)plVar8 + 1);
              *(long **)(lVar4 + 0x28) = plVar8;
              if (plVar9 == plVar8) goto LAB_003044e4;
            }
            local_e2 = local_120._1_1_;
            if (bVar2 == 0x5b) {
              pcVar1 = (char *)(lVar4 + 0x38);
              *pcVar1 = *pcVar1 + -1;
              if (*pcVar1 != '\0') {
                *(undefined1 **)(lVar4 + 0x28) = (undefined1 *)((long)plVar8 + 1);
                local_108 = (long *)lVar4;
                local_100 = (long *)CONCAT71(local_100._1_7_,1);
                    /* try { // try from 00303ee7 to 00304023 has its CatchHandler @ 003047db */
                FUN_002cd610(&local_120,&local_108);
                if ((char)local_120 == '\x01') {
                  plVar8 = local_118;
                  cVar10 = -1;
                }
                else {
                  if (local_120._1_1_ != '\x01') {
                    uVar7 = 0;
                    goto LAB_00303fbe;
                  }
                  auVar16 = FUN_002f2db0(local_108);
                  local_e0 = auVar16._8_8_;
                  if ((auVar16._0_8_ & 1) == 0) {
                    FUN_002cd610(&local_120,&local_108);
                    if ((char)local_120 != '\x01') {
                      uVar7 = 1;
                      if (local_120._1_1_ != '\x01') goto LAB_00303fbe;
                      FUN_002f2ae0(&local_120,local_108);
                      if ((int)local_120 != 1) {
                        uVar13 = local_120._4_4_;
                        FUN_002cd610(&local_120,&local_108);
                        if ((char)local_120 != '\x01') {
                          uVar7 = 2;
                          if (local_120._1_1_ != '\x01') {
LAB_00303fbe:
                            plVar8 = (long *)FUN_0064ece0(uVar7,&
                                                  PTR_s_struct_FamilyCooldownEntry_with_4_00705178,
                                                  &DAT_00704090);
                            cVar10 = -1;
                            goto LAB_00304036;
                          }
                          FUN_0030b3e0(&local_120,local_108);
                          if ((char)local_120 != '\x01') {
                            local_f0 = (long *)CONCAT71(local_f0._1_7_,local_120._1_1_);
                            FUN_002cd610(&local_120,&local_108);
                            if ((char)local_120 != '\x01') {
                              uVar7 = 3;
                              if (local_120._1_1_ == '\x01') {
                                auVar16 = FUN_002f2db0(local_108);
                                plVar8 = auVar16._8_8_;
                                cVar10 = -1;
                                if ((auVar16._0_8_ & 1) == 0) {
                                  plVar9 = plVar8;
                                  plVar8 = local_e0;
                                  cVar10 = (char)local_f0;
                                }
                                goto LAB_00304036;
                              }
                              goto LAB_00303fbe;
                            }
                          }
                        }
                      }
                    }
                    plVar8 = local_118;
                  }
                  else {
                    plVar8 = local_e0;
                  }
                  cVar10 = -1;
                }
LAB_00304036:
                *(char *)(lVar4 + 0x38) = *(char *)(lVar4 + 0x38) + '\x01';
                uStack_10c = CONCAT31(uStack_10c._1_3_,cVar10);
                local_120 = plVar8;
                local_118 = plVar9;
                local_110 = uVar13;
                    /* try { // try from 0030404d to 00304057 has its CatchHandler @ 003047a9 */
                plVar9 = (long *)FUN_004e38d0(lVar4);
                local_100 = (long *)CONCAT44(local_100._4_4_,local_110);
                local_108 = local_118;
                if (cVar10 != -1) {
                  cVar12 = -1;
                  if (plVar9 != (long *)0x0) goto LAB_0030434b;
                  goto LAB_003042e4;
                }
                cVar12 = -1;
                if (plVar9 == (long *)0x0) {
                  plVar9 = plVar8;
                }
                else {
                  local_f0 = plVar9;
                  if (*plVar9 == 1) {
                    uVar6 = plVar9[1];
                    if ((1 < ((uint)uVar6 & 3) - 2) && ((uVar6 & 3) != 0)) {
                    /* try { // try from 003040f5 to 003040f7 has its CatchHandler @ 00304775 */
                      (**(code **)(uVar6 + 0x17))(uVar6 - 1);
                    }
                  }
                  else if ((*plVar9 == 0) && (plVar9[2] != 0)) {
                    (*(code *)PTR_free_00713af8)(plVar9[1]);
                  }
                  (*(code *)PTR_free_00713af8)(local_f0);
                  plVar9 = plVar8;
                }
                goto LAB_0030434b;
              }
              local_120 = (long *)&DAT_00000018;
              plVar8 = (long *)FUN_004e2700(lVar4,&local_120);
            }
            else {
              if (bVar2 != 0x7b) {
                plVar9 = (long *)FUN_004e30e0(lVar4,&local_e1,&DAT_00705998);
                goto LAB_0030472f;
              }
              pcVar1 = (char *)(lVar4 + 0x38);
              *pcVar1 = *pcVar1 + -1;
              if (*pcVar1 != '\0') {
                *(undefined1 **)(lVar4 + 0x28) = (undefined1 *)((long)plVar8 + 1);
                local_68 = lVar4;
                local_60 = 1;
                local_c8 = 0;
                local_d4 = 0;
                local_f0 = (long *)0x0;
                cVar10 = -1;
LAB_00303b40:
                    /* try { // try from 00303b40 to 00303b8b has its CatchHandler @ 003047d9 */
                FUN_002cd880(&local_120,&local_68);
                lVar5 = local_68;
                auVar16._8_8_ = local_e0;
                auVar16._0_8_ = local_d0;
                if ((char)local_120 == '\x01') {
                  plVar8 = local_118;
                  goto LAB_00303f38;
                }
                if (local_120._1_1_ != '\x01') {
                  if (((ulong)local_f0 & 1) == 0) {
                    local_108 = (long *)0x16a42c;
                    local_100 = (long *)&DAT_0000000e;
                    local_120 = &local_108;
                    local_118 = (long *)&LAB_0062ad60;
                    plVar9 = (long *)FUN_00683ec0(&DAT_00161957,&local_120);
                  }
                  else if ((local_d4 & 1) == 0) {
                    local_108 = (long *)0x16a43a;
                    local_100 = (long *)&DAT_0000000b;
                    local_120 = &local_108;
                    local_118 = (long *)&LAB_0062ad60;
                    /* try { // try from 00304136 to 00304276 has its CatchHandler @ 003047db */
                    plVar9 = (long *)FUN_00683ec0(&DAT_00161957,&local_120);
                  }
                  else {
                    if (cVar10 == -1) {
                      local_108 = (long *)0x158a60;
                      local_100 = (long *)&DAT_00000004;
                      local_120 = &local_108;
                      local_118 = (long *)&LAB_0062ad60;
                      plVar9 = (long *)FUN_00683ec0(&DAT_00161957,&local_120);
                      goto LAB_00304277;
                    }
                    plVar8 = local_e0;
                    if ((local_c8 & 1) != 0) goto LAB_0030427d;
                    local_108 = (long *)0x16a445;
                    local_100 = (long *)&DAT_0000000f;
                    local_120 = &local_108;
                    local_118 = (long *)&LAB_0062ad60;
                    plVar9 = (long *)FUN_00683ec0(&DAT_00161957,&local_120);
                  }
LAB_00304277:
                  plVar8 = plVar9;
LAB_0030427a:
                  auVar16._8_8_ = local_e0;
                  auVar16._0_8_ = plVar9;
                  cVar10 = -1;
                  goto LAB_0030427d;
                }
                plVar9 = (long *)(local_68 + 0x18);
                *(long *)(local_68 + 0x28) = *(long *)(local_68 + 0x28) + 1;
                *(undefined8 *)(local_68 + 0x10) = 0;
                FUN_00687f00(&local_120,plVar9,local_68);
                plVar8 = local_118;
                if ((int)local_120 == 2) goto LAB_00303f38;
                switch(CONCAT44(uStack_10c,local_110)) {
                case 4:
                  if ((int)*local_118 == 0x646e696b) {
                    if (cVar10 == -1) {
                      uVar6 = *(ulong *)(lVar5 + 0x28);
                      if (*(ulong *)(lVar5 + 0x20) <= uVar6) {
LAB_0030424d:
                        local_120 = (long *)0x3;
                        plVar9 = (long *)FUN_004e2700(lVar5,&local_120);
                        goto LAB_00304277;
                      }
                      lVar3 = *plVar9;
                      while( true ) {
                        uVar11 = (ulong)*(byte *)(lVar3 + uVar6);
                        if (0x3a < uVar11) goto LAB_003044b2;
                        if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) break;
                        uVar6 = uVar6 + 1;
                        *(ulong *)(lVar5 + 0x28) = uVar6;
                        if (*(ulong *)(lVar5 + 0x20) == uVar6) goto LAB_0030424d;
                      }
                      if (uVar11 != 0x3a) {
LAB_003044b2:
                        local_120 = (long *)0x6;
                        plVar9 = (long *)FUN_004e2700(lVar5,&local_120);
                        goto LAB_00304277;
                      }
                      *(ulong *)(lVar5 + 0x28) = uVar6 + 1;
                    /* try { // try from 00303e56 to 00303e62 has its CatchHandler @ 00304787 */
                      plVar9 = (long *)FUN_0030b3e0(&local_108,lVar5);
                      if ((char)local_108 != '\x01') {
                        cVar10 = local_108._1_1_;
                        goto LAB_00303b40;
                      }
LAB_00304392:
                      plVar8 = local_100;
                      goto LAB_0030427a;
                    }
                    local_108 = (long *)0x158a60;
                    local_100 = (long *)&DAT_00000004;
                    local_120 = &local_108;
                    local_118 = (long *)&LAB_0062ad60;
                    plVar9 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_120);
                    goto LAB_00304277;
                  }
                  break;
                case 0xb:
                  if (*(long *)((long)local_118 + 3) == 0x6576697475636573 &&
                      *local_118 == 0x74756365736e6f63) {
                    if (local_d4 != 0) {
                      local_108 = (long *)0x16a43a;
                      local_100 = (long *)&DAT_0000000b;
                      local_120 = &local_108;
                      local_118 = (long *)&LAB_0062ad60;
                      plVar9 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_120);
                      goto LAB_00304277;
                    }
                    uVar6 = *(ulong *)(lVar5 + 0x28);
                    if (uVar6 < *(ulong *)(lVar5 + 0x20)) {
                      lVar3 = *plVar9;
                      while( true ) {
                        uVar11 = (ulong)*(byte *)(lVar3 + uVar6);
                        if (0x3a < uVar11) goto LAB_003044cb;
                        if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) break;
                        uVar6 = uVar6 + 1;
                        *(ulong *)(lVar5 + 0x28) = uVar6;
                        if (*(ulong *)(lVar5 + 0x20) == uVar6) goto LAB_00304263;
                      }
                      if (uVar11 == 0x3a) {
                        *(ulong *)(lVar5 + 0x28) = uVar6 + 1;
                    /* try { // try from 00303d27 to 00303d33 has its CatchHandler @ 00304789 */
                        plVar9 = (long *)FUN_002f2ae0(&local_108,lVar5);
                        if ((int)local_108 == 1) goto LAB_00304392;
                        local_b4 = local_108._4_4_;
                        local_d4 = 1;
                        goto LAB_00303b40;
                      }
LAB_003044cb:
                      local_120 = (long *)0x6;
                      plVar9 = (long *)FUN_004e2700(lVar5,&local_120);
                    }
                    else {
LAB_00304263:
                      local_120 = (long *)0x3;
                      plVar9 = (long *)FUN_004e2700(lVar5,&local_120);
                    }
                    goto LAB_00304277;
                  }
                  break;
                case 0xe:
                  if (*(long *)((long)local_118 + 6) == 0x736d5f68636f7065 &&
                      *local_118 == 0x70655f6c69746e75) {
                    if (local_f0 != (long *)0x0) {
                      local_108 = (long *)0x16a42c;
                      local_100 = (long *)&DAT_0000000e;
                      local_120 = &local_108;
                      local_118 = (long *)&LAB_0062ad60;
                      plVar9 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_120);
                      goto LAB_00304277;
                    }
                    uVar6 = *(ulong *)(lVar5 + 0x28);
                    if (uVar6 < *(ulong *)(lVar5 + 0x20)) {
                      lVar3 = *plVar9;
                      do {
                        uVar11 = (ulong)*(byte *)(lVar3 + uVar6);
                        if (0x3a < uVar11) {
LAB_00303d85:
                          local_120 = (long *)&DAT_00000006;
                          uVar7 = FUN_004e2700(lVar5,&local_120);
                          goto LAB_00303c4f;
                        }
                        if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) {
                          if (uVar11 != 0x3a) goto LAB_00303d85;
                          *(ulong *)(lVar5 + 0x28) = uVar6 + 1;
                    /* try { // try from 00303d61 to 00303d98 has its CatchHandler @ 0030478d */
                          auVar16 = FUN_002f2db0(lVar5);
                          goto LAB_00303d6e;
                        }
                        uVar6 = uVar6 + 1;
                        *(ulong *)(lVar5 + 0x28) = uVar6;
                      } while (*(ulong *)(lVar5 + 0x20) != uVar6);
                    }
                    local_120 = (long *)0x3;
                    /* try { // try from 00303c44 to 00303c4e has its CatchHandler @ 0030478d */
                    uVar7 = FUN_004e2700(lVar5,&local_120);
LAB_00303c4f:
                    auVar16._8_8_ = uVar7;
                    auVar16._0_8_ = 1;
LAB_00303d6e:
                    local_e0 = auVar16._8_8_;
                    local_f0 = (long *)0x1;
                    if ((auVar16._0_8_ & 1) != 0) {
                      cVar10 = -1;
                      plVar8 = local_e0;
                      goto LAB_0030427d;
                    }
                    goto LAB_00303b40;
                  }
                  break;
                case 0xf:
                  if (*(long *)((long)local_118 + 7) != 0x736d5f6465746164 ||
                      *local_118 != 0x6470755f7473616c) break;
                  if (local_c8 != 0) {
                    local_108 = (long *)0x16a445;
                    local_100 = (long *)&DAT_0000000f;
                    local_120 = &local_108;
                    local_118 = (long *)&LAB_0062ad60;
                    plVar9 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_120);
                    goto LAB_00304277;
                  }
                  uVar6 = *(ulong *)(lVar5 + 0x28);
                  if (uVar6 < *(ulong *)(lVar5 + 0x20)) {
                    lVar3 = *plVar9;
                    do {
                      uVar11 = (ulong)*(byte *)(lVar3 + uVar6);
                      if (0x3a < uVar11) {
LAB_00303eae:
                        local_120 = (long *)&DAT_00000006;
                        local_d0 = (long *)FUN_004e2700(lVar5,&local_120);
                        goto LAB_00303e39;
                      }
                      if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) {
                        if (uVar11 != 0x3a) goto LAB_00303eae;
                        *(ulong *)(lVar5 + 0x28) = uVar6 + 1;
                    /* try { // try from 00303e85 to 00303ec6 has its CatchHandler @ 0030478b */
                        auVar15 = FUN_002f2db0(lVar5);
                        goto LAB_00303e97;
                      }
                      uVar6 = uVar6 + 1;
                      *(ulong *)(lVar5 + 0x28) = uVar6;
                    } while (*(ulong *)(lVar5 + 0x20) != uVar6);
                  }
                  local_120 = (long *)0x3;
                    /* try { // try from 00303e29 to 00303e38 has its CatchHandler @ 0030478b */
                  local_d0 = (long *)FUN_004e2700(lVar5,&local_120);
LAB_00303e39:
                  auVar15._8_8_ = local_d0;
                  auVar15._0_8_ = 1;
LAB_00303e97:
                  local_d0 = auVar15._8_8_;
                  auVar16._8_8_ = local_e0;
                  auVar16._0_8_ = auVar15._0_8_;
                  local_c8 = 1;
                  if ((auVar15._0_8_ & 1) != 0) goto LAB_0030439c;
                  goto LAB_00303b40;
                }
                    /* try { // try from 00303d00 to 00303d07 has its CatchHandler @ 003047d9 */
                plVar8 = (long *)FUN_00329580(lVar5);
                if (plVar8 == (long *)0x0) goto LAB_00303b40;
LAB_00303f38:
                auVar16._8_8_ = local_e0;
                auVar16._0_8_ = plVar8;
                cVar10 = -1;
                goto LAB_0030427d;
              }
              local_120 = (long *)&DAT_00000018;
              plVar8 = (long *)FUN_004e2700(lVar4,&local_120);
            }
          }
          else {
LAB_003044e4:
            local_120 = (long *)&DAT_00000005;
                    /* try { // try from 003044ed to 003044f9 has its CatchHandler @ 003047c3 */
            plVar8 = (long *)FUN_004e2700(lVar4,&local_120);
          }
        }
        else {
LAB_00304700:
          local_120 = (long *)&DAT_00000006;
                    /* try { // try from 00304709 to 0030476f has its CatchHandler @ 003047c3 */
          plVar8 = (long *)FUN_004e2700(lVar4,&local_120);
        }
      }
      else {
LAB_003045ae:
        local_120 = (long *)0x3;
                    /* try { // try from 003045b7 to 003045c3 has its CatchHandler @ 003047c3 */
        plVar8 = (long *)FUN_004e2700(lVar4,&local_120);
      }
    }
  }
  goto joined_r0x00304508;
LAB_0030439c:
  cVar10 = -1;
  plVar8 = local_d0;
LAB_0030427d:
  local_e0 = auVar16._8_8_;
  local_118 = auVar16._0_8_;
  *(char *)(lVar4 + 0x38) = *(char *)(lVar4 + 0x38) + '\x01';
  local_110 = local_b4;
  uStack_10c = CONCAT31(uStack_10c._1_3_,cVar10);
  local_120 = plVar8;
                    /* try { // try from 00304298 to 0030429f has its CatchHandler @ 00304794 */
  plVar9 = (long *)FUN_004e3830(lVar4);
  local_100 = (long *)CONCAT44(local_100._4_4_,local_110);
  local_108 = local_118;
  cVar12 = -1;
  local_e0 = plVar8;
  if (cVar10 == -1) {
    if (plVar9 != (long *)0x0) {
      local_f0 = plVar9;
      if (*plVar9 == 1) {
        uVar6 = plVar9[1];
        if ((1 < ((uint)uVar6 & 3) - 2) && ((uVar6 & 3) != 0)) {
                    /* try { // try from 00304338 to 0030433a has its CatchHandler @ 00304777 */
          (**(code **)(uVar6 + 0x17))(uVar6 - 1);
        }
      }
      else if ((*plVar9 == 0) && (plVar9[2] != 0)) {
        (*(code *)PTR_free_00713af8)(plVar9[1]);
      }
      (*(code *)PTR_free_00713af8)(local_f0);
    }
    plVar9 = local_e0;
  }
  else if (plVar9 == (long *)0x0) {
LAB_003042e4:
    plVar9 = plVar8;
    cVar12 = cVar10;
    local_108 = local_118;
    local_c0 = local_118;
    local_b8 = local_110;
  }
LAB_0030434b:
  if (cVar12 != -1) {
    local_f8 = local_b8;
    local_100 = local_c0;
                    /* try { // try from 00304373 to 003044de has its CatchHandler @ 003047db */
    local_108 = plVar9;
    local_f4 = cVar12;
    FUN_004c8fc0(&local_120,&local_b0,local_e2,&local_108);
    goto LAB_00303a1c;
  }
LAB_0030472f:
  plVar8 = (long *)FUN_0021b8c0(plVar9,lVar4);
joined_r0x00304508:
  if ((local_a8 != (long *)0x0) && ((long)local_a8 * 0x21 != -0x31)) {
    (*(code *)PTR_free_00713af8)(local_b0 + (long)local_a8 * -0x20 + -0x20);
  }
  local_90._8_8_ = local_48._8_8_;
  local_90._0_8_ = local_48._0_8_;
  puVar14 = (undefined1 *)0x0;
LAB_0030452f:
  *(char *)(param_2 + 0x38) = *(char *)(param_2 + 0x38) + '\x01';
  uStack_a0 = local_58;
  local_98 = uStack_50;
  local_b0 = puVar14;
  local_a8 = plVar8;
  local_48 = local_90;
                    /* try { // try from 00304560 to 00304567 has its CatchHandler @ 003047c5 */
  plVar9 = (long *)FUN_004e3830(param_2);
  if (puVar14 == (undefined1 *)0x0) {
    if (plVar9 == (long *)0x0) {
      plVar9 = plVar8;
      goto LAB_0030469a;
    }
    if (*plVar9 == 1) {
      uVar6 = plVar9[1];
      if ((1 < ((uint)uVar6 & 3) - 2) && ((uVar6 & 3) != 0)) {
                    /* try { // try from 00304688 to 0030468a has its CatchHandler @ 0030478f */
        (**(code **)(uVar6 + 0x17))(uVar6 - 1);
      }
    }
    else if ((*plVar9 == 0) && (plVar9[2] != 0)) {
      (*(code *)PTR_free_00713af8)(plVar9[1]);
    }
  }
  else {
    if (plVar9 == (long *)0x0) {
      *(undefined1 (*) [16])(local_80 + 4) = local_48;
      local_80[2] = local_58;
      local_80[3] = uStack_50;
      *local_80 = puVar14;
      local_80[1] = plVar8;
      return;
    }
    if ((plVar8 == (long *)0x0) || ((long)plVar8 * 0x21 == -0x31)) goto LAB_0030469a;
    lVar4 = (long)plVar8 * -0x20;
    plVar8 = plVar9;
    plVar9 = (long *)(puVar14 + lVar4 + -0x20);
  }
  (*(code *)PTR_free_00713af8)(plVar9);
  plVar9 = plVar8;
LAB_0030469a:
  uVar7 = FUN_0021b8c0(plVar9,param_2);
  local_80[1] = uVar7;
  *local_80 = 0;
  return;
}

