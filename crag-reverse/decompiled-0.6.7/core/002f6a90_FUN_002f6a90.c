// FUN_002f6a90

/* WARNING: Type propagation algorithm not settling */

void FUN_002f6a90(undefined8 *param_1,ulong *******param_2,undefined8 param_3,undefined8 param_4,
                 ulong *******param_5,undefined8 param_6)

{
  char cVar1;
  undefined4 uVar2;
  ulong *******pppppppuVar3;
  undefined8 uVar4;
  ulong *******pppppppuVar5;
  ulong *******pppppppuVar6;
  ulong ******ppppppuVar7;
  uint uVar8;
  uint *puVar9;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  ulong *******extraout_RDX_05;
  ulong *******extraout_RDX_06;
  undefined8 extraout_RDX_07;
  undefined8 extraout_RDX_08;
  ulong *******extraout_RDX_09;
  ulong *******extraout_RDX_10;
  ulong *******extraout_RDX_11;
  ulong *******extraout_RDX_12;
  ulong *******extraout_RDX_13;
  ulong *******extraout_RDX_14;
  ulong *******extraout_RDX_15;
  ulong *******pppppppuVar10;
  ulong uVar11;
  undefined **ppuVar12;
  byte bVar13;
  undefined1 uVar14;
  undefined4 uVar15;
  undefined1 uVar16;
  byte bVar17;
  ulong *******unaff_R12;
  ulong *******pppppppuVar18;
  ulong *******unaff_R15;
  bool bVar19;
  bool bVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  byte local_111;
  ulong *******local_100;
  undefined8 local_f8;
  ulong *******pppppppuStack_f0;
  ulong *******local_e8;
  undefined8 local_e0;
  ulong *******local_d8;
  ulong *******local_d0;
  ulong *******local_c8;
  ulong *******local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  ulong *******local_a0;
  undefined1 local_91;
  ulong *******local_90;
  undefined4 local_84;
  undefined8 *local_80;
  ulong local_78;
  ulong local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulong *******local_58;
  ulong *******local_50;
  undefined8 local_48;
  ulong *******local_40;
  undefined1 local_38;
  
  puVar9 = (uint *)param_2[4];
  pppppppuVar3 = (ulong *******)param_2[5];
  pppppppuVar10 = (ulong *******)0x100002600;
  local_80 = param_1;
  if (pppppppuVar3 < puVar9) {
    ppppppuVar7 = param_2[3];
    do {
      bVar13 = *(byte *)((long)ppppppuVar7 + (long)pppppppuVar3);
      if ((0x20 < (ulong)bVar13) || ((0x100002600U >> ((ulong)bVar13 & 0x3f) & 1) == 0)) {
        if (bVar13 != 0x6e) goto LAB_002f6b71;
        param_2[5] = (ulong ******)((long)pppppppuVar3 + 1);
        if ((ulong *******)((long)pppppppuVar3 + 1) < puVar9) {
          cVar1 = *(char *)((long)ppppppuVar7 + 1U + (long)pppppppuVar3);
          param_2[5] = (ulong ******)((long)pppppppuVar3 + 2);
          if (cVar1 == 'u') {
            if (puVar9 <= (ulong *******)((long)pppppppuVar3 + 2)) goto LAB_002f71a5;
            cVar1 = *(char *)((long)ppppppuVar7 + 2U + (long)pppppppuVar3);
            param_2[5] = (ulong ******)((long)pppppppuVar3 + 3);
            if (cVar1 == 'l') {
              if (puVar9 <= (ulong *******)((long)pppppppuVar3 + 3)) goto LAB_002f71a5;
              cVar1 = *(char *)((long)ppppppuVar7 + 3U + (long)pppppppuVar3);
              param_2[5] = (ulong ******)((long)pppppppuVar3 + 4);
              if (cVar1 == 'l') {
                *param_1 = 0xffffffffffffffff;
                return;
              }
            }
          }
          local_e0 = (ulong *******)0x9;
        }
        else {
LAB_002f71a5:
          local_e0 = (ulong *******)0x5;
        }
        uVar4 = FUN_004e3780(param_2,&local_e0);
        goto LAB_002f6bb2;
      }
      pppppppuVar3 = (ulong *******)((long)pppppppuVar3 + 1);
      param_2[5] = (ulong ******)pppppppuVar3;
    } while ((ulong *******)puVar9 != pppppppuVar3);
  }
  else {
LAB_002f6b71:
    if (pppppppuVar3 < puVar9) {
      do {
        bVar13 = *(byte *)((long)param_2[3] + (long)pppppppuVar3);
        if ((0x20 < (ulong)bVar13) || ((0x100002600U >> ((ulong)bVar13 & 0x3f) & 1) == 0)) {
          if (bVar13 == 0x5b) {
            pppppppuVar18 = param_2 + 7;
            *(char *)pppppppuVar18 = *(char *)pppppppuVar18 + -1;
            if (*(char *)pppppppuVar18 != '\0') {
              param_2[5] = (ulong ******)((long)pppppppuVar3 + 1);
              pppppppuStack_f0 = (ulong *******)CONCAT71(pppppppuStack_f0._1_7_,1);
              uVar14 = SUB81(&local_e0,0);
              pppppppuVar3 = (ulong *******)&local_f8;
              local_f8 = param_2;
              FUN_002cd610();
              uVar2 = SUB84(param_5,0);
              if ((char)local_e0 == '\x01') {
                unaff_R12 = local_d8;
                pppppppuVar6 = (ulong *******)puVar9;
                pppppppuVar18 = extraout_RDX_05;
LAB_002f70e3:
                local_100 = (ulong *******)0xffffffffffffffff;
                local_d0 = pppppppuVar10;
                pppppppuVar10 = pppppppuVar3;
              }
              else {
                if (local_e0._1_1_ == '\x01') {
                  uVar14 = SUB81(&local_e0,0);
                  pppppppuVar3 = local_f8;
                  FUN_002f90e0();
                  if (local_e0 == (ulong *******)0xfffffffffffffffe) {
                    unaff_R12 = local_d8;
                    pppppppuVar6 = (ulong *******)puVar9;
                    pppppppuVar18 = extraout_RDX_06;
                    goto LAB_002f70e3;
                  }
                  pppppppuVar10 = local_d0;
                  pppppppuVar6 = local_d8;
                  pppppppuVar18 = local_e0;
                }
                else {
                  pppppppuVar18 = (ulong *******)0xffffffffffffffff;
                  pppppppuVar6 = unaff_R12;
                }
                    /* try { // try from 002f71c5 to 002f71fe has its CatchHandler @ 002f79ce */
                uVar14 = SUB81(&local_e0,0);
                ppuVar12 = (undefined **)&local_f8;
                FUN_002cd610();
                auVar25._8_8_ = extraout_RDX_07;
                auVar25._0_8_ = local_d8;
                if ((char)local_e0 == '\x01') {
                }
                else if (local_e0._1_1_ == '\x01') {
                  uVar14 = SUB81(&local_e0,0);
                  ppuVar12 = (undefined **)local_f8;
                  FUN_003232a0();
                  unaff_R12 = local_d8;
                  local_100 = local_e0;
                  auVar25._8_8_ = extraout_RDX_08;
                  auVar25._0_8_ = local_d8;
                  puVar9 = (uint *)local_e0;
                  if (local_e0 != (ulong *******)0xffffffffffffffff) {
                    /* try { // try from 002f7222 to 002f7258 has its CatchHandler @ 002f79bb */
                    uVar14 = SUB81(&local_e0,0);
                    ppuVar12 = (undefined **)&local_f8;
                    uVar15 = uVar2;
                    FUN_002cd610();
                    unaff_R15 = extraout_RDX_09;
                    if ((char)local_e0 == '\x01') {
LAB_002f736d:
                    }
                    else {
                      if (local_e0._1_1_ == '\x01') {
                        uVar14 = SUB81(&local_e0,0);
                        ppuVar12 = (undefined **)local_f8;
                        FUN_002f36d0();
                        unaff_R15 = extraout_RDX_10;
                        if ((char)local_e0 == '\x01') goto LAB_002f736d;
                        local_a0 = (ulong *******)CONCAT44(local_a0._4_4_,(uint)local_e0._1_1_);
                      }
                      else {
                        local_a0 = (ulong *******)((ulong)local_a0 & 0xffffffff00000000);
                      }
                    /* try { // try from 002f7316 to 002f7361 has its CatchHandler @ 002f79bb */
                      uVar14 = SUB81(&local_e0,0);
                      ppuVar12 = (undefined **)&local_f8;
                      FUN_002cd610();
                      unaff_R15 = extraout_RDX_11;
                      if ((char)local_e0 == '\x01') goto LAB_002f736d;
                      uVar2 = 0;
                      if (local_e0._1_1_ == '\x01') {
                        uVar14 = SUB81(&local_e0,0);
                        ppuVar12 = (undefined **)local_f8;
                        FUN_002f2ae0();
                        unaff_R15 = extraout_RDX_12;
                        if ((int)local_e0 == 1) goto LAB_002f736d;
                        uVar2 = local_e0._4_4_;
                      }
                      uVar14 = SUB81(&local_e0,0);
                      ppuVar12 = (undefined **)&local_f8;
                      FUN_002cd610();
                      unaff_R15 = extraout_RDX_13;
                      if ((char)local_e0 == '\x01') goto LAB_002f736d;
                      if (local_e0._1_1_ != '\x01') {
                        unaff_R15 = (ulong *******)0x0;
LAB_002f76f9:
                        uVar14 = SUB81(local_a0,0);
                        goto LAB_002f73a0;
                      }
                      pppppppuVar3 = local_f8;
                    /* try { // try from 002f76da to 002f76de has its CatchHandler @ 002f79bb */
                      auVar25 = FUN_002f2db0();
                      unaff_R15 = auVar25._8_8_;
                      uVar14 = SUB81(pppppppuVar3,0);
                      local_d8 = unaff_R15;
                      if ((auVar25._0_8_ & 1) == 0) goto LAB_002f76f9;
                    }
                    uVar2 = uVar15;
                    if (local_100 != (ulong *******)0x0) {
                      (*(code *)PTR_free_00713af8)();
                      uVar14 = SUB81(unaff_R12,0);
                      unaff_R15 = extraout_RDX_14;
                    }
                    auVar25._8_8_ = unaff_R15;
                    auVar25._0_8_ = local_d8;
                    pppppppuVar10 = local_d0;
                    unaff_R15 = local_d8;
                  }
                }
                else {
                    /* try { // try from 002f72f1 to 002f7308 has its CatchHandler @ 002f79ce */
                  ppuVar12 = &PTR_s_struct_InterruptionMeta_with_5_e_007051a8;
                  uVar14 = 1;
                  auVar25 = FUN_0064ece0(1,&PTR_s_struct_InterruptionMeta_with_5_e_007051a8,
                                         &DAT_00704090);
                }
                unaff_R12 = auVar25._0_8_;
                uVar16 = SUB81(pppppppuVar6,0);
                bVar20 = 0 < (long)pppppppuVar18;
                pppppppuVar6 = (ulong *******)puVar9;
                pppppppuVar18 = auVar25._8_8_;
                if (bVar20) {
                  uVar14 = uVar16;
                  (*(code *)PTR_free_00713af8)();
                  pppppppuVar6 = (ulong *******)puVar9;
                  pppppppuVar18 = extraout_RDX_15;
                }
                local_100 = (ulong *******)0xffffffffffffffff;
                local_d0 = pppppppuVar10;
                pppppppuVar10 = (ulong *******)ppuVar12;
              }
LAB_002f73a0:
              *(char *)(param_2 + 7) = *(char *)(param_2 + 7) + '\x01';
              uStack_a4 = CONCAT31(uStack_a4._1_3_,uVar14);
              local_e0 = local_100;
              local_d8 = unaff_R12;
              local_c8 = pppppppuVar18;
              local_c0 = pppppppuVar6;
              local_b8 = pppppppuVar10;
              uStack_b0 = unaff_R15;
              local_a8 = uVar2;
              local_a0 = local_d0;
                    /* try { // try from 002f73df to 002f73e6 has its CatchHandler @ 002f79f1 */
              pppppppuVar3 = (ulong *******)FUN_004e38d0(param_2);
              local_e8 = (ulong *******)CONCAT44(uStack_a4,local_a8);
              local_f8 = local_b8;
              pppppppuStack_f0 = uStack_b0;
              if (local_100 != (ulong *******)0xffffffffffffffff) {
                if (pppppppuVar3 != (ulong *******)0x0) {
                  pppppppuVar5 = pppppppuVar6;
                  if (0 < (long)pppppppuVar18) goto LAB_002f75dc;
                  goto LAB_002f75e2;
                }
                uStack_64 = local_b8._4_4_;
                uStack_5c = uStack_b0._4_4_;
                local_68 = (int)local_b8;
                uStack_60 = (int)uStack_b0;
                local_58 = local_e8;
                goto LAB_002f764d;
              }
              local_100 = (ulong *******)0xffffffffffffffff;
              if (pppppppuVar3 == (ulong *******)0x0) goto LAB_002f767a;
              ppppppuVar7 = *pppppppuVar3;
              if (ppppppuVar7 != (ulong ******)0x1) goto LAB_002f7618;
              ppppppuVar7 = pppppppuVar3[1];
              if ((1 < ((uint)ppppppuVar7 & 3) - 2) && (((ulong)ppppppuVar7 & 3) != 0)) {
                    /* try { // try from 002f7468 to 002f746a has its CatchHandler @ 002f7974 */
                (**(code **)((long)ppppppuVar7 + 0x17))((long)ppppppuVar7 - 1);
              }
              goto LAB_002f7671;
            }
          }
          else {
            if (bVar13 != 0x7b) {
              unaff_R12 = (ulong *******)FUN_004e30e0(param_2,&local_91,&DAT_00705a18);
              goto LAB_002f7755;
            }
            pppppppuVar10 = param_2 + 7;
            *(char *)pppppppuVar10 = *(char *)pppppppuVar10 + -1;
            if (*(char *)pppppppuVar10 != '\0') {
              param_2[5] = (ulong ******)((long)pppppppuVar3 + 1);
              local_38 = 1;
              local_111 = 2;
              local_78 = 0;
              pppppppuVar3 = (ulong *******)0xfffffffffffffffe;
              local_100 = (ulong *******)0xffffffffffffffff;
              local_70 = 0;
              local_40 = param_2;
              goto LAB_002f6c34;
            }
          }
          local_e0 = (ulong *******)0x18;
          goto LAB_002f6ba5;
        }
        pppppppuVar3 = (ulong *******)((long)pppppppuVar3 + 1);
        param_2[5] = (ulong ******)pppppppuVar3;
      } while ((ulong *******)puVar9 != pppppppuVar3);
    }
  }
  local_e0 = (ulong *******)0x5;
LAB_002f6ba5:
  uVar4 = FUN_004e2700(param_2,&local_e0);
  goto LAB_002f6bb2;
LAB_002f6c34:
LAB_002f6c40:
                    /* try { // try from 002f6c40 to 002f6c93 has its CatchHandler @ 002f7a05 */
  pppppppuVar18 = (ulong *******)&local_40;
  pppppppuVar6 = (ulong *******)&local_e0;
  FUN_002cd880();
  pppppppuVar10 = local_40;
  auVar21._8_8_ = extraout_RDX;
  auVar21._0_8_ = local_d8;
  uVar2 = (undefined4)param_6;
  bVar13 = (byte)pppppppuVar6;
  if ((char)local_e0 == '\x01') {
    pppppppuVar10 = pppppppuVar18;
    goto LAB_002f7526;
  }
  if (local_e0._1_1_ != '\x01') {
    bVar20 = pppppppuVar3 == (ulong *******)0xfffffffffffffffe;
    pppppppuVar18 = pppppppuVar3;
    if (bVar20) {
      pppppppuVar18 = (ulong *******)0xffffffffffffffff;
    }
    uVar2 = local_84;
    if (local_100 == (ulong *******)0xffffffffffffffff) {
      local_f8 = (ulong *******)0x16a55c;
      pppppppuStack_f0 = (ulong *******)&DAT_00000006;
      local_e0 = (ulong *******)&local_f8;
      local_d8 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 002f72b8 to 002f72c8 has its CatchHandler @ 002f79a0 */
      bVar13 = 0x57;
      pppppppuVar10 = (ulong *******)&local_e0;
      auVar23 = FUN_00683ec0();
      pppppppuVar6 = auVar23._0_8_;
      if ((undefined1 *)((long)pppppppuVar18 + -1) < (undefined1 *)0xfffffffffffffffe) {
        unaff_R12 = local_90;
LAB_002f72e1:
        bVar13 = (byte)unaff_R12;
        auVar23 = (*(code *)PTR_free_00713af8)();
        unaff_R12 = pppppppuVar6;
      }
      else {
LAB_002f7803:
        unaff_R12 = auVar23._0_8_;
      }
      goto LAB_002f753f;
    }
    bVar13 = local_111 & 1;
    if ((local_78 & 1) == 0) {
      uVar2 = 0;
    }
    uVar4 = 0;
    if ((local_70 & 1) != 0) {
      uVar4 = local_48;
    }
    auVar24._8_8_ = local_a0;
    auVar24._0_8_ = uVar4;
    pppppppuVar6 = local_90;
    local_b8 = local_50;
    goto LAB_002f7567;
  }
  pppppppuVar18 = local_40 + 3;
  local_40[5] = (ulong ******)((long)local_40[5] + 1);
  local_40[2] = (ulong ******)0x0;
  pppppppuVar6 = pppppppuVar18;
  pppppppuVar5 = (ulong *******)&local_e0;
  FUN_00687f00(&local_e0,pppppppuVar18,local_40);
  auVar21._8_8_ = extraout_RDX_00;
  auVar21._0_8_ = local_d8;
  uVar2 = (undefined4)param_6;
  bVar13 = (byte)pppppppuVar5;
  if ((int)local_e0 == 2) goto LAB_002f751c;
  puVar9 = &switchD_002f6cc5::switchdataD_00157af0;
  switch(local_d0) {
  case (ulong *******)0x6:
    uVar8 = *(ushort *)((long)local_d8 + 4) ^ 0x6e6f | *(uint *)local_d8 ^ 0x73616572;
    puVar9 = (uint *)(ulong)uVar8;
    if (uVar8 == 0) {
      if (local_100 != (ulong *******)0xffffffffffffffff) {
        local_f8 = (ulong *******)0x16a55c;
        pppppppuStack_f0 = (ulong *******)&DAT_00000006;
        local_e0 = (ulong *******)&local_f8;
        local_d8 = (ulong *******)&LAB_0062ad60;
        bVar13 = 0xc1;
        pppppppuVar10 = (ulong *******)&local_e0;
        auVar23 = FUN_00683ec0();
        pppppppuVar6 = auVar23._0_8_;
        bVar20 = true;
        if (local_100 == (ulong *******)0x0) goto LAB_002f7803;
        goto LAB_002f72e1;
      }
      puVar9 = (uint *)pppppppuVar10[4];
      pppppppuVar6 = (ulong *******)pppppppuVar10[5];
      if (puVar9 <= pppppppuVar6) goto LAB_002f74a7;
      ppppppuVar7 = *pppppppuVar18;
      goto LAB_002f7034;
    }
    break;
  case (ulong *******)0x7:
    uVar8 = *(uint *)((long)local_d8 + 3) ^ 0x64695f6e | *(uint *)local_d8 ^ 0x6e727574;
    puVar9 = (uint *)(ulong)uVar8;
    if (uVar8 == 0) goto LAB_002f6f73;
    break;
  case (ulong *******)0xa:
    puVar9 = (uint *)((ulong)*(ushort *)(local_d8 + 1) ^ 0x736d |
                     (ulong)*local_d8 ^ 0x5f74615f7473616c);
    if ((ulong *******)puVar9 == (ulong *******)0x0) {
      if (local_70 != 0) {
        local_f8 = (ulong *******)0x16a57e;
        pppppppuStack_f0 = (ulong *******)&DAT_0000000a;
        local_e0 = (ulong *******)&local_f8;
        local_d8 = (ulong *******)&LAB_0062ad60;
        bVar13 = 0xc1;
        pppppppuVar10 = (ulong *******)&local_e0;
        auVar21 = FUN_00683ec0();
        goto LAB_002f7526;
      }
      puVar9 = (uint *)pppppppuVar10[4];
      pppppppuVar5 = (ulong *******)pppppppuVar10[5];
      if (pppppppuVar5 < puVar9) {
        ppppppuVar7 = *pppppppuVar18;
        do {
          pppppppuVar6 = (ulong *******)(ulong)*(byte *)((long)ppppppuVar7 + (long)pppppppuVar5);
          if ((ulong *******)0x3a < pppppppuVar6) {
LAB_002f6f57:
            local_e0 = (ulong *******)&DAT_00000006;
            pppppppuVar6 = (ulong *******)&local_e0;
            uVar4 = FUN_004e2700();
            bVar13 = (byte)pppppppuVar10;
            goto LAB_002f6d6c;
          }
          if ((0x100002600U >> ((ulong)pppppppuVar6 & 0x3f) & 1) == 0) {
            if (pppppppuVar6 != (ulong *******)0x3a) goto LAB_002f6f57;
            pppppppuVar10[5] = (ulong ******)((long)pppppppuVar5 + 1);
                    /* try { // try from 002f6f2d to 002f6f6d has its CatchHandler @ 002f799e */
            auVar22 = FUN_002f2db0();
            bVar13 = (byte)pppppppuVar10;
            goto LAB_002f6f35;
          }
          pppppppuVar5 = (ulong *******)((long)pppppppuVar5 + 1);
          pppppppuVar10[5] = (ulong ******)pppppppuVar5;
        } while ((ulong *******)puVar9 != pppppppuVar5);
      }
      local_e0 = (ulong *******)0x3;
      pppppppuVar6 = (ulong *******)&local_e0;
                    /* try { // try from 002f6d5e to 002f6d6b has its CatchHandler @ 002f799e */
      uVar4 = FUN_004e2700();
      bVar13 = (byte)pppppppuVar10;
LAB_002f6d6c:
      auVar22._8_8_ = uVar4;
      auVar22._0_8_ = 1;
LAB_002f6f35:
      uVar4 = auVar22._8_8_;
      auVar21._8_8_ = uVar4;
      auVar21._0_8_ = uVar4;
      uVar2 = (undefined4)param_6;
      if ((auVar22._0_8_ & 1) != 0) goto LAB_002f751c;
      local_70 = 1;
      local_48 = uVar4;
      goto LAB_002f6c40;
    }
    break;
  case (ulong *******)0xe:
    puVar9 = (uint *)(*(ulong *)((long)local_d8 + 6) ^ 0x74757074756f5f6c |
                     (ulong)*local_d8 ^ 0x5f6c616974726170);
    if ((ulong *******)puVar9 == (ulong *******)0x0) {
      if (local_111 != 2) {
        local_f8 = (ulong *******)0x16a562;
        pppppppuStack_f0 = (ulong *******)&DAT_0000000e;
        local_e0 = (ulong *******)&local_f8;
        local_d8 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 002f7790 to 002f7927 has its CatchHandler @ 002f7968 */
        bVar13 = 0xc1;
        pppppppuVar10 = (ulong *******)&local_e0;
        auVar21 = FUN_00683ec0();
        goto LAB_002f7526;
      }
      puVar9 = (uint *)pppppppuVar10[4];
      pppppppuVar6 = (ulong *******)pppppppuVar10[5];
      if (puVar9 <= pppppppuVar6) {
LAB_002f748f:
        local_e0 = (ulong *******)0x3;
                    /* try { // try from 002f7498 to 002f74a4 has its CatchHandler @ 002f7963 */
        pppppppuVar6 = (ulong *******)&local_e0;
        auVar21 = FUN_004e2700();
        bVar13 = (byte)pppppppuVar10;
        goto LAB_002f751c;
      }
      ppppppuVar7 = *pppppppuVar18;
      while( true ) {
        uVar11 = (ulong)*(byte *)((long)ppppppuVar7 + (long)pppppppuVar6);
        if (0x3a < uVar11) goto LAB_002f792d;
        if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) break;
        pppppppuVar6 = (ulong *******)((long)pppppppuVar6 + 1);
        pppppppuVar10[5] = (ulong ******)pppppppuVar6;
        if ((ulong *******)puVar9 == pppppppuVar6) goto LAB_002f748f;
      }
      if (uVar11 != 0x3a) {
LAB_002f792d:
        local_e0 = (ulong *******)&DAT_00000006;
                    /* try { // try from 002f7936 to 002f795d has its CatchHandler @ 002f7963 */
        pppppppuVar6 = (ulong *******)&local_e0;
        auVar21 = FUN_004e2700();
        bVar13 = (byte)pppppppuVar10;
        goto LAB_002f751c;
      }
      pppppppuVar10[5] = (ulong ******)((long)pppppppuVar6 + 1);
                    /* try { // try from 002f6e9e to 002f6eaa has its CatchHandler @ 002f7984 */
      bVar13 = (byte)&local_f8;
      FUN_002f36d0();
      uVar2 = (undefined4)param_6;
      uVar4 = extraout_RDX_01;
      if ((char)local_f8 == '\x01') goto LAB_002f76ec;
      local_111 = local_f8._1_1_;
      goto LAB_002f6c40;
    }
    puVar9 = (uint *)(*(ulong *)((long)local_d8 + 6) ^ 0x746e756f635f7972 |
                     (ulong)*local_d8 ^ 0x797265766f636572);
    if ((ulong *******)puVar9 != (ulong *******)0x0) break;
    if ((int)local_78 != 0) {
      local_f8 = (ulong *******)0x16a570;
      pppppppuStack_f0 = (ulong *******)&DAT_0000000e;
      local_e0 = (ulong *******)&local_f8;
      local_d8 = (ulong *******)&LAB_0062ad60;
      bVar13 = 0xc1;
      pppppppuVar10 = (ulong *******)&local_e0;
      auVar21 = FUN_00683ec0();
      goto LAB_002f7526;
    }
    puVar9 = (uint *)pppppppuVar10[4];
    pppppppuVar6 = (ulong *******)pppppppuVar10[5];
    if (puVar9 <= pppppppuVar6) {
LAB_002f7503:
      local_e0 = (ulong *******)0x3;
                    /* try { // try from 002f750c to 002f7518 has its CatchHandler @ 002f7963 */
      pppppppuVar6 = (ulong *******)&local_e0;
      auVar21 = FUN_004e2700();
      bVar13 = (byte)pppppppuVar10;
      goto LAB_002f751c;
    }
    ppppppuVar7 = *pppppppuVar18;
    while( true ) {
      uVar11 = (ulong)*(byte *)((long)ppppppuVar7 + (long)pppppppuVar6);
      if (0x3a < uVar11) goto LAB_002f7948;
      if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) break;
      pppppppuVar6 = (ulong *******)((long)pppppppuVar6 + 1);
      pppppppuVar10[5] = (ulong ******)pppppppuVar6;
      if ((ulong *******)puVar9 == pppppppuVar6) goto LAB_002f7503;
    }
    if (uVar11 == 0x3a) {
      pppppppuVar10[5] = (ulong ******)((long)pppppppuVar6 + 1);
                    /* try { // try from 002f6ee0 to 002f6eec has its CatchHandler @ 002f797f */
      bVar13 = (byte)&local_f8;
      FUN_002f2ae0();
      uVar2 = (undefined4)param_6;
      uVar4 = extraout_RDX_02;
      if ((int)local_f8 == 1) {
LAB_002f76ec:
        auVar21._8_8_ = uVar4;
        auVar21._0_8_ = pppppppuStack_f0;
        goto LAB_002f7526;
      }
      local_84 = local_f8._4_4_;
      local_78 = 1;
      goto LAB_002f6c40;
    }
LAB_002f7948:
    local_e0 = (ulong *******)&DAT_00000006;
    pppppppuVar6 = (ulong *******)&local_e0;
    auVar21 = FUN_004e2700();
    bVar13 = (byte)pppppppuVar10;
    goto LAB_002f751c;
  }
                    /* try { // try from 002f6de0 to 002f6de7 has its CatchHandler @ 002f7a05 */
  auVar21 = FUN_00329580();
  uVar2 = (undefined4)param_6;
  bVar13 = (byte)pppppppuVar10;
  if (auVar21._0_8_ == 0) goto LAB_002f6c40;
LAB_002f751c:
  pppppppuVar10 = pppppppuVar6;
  goto LAB_002f7526;
LAB_002f7034:
  uVar11 = (ulong)*(byte *)((long)ppppppuVar7 + (long)pppppppuVar6);
  if (0x3a < uVar11) goto LAB_002f7904;
  if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) goto LAB_002f705a;
  pppppppuVar6 = (ulong *******)((long)pppppppuVar6 + 1);
  pppppppuVar10[5] = (ulong ******)pppppppuVar6;
  if ((ulong *******)puVar9 == pppppppuVar6) goto LAB_002f74a7;
  goto LAB_002f7034;
LAB_002f705a:
  if (uVar11 == 0x3a) {
    pppppppuVar10[5] = (ulong ******)((long)pppppppuVar6 + 1);
                    /* try { // try from 002f706c to 002f7078 has its CatchHandler @ 002f7986 */
    bVar13 = (byte)&local_f8;
    FUN_003232a0();
    auVar23._8_8_ = extraout_RDX_04;
    auVar23._0_8_ = local_f8;
    uVar2 = (undefined4)param_6;
    local_100 = local_f8;
    unaff_R12 = pppppppuStack_f0;
    if (local_f8 != (ulong *******)0xffffffffffffffff) {
      local_a0 = local_e8;
      goto LAB_002f6c34;
    }
    goto LAB_002f74ce;
  }
LAB_002f7904:
  local_e0 = (ulong *******)&DAT_00000006;
  pppppppuVar18 = (ulong *******)&local_e0;
  auVar23 = FUN_004e2700();
  bVar13 = (byte)pppppppuVar10;
  pppppppuVar10 = pppppppuVar18;
  goto LAB_002f74cb;
LAB_002f74a7:
  local_e0 = (ulong *******)0x3;
                    /* try { // try from 002f74b9 to 002f74f1 has its CatchHandler @ 002f7968 */
  pppppppuVar18 = (ulong *******)&local_e0;
  auVar23 = FUN_004e2700();
  bVar13 = (byte)pppppppuVar10;
  pppppppuVar10 = pppppppuVar18;
LAB_002f74cb:
  unaff_R12 = auVar23._0_8_;
LAB_002f74ce:
  bVar20 = true;
  goto LAB_002f753f;
LAB_002f6f73:
  if (pppppppuVar3 != (ulong *******)0xfffffffffffffffe) {
    local_f8 = (ulong *******)0x16a555;
    pppppppuStack_f0 = (ulong *******)&DAT_00000007;
    local_e0 = (ulong *******)&local_f8;
    local_d8 = (ulong *******)&LAB_0062ad60;
    bVar13 = 0xc1;
    pppppppuVar10 = (ulong *******)&local_e0;
    puVar9 = (uint *)pppppppuVar3;
    auVar21 = FUN_00683ec0();
    goto LAB_002f7526;
  }
  puVar9 = (uint *)pppppppuVar10[4];
  pppppppuVar3 = (ulong *******)pppppppuVar10[5];
  if (pppppppuVar3 < puVar9) {
    ppppppuVar7 = *pppppppuVar18;
    while( true ) {
      uVar11 = (ulong)*(byte *)((long)ppppppuVar7 + (long)pppppppuVar3);
      if (0x3a < uVar11) goto LAB_002f78e2;
      if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) break;
      pppppppuVar3 = (ulong *******)((long)pppppppuVar3 + 1);
      pppppppuVar10[5] = (ulong ******)pppppppuVar3;
      if ((ulong *******)puVar9 == pppppppuVar3) goto LAB_002f74d5;
    }
    if (uVar11 != 0x3a) {
LAB_002f78e2:
      local_e0 = (ulong *******)&DAT_00000006;
      pppppppuVar3 = (ulong *******)&local_e0;
      auVar21 = FUN_004e2700();
      bVar13 = (byte)pppppppuVar10;
      pppppppuVar10 = pppppppuVar3;
      goto LAB_002f74fa;
    }
    pppppppuVar10[5] = (ulong ******)((long)pppppppuVar3 + 1);
                    /* try { // try from 002f6fd1 to 002f6fdd has its CatchHandler @ 002f7990 */
    bVar13 = (byte)&local_f8;
    FUN_002f90e0();
    auVar21._8_8_ = extraout_RDX_03;
    auVar21._0_8_ = pppppppuStack_f0;
    uVar2 = (undefined4)param_6;
    if (local_f8 == (ulong *******)0xfffffffffffffffe) goto LAB_002f74fa;
    local_50 = local_e8;
    local_90 = pppppppuStack_f0;
    pppppppuVar3 = local_f8;
    goto LAB_002f6c34;
  }
LAB_002f74d5:
  local_e0 = (ulong *******)0x3;
  pppppppuVar3 = (ulong *******)&local_e0;
  auVar21 = FUN_004e2700();
  bVar13 = (byte)pppppppuVar10;
  pppppppuVar10 = pppppppuVar3;
LAB_002f74fa:
  pppppppuVar3 = (ulong *******)0xfffffffffffffffe;
LAB_002f7526:
  bVar17 = (byte)unaff_R12;
  auVar23._8_8_ = auVar21._8_8_;
  auVar23._0_8_ = (undefined1 *)((long)local_100 + -1);
  bVar20 = true;
  unaff_R12 = auVar21._0_8_;
  if ((undefined1 *)((long)local_100 + -1) < (undefined1 *)0xfffffffffffffffe) {
    bVar13 = bVar17;
    auVar23 = (*(code *)PTR_free_00713af8)();
  }
LAB_002f753f:
  bVar19 = (undefined1 *)((long)pppppppuVar3 + -1) < (undefined1 *)0xfffffffffffffffd;
  auVar24._1_7_ = auVar23._1_7_;
  auVar24[0] = bVar19;
  auVar24._8_8_ = auVar23._8_8_;
  local_100 = (ulong *******)0xffffffffffffffff;
  pppppppuVar18 = pppppppuVar10;
  if ((bool)(bVar19 & bVar20)) {
    pppppppuVar3 = local_90;
    auVar24 = (*(code *)PTR_free_00713af8)();
    bVar13 = (byte)pppppppuVar3;
    pppppppuVar18 = pppppppuVar10;
  }
  pppppppuVar6 = (ulong *******)puVar9;
  local_b8 = param_5;
LAB_002f7567:
  pppppppuVar5 = local_100;
  local_d0 = auVar24._8_8_;
  uStack_b0 = auVar24._0_8_;
  *(char *)(param_2 + 7) = *(char *)(param_2 + 7) + '\x01';
  local_e0 = local_100;
  uStack_a4 = CONCAT31(uStack_a4._1_3_,bVar13);
  pppppppuVar10 = pppppppuVar18;
  local_d8 = unaff_R12;
  local_c8 = pppppppuVar18;
  local_c0 = pppppppuVar6;
  local_a8 = uVar2;
  local_a0 = local_d0;
                    /* try { // try from 002f75a8 to 002f75af has its CatchHandler @ 002f79e2 */
  pppppppuVar3 = (ulong *******)FUN_004e3830(param_2);
  local_e8 = (ulong *******)CONCAT44(uStack_a4,local_a8);
  local_f8 = local_b8;
  pppppppuStack_f0 = uStack_b0;
  if (local_100 == (ulong *******)0xffffffffffffffff) {
    local_100 = (ulong *******)0xffffffffffffffff;
    pppppppuVar6 = pppppppuVar5;
    if (pppppppuVar3 != (ulong *******)0x0) {
      ppppppuVar7 = *pppppppuVar3;
      if (ppppppuVar7 == (ulong ******)0x1) {
        ppppppuVar7 = pppppppuVar3[1];
        if ((1 < ((uint)ppppppuVar7 & 3) - 2) && (((ulong)ppppppuVar7 & 3) != 0)) {
                    /* try { // try from 002f766e to 002f7670 has its CatchHandler @ 002f7972 */
          (**(code **)((long)ppppppuVar7 + 0x17))((long)ppppppuVar7 - 1);
        }
      }
      else {
LAB_002f7618:
        local_f8 = local_b8;
        pppppppuStack_f0 = uStack_b0;
        if ((ppppppuVar7 == (ulong ******)0x0) && (pppppppuVar3[2] != (ulong ******)0x0)) {
          (*(code *)PTR_free_00713af8)(pppppppuVar3[1]);
        }
      }
LAB_002f7671:
      local_100 = (ulong *******)0xffffffffffffffff;
      (*(code *)PTR_free_00713af8)(pppppppuVar3);
    }
  }
  else if (pppppppuVar3 == (ulong *******)0x0) {
    uStack_64 = local_b8._4_4_;
    uStack_5c = uStack_b0._4_4_;
    local_68 = (int)local_b8;
    uStack_60 = (int)uStack_b0;
    local_58 = local_e8;
LAB_002f764d:
    pppppppuVar10 = local_a0;
    local_f8 = local_b8;
    pppppppuStack_f0 = uStack_b0;
    local_e8 = local_58;
  }
  else {
    if (0 < (long)pppppppuVar18) {
LAB_002f75dc:
      local_f8 = local_b8;
      pppppppuStack_f0 = uStack_b0;
      (*(code *)PTR_free_00713af8)(pppppppuVar6);
    }
LAB_002f75e2:
    if (local_100 != (ulong *******)0x0) {
      (*(code *)PTR_free_00713af8)(unaff_R12);
    }
    local_100 = (ulong *******)0xffffffffffffffff;
    pppppppuVar6 = pppppppuVar5;
    unaff_R12 = pppppppuVar3;
  }
LAB_002f767a:
  if (local_100 != (ulong *******)0xffffffffffffffff) {
    local_80[2] = pppppppuVar10;
    local_80[3] = pppppppuVar18;
    local_80[4] = pppppppuVar6;
    local_80[5] = CONCAT44(uStack_64,local_68);
    local_80[6] = CONCAT44(uStack_5c,uStack_60);
    local_80[7] = local_58;
    *local_80 = local_100;
    local_80[1] = unaff_R12;
    return;
  }
LAB_002f7755:
  uVar4 = FUN_0021b8c0(unaff_R12,param_2);
LAB_002f6bb2:
  local_80[1] = uVar4;
  *local_80 = 0xfffffffffffffffe;
  return;
}

