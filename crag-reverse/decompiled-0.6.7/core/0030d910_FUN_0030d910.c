// FUN_0030d910

/* WARNING: Type propagation algorithm not settling */

void FUN_0030d910(ulong *******param_1,ulong *******param_2)

{
  byte bVar1;
  code *pcVar2;
  undefined *puVar3;
  undefined4 uVar4;
  ulong *******pppppppuVar5;
  ulong ******ppppppuVar6;
  ulong *******pppppppuVar7;
  ulong *******pppppppuVar8;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 uVar9;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  undefined8 extraout_RDX_05;
  ulong *******extraout_RDX_06;
  ulong *******extraout_RDX_07;
  ulong *******extraout_RDX_08;
  ulong *******unaff_RBX;
  ulong *******pppppppuVar10;
  ulong uVar11;
  ulong *******pppppppuVar12;
  ulong *******pppppppuVar13;
  ulong *******pppppppuVar14;
  ulong *******pppppppuVar15;
  undefined8 uVar16;
  ulong *******pppppppuVar17;
  bool bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  ulong *******local_1e0;
  ulong *******local_1d8;
  ulong *******local_1c0;
  ulong *******local_1b8;
  ulong *******local_1b0;
  ulong *******local_1a8;
  ulong *******pppppppuStack_1a0;
  ulong *******local_198;
  ulong *******local_190;
  ulong *******local_188;
  ulong *******local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  ulong *******pppppppuStack_160;
  ulong *******local_158;
  ulong *******pppppppuStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  ulong *******local_128;
  ulong *******local_120;
  undefined1 local_109;
  ulong *******local_108;
  ulong *******pppppppuStack_100;
  ulong *******local_f8;
  ulong *******pppppppuStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  ulong *******local_c8;
  ulong *******local_c0;
  ulong *******local_b8;
  ulong *******local_b0;
  ulong *******local_a8;
  undefined1 local_a0;
  ulong *******local_98;
  ulong *******pppppppuStack_90;
  ulong ******local_88;
  ulong ******ppppppuStack_80;
  ulong ******local_78;
  ulong ******ppppppuStack_70;
  ulong *******local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  pppppppuVar13 = (ulong *******)param_2[4];
  pppppppuVar5 = (ulong *******)param_2[5];
  if (pppppppuVar5 < pppppppuVar13) {
    do {
      bVar1 = *(byte *)((long)param_2[3] + (long)pppppppuVar5);
      if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
        local_b0 = param_1;
        if (bVar1 != 0x5b) {
          if (bVar1 != 0x7b) {
            pppppppuVar13 = (ulong *******)FUN_004e21c0(param_2,&local_109,&DAT_00705538);
            goto LAB_0030e9c5;
          }
          pppppppuVar13 = param_2 + 9;
          *(char *)pppppppuVar13 = *(char *)pppppppuVar13 + -1;
          if (*(char *)pppppppuVar13 != '\0') {
            pppppppuVar13 = (ulong *******)&DAT_625f6465776f6c6c;
            pppppppuVar15 = (ulong *******)0x6f625f6465776f6c;
            param_2[5] = (ulong ******)((long)pppppppuVar5 + 1);
            local_a0 = 1;
            local_1c0 = (ulong *******)0xffffffffffffffff;
            local_1a8 = (ulong *******)0xffffffffffffffff;
            local_1e0 = (ulong *******)0xffffffffffffffff;
            local_178 = 0x6c615f6172747865;
            uStack_170 = 0x6f625f6465776f6c;
            local_48 = &DAT_625f6465776f6c6c;
            uStack_40 = 0x7379656b5f79646f;
            local_58 = 0x5f6465776f6c6c61;
            uStack_50 = &DAT_79656b5f79646f62;
            local_190 = (ulong *******)0xffffffffffffffff;
            local_188 = (ulong *******)0xffffffffffffffff;
            local_180 = (ulong *******)0xffffffffffffffff;
            pppppppuVar5 = (ulong *******)&DAT_79656b5f79646f62;
            local_1d8 = (ulong *******)0x5f6465776f6c6c61;
            local_a8 = param_2;
            goto LAB_0030da86;
          }
LAB_0030e5ea:
          local_168 = (ulong *******)0x18;
          goto LAB_0030d978;
        }
        pppppppuVar15 = param_2 + 9;
        *(char *)pppppppuVar15 = *(char *)pppppppuVar15 + -1;
        if (*(char *)pppppppuVar15 == '\0') goto LAB_0030e5ea;
        param_2[5] = (ulong ******)((long)pppppppuVar5 + 1);
        local_1b8 = (ulong *******)CONCAT71(local_1b8._1_7_,1);
        local_1c0 = param_2;
        auVar23 = FUN_002cd4f0(&local_168,&local_1c0);
        if ((char)local_168 == '\x01') {
LAB_0030de6b:
          pppppppuVar15 = (ulong *******)0xffffffffffffffff;
          pppppppuVar5 = pppppppuStack_160;
          goto LAB_0030e173;
        }
        if (local_168._1_1_ == '\x01') {
          auVar23 = FUN_00311cd0(&local_168,local_1c0);
          if (local_168 == (ulong *******)0xffffffffffffffff) goto LAB_0030de6b;
          pppppppuVar15 = local_168;
          param_1 = local_158;
          pppppppuVar5 = pppppppuStack_160;
        }
        else {
          param_1 = (ulong *******)&DAT_00000006;
          pppppppuVar5 = (ulong *******)(*(code *)PTR_malloc_00713ae0)(6);
          if (pppppppuVar5 == (ulong *******)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,6);
          }
          *(undefined2 *)((long)pppppppuVar5 + 4) = 0x7463;
          *(undefined4 *)pppppppuVar5 = 0x656a6572;
          pppppppuVar15 = (ulong *******)&DAT_00000006;
        }
                    /* try { // try from 0030dfba to 0030e0a3 has its CatchHandler @ 0030ec2e */
        auVar23 = FUN_002cd4f0(&local_168,&local_1c0);
        pppppppuVar8 = pppppppuStack_160;
        if ((char)local_168 == '\x01') goto joined_r0x0030dfe5;
        if (local_168._1_1_ != '\x01') {
                    /* try { // try from 0030e140 to 0030e157 has its CatchHandler @ 0030ec2e */
          auVar23 = FUN_0064ece0(1,&PTR_s_struct_RawTopLevelFields_with_3_e_00705328,&DAT_00704090);
          pppppppuVar8 = auVar23._0_8_;
          goto joined_r0x0030dfe5;
        }
        FUN_002f9ff0(&local_168,local_1c0);
        pppppppuVar14 = local_158;
        pppppppuVar12 = pppppppuStack_160;
        pppppppuVar7 = local_168;
        auVar23._8_8_ = extraout_RDX_02;
        auVar23._0_8_ = local_168;
        pppppppuVar8 = pppppppuStack_160;
        if (local_168 == (ulong *******)0xffffffffffffffff) goto joined_r0x0030dfe5;
        local_108 = local_168;
        pppppppuStack_100 = pppppppuStack_160;
        local_f8 = local_158;
                    /* try { // try from 0030e0e3 to 0030e0f4 has its CatchHandler @ 0030ebf7 */
        pppppppuVar8 = (ulong *******)&local_168;
        auVar26 = FUN_002cd4f0();
        uVar9 = auVar26._8_8_;
        pppppppuVar10 = auVar26._0_8_;
        if ((char)local_168 == '\x01') {
          pppppppuVar8 = pppppppuStack_160;
LAB_0030e110:
          auVar23._8_8_ = uVar9;
          auVar23._0_8_ = pppppppuVar8;
          if (pppppppuVar14 != (ulong *******)0x0) {
            param_1 = pppppppuVar12 + 1;
            do {
              if (param_1[-1] != (ulong ******)0x0) {
                auVar23 = (*(code *)PTR_free_00713af8)(*param_1);
              }
              param_1 = param_1 + 3;
              pppppppuVar14 = (ulong *******)((long)pppppppuVar14 + -1);
            } while (pppppppuVar14 != (ulong *******)0x0);
          }
          if (pppppppuVar7 != (ulong *******)0x0) {
            auVar23 = (*(code *)PTR_free_00713af8)(pppppppuVar12);
          }
joined_r0x0030dfe5:
          if (pppppppuVar15 != (ulong *******)0x0) {
            auVar23 = (*(code *)PTR_free_00713af8)(pppppppuVar5);
          }
          pppppppuVar15 = (ulong *******)0xffffffffffffffff;
          pppppppuVar5 = pppppppuVar8;
        }
        else {
          if (local_168._1_1_ == '\x01') {
                    /* try { // try from 0030e377 to 0030e383 has its CatchHandler @ 0030ebf7 */
            FUN_002f9ff0(&local_168);
            pppppppuVar8 = pppppppuStack_160;
            pppppppuVar13 = local_168;
            uVar9 = extraout_RDX_04;
            if (local_168 == (ulong *******)0xffffffffffffffff) goto LAB_0030e110;
            pppppppuVar10 = local_158;
          }
          else {
            pppppppuVar13 = (ulong *******)0xffffffffffffffff;
          }
          bVar18 = pppppppuVar13 == (ulong *******)0xffffffffffffffff;
          if (bVar18) {
            pppppppuVar13 = (ulong *******)0x0;
          }
          if (bVar18) {
            pppppppuVar10 = (ulong *******)0x0;
            pppppppuVar8 = (ulong *******)&DAT_00000008;
          }
          auVar23._8_8_ = pppppppuVar8;
          auVar23._0_8_ = pppppppuVar10;
          local_198 = local_f8;
          local_1a8 = local_108;
          pppppppuStack_1a0 = pppppppuStack_100;
        }
LAB_0030e173:
        uStack_d0 = auVar23._8_8_;
        local_c8 = auVar23._0_8_;
        *(char *)(param_2 + 9) = *(char *)(param_2 + 9) + '\x01';
        pppppppuStack_f0 = local_1a8;
        local_e8 = pppppppuStack_1a0;
        uStack_e0 = local_198;
        local_108 = pppppppuVar15;
        pppppppuStack_100 = pppppppuVar5;
        local_f8 = param_1;
        local_d8 = pppppppuVar13;
                    /* try { // try from 0030e1c3 to 0030e1ca has its CatchHandler @ 0030ec57 */
        pppppppuVar5 = (ulong *******)FUN_004e2620(param_2);
        param_1 = local_b0;
        pppppppuVar13 = pppppppuStack_100;
        local_128 = local_c8;
        local_138 = (undefined4)local_d8;
        uStack_134 = local_d8._4_4_;
        uStack_130 = (undefined4)uStack_d0;
        uStack_12c = uStack_d0._4_4_;
        local_148 = (undefined4)local_e8;
        uStack_144 = local_e8._4_4_;
        uStack_140 = (undefined4)uStack_e0;
        uStack_13c = uStack_e0._4_4_;
        local_158 = local_f8;
        pppppppuStack_150 = pppppppuStack_f0;
        local_168 = local_108;
        pppppppuStack_160 = pppppppuStack_100;
        local_120 = pppppppuVar5;
        if (local_108 != (ulong *******)0xffffffffffffffff) goto LAB_0030e8a2;
        pppppppuVar15 = (ulong *******)0xffffffffffffffff;
        if (pppppppuVar5 != (ulong *******)0x0) {
          ppppppuVar6 = *pppppppuVar5;
          if (ppppppuVar6 != (ulong ******)0x1) goto LAB_0030e92d;
          ppppppuVar6 = pppppppuVar5[1];
          if ((1 < ((uint)ppppppuVar6 & 3) - 2) && (((ulong)ppppppuVar6 & 3) != 0)) {
                    /* try { // try from 0030e28d to 0030e28f has its CatchHandler @ 0030ebbe */
            (**(code **)((long)ppppppuVar6 + 0x17))((long)ppppppuVar6 - 1);
          }
          goto LAB_0030e965;
        }
        goto LAB_0030e96e;
      }
      pppppppuVar5 = (ulong *******)((long)pppppppuVar5 + 1);
      param_2[5] = (ulong ******)pppppppuVar5;
    } while (pppppppuVar13 != pppppppuVar5);
  }
  local_168 = (ulong *******)0x5;
LAB_0030d978:
  ppppppuVar6 = (ulong ******)FUN_004e1800(param_2,&local_168);
  goto LAB_0030d988;
LAB_0030da86:
  do {
    pppppppuVar8 = pppppppuVar5;
    local_c0 = unaff_RBX;
LAB_0030dab0:
                    /* try { // try from 0030dab0 to 0030dc44 has its CatchHandler @ 0030ec71 */
    pppppppuVar7 = (ulong *******)&local_168;
    pppppppuVar12 = (ulong *******)&local_a8;
    FUN_002cd730();
    pppppppuVar14 = local_a8;
    auVar26._8_8_ = extraout_RDX;
    auVar26._0_8_ = pppppppuStack_160;
    pppppppuVar10 = local_1e0;
    local_1b8 = pppppppuVar5;
    local_1b0 = local_1d8;
    pppppppuStack_1a0 = pppppppuVar13;
    local_198 = param_1;
    if ((char)local_168 == '\x01') {
LAB_0030df32:
      local_1c0 = local_1e0;
      local_178 = CONCAT44(local_178._4_4_,(int)CONCAT71((int7)((ulong)local_190 >> 8),1));
      pppppppuVar14 = pppppppuVar7;
      local_1a8 = local_190;
      goto LAB_0030df38;
    }
    if (local_168._1_1_ != '\x01') {
      local_1a8 = local_190;
      local_1c0 = local_1e0;
      if (local_188 == (ulong *******)0xffffffffffffffff) {
        pppppppuVar7 = (ulong *******)(*(code *)PTR_malloc_00713ae0)(6);
        if (pppppppuVar7 == (ulong *******)0x0) {
          local_188 = (ulong *******)0xffffffffffffffff;
                    /* try { // try from 0030eba6 to 0030ebb9 has its CatchHandler @ 0030ec26 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,6);
        }
        *(undefined2 *)((long)pppppppuVar7 + 4) = 0x7463;
        *(undefined4 *)pppppppuVar7 = 0x656a6572;
        uVar4 = (undefined4)CONCAT71((int7)((ulong)pppppppuVar7 >> 8),1);
        pppppppuVar17 = (ulong *******)&DAT_00000006;
        pppppppuVar15 = (ulong *******)&DAT_00000006;
      }
      else {
        uVar4 = 0;
        pppppppuVar17 = local_188;
        pppppppuVar15 = local_c0;
        pppppppuVar7 = local_b8;
      }
      if (local_1e0 != (ulong *******)0xffffffffffffffff) {
        pppppppuVar12 = local_180;
        if (local_180 == (ulong *******)0xffffffffffffffff) {
          pppppppuVar12 = (ulong *******)0x0;
          pppppppuVar13 = (ulong *******)&DAT_00000008;
          param_1 = (ulong *******)0x0;
        }
        goto LAB_0030e7d4;
      }
      local_178._4_4_ = (undefined4)((ulong)local_178 >> 0x20);
      local_178 = CONCAT44(local_178._4_4_,uVar4);
      local_108 = (ulong *******)0x16aa8f;
      pppppppuStack_100 = (ulong *******)&DAT_00000011;
      local_168 = (ulong *******)&local_108;
      pppppppuStack_160 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 0030e30f to 0030e322 has its CatchHandler @ 0030ec09 */
      pppppppuVar14 = (ulong *******)&DAT_00161957;
      pppppppuVar12 = (ulong *******)&local_168;
      auVar26 = FUN_00683ec0();
      uVar9 = auVar26._0_8_;
      pppppppuVar10 = (ulong *******)0xffffffffffffffff;
      if (pppppppuVar17 != (ulong *******)0x0) {
        (*(code *)PTR_free_00713af8)();
        auVar26._8_8_ = extraout_RDX_03;
        auVar26._0_8_ = uVar9;
        pppppppuVar14 = pppppppuVar7;
      }
      goto LAB_0030df38;
    }
    pppppppuVar17 = local_a8 + 3;
    local_a8[5] = (ulong ******)((long)local_a8[5] + 1);
    local_a8[2] = (ulong ******)0x0;
    pppppppuVar7 = (ulong *******)&local_168;
    pppppppuVar12 = pppppppuVar17;
    FUN_00686fa0(pppppppuVar7,pppppppuVar17,local_a8);
    unaff_RBX = local_c0;
    auVar26._8_8_ = extraout_RDX_00;
    auVar26._0_8_ = pppppppuStack_160;
    pppppppuVar8 = local_168;
    if (local_168 == (ulong *******)0x2) goto LAB_0030df32;
    if (local_158 != (ulong *******)&DAT_00000017) {
      if (local_158 == (ulong *******)&DAT_00000011) {
        auVar19[0] = -(*(char *)pppppppuStack_160 == (char)local_58);
        auVar19[1] = -(*(char *)((long)pppppppuStack_160 + 1) == local_58._1_1_);
        auVar19[2] = -(*(char *)((long)pppppppuStack_160 + 2) == local_58._2_1_);
        auVar19[3] = -(*(char *)((long)pppppppuStack_160 + 3) == local_58._3_1_);
        auVar19[4] = -(*(char *)((long)pppppppuStack_160 + 4) == local_58._4_1_);
        auVar19[5] = -(*(char *)((long)pppppppuStack_160 + 5) == local_58._5_1_);
        auVar19[6] = -(*(char *)((long)pppppppuStack_160 + 6) == local_58._6_1_);
        auVar19[7] = -(*(char *)((long)pppppppuStack_160 + 7) == local_58._7_1_);
        auVar19[8] = -(*(char *)(pppppppuStack_160 + 1) == (char)uStack_50);
        auVar19[9] = -(*(char *)((long)pppppppuStack_160 + 9) == uStack_50._1_1_);
        auVar19[10] = -(*(char *)((long)pppppppuStack_160 + 10) == uStack_50._2_1_);
        auVar19[0xb] = -(*(char *)((long)pppppppuStack_160 + 0xb) == uStack_50._3_1_);
        auVar19[0xc] = -(*(char *)((long)pppppppuStack_160 + 0xc) == uStack_50._4_1_);
        auVar19[0xd] = -(*(char *)((long)pppppppuStack_160 + 0xd) == uStack_50._5_1_);
        auVar19[0xe] = -(*(char *)((long)pppppppuStack_160 + 0xe) == uStack_50._6_1_);
        auVar19[0xf] = -(*(char *)((long)pppppppuStack_160 + 0xf) == uStack_50._7_1_);
        auVar21[0] = -(*(char *)(pppppppuStack_160 + 2) == s_s_00155890[0]);
        auVar21[1] = -(s_s_00155890[1] == '\0');
        auVar21[2] = -(s_s_00155890[2] == '\0');
        auVar21[3] = -(s_s_00155890[3] == '\0');
        auVar21[4] = -(UNK_00155894 == '\0');
        auVar21[5] = -(UNK_00155895 == '\0');
        auVar21[6] = -(UNK_00155896 == '\0');
        auVar21[7] = -(UNK_00155897 == '\0');
        auVar21[8] = -(UNK_00155898 == '\0');
        auVar21[9] = -(UNK_00155899 == '\0');
        auVar21[10] = -(UNK_0015589a == '\0');
        auVar21[0xb] = -(UNK_0015589b == '\0');
        auVar21[0xc] = -(UNK_0015589c == '\0');
        auVar21[0xd] = -(UNK_0015589d == '\0');
        auVar21[0xe] = -(UNK_0015589e == '\0');
        auVar21[0xf] = -(UNK_0015589f == '\0');
        auVar21 = auVar21 & auVar19;
        if ((ushort)((ushort)(SUB161(auVar21 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar21 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar21 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar21 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar21 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar21 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar21 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar21 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar21 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar21 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar21 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar21 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar21 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar21 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar21[0xf] >> 7) << 0xf) != 0xffff) goto LAB_0030dc3d;
        if (local_1e0 == (ulong *******)0xffffffffffffffff) {
          pppppppuVar8 = (ulong *******)pppppppuVar14[4];
          pppppppuVar7 = (ulong *******)pppppppuVar14[5];
          if (pppppppuVar8 <= pppppppuVar7) goto LAB_0030e3ef;
          ppppppuVar6 = *pppppppuVar17;
          break;
        }
        local_1a8 = local_190;
        local_1c0 = local_1e0;
        local_108 = (ulong *******)0x16aa8f;
        pppppppuStack_100 = (ulong *******)&DAT_00000011;
        pppppppuStack_160 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 0030ea46 to 0030eb88 has its CatchHandler @ 0030ec26 */
        pppppppuVar14 = (ulong *******)&DAT_00161cc1;
        pppppppuVar12 = (ulong *******)&local_168;
        local_168 = (ulong *******)&local_108;
        auVar26 = FUN_00683ec0();
LAB_0030ea5a:
        local_178 = CONCAT44(local_178._4_4_,(int)CONCAT71(auVar26._1_7_,1));
        goto LAB_0030df38;
      }
      if (local_158 != (ulong *******)&DAT_0000000e) goto LAB_0030dc3d;
      pppppppuVar8 = (ulong *******)
                     (*(ulong *)((long)pppppppuStack_160 + 6) ^ 0x7963696c6f705f6e |
                     (ulong)*pppppppuStack_160 ^ 0x5f6e776f6e6b6e75);
      if (pppppppuVar8 != (ulong *******)0x0) goto LAB_0030dc3d;
      if (local_188 != (ulong *******)0xffffffffffffffff) {
        local_1a8 = local_190;
        local_1c0 = local_1e0;
        local_108 = (ulong *******)0x16aa81;
        pppppppuStack_100 = (ulong *******)&DAT_0000000e;
        local_168 = (ulong *******)&local_108;
        pppppppuStack_160 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 0030e68b to 0030e728 has its CatchHandler @ 0030ec26 */
        pppppppuVar14 = (ulong *******)&DAT_00161cc1;
        pppppppuVar12 = (ulong *******)&local_168;
        auVar26 = FUN_00683ec0();
        goto LAB_0030ea5a;
      }
      pppppppuVar8 = (ulong *******)pppppppuVar14[4];
      pppppppuVar7 = (ulong *******)pppppppuVar14[5];
      if (pppppppuVar8 <= pppppppuVar7) {
LAB_0030e4cd:
        local_1a8 = local_190;
        local_1c0 = local_1e0;
        local_168 = (ulong *******)0x3;
        local_188 = (ulong *******)0xffffffffffffffff;
        pppppppuVar12 = (ulong *******)&local_168;
        auVar25 = FUN_004e1800();
        pppppppuVar7 = pppppppuVar14;
LAB_0030e529:
        pppppppuVar14 = auVar25._0_8_;
LAB_0030e52c:
        auVar26._8_8_ = auVar25._8_8_;
        auVar26._0_8_ = pppppppuVar14;
        local_178 = CONCAT44(local_178._4_4_,(int)CONCAT71(auVar25._1_7_,1));
        local_188 = (ulong *******)0xffffffffffffffff;
        pppppppuVar14 = pppppppuVar7;
        goto LAB_0030df38;
      }
      ppppppuVar6 = *pppppppuVar17;
      while( true ) {
        uVar11 = (ulong)*(byte *)((long)ppppppuVar6 + (long)pppppppuVar7);
        if (0x3a < uVar11) goto LAB_0030eb2d;
        if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) break;
        pppppppuVar7 = (ulong *******)((long)pppppppuVar7 + 1);
        pppppppuVar14[5] = (ulong ******)pppppppuVar7;
        if (pppppppuVar8 == pppppppuVar7) goto LAB_0030e4cd;
      }
      if (uVar11 != 0x3a) {
LAB_0030eb2d:
        local_1a8 = local_190;
        local_1c0 = local_1e0;
        local_168 = (ulong *******)&DAT_00000006;
        local_188 = (ulong *******)0xffffffffffffffff;
        pppppppuVar12 = (ulong *******)&local_168;
        auVar25 = FUN_004e1800();
        pppppppuVar7 = pppppppuVar14;
        goto LAB_0030e529;
      }
      pppppppuVar14[5] = (ulong ******)((long)pppppppuVar7 + 1);
                    /* try { // try from 0030dc68 to 0030dc77 has its CatchHandler @ 0030ebe9 */
      pppppppuVar7 = (ulong *******)&local_108;
      FUN_00311cd0(pppppppuVar7,pppppppuVar14);
      pppppppuVar8 = local_1d8;
      if (local_108 == (ulong *******)0xffffffffffffffff) {
        local_1a8 = local_190;
        local_1c0 = local_1e0;
        auVar25._8_8_ = 0xffffffffffffffff;
        auVar25._0_8_ = local_1e0;
        pppppppuVar12 = pppppppuVar13;
        pppppppuVar14 = pppppppuStack_100;
        goto LAB_0030e52c;
      }
      local_188 = local_108;
      local_b8 = pppppppuStack_100;
      local_c0 = local_f8;
      goto LAB_0030dab0;
    }
    auVar22[0] = -(*(char *)((long)pppppppuStack_160 + 7) == (char)local_48);
    auVar22[1] = -(*(char *)(pppppppuStack_160 + 1) == local_48._1_1_);
    auVar22[2] = -(*(char *)((long)pppppppuStack_160 + 9) == local_48._2_1_);
    auVar22[3] = -(*(char *)((long)pppppppuStack_160 + 10) == local_48._3_1_);
    auVar22[4] = -(*(char *)((long)pppppppuStack_160 + 0xb) == local_48._4_1_);
    auVar22[5] = -(*(char *)((long)pppppppuStack_160 + 0xc) == local_48._5_1_);
    auVar22[6] = -(*(char *)((long)pppppppuStack_160 + 0xd) == local_48._6_1_);
    auVar22[7] = -(*(char *)((long)pppppppuStack_160 + 0xe) == local_48._7_1_);
    auVar22[8] = -(*(char *)((long)pppppppuStack_160 + 0xf) == (char)uStack_40);
    auVar22[9] = -(*(char *)(pppppppuStack_160 + 2) == uStack_40._1_1_);
    auVar22[10] = -(*(char *)((long)pppppppuStack_160 + 0x11) == uStack_40._2_1_);
    auVar22[0xb] = -(*(char *)((long)pppppppuStack_160 + 0x12) == uStack_40._3_1_);
    auVar22[0xc] = -(*(char *)((long)pppppppuStack_160 + 0x13) == uStack_40._4_1_);
    auVar22[0xd] = -(*(char *)((long)pppppppuStack_160 + 0x14) == uStack_40._5_1_);
    auVar22[0xe] = -(*(char *)((long)pppppppuStack_160 + 0x15) == uStack_40._6_1_);
    auVar22[0xf] = -(*(char *)((long)pppppppuStack_160 + 0x16) == uStack_40._7_1_);
    auVar20[0] = -(*(char *)pppppppuStack_160 == (byte)local_178);
    auVar20[1] = -(*(char *)((long)pppppppuStack_160 + 1) == local_178._1_1_);
    auVar20[2] = -(*(char *)((long)pppppppuStack_160 + 2) == local_178._2_1_);
    auVar20[3] = -(*(char *)((long)pppppppuStack_160 + 3) == local_178._3_1_);
    auVar20[4] = -(*(char *)((long)pppppppuStack_160 + 4) == local_178._4_1_);
    auVar20[5] = -(*(char *)((long)pppppppuStack_160 + 5) == local_178._5_1_);
    auVar20[6] = -(*(char *)((long)pppppppuStack_160 + 6) == local_178._6_1_);
    auVar20[7] = -(*(char *)((long)pppppppuStack_160 + 7) == local_178._7_1_);
    auVar20[8] = -(*(char *)(pppppppuStack_160 + 1) == (char)uStack_170);
    auVar20[9] = -(*(char *)((long)pppppppuStack_160 + 9) == uStack_170._1_1_);
    auVar20[10] = -(*(char *)((long)pppppppuStack_160 + 10) == uStack_170._2_1_);
    auVar20[0xb] = -(*(char *)((long)pppppppuStack_160 + 0xb) == uStack_170._3_1_);
    auVar20[0xc] = -(*(char *)((long)pppppppuStack_160 + 0xc) == uStack_170._4_1_);
    auVar20[0xd] = -(*(char *)((long)pppppppuStack_160 + 0xd) == uStack_170._5_1_);
    auVar20[0xe] = -(*(char *)((long)pppppppuStack_160 + 0xe) == uStack_170._6_1_);
    auVar20[0xf] = -(*(char *)((long)pppppppuStack_160 + 0xf) == uStack_170._7_1_);
    auVar20 = auVar20 & auVar22;
    if ((ushort)((ushort)(SUB161(auVar20 >> 7,0) & 1) | (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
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
                (ushort)(byte)(auVar20[0xf] >> 7) << 0xf) != 0xffff) {
LAB_0030dc3d:
      auVar26 = FUN_00328fa0();
      pppppppuVar7 = pppppppuVar14;
      if (auVar26._0_8_ != 0) goto LAB_0030df32;
      goto LAB_0030dab0;
    }
    if (local_180 != (ulong *******)0xffffffffffffffff) {
      local_1a8 = local_190;
      local_1c0 = local_1e0;
      local_108 = (ulong *******)0x16aaa0;
      pppppppuStack_100 = (ulong *******)&DAT_00000017;
      pppppppuStack_160 = (ulong *******)&LAB_0062ad60;
      pppppppuVar14 = (ulong *******)&DAT_00161cc1;
      pppppppuVar12 = (ulong *******)&local_168;
      local_168 = (ulong *******)&local_108;
      auVar26 = FUN_00683ec0();
      local_178 = CONCAT44(local_178._4_4_,(int)CONCAT71(auVar26._1_7_,1));
      pcVar2 = (code *)PTR_free_00713af8;
      goto joined_r0x0030df4a;
    }
    pppppppuVar8 = (ulong *******)pppppppuVar14[4];
    pppppppuVar7 = (ulong *******)pppppppuVar14[5];
    if (pppppppuVar8 <= pppppppuVar7) {
LAB_0030e45e:
      local_1a8 = local_190;
      local_1c0 = local_1e0;
      local_168 = (ulong *******)0x3;
      local_180 = (ulong *******)0xffffffffffffffff;
      pppppppuVar12 = (ulong *******)&local_168;
      auVar26 = FUN_004e1800();
LAB_0030e4ba:
      local_178 = CONCAT44(local_178._4_4_,(int)CONCAT71(auVar26._1_7_,1));
      goto LAB_0030e753;
    }
    ppppppuVar6 = *pppppppuVar17;
    while( true ) {
      uVar11 = (ulong)*(byte *)((long)ppppppuVar6 + (long)pppppppuVar7);
      if (0x3a < uVar11) goto LAB_0030eacc;
      if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) break;
      pppppppuVar7 = (ulong *******)((long)pppppppuVar7 + 1);
      pppppppuVar14[5] = (ulong ******)pppppppuVar7;
      if (pppppppuVar8 == pppppppuVar7) goto LAB_0030e45e;
    }
    if (uVar11 != 0x3a) {
LAB_0030eacc:
      local_1a8 = local_190;
      local_1c0 = local_1e0;
      local_168 = (ulong *******)&DAT_00000006;
      local_180 = (ulong *******)0xffffffffffffffff;
      pppppppuVar12 = (ulong *******)&local_168;
      auVar26 = FUN_004e1800();
      goto LAB_0030e4ba;
    }
    pppppppuVar14[5] = (ulong ******)((long)pppppppuVar7 + 1);
                    /* try { // try from 0030dd25 to 0030dd34 has its CatchHandler @ 0030ebc9 */
    FUN_002f9ff0(&local_108,pppppppuVar14);
    auVar26._8_8_ = local_1d8;
    auVar26._0_8_ = pppppppuStack_100;
    if (local_108 == (ulong *******)0xffffffffffffffff) {
      local_1a8 = local_190;
      local_1c0 = local_1e0;
      local_178 = CONCAT44(local_178._4_4_,(int)CONCAT71((int7)((ulong)local_190 >> 8),1));
      pppppppuVar8 = pppppppuVar5;
      pppppppuVar12 = local_188;
      pppppppuVar14 = pppppppuVar13;
      goto LAB_0030e753;
    }
    local_180 = local_108;
    local_190 = local_108;
    pppppppuVar13 = pppppppuStack_100;
    param_1 = local_f8;
  } while( true );
LAB_0030dd9c:
  uVar11 = (ulong)*(byte *)((long)ppppppuVar6 + (long)pppppppuVar7);
  if (0x3a < uVar11) goto LAB_0030ea6d;
  if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) goto LAB_0030ddca;
  pppppppuVar7 = (ulong *******)((long)pppppppuVar7 + 1);
  pppppppuVar14[5] = (ulong ******)pppppppuVar7;
  if (pppppppuVar8 == pppppppuVar7) goto LAB_0030e3ef;
  goto LAB_0030dd9c;
LAB_0030ddca:
  if (uVar11 == 0x3a) {
    pppppppuVar14[5] = (ulong ******)((long)pppppppuVar7 + 1);
                    /* try { // try from 0030dddc to 0030ddeb has its CatchHandler @ 0030ebda */
    FUN_002f9ff0(&local_108,pppppppuVar14);
    if (local_108 == (ulong *******)0xffffffffffffffff) goto LAB_0030e5b5;
    local_1e0 = local_108;
    pppppppuVar5 = pppppppuStack_100;
    local_1d8 = local_f8;
    goto LAB_0030da86;
  }
LAB_0030ea6d:
  local_1a8 = local_190;
  local_1c0 = local_1e0;
  local_168 = (ulong *******)&DAT_00000006;
  pppppppuVar12 = (ulong *******)&local_168;
  auVar24 = FUN_004e1800();
LAB_0030e449:
  pppppppuVar7 = auVar24._0_8_;
  goto LAB_0030e44c;
LAB_0030e3ef:
  local_1a8 = local_190;
  local_1c0 = local_1e0;
  local_168 = (ulong *******)0x3;
                    /* try { // try from 0030e439 to 0030e528 has its CatchHandler @ 0030ec26 */
  pppppppuVar12 = (ulong *******)&local_168;
  auVar24 = FUN_004e1800();
  goto LAB_0030e449;
LAB_0030e5b5:
  local_1a8 = local_190;
  local_1c0 = local_1e0;
  auVar24._8_8_ = local_1d8;
  auVar24._0_8_ = 0xffffffffffffffff;
  pppppppuVar8 = pppppppuVar5;
  pppppppuVar12 = local_188;
  pppppppuVar14 = pppppppuVar13;
  pppppppuVar7 = pppppppuStack_100;
LAB_0030e44c:
  auVar26._8_8_ = auVar24._8_8_;
  auVar26._0_8_ = pppppppuVar7;
  local_178 = CONCAT44(local_178._4_4_,(int)CONCAT71(auVar24._1_7_,1));
  pppppppuVar10 = (ulong *******)0xffffffffffffffff;
LAB_0030df38:
  pcVar2 = (code *)PTR_free_00713af8;
  if (local_180 != (ulong *******)0xffffffffffffffff) {
joined_r0x0030df4a:
    PTR_free_00713af8 = pcVar2;
    if (param_1 != (ulong *******)0x0) {
      uVar9 = auVar26._8_8_;
      uVar16 = auVar26._0_8_;
      pppppppuVar7 = pppppppuVar13 + 1;
      pppppppuVar17 = param_1;
      do {
        if (pppppppuVar7[-1] != (ulong ******)0x0) {
          pppppppuVar14 = (ulong *******)*pppppppuVar7;
          (*pcVar2)();
          uVar9 = extraout_RDX_01;
        }
        auVar26._8_8_ = uVar9;
        auVar26._0_8_ = uVar16;
        pppppppuVar7 = pppppppuVar7 + 3;
        pppppppuVar17 = (ulong *******)((long)pppppppuVar17 + -1);
        param_1 = (ulong *******)0x0;
      } while (pppppppuVar17 != (ulong *******)0x0);
    }
    uVar9 = auVar26._0_8_;
    if (local_180 != (ulong *******)0x0) {
      (*(code *)PTR_free_00713af8)();
      auVar26._8_8_ = extraout_RDX_05;
      auVar26._0_8_ = uVar9;
      pppppppuVar14 = pppppppuVar13;
    }
  }
LAB_0030e753:
  puVar3 = PTR_free_00713af8;
  pppppppuVar17 = auVar26._8_8_;
  pppppppuVar7 = auVar26._0_8_;
  pppppppuVar13 = pppppppuVar14;
  if (pppppppuVar10 != (ulong *******)0xffffffffffffffff) {
    if (local_1d8 != (ulong *******)0x0) {
      pppppppuVar13 = pppppppuVar5 + 1;
      do {
        if (pppppppuVar13[-1] != (ulong ******)0x0) {
          pppppppuVar14 = (ulong *******)*pppppppuVar13;
          (*(code *)puVar3)();
          pppppppuVar17 = extraout_RDX_06;
        }
        pppppppuVar13 = pppppppuVar13 + 3;
        local_1d8 = (ulong *******)((long)local_1d8 + -1);
        param_1 = (ulong *******)puVar3;
      } while (local_1d8 != (ulong *******)0x0);
    }
    pppppppuVar13 = pppppppuVar14;
    if (pppppppuVar10 != (ulong *******)0x0) {
      (*(code *)PTR_free_00713af8)();
      pppppppuVar17 = extraout_RDX_07;
      pppppppuVar13 = pppppppuVar5;
    }
  }
  local_1d8 = pppppppuVar17;
  pppppppuVar5 = pppppppuVar8;
  pppppppuVar17 = (ulong *******)0xffffffffffffffff;
  if (((byte)local_178 & (undefined1 *)((long)local_188 + -1) < (undefined1 *)0xfffffffffffffffe) !=
      0) {
    pppppppuVar13 = local_b8;
    (*(code *)PTR_free_00713af8)();
    local_1d8 = extraout_RDX_08;
  }
LAB_0030e7d4:
  *(char *)(param_2 + 9) = *(char *)(param_2 + 9) + '\x01';
  pppppppuStack_f0 = local_1e0;
  local_108 = pppppppuVar17;
  pppppppuStack_100 = pppppppuVar7;
  local_f8 = pppppppuVar15;
  local_e8 = pppppppuVar5;
  uStack_e0 = local_1d8;
  local_d8 = pppppppuVar12;
  uStack_d0 = pppppppuVar13;
  local_c8 = param_1;
                    /* try { // try from 0030e825 to 0030e82c has its CatchHandler @ 0030ec42 */
  pppppppuVar5 = (ulong *******)FUN_004e2580(param_2);
  param_1 = local_b0;
  pppppppuVar13 = pppppppuStack_100;
  local_128 = local_c8;
  local_138 = (undefined4)local_d8;
  uStack_134 = local_d8._4_4_;
  uStack_130 = (undefined4)uStack_d0;
  uStack_12c = uStack_d0._4_4_;
  local_148 = (undefined4)local_e8;
  uStack_144 = local_e8._4_4_;
  uStack_140 = (undefined4)uStack_e0;
  uStack_13c = uStack_e0._4_4_;
  local_158 = local_f8;
  pppppppuStack_150 = pppppppuStack_f0;
  local_168 = local_108;
  pppppppuStack_160 = pppppppuStack_100;
  local_120 = pppppppuVar5;
  if (local_108 == (ulong *******)0xffffffffffffffff) {
    pppppppuVar15 = (ulong *******)0xffffffffffffffff;
    if (pppppppuVar5 != (ulong *******)0x0) {
      ppppppuVar6 = *pppppppuVar5;
      if (ppppppuVar6 == (ulong ******)0x1) {
        ppppppuVar6 = pppppppuVar5[1];
        if ((1 < ((uint)ppppppuVar6 & 3) - 2) && (((ulong)ppppppuVar6 & 3) != 0)) {
                    /* try { // try from 0030e962 to 0030e964 has its CatchHandler @ 0030ebbc */
          (**(code **)((long)ppppppuVar6 + 0x17))((long)ppppppuVar6 - 1);
        }
      }
      else {
LAB_0030e92d:
        param_1 = local_b0;
        pppppppuVar13 = pppppppuStack_100;
        pppppppuVar5 = local_120;
        local_168 = local_108;
        pppppppuStack_160 = pppppppuStack_100;
        local_158 = local_f8;
        pppppppuStack_150 = pppppppuStack_f0;
        local_128 = local_c8;
        if ((ppppppuVar6 == (ulong ******)0x0) && (local_120[2] != (ulong ******)0x0)) {
          (*(code *)PTR_free_00713af8)(local_120[1]);
        }
      }
LAB_0030e965:
      pppppppuVar15 = (ulong *******)0xffffffffffffffff;
      (*(code *)PTR_free_00713af8)(pppppppuVar5);
    }
  }
  else {
LAB_0030e8a2:
    param_1 = local_b0;
    pppppppuVar13 = local_120;
    local_168 = local_108;
    pppppppuStack_160 = pppppppuStack_100;
    local_158 = local_f8;
    pppppppuStack_150 = pppppppuStack_f0;
    local_128 = local_c8;
    if (local_120 == (ulong *******)0x0) {
      local_98 = local_f8;
      pppppppuStack_90 = pppppppuStack_f0;
      local_88 = (ulong ******)CONCAT44(uStack_144,local_148);
      ppppppuStack_80 = (ulong ******)CONCAT44(uStack_13c,uStack_140);
      local_78 = (ulong ******)CONCAT44(uStack_134,local_138);
      ppppppuStack_70 = (ulong ******)CONCAT44(uStack_12c,uStack_130);
      local_68 = local_c8;
      pppppppuVar15 = local_108;
      pppppppuVar13 = pppppppuStack_100;
    }
    else {
      FUN_002802d0(&local_168);
      pppppppuVar15 = (ulong *******)0xffffffffffffffff;
    }
  }
LAB_0030e96e:
  if (pppppppuVar15 != (ulong *******)0xffffffffffffffff) {
    param_1[8] = (ulong ******)local_68;
    param_1[6] = local_78;
    param_1[7] = ppppppuStack_70;
    param_1[4] = local_88;
    param_1[5] = ppppppuStack_80;
    param_1[2] = (ulong ******)local_98;
    param_1[3] = (ulong ******)pppppppuStack_90;
    *param_1 = (ulong ******)pppppppuVar15;
    param_1[1] = (ulong ******)pppppppuVar13;
    return;
  }
LAB_0030e9c5:
  ppppppuVar6 = (ulong ******)FUN_0021b870(pppppppuVar13,param_2);
LAB_0030d988:
  param_1[1] = ppppppuVar6;
  *param_1 = (ulong ******)0xffffffffffffffff;
  return;
}

