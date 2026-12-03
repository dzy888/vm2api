// FUN_0030be10

/* WARNING: Type propagation algorithm not settling */

void FUN_0030be10(undefined8 *param_1,uint *******param_2,undefined8 param_3,undefined8 param_4,
                 uint *******param_5,uint *******param_6)

{
  uint ******ppppppuVar1;
  uint *******pppppppuVar2;
  undefined8 uVar3;
  uint *******pppppppuVar4;
  uint ******ppppppuVar5;
  uint *******pppppppuVar6;
  uint *******pppppppuVar7;
  undefined1 *puVar8;
  uint *******pppppppuVar9;
  ushort uVar10;
  uint uVar11;
  ulong uVar12;
  uint *******pppppppuVar13;
  undefined7 uVar15;
  uint ******ppppppuVar14;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  undefined8 extraout_RDX_05;
  undefined8 extraout_RDX_06;
  undefined8 extraout_RDX_07;
  undefined8 extraout_RDX_08;
  undefined8 extraout_RDX_09;
  undefined8 extraout_RDX_10;
  undefined8 extraout_RDX_11;
  undefined8 extraout_RDX_12;
  undefined8 extraout_RDX_13;
  undefined8 extraout_RDX_14;
  undefined8 extraout_RDX_15;
  uint *******unaff_RBX;
  uint *******pppppppuVar16;
  undefined **ppuVar17;
  uint *******in_R10;
  uint *******in_R11;
  byte bVar18;
  uint *******pppppppuVar19;
  undefined1 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  uint *******local_130;
  uint *******local_128;
  uint *******local_120;
  long local_118;
  uint *******local_110;
  uint *******local_108;
  uint *******local_100;
  uint *******local_f8;
  uint *******local_f0;
  uint *******local_e8;
  uint *******local_e0;
  undefined8 local_d8;
  uint *******local_d0;
  uint *******local_c8;
  uint *******local_c0;
  uint *******local_b8;
  uint *******local_b0;
  uint *******local_a8;
  uint *******local_a0;
  uint *******local_98;
  uint *******local_90;
  uint *******local_88;
  uint *******local_80;
  undefined1 local_71;
  uint *******local_70;
  uint *******local_68;
  undefined8 *local_60;
  uint *******local_58;
  uint *******local_50;
  uint *******local_48;
  uint *******local_40;
  undefined1 local_38;
  
  local_130 = (uint *******)param_2[4];
  pppppppuVar2 = (uint *******)param_2[5];
  local_60 = param_1;
  if (pppppppuVar2 < local_130) {
    do {
      bVar18 = *(byte *)((long)param_2[3] + (long)pppppppuVar2);
      if ((0x20 < (ulong)bVar18) || ((0x100002600U >> ((ulong)bVar18 & 0x3f) & 1) == 0)) {
        local_70 = param_2;
        if (bVar18 == 0x5b) {
          pppppppuVar4 = param_2 + 7;
          *(char *)pppppppuVar4 = *(char *)pppppppuVar4 + -1;
          if (*(char *)pppppppuVar4 != '\0') {
            param_2[5] = (uint ******)((long)pppppppuVar2 + 1);
            local_f0 = (uint *******)CONCAT71(local_f0._1_7_,1);
            ppuVar17 = (undefined **)&local_f8;
            local_f8 = param_2;
            auVar23 = FUN_002cd610(&local_d8);
            if ((char)local_d8 == '\x01') {
              pppppppuVar2 = param_5;
              local_128 = in_R10;
              pppppppuVar4 = local_d0;
LAB_0030c616:
              local_d0 = (uint *******)ppuVar17;
              local_120 = (uint *******)0xffffffffffffffff;
              pppppppuVar9 = (uint *******)0x100002600;
            }
            else {
              if (local_d8._1_1_ != '\x01') {
                ppuVar17 = &PTR_s_record_00705308;
                auVar23 = FUN_0064ece0(0,&PTR_s_record_00705308,&DAT_00704090);
                pppppppuVar4 = auVar23._0_8_;
                pppppppuVar2 = param_5;
                local_128 = in_R10;
                goto LAB_0030c616;
              }
              ppuVar17 = (undefined **)local_f8;
              auVar23 = FUN_003232a0(&local_d8);
              pppppppuVar9 = local_c8;
              pppppppuVar4 = local_d0;
              local_120 = local_d8;
              unaff_RBX = local_d8;
              pppppppuVar2 = param_5;
              local_128 = in_R10;
              if (local_d8 == (uint *******)0xffffffffffffffff) goto LAB_0030c616;
                    /* try { // try from 0030c331 to 0030c373 has its CatchHandler @ 0030cfe3 */
              ppuVar17 = (undefined **)&local_f8;
              auVar23 = FUN_002cd610(&local_d8);
              pppppppuVar19 = in_R10;
              pppppppuVar16 = local_d0;
              if ((char)local_d8 == '\x01') {
joined_r0x0030cccc:
                in_R11 = pppppppuVar16;
                local_128 = pppppppuVar19;
                pppppppuVar2 = param_5;
                local_d0 = (uint *******)ppuVar17;
                if (local_120 != (uint *******)0x0) {
                  auVar23 = (*(code *)PTR_free_00713af8)(pppppppuVar4);
                  local_d0 = (uint *******)ppuVar17;
                }
                unaff_RBX = local_120;
                local_120 = (uint *******)0xffffffffffffffff;
                pppppppuVar4 = in_R11;
              }
              else {
                if (local_d8._1_1_ != '\x01') {
                    /* try { // try from 0030c55b to 0030c572 has its CatchHandler @ 0030cfe3 */
                  ppuVar17 = &PTR_s_record_00705308;
                  auVar23 = FUN_0064ece0(1,&PTR_s_record_00705308,&DAT_00704090);
                  pppppppuVar19 = in_R10;
                  pppppppuVar16 = auVar23._0_8_;
                  goto joined_r0x0030cccc;
                }
                ppuVar17 = (undefined **)local_f8;
                FUN_003232a0(&local_d8);
                pppppppuVar2 = local_c8;
                in_R11 = local_d0;
                local_128 = local_d8;
                auVar23._8_8_ = extraout_RDX_04;
                auVar23._0_8_ = local_d8;
                pppppppuVar19 = in_R10;
                pppppppuVar16 = local_d0;
                if (local_d8 == (uint *******)0xffffffffffffffff) goto joined_r0x0030cccc;
                    /* try { // try from 0030c39d to 0030c3ab has its CatchHandler @ 0030cfc6 */
                ppuVar17 = (undefined **)&local_f8;
                FUN_002cd610(&local_d8);
                if ((char)local_d8 == '\x01') {
                  auVar23._8_8_ = extraout_RDX_05;
                  auVar23._0_8_ = local_d0;
LAB_0030ccaf:
                  local_108 = auVar23._0_8_;
                  pppppppuVar19 = in_R10;
                  pppppppuVar16 = local_108;
                  if (local_128 != (uint *******)0x0) {
                    auVar23 = (*(code *)PTR_free_00713af8)(in_R11);
                    pppppppuVar19 = in_R10;
                    pppppppuVar16 = local_108;
                  }
                  goto joined_r0x0030cccc;
                }
                if (local_d8._1_1_ != '\x01') {
                    /* try { // try from 0030cadd to 0030caf9 has its CatchHandler @ 0030cfc6 */
                  ppuVar17 = &PTR_s_record_00705308;
                  auVar23 = FUN_0064ece0(2,&PTR_s_record_00705308,&DAT_00704090);
                  goto LAB_0030ccaf;
                }
                    /* try { // try from 0030ca38 to 0030ca41 has its CatchHandler @ 0030cfc6 */
                ppuVar17 = (undefined **)local_f8;
                FUN_003232a0(&local_d8);
                unaff_RBX = local_c8;
                pppppppuVar19 = local_d0;
                local_130 = local_d8;
                auVar23._8_8_ = extraout_RDX_09;
                auVar23._0_8_ = local_d0;
                if (local_d8 == (uint *******)0xffffffffffffffff) goto LAB_0030ccaf;
                    /* try { // try from 0030ca65 to 0030ca73 has its CatchHandler @ 0030cf4b */
                ppuVar17 = (undefined **)&local_f8;
                pppppppuVar16 = local_d8;
                FUN_002cd610(&local_d8);
                if ((char)local_d8 == '\x01') {
                  auVar28._8_8_ = extraout_RDX_10;
                  auVar28._0_8_ = local_d0;
LAB_0030cc8f:
                  uVar3 = auVar28._8_8_;
                  local_100 = auVar28._0_8_;
                  if (local_130 != (uint *******)0x0) {
                    (*(code *)PTR_free_00713af8)(pppppppuVar19);
                    uVar3 = extraout_RDX_15;
                  }
                  auVar23._8_8_ = uVar3;
                  auVar23._0_8_ = local_100;
                  local_130 = pppppppuVar16;
                  goto LAB_0030ccaf;
                }
                if (local_d8._1_1_ != '\x01') {
                    /* try { // try from 0030cc72 to 0030cc8e has its CatchHandler @ 0030cf4b */
                  ppuVar17 = &PTR_s_record_00705308;
                  auVar28 = FUN_0064ece0(3,&PTR_s_record_00705308,&DAT_00704090);
                  goto LAB_0030cc8f;
                }
                    /* try { // try from 0030cc15 to 0030cc1e has its CatchHandler @ 0030cf4b */
                ppuVar17 = (undefined **)local_f8;
                FUN_003232a0(&local_d8);
                auVar23._8_8_ = local_d8;
                auVar23._0_8_ = pppppppuVar19;
                auVar28._8_8_ = extraout_RDX_14;
                auVar28._0_8_ = local_d0;
                pppppppuVar16 = local_d0;
                if (local_d8 == (uint *******)0xffffffffffffffff) goto LAB_0030cc8f;
                param_6 = local_c8;
              }
            }
            auVar25._8_8_ = local_d0;
            auVar25._0_8_ = pppppppuVar9;
            local_90 = auVar23._8_8_;
            local_a0 = auVar23._0_8_;
            *(char *)(param_2 + 7) = *(char *)(param_2 + 7) + '\x01';
            local_d8 = local_120;
            local_88 = local_d0;
            local_d0 = pppppppuVar4;
            local_c8 = pppppppuVar9;
            local_c0 = local_128;
            local_b8 = in_R11;
            local_b0 = pppppppuVar2;
            local_a8 = local_130;
            local_98 = unaff_RBX;
            local_80 = param_6;
                    /* try { // try from 0030c6a8 to 0030c6ac has its CatchHandler @ 0030d063 */
            pppppppuVar9 = (uint *******)FUN_004e38d0(param_2);
            param_2 = local_70;
            local_110 = in_R11;
            if (local_120 != (uint *******)0xffffffffffffffff) goto LAB_0030c882;
            if (pppppppuVar9 == (uint *******)0x0) goto LAB_0030c933;
            ppppppuVar14 = *pppppppuVar9;
            if (ppppppuVar14 != (uint ******)0x1) goto LAB_0030c9bc;
            ppppppuVar14 = pppppppuVar9[1];
            if ((((uint)ppppppuVar14 & 3) - 2 < 2) || (((ulong)ppppppuVar14 & 3) == 0))
            goto LAB_0030cbd1;
                    /* try { // try from 0030c6fd to 0030c6ff has its CatchHandler @ 0030cfbb */
            (**(code **)((long)ppppppuVar14 + 0x17))((long)ppppppuVar14 - 1);
            local_100 = pppppppuVar9;
            pppppppuVar9 = pppppppuVar4;
            goto LAB_0030cbd7;
          }
        }
        else {
          if (bVar18 != 0x7b) {
            pppppppuVar9 = (uint *******)FUN_004e30e0(param_2,&local_71,&DAT_00705d18);
            goto LAB_0030cbe6;
          }
          pppppppuVar4 = param_2 + 7;
          *(char *)pppppppuVar4 = *(char *)pppppppuVar4 + -1;
          if (*(char *)pppppppuVar4 != '\0') {
            param_2[5] = (uint ******)((long)pppppppuVar2 + 1);
            local_38 = 1;
            pppppppuVar19 = (uint *******)0xffffffffffffffff;
            local_128 = (uint *******)0xffffffffffffffff;
            local_120 = (uint *******)0xffffffffffffffff;
            local_40 = param_2;
            local_110 = local_130;
            pppppppuVar9 = (uint *******)0xffffffffffffffff;
            goto LAB_0030bef2;
          }
        }
        local_d8 = (uint *******)0x18;
        goto LAB_0030be6c;
      }
      pppppppuVar2 = (uint *******)((long)pppppppuVar2 + 1);
      param_2[5] = (uint ******)pppppppuVar2;
    } while (local_130 != pppppppuVar2);
  }
  local_d8 = (uint *******)0x5;
LAB_0030be6c:
  uVar3 = FUN_004e2700(param_2,&local_d8);
  goto LAB_0030cbf1;
LAB_0030bef2:
                    /* try { // try from 0030bef2 to 0030c012 has its CatchHandler @ 0030d07a */
  pppppppuVar4 = (uint *******)&local_40;
  FUN_002cd880(&local_d8);
  pppppppuVar2 = local_40;
  auVar25._8_8_ = local_100;
  auVar25._0_8_ = local_48;
  auVar24._8_8_ = extraout_RDX;
  auVar24._0_8_ = local_d0;
  pppppppuVar16 = local_128;
  pppppppuVar6 = pppppppuVar19;
  if ((char)local_d8 == '\x01') goto LAB_0030c40f;
  if (local_d8._1_1_ != '\x01') {
    if (local_120 == (uint *******)0xffffffffffffffff) {
      local_f8 = (uint *******)0x16a9a3;
      local_f0 = (uint *******)0x14;
      local_d8 = (uint *******)&local_f8;
      local_d0 = (uint *******)&LAB_0062ad60;
                    /* try { // try from 0030c5ca to 0030c5ea has its CatchHandler @ 0030cffa */
      pppppppuVar4 = (uint *******)&local_d8;
      auVar24 = FUN_00683ec0(&DAT_00161957);
      goto LAB_0030c5ee;
    }
    uVar20 = local_128 == (uint *******)0xffffffffffffffff;
    if ((bool)uVar20) {
      local_f8 = (uint *******)0x16a9b7;
      local_f0 = (uint *******)&DAT_00000005;
      local_d8 = (uint *******)&local_f8;
      local_d0 = (uint *******)&LAB_0062ad60;
                    /* try { // try from 0030ca0d to 0030ca1d has its CatchHandler @ 0030cf85 */
      pppppppuVar2 = (uint *******)&local_d8;
      auVar26 = FUN_00683ec0(&DAT_00161957);
      pppppppuVar13 = (uint *******)CONCAT71((int7)((ulong)local_130 >> 8),1);
    }
    else {
      if (pppppppuVar19 == (uint *******)0xffffffffffffffff) {
        local_e0 = (uint *******)CONCAT71(local_e0._1_7_,1);
        local_f8 = (uint *******)0x16a9bc;
        local_f0 = (uint *******)&DAT_0000000a;
        local_d8 = (uint *******)&local_f8;
        local_d0 = (uint *******)&LAB_0062ad60;
                    /* try { // try from 0030cac7 to 0030cad7 has its CatchHandler @ 0030cf6d */
        pppppppuVar2 = (uint *******)&local_d8;
        auVar27 = FUN_00683ec0(&DAT_00161957);
      }
      else {
        if (pppppppuVar9 != (uint *******)0xffffffffffffffff) {
          pppppppuVar2 = local_50;
          unaff_RBX = local_58;
          param_6 = local_e0;
          pppppppuVar4 = local_68;
          goto LAB_0030c7e8;
        }
        local_e0 = (uint *******)((ulong)local_e0._1_7_ << 8);
        local_f8 = (uint *******)0x16a9c6;
        local_f0 = (uint *******)0x3;
        local_d8 = (uint *******)&local_f8;
        local_d0 = (uint *******)&LAB_0062ad60;
                    /* try { // try from 0030cb31 to 0030cb41 has its CatchHandler @ 0030cf33 */
        pppppppuVar2 = (uint *******)&local_d8;
        auVar27 = FUN_00683ec0(&DAT_00161957);
        uVar3 = auVar27._0_8_;
        if (pppppppuVar19 != (uint *******)0x0) {
          (*(code *)PTR_free_00713af8)(local_108);
          auVar27._8_8_ = extraout_RDX_11;
          auVar27._0_8_ = uVar3;
        }
      }
      uVar3 = auVar27._8_8_;
      if (local_128 != (uint *******)0x0) {
        (*(code *)PTR_free_00713af8)(local_110);
        uVar3 = extraout_RDX_12;
      }
      auVar26._8_8_ = uVar3;
      auVar26._0_8_ = auVar27._0_8_;
      pppppppuVar13 = (uint *******)((ulong)local_e0 & 0xff);
    }
    uVar3 = auVar26._8_8_;
    if (local_120 == (uint *******)0x0) {
      local_120 = (uint *******)0x0;
    }
    else {
      pppppppuVar13 = (uint *******)((ulong)pppppppuVar13 & 0xffffffff);
      (*(code *)PTR_free_00713af8)(local_68);
      uVar3 = extraout_RDX_13;
    }
    auVar24._8_8_ = uVar3;
    auVar24._0_8_ = auVar26._0_8_;
    bVar18 = 0;
    goto joined_r0x0030cbac;
  }
  pppppppuVar13 = local_40 + 3;
  local_40[5] = (uint ******)((long)local_40[5] + 1);
  local_40[2] = (uint ******)0x0;
  pppppppuVar4 = pppppppuVar13;
  FUN_00687f00(&local_d8,pppppppuVar13,local_40);
  auVar24._8_8_ = extraout_RDX_00;
  auVar24._0_8_ = local_d0;
  if ((int)local_d8 != 2) {
    pppppppuVar4 = local_c8;
    switch(local_c8) {
    case (uint *******)0x3:
      uVar10 = *(byte *)((long)local_d0 + 2) ^ 0x67 | *(ushort *)local_d0 ^ 0x6174;
      uVar12 = (ulong)uVar10;
      if (uVar10 == 0) {
        if (pppppppuVar9 != (uint *******)0xffffffffffffffff) {
          local_f8 = (uint *******)0x16a9c6;
          local_f0 = (uint *******)0x3;
          local_d8 = (uint *******)&local_f8;
          local_d0 = (uint *******)&LAB_0062ad60;
                    /* try { // try from 0030cd36 to 0030cf2d has its CatchHandler @ 0030cffa */
          pppppppuVar2 = (uint *******)&local_d8;
          auVar24 = FUN_00683ec0(&DAT_00161cc1);
          uVar3 = auVar24._0_8_;
          bVar18 = 1;
          uVar20 = true;
          pppppppuVar13 = (uint *******)CONCAT71((int7)(uVar12 >> 8),1);
          goto joined_r0x0030cd72;
        }
        pppppppuVar4 = (uint *******)pppppppuVar2[4];
        pppppppuVar7 = (uint *******)pppppppuVar2[5];
        if (pppppppuVar7 < pppppppuVar4) {
          ppppppuVar14 = *pppppppuVar13;
          while( true ) {
            uVar12 = (ulong)*(byte *)((long)ppppppuVar14 + (long)pppppppuVar7);
            if (0x3a < uVar12) goto LAB_0030ce74;
            if ((0x100002600U >> (uVar12 & 0x3f) & 1) == 0) break;
            pppppppuVar7 = (uint *******)((long)pppppppuVar7 + 1);
            pppppppuVar2[5] = (uint ******)pppppppuVar7;
            if (pppppppuVar4 == pppppppuVar7) goto LAB_0030c3c9;
          }
          if (uVar12 != 0x3a) {
LAB_0030ce74:
            local_d8 = (uint *******)&DAT_00000006;
            pppppppuVar13 = (uint *******)&local_d8;
            pppppppuVar7 = (uint *******)FUN_004e2700(pppppppuVar2);
            pppppppuVar2 = pppppppuVar13;
            goto LAB_0030c3f4;
          }
          pppppppuVar2[5] = (uint ******)((long)pppppppuVar7 + 1);
                    /* try { // try from 0030c281 to 0030c28d has its CatchHandler @ 0030d03f */
          FUN_003232a0(&local_f8);
          pppppppuVar4 = local_110;
          pppppppuVar7 = local_f0;
          if (local_f8 != (uint *******)0xffffffffffffffff) {
            local_100 = local_f0;
            local_e0 = local_e8;
            local_130 = local_110;
            pppppppuVar9 = local_f8;
            goto LAB_0030bef2;
          }
        }
        else {
LAB_0030c3c9:
          local_d8 = (uint *******)0x3;
                    /* try { // try from 0030c3d9 to 0030c4bc has its CatchHandler @ 0030cffa */
          pppppppuVar13 = (uint *******)&local_d8;
          pppppppuVar7 = (uint *******)FUN_004e2700(pppppppuVar2);
          pppppppuVar2 = pppppppuVar13;
LAB_0030c3f4:
        }
        auVar24._8_8_ = pppppppuVar7;
        auVar24._0_8_ = pppppppuVar7;
        bVar18 = 1;
        uVar20 = true;
        pppppppuVar13 = (uint *******)CONCAT71((int7)((ulong)pppppppuVar4 >> 8),1);
        goto LAB_0030c78c;
      }
      pppppppuVar4 = (uint *******)0x3;
      break;
    case (uint *******)0x5:
      uVar11 = *(byte *)((long)local_d0 + 4) ^ 0x65 | *(uint *)local_d0 ^ 0x636e6f6e;
      local_130 = (uint *******)(ulong)uVar11;
      if (uVar11 == 0) {
        if (local_128 != (uint *******)0xffffffffffffffff) {
          local_f8 = (uint *******)0x16a9b7;
          local_f0 = (uint *******)&DAT_00000005;
          local_d8 = (uint *******)&local_f8;
          local_d0 = (uint *******)&LAB_0062ad60;
          pppppppuVar4 = (uint *******)&local_d8;
          auVar24 = FUN_00683ec0(&DAT_00161cc1);
          goto LAB_0030c741;
        }
        ppppppuVar14 = pppppppuVar2[4];
        ppppppuVar5 = pppppppuVar2[5];
        if (ppppppuVar5 < ppppppuVar14) {
          ppppppuVar1 = *pppppppuVar13;
          while( true ) {
            uVar12 = (ulong)*(byte *)((long)ppppppuVar1 + (long)ppppppuVar5);
            if (0x3a < uVar12) goto LAB_0030cea4;
            if ((0x100002600U >> (uVar12 & 0x3f) & 1) == 0) break;
            ppppppuVar5 = (uint ******)((long)ppppppuVar5 + 1);
            pppppppuVar2[5] = ppppppuVar5;
            if (ppppppuVar14 == ppppppuVar5) goto LAB_0030c498;
          }
          if (uVar12 == 0x3a) {
            pppppppuVar2[5] = (uint ******)((long)ppppppuVar5 + 1);
                    /* try { // try from 0030c0d1 to 0030c0dd has its CatchHandler @ 0030d019 */
            FUN_003232a0(&local_f8);
            auVar24._8_8_ = extraout_RDX_02;
            auVar24._0_8_ = local_f0;
            pppppppuVar4 = pppppppuVar2;
            if (local_f8 != (uint *******)0xffffffffffffffff) {
              local_50 = local_e8;
              local_110 = local_f0;
              local_130 = local_e8;
              local_128 = local_f8;
              goto LAB_0030bef2;
            }
          }
          else {
LAB_0030cea4:
            local_d8 = (uint *******)&DAT_00000006;
            pppppppuVar4 = (uint *******)&local_d8;
            auVar24 = FUN_004e2700(pppppppuVar2);
          }
        }
        else {
LAB_0030c498:
          local_d8 = (uint *******)0x3;
          pppppppuVar4 = (uint *******)&local_d8;
          auVar24 = FUN_004e2700(pppppppuVar2);
        }
        pppppppuVar13 = (uint *******)CONCAT71((int7)((ulong)ppppppuVar14 >> 8),1);
        pppppppuVar16 = (uint *******)0xffffffffffffffff;
        goto LAB_0030c74b;
      }
      pppppppuVar4 = (uint *******)&DAT_00000005;
      break;
    case (uint *******)0xa:
      if (*(ushort *)(local_d0 + 1) != 0x7478 || *local_d0 != (uint ******)0x6574726568706963) {
        pppppppuVar4 = (uint *******)&DAT_0000000a;
        break;
      }
      if (pppppppuVar19 != (uint *******)0xffffffffffffffff) {
        local_f8 = (uint *******)0x16a9bc;
        local_f0 = (uint *******)&DAT_0000000a;
        local_d8 = (uint *******)&local_f8;
        local_d0 = (uint *******)&LAB_0062ad60;
        pppppppuVar4 = (uint *******)&local_d8;
        local_130 = pppppppuVar19;
        auVar24 = FUN_00683ec0(&DAT_00161cc1);
        goto LAB_0030c741;
      }
      pppppppuVar4 = (uint *******)pppppppuVar2[4];
      pppppppuVar6 = (uint *******)pppppppuVar2[5];
      if (pppppppuVar6 < pppppppuVar4) {
        ppppppuVar14 = *pppppppuVar13;
        while( true ) {
          uVar12 = (ulong)*(byte *)((long)ppppppuVar14 + (long)pppppppuVar6);
          if (0x3a < uVar12) goto LAB_0030cece;
          if ((0x100002600U >> (uVar12 & 0x3f) & 1) == 0) break;
          pppppppuVar6 = (uint *******)((long)pppppppuVar6 + 1);
          pppppppuVar2[5] = (uint ******)pppppppuVar6;
          if (pppppppuVar4 == pppppppuVar6) goto LAB_0030c423;
        }
        if (uVar12 != 0x3a) {
LAB_0030cece:
          local_d8 = (uint *******)&DAT_00000006;
          pppppppuVar6 = (uint *******)&local_d8;
          auVar24 = FUN_004e2700(pppppppuVar2);
          pppppppuVar2 = pppppppuVar6;
          goto LAB_0030c450;
        }
        pppppppuVar2[5] = (uint ******)((long)pppppppuVar6 + 1);
                    /* try { // try from 0030c1b1 to 0030c1bd has its CatchHandler @ 0030d02c */
        FUN_003232a0(&local_f8);
        auVar24._8_8_ = extraout_RDX_03;
        auVar24._0_8_ = local_f0;
        pppppppuVar4 = local_110;
        if (local_f8 != (uint *******)0xffffffffffffffff) {
          local_58 = local_e8;
          local_108 = local_f0;
          local_130 = local_110;
          pppppppuVar19 = local_f8;
          goto LAB_0030bef2;
        }
      }
      else {
LAB_0030c423:
        local_d8 = (uint *******)0x3;
        pppppppuVar6 = (uint *******)&local_d8;
        auVar24 = FUN_004e2700(pppppppuVar2);
        pppppppuVar2 = pppppppuVar6;
LAB_0030c450:
      }
      uVar15 = (undefined7)((ulong)pppppppuVar4 >> 8);
      pppppppuVar6 = (uint *******)0xffffffffffffffff;
      pppppppuVar4 = pppppppuVar2;
      goto LAB_0030c748;
    case (uint *******)0x14:
      auVar21[0] = -(*(char *)local_d0 == s_ephemeral_publicrequest_id_heade_00152e10[0]);
      auVar21[1] = -(*(char *)((long)local_d0 + 1) == s_ephemeral_publicrequest_id_heade_00152e10[1]
                    );
      auVar21[2] = -(*(char *)((long)local_d0 + 2) == s_ephemeral_publicrequest_id_heade_00152e10[2]
                    );
      auVar21[3] = -(*(char *)((long)local_d0 + 3) == s_ephemeral_publicrequest_id_heade_00152e10[3]
                    );
      auVar21[4] = -(*(char *)((long)local_d0 + 4) == s_ephemeral_publicrequest_id_heade_00152e10[4]
                    );
      auVar21[5] = -(*(char *)((long)local_d0 + 5) == s_ephemeral_publicrequest_id_heade_00152e10[5]
                    );
      auVar21[6] = -(*(char *)((long)local_d0 + 6) == s_ephemeral_publicrequest_id_heade_00152e10[6]
                    );
      auVar21[7] = -(*(char *)((long)local_d0 + 7) == s_ephemeral_publicrequest_id_heade_00152e10[7]
                    );
      auVar21[8] = -(*(char *)(local_d0 + 1) == s_ephemeral_publicrequest_id_heade_00152e10[8]);
      auVar21[9] = -(*(char *)((long)local_d0 + 9) == s_ephemeral_publicrequest_id_heade_00152e10[9]
                    );
      auVar21[10] = -(*(char *)((long)local_d0 + 10) ==
                     s_ephemeral_publicrequest_id_heade_00152e10[10]);
      auVar21[0xb] = -(*(char *)((long)local_d0 + 0xb) ==
                      s_ephemeral_publicrequest_id_heade_00152e10[0xb]);
      auVar21[0xc] = -(*(char *)((long)local_d0 + 0xc) ==
                      s_ephemeral_publicrequest_id_heade_00152e10[0xc]);
      auVar21[0xd] = -(*(char *)((long)local_d0 + 0xd) ==
                      s_ephemeral_publicrequest_id_heade_00152e10[0xd]);
      auVar21[0xe] = -(*(char *)((long)local_d0 + 0xe) ==
                      s_ephemeral_publicrequest_id_heade_00152e10[0xe]);
      auVar21[0xf] = -(*(char *)((long)local_d0 + 0xf) ==
                      s_ephemeral_publicrequest_id_heade_00152e10[0xf]);
      uVar11 = *(uint *)(local_d0 + 2);
      auVar22[0] = -((char)uVar11 == s__key_00154de0[0]);
      auVar22[1] = -((char)(uVar11 >> 8) == s__key_00154de0[1]);
      auVar22[2] = -((char)(uVar11 >> 0x10) == s__key_00154de0[2]);
      auVar22[3] = -((char)(uVar11 >> 0x18) == s__key_00154de0[3]);
      auVar22[4] = -(s__key_00154de0[4] == '\0');
      auVar22[5] = -(s__key_00154de0[5] == '\0');
      auVar22[6] = -(s__key_00154de0[6] == '\0');
      auVar22[7] = -(s__key_00154de0[7] == '\0');
      auVar22[8] = -(UNK_00154de8 == '\0');
      auVar22[9] = -(UNK_00154de9 == '\0');
      auVar22[10] = -(UNK_00154dea == '\0');
      auVar22[0xb] = -(UNK_00154deb == '\0');
      auVar22[0xc] = -(UNK_00154dec == '\0');
      auVar22[0xd] = -(UNK_00154ded == '\0');
      auVar22[0xe] = -(UNK_00154dee == '\0');
      auVar22[0xf] = -(UNK_00154def == '\0');
      auVar22 = auVar22 & auVar21;
      if ((ushort)((ushort)(SUB161(auVar22 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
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
                  (ushort)(byte)(auVar22[0xf] >> 7) << 0xf) != 0xffff) {
        pppppppuVar4 = (uint *******)0x14;
        break;
      }
      if (local_120 != (uint *******)0xffffffffffffffff) {
        local_f8 = (uint *******)0x16a9a3;
        local_f0 = (uint *******)0x14;
        local_d8 = (uint *******)&local_f8;
        local_d0 = (uint *******)&LAB_0062ad60;
        pppppppuVar4 = (uint *******)&local_d8;
        auVar24 = FUN_00683ec0(&DAT_00161cc1);
        goto LAB_0030c741;
      }
      local_130 = (uint *******)pppppppuVar2[4];
      pppppppuVar4 = (uint *******)pppppppuVar2[5];
      if (local_130 <= pppppppuVar4) {
LAB_0030c461:
        local_d8 = (uint *******)0x3;
        pppppppuVar4 = (uint *******)&local_d8;
        auVar24 = FUN_004e2700(pppppppuVar2);
LAB_0030c5ee:
        uVar15 = (undefined7)((ulong)local_130 >> 8);
        local_120 = (uint *******)0xffffffffffffffff;
        goto LAB_0030c743;
      }
      ppppppuVar14 = *pppppppuVar13;
      while( true ) {
        uVar12 = (ulong)*(byte *)((long)ppppppuVar14 + (long)pppppppuVar4);
        param_5 = pppppppuVar9;
        if (0x3a < uVar12) goto LAB_0030cefe;
        if ((0x100002600U >> (uVar12 & 0x3f) & 1) == 0) break;
        pppppppuVar4 = (uint *******)((long)pppppppuVar4 + 1);
        pppppppuVar2[5] = (uint ******)pppppppuVar4;
        if (local_130 == pppppppuVar4) goto LAB_0030c461;
      }
      if (uVar12 != 0x3a) {
LAB_0030cefe:
        local_d8 = (uint *******)&DAT_00000006;
        pppppppuVar4 = (uint *******)&local_d8;
        auVar24 = FUN_004e2700(pppppppuVar2);
        goto LAB_0030c5ee;
      }
      pppppppuVar2[5] = (uint ******)((long)pppppppuVar4 + 1);
      FUN_003232a0(&local_f8);
      auVar24._8_8_ = extraout_RDX_01;
      auVar24._0_8_ = local_f0;
      local_120 = local_f8;
      local_130 = local_f8;
      pppppppuVar4 = pppppppuVar2;
      if (local_f8 == (uint *******)0xffffffffffffffff) goto LAB_0030c5ee;
      local_48 = local_e8;
      local_68 = local_f0;
      goto LAB_0030bef2;
    }
                    /* try { // try from 0030c718 to 0030c73d has its CatchHandler @ 0030cffa */
    local_130 = (uint *******)0x0;
    auVar24 = FUN_0064ec80(local_d0,pppppppuVar4,&PTR_s_ephemeral_public_key_00704b18,4);
  }
LAB_0030c741:
  uVar15 = (undefined7)((ulong)local_130 >> 8);
LAB_0030c743:
LAB_0030c748:
  pppppppuVar13 = (uint *******)CONCAT71(uVar15,1);
  goto LAB_0030c74b;
LAB_0030c40f:
  pppppppuVar13 = (uint *******)CONCAT71((int7)((ulong)local_130 >> 8),1);
LAB_0030c74b:
  uVar20 = true;
  bVar18 = 1;
  pppppppuVar2 = pppppppuVar4;
joined_r0x0030cbac:
  if (pppppppuVar9 != (uint *******)0xffffffffffffffff) {
    uVar3 = auVar24._0_8_;
joined_r0x0030cd72:
    if (pppppppuVar9 != (uint *******)0x0) {
      pppppppuVar13 = (uint *******)((ulong)pppppppuVar13 & 0xffffffff);
      (*(code *)PTR_free_00713af8)(local_100);
      auVar24._8_8_ = extraout_RDX_06;
      auVar24._0_8_ = uVar3;
    }
  }
LAB_0030c78c:
  uVar3 = auVar24._8_8_;
  if (((undefined1 *)((long)pppppppuVar6 + -1) < (undefined1 *)0xfffffffffffffffe &
      (byte)pppppppuVar13) != 0) {
    (*(code *)PTR_free_00713af8)(local_108);
    uVar3 = extraout_RDX_07;
  }
  local_108 = pppppppuVar13;
  if ((bool)((undefined1 *)((long)pppppppuVar16 + -1) < (undefined1 *)0xfffffffffffffffe & uVar20))
  {
    (*(code *)PTR_free_00713af8)(local_110);
    uVar3 = extraout_RDX_08;
  }
  local_110 = in_R10;
  puVar8 = (undefined1 *)((long)local_120 + -1);
  auVar25._1_7_ = (int7)((ulong)puVar8 >> 8);
  auVar25[0] = puVar8 < (undefined1 *)0xfffffffffffffffe;
  auVar25._8_8_ = uVar3;
  if ((bool)(bVar18 & puVar8 < (undefined1 *)0xfffffffffffffffe)) {
    auVar25 = (*(code *)PTR_free_00713af8)(local_68);
  }
  local_120 = (uint *******)0xffffffffffffffff;
  unaff_RBX = param_5;
  pppppppuVar4 = auVar24._0_8_;
LAB_0030c7e8:
  local_88 = auVar25._8_8_;
  local_c8 = auVar25._0_8_;
  auVar23._8_8_ = pppppppuVar9;
  auVar23._0_8_ = local_108;
  *(char *)(param_2 + 7) = *(char *)(param_2 + 7) + '\x01';
  local_d8 = local_120;
  local_d0 = pppppppuVar4;
  local_c0 = local_128;
  local_b8 = local_110;
  local_b0 = pppppppuVar2;
  local_a8 = pppppppuVar19;
  local_a0 = local_108;
  local_98 = unaff_RBX;
  local_90 = pppppppuVar9;
  local_80 = param_6;
                    /* try { // try from 0030c873 to 0030c877 has its CatchHandler @ 0030d051 */
  pppppppuVar9 = (uint *******)FUN_004e3830(param_2);
  param_2 = local_70;
  local_130 = pppppppuVar19;
  if (local_120 == (uint *******)0xffffffffffffffff) {
    if (pppppppuVar9 == (uint *******)0x0) {
LAB_0030c933:
      pppppppuVar9 = pppppppuVar4;
      param_2 = local_70;
    }
    else {
      ppppppuVar14 = *pppppppuVar9;
      if (ppppppuVar14 == (uint ******)0x1) {
        ppppppuVar14 = pppppppuVar9[1];
        if ((((uint)ppppppuVar14 & 3) - 2 < 2) || (((ulong)ppppppuVar14 & 3) == 0))
        goto LAB_0030cbd1;
                    /* try { // try from 0030cc6a to 0030cc6c has its CatchHandler @ 0030cfb9 */
        (**(code **)((long)ppppppuVar14 + 0x17))((long)ppppppuVar14 - 1);
        local_100 = pppppppuVar9;
        pppppppuVar9 = pppppppuVar4;
      }
      else {
LAB_0030c9bc:
        param_2 = local_70;
        if ((ppppppuVar14 == (uint ******)0x0) && (pppppppuVar9[2] != (uint ******)0x0)) {
          (*(code *)PTR_free_00713af8)(pppppppuVar9[1]);
          local_100 = pppppppuVar9;
          pppppppuVar9 = pppppppuVar4;
        }
        else {
LAB_0030cbd1:
          local_100 = pppppppuVar9;
          param_2 = local_70;
          pppppppuVar9 = pppppppuVar4;
        }
      }
LAB_0030cbd7:
      (*(code *)PTR_free_00713af8)(local_100);
    }
  }
  else {
LAB_0030c882:
    local_100 = auVar25._8_8_;
    local_118 = auVar23._8_8_;
    local_108 = auVar23._0_8_;
    if (pppppppuVar9 == (uint *******)0x0) {
      local_60[2] = auVar25._0_8_;
      local_60[3] = local_128;
      local_60[4] = local_110;
      local_60[5] = pppppppuVar2;
      local_60[6] = local_130;
      local_60[7] = local_108;
      local_60[8] = unaff_RBX;
      local_60[9] = local_118;
      local_60[10] = local_100;
      local_60[0xb] = param_6;
      *local_60 = local_120;
      local_60[1] = pppppppuVar4;
      return;
    }
    param_2 = local_70;
    if (local_120 != (uint *******)0x0) {
      (*(code *)PTR_free_00713af8)(pppppppuVar4);
      param_2 = local_70;
    }
    local_70 = param_2;
    if (local_128 != (uint *******)0x0) {
      (*(code *)PTR_free_00713af8)(local_110);
    }
    if (local_130 != (uint *******)0x0) {
      (*(code *)PTR_free_00713af8)(local_108);
    }
    if (local_118 != 0) goto LAB_0030cbd7;
  }
LAB_0030cbe6:
  uVar3 = FUN_0021b8c0(pppppppuVar9,param_2);
LAB_0030cbf1:
  local_60[1] = uVar3;
  *local_60 = 0xffffffffffffffff;
  return;
}

