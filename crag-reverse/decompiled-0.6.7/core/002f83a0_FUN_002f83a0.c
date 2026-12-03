// FUN_002f83a0

void FUN_002f83a0(undefined8 *param_1,long *****param_2)

{
  long *****ppppplVar1;
  byte bVar2;
  char cVar3;
  long ****pppplVar4;
  undefined1 auVar5 [16];
  long *****ppppplVar6;
  undefined8 uVar7;
  long ****pppplVar8;
  long *****ppppplVar9;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  long *****ppppplVar10;
  long *****ppppplVar11;
  ulong uVar12;
  long *****unaff_R12;
  long *****ppppplVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 local_138;
  long *****local_130;
  long *****local_128;
  undefined1 auStack_120 [16];
  long *****ppppplStack_110;
  long *****local_108;
  undefined1 auStack_100 [16];
  long *****ppppplStack_f0;
  undefined1 local_e1;
  long *****local_e0;
  long *****local_d8;
  undefined8 *local_d0;
  long *****local_c8;
  long *****local_c0;
  long *****local_b8;
  long *****local_b0;
  long *****local_a8;
  undefined1 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long *****local_58;
  undefined1 auStack_50 [16];
  long *****ppppplStack_40;
  
  ppppplVar9 = (long *****)param_2[4];
  ppppplVar6 = (long *****)param_2[5];
  ppppplVar13 = (long *****)0x100002600;
  if (ppppplVar6 < ppppplVar9) {
    pppplVar8 = param_2[3];
    do {
      bVar2 = *(byte *)((long)pppplVar8 + (long)ppppplVar6);
      if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) {
        if (bVar2 != 0x6e) goto LAB_002f8479;
        param_2[5] = (long ****)((long)ppppplVar6 + 1);
        if ((long *****)((long)ppppplVar6 + 1) < ppppplVar9) {
          cVar3 = *(char *)((long)pppplVar8 + 1 + (long)ppppplVar6);
          param_2[5] = (long ****)((long)ppppplVar6 + 2);
          if (cVar3 == 'u') {
            if (ppppplVar9 <= (long *****)((long)ppppplVar6 + 2)) goto LAB_002f8a91;
            cVar3 = *(char *)((long)pppplVar8 + 2 + (long)ppppplVar6);
            param_2[5] = (long ****)((long)ppppplVar6 + 3);
            if (cVar3 == 'l') {
              if (ppppplVar9 <= (long *****)((long)ppppplVar6 + 3)) goto LAB_002f8a91;
              cVar3 = *(char *)((long)pppplVar8 + 3 + (long)ppppplVar6);
              param_2[5] = (long ****)((long)ppppplVar6 + 4);
              if (cVar3 == 'l') {
                *param_1 = 2;
                return;
              }
            }
          }
          local_138 = (long *****)0x9;
        }
        else {
LAB_002f8a91:
          local_138 = (long *****)0x5;
        }
        uVar7 = FUN_004e3780(param_2,&local_138);
        goto LAB_002f84bf;
      }
      ppppplVar6 = (long *****)((long)ppppplVar6 + 1);
      param_2[5] = (long ****)ppppplVar6;
    } while (ppppplVar9 != ppppplVar6);
  }
  else {
LAB_002f8479:
    if (ppppplVar6 < ppppplVar9) {
      do {
        bVar2 = *(byte *)((long)param_2[3] + (long)ppppplVar6);
        if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) {
          local_d0 = param_1;
          if (bVar2 == 0x5b) {
            ppppplVar11 = param_2 + 7;
            *(char *)ppppplVar11 = *(char *)ppppplVar11 + -1;
            if (*(char *)ppppplVar11 != '\0') {
              param_2[5] = (long ****)((long)ppppplVar6 + 1);
              auStack_100[0] = 1;
              local_108 = param_2;
              ppppplVar6 = (long *****)FUN_002cd610(&local_138,&local_108);
              if ((char)local_138 == '\x01') goto LAB_002f897d;
              if (local_138._1_1_ == '\x01') {
                ppppplVar6 = (long *****)FUN_002f99e0(&local_138,local_108);
                ppppplVar10 = local_130;
                ppppplVar11 = local_138;
                if (local_138 == (long *****)0x2) {
LAB_002f897d:
                  local_138 = ppppplVar6;
                  ppppplVar10 = local_130;
                  auStack_120._0_8_ = ppppplVar13;
                  goto LAB_002f8982;
                }
                ppppplVar6 = (long *****)FUN_002cd610(&local_138,&local_108);
                if ((char)local_138 == '\x01') goto LAB_002f897d;
                if (local_138._1_1_ != '\x01') {
                  uVar7 = 1;
                  goto LAB_002f8c13;
                }
                ppppplVar6 = (long *****)FUN_002f99e0(&local_138,local_108);
                auStack_120._0_8_ = local_130;
                unaff_R12 = local_138;
                if (local_138 == (long *****)0x2) goto LAB_002f897d;
                ppppplVar6 = (long *****)FUN_002cd610(&local_138,&local_108);
                ppppplVar13 = (long *****)auStack_120._0_8_;
                if ((char)local_138 == '\x01') goto LAB_002f897d;
                if (local_138._1_1_ != '\x01') {
                  uVar7 = 2;
                  goto LAB_002f8c13;
                }
                FUN_002f99e0(&local_138,local_108);
                ppppplVar6 = local_138;
                if (local_138 == (long *****)0x2) goto LAB_002f897d;
              }
              else {
                uVar7 = 0;
LAB_002f8c13:
                local_138 = (long *****)
                            FUN_0064ece0(uVar7,&PTR_s_struct_GatewayPolicy_with_3_elem_00705358,
                                         &DAT_00704090);
                ppppplVar10 = local_138;
                auStack_120._0_8_ = ppppplVar13;
LAB_002f8982:
                local_130 = ppppplVar9;
                ppppplVar11 = (long *****)0x2;
              }
              *(char *)(param_2 + 7) = *(char *)(param_2 + 7) + '\x01';
              auStack_120._8_8_ = local_138;
              local_138 = ppppplVar11;
              ppppplStack_110 = local_130;
              local_130 = ppppplVar10;
              local_128 = unaff_R12;
                    /* try { // try from 002f89ad to 002f89b4 has its CatchHandler @ 002f8d68 */
              ppppplVar9 = (long *****)FUN_004e38d0(param_2);
              auStack_100._8_8_ = auStack_120._8_8_;
              ppppplStack_f0 = ppppplStack_110;
              local_108 = local_128;
              auStack_100._0_8_ = auStack_120._0_8_;
              auVar5._8_8_ = auStack_120._8_8_;
              auVar5._0_8_ = auStack_120._0_8_;
              ppppplVar6 = (long *****)0x2;
              if ((int)ppppplVar11 == 2) {
                if (ppppplVar9 != (long *****)0x0) {
                  if (*ppppplVar9 == (long ****)0x1) {
                    pppplVar8 = ppppplVar9[1];
                    if ((1 < ((uint)pppplVar8 & 3) - 2) && (((ulong)pppplVar8 & 3) != 0)) {
                    /* try { // try from 002f8ac4 to 002f8ac6 has its CatchHandler @ 002f8d41 */
                      (**(code **)((long)pppplVar8 + 0x17))((long)pppplVar8 - 1);
                    }
                  }
                  else if ((*ppppplVar9 == (long ****)0x0) && (ppppplVar9[2] != (long ****)0x0)) {
                    (*(code *)PTR_free_00713af8)(ppppplVar9[1]);
                  }
                  (*(code *)PTR_free_00713af8)(ppppplVar9);
                }
              }
              else {
                if (ppppplVar9 != (long *****)0x0) goto LAB_002f8bc3;
                auStack_50._8_8_ = auStack_120._8_8_;
                ppppplStack_40 = ppppplStack_110;
                local_58 = local_128;
                auStack_50._0_8_ = auStack_120._0_8_;
                ppppplVar6 = ppppplVar11;
              }
              auVar5._8_8_ = auStack_100._8_8_;
              auVar5._0_8_ = auStack_100._0_8_;
              ppppplVar9 = ppppplVar10;
              goto LAB_002f8bc3;
            }
          }
          else {
            if (bVar2 != 0x7b) {
              ppppplVar9 = (long *****)FUN_004e30e0(param_2,&local_e1,&DAT_00705460);
              auVar5._8_8_ = auStack_100._8_8_;
              auVar5._0_8_ = auStack_100._0_8_;
              goto LAB_002f8d2a;
            }
            ppppplVar9 = param_2 + 7;
            *(char *)ppppplVar9 = *(char *)ppppplVar9 + -1;
            if (*(char *)ppppplVar9 != '\0') {
              local_c0 = (long *****)0x69745f656c64695f;
              param_2[5] = (long ****)((long)ppppplVar6 + 1);
              local_a0 = 1;
              local_68 = 0x79625f7473726966;
              uStack_60 = 0x6f656d69745f6574;
              local_78 = 0x69745f657479625f;
              uStack_70 = 0x736d5f74756f656d;
              local_88 = 0x695f6d6165727473;
              uStack_80 = 0x656d69745f656c64;
              local_98 = 0x69745f656c64695f;
              uStack_90 = 0x736d5f74756f656d;
              local_d8 = (long *****)0x2;
              local_e0 = (long *****)0x2;
              local_c8 = (long *****)0x2;
              local_b0 = (long *****)0x6f656d69745f6574;
              local_a8 = param_2;
              goto LAB_002f85d2;
            }
          }
          local_138 = (long *****)0x18;
          goto LAB_002f84b4;
        }
        ppppplVar6 = (long *****)((long)ppppplVar6 + 1);
        param_2[5] = (long ****)ppppplVar6;
      } while (ppppplVar9 != ppppplVar6);
    }
  }
  local_138 = (long *****)0x5;
LAB_002f84b4:
  uVar7 = FUN_004e2700(param_2,&local_138);
  goto LAB_002f84bf;
LAB_002f85d2:
  ppppplVar11 = (long *****)&local_138;
  ppppplVar10 = (long *****)&local_138;
  ppppplVar6 = (long *****)&local_a8;
  ppppplVar9 = (long *****)&local_138;
  auStack_120 = FUN_002cd880();
  ppppplVar13 = local_a8;
  if ((char)local_138 != '\x01') {
    if (local_138._1_1_ != '\x01') {
      ppppplVar13 = local_e0;
      if (local_e0 == (long *****)0x2) {
        ppppplVar13 = (long *****)0x0;
      }
      ppppplVar6 = local_d8;
      if (local_d8 == (long *****)0x2) {
        ppppplVar6 = (long *****)0x0;
      }
      ppppplVar9 = local_c8;
      if (local_c8 == (long *****)0x2) {
        ppppplVar9 = (long *****)0x0;
      }
      auStack_120._8_8_ = ppppplVar9;
      auStack_120._0_8_ = local_c0;
      ppppplStack_110 = local_b0;
      ppppplVar11 = local_b8;
      goto LAB_002f8af3;
    }
    ppppplVar1 = local_a8 + 3;
    local_a8[5] = (long ****)((long)local_a8[5] + 1);
    local_a8[2] = (long ****)0x0;
    ppppplVar6 = ppppplVar1;
    ppppplVar9 = (long *****)&local_138;
    FUN_00687f00(&local_138,ppppplVar1,local_a8);
    auStack_120._8_8_ = extraout_RDX;
    auStack_120._0_8_ = local_138;
    if (local_138 == (long *****)0x2) goto LAB_002f8aee;
    if (local_128 == (long *****)&DAT_0000000d) {
      if (*(long *)((long)local_130 + 5) != 0x736d5f746961775f ||
          *local_130 != (long ****)0x61775f6575657571) {
        ppppplVar6 = (long *****)&DAT_0000000d;
        goto LAB_002f8c4b;
      }
      if (local_e0 == (long *****)0x2) {
        pppplVar8 = ppppplVar13[5];
        if (pppplVar8 < ppppplVar13[4]) {
          pppplVar4 = *ppppplVar1;
          while( true ) {
            uVar12 = (ulong)*(byte *)((long)pppplVar4 + (long)pppplVar8);
            if (0x3a < uVar12) goto LAB_002f8c64;
            if ((0x100002600U >> (uVar12 & 0x3f) & 1) == 0) break;
            pppplVar8 = (long ****)((long)pppplVar8 + 1);
            ppppplVar13[5] = pppplVar8;
            if (ppppplVar13[4] == pppplVar8) goto LAB_002f8ad8;
          }
          if (uVar12 == 0x3a) {
            ppppplVar13[5] = (long ****)((long)pppplVar8 + 1);
            ppppplVar9 = (long *****)&local_108;
            FUN_002f99e0();
            auStack_120._8_8_ = extraout_RDX_00;
            auStack_120._0_8_ = local_108;
            local_e0 = local_108;
            if (local_108 == (long *****)0x2) {
LAB_002f8a8a:
              ppppplVar6 = ppppplVar13;
              local_130 = (long *****)auStack_100._0_8_;
              goto LAB_002f8aee;
            }
            local_b8 = (long *****)auStack_100._0_8_;
            goto LAB_002f85d2;
          }
LAB_002f8c64:
          local_138 = (long *****)0x6;
        }
        else {
LAB_002f8ad8:
          local_138 = (long *****)0x3;
        }
        auStack_120 = FUN_004e2700();
        ppppplVar6 = ppppplVar11;
        ppppplVar9 = ppppplVar13;
      }
      else {
        local_108 = (long *****)0x16abc3;
        auStack_100._0_8_ = &DAT_0000000d;
LAB_002f8cd0:
        local_138 = (long *****)&local_108;
        local_130 = (long *****)&LAB_0062ad60;
        ppppplVar9 = (long *****)&DAT_00161cc1;
        auStack_120 = FUN_00683ec0();
        ppppplVar6 = ppppplVar10;
      }
LAB_002f8aeb:
      local_130 = auStack_120._0_8_;
      goto LAB_002f8aee;
    }
    if (local_128 == (long *****)&DAT_00000015) {
      auVar16[0] = -(*(char *)((long)local_130 + 5) == (char)local_78);
      auVar16[1] = -(*(char *)((long)local_130 + 6) == local_78._1_1_);
      auVar16[2] = -(*(char *)((long)local_130 + 7) == local_78._2_1_);
      auVar16[3] = -(*(char *)(local_130 + 1) == local_78._3_1_);
      auVar16[4] = -(*(char *)((long)local_130 + 9) == local_78._4_1_);
      auVar16[5] = -(*(char *)((long)local_130 + 10) == local_78._5_1_);
      auVar16[6] = -(*(char *)((long)local_130 + 0xb) == local_78._6_1_);
      auVar16[7] = -(*(char *)((long)local_130 + 0xc) == local_78._7_1_);
      auVar16[8] = -(*(char *)((long)local_130 + 0xd) == (char)uStack_70);
      auVar16[9] = -(*(char *)((long)local_130 + 0xe) == uStack_70._1_1_);
      auVar16[10] = -(*(char *)((long)local_130 + 0xf) == uStack_70._2_1_);
      auVar16[0xb] = -(*(char *)(local_130 + 2) == uStack_70._3_1_);
      auVar16[0xc] = -(*(char *)((long)local_130 + 0x11) == uStack_70._4_1_);
      auVar16[0xd] = -(*(char *)((long)local_130 + 0x12) == uStack_70._5_1_);
      auVar16[0xe] = -(*(char *)((long)local_130 + 0x13) == uStack_70._6_1_);
      auVar16[0xf] = -(*(char *)((long)local_130 + 0x14) == uStack_70._7_1_);
      auVar14[0] = -(*(char *)local_130 == (char)local_68);
      auVar14[1] = -(*(char *)((long)local_130 + 1) == local_68._1_1_);
      auVar14[2] = -(*(char *)((long)local_130 + 2) == local_68._2_1_);
      auVar14[3] = -(*(char *)((long)local_130 + 3) == local_68._3_1_);
      auVar14[4] = -(*(char *)((long)local_130 + 4) == local_68._4_1_);
      auVar14[5] = -(*(char *)((long)local_130 + 5) == local_68._5_1_);
      auVar14[6] = -(*(char *)((long)local_130 + 6) == local_68._6_1_);
      auVar14[7] = -(*(char *)((long)local_130 + 7) == local_68._7_1_);
      auVar14[8] = -(*(char *)(local_130 + 1) == (char)uStack_60);
      auVar14[9] = -(*(char *)((long)local_130 + 9) == uStack_60._1_1_);
      auVar14[10] = -(*(char *)((long)local_130 + 10) == uStack_60._2_1_);
      auVar14[0xb] = -(*(char *)((long)local_130 + 0xb) == uStack_60._3_1_);
      auVar14[0xc] = -(*(char *)((long)local_130 + 0xc) == uStack_60._4_1_);
      auVar14[0xd] = -(*(char *)((long)local_130 + 0xd) == uStack_60._5_1_);
      auVar14[0xe] = -(*(char *)((long)local_130 + 0xe) == uStack_60._6_1_);
      auVar14[0xf] = -(*(char *)((long)local_130 + 0xf) == uStack_60._7_1_);
      auVar14 = auVar14 & auVar16;
      if ((ushort)((ushort)(SUB161(auVar14 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar14 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar14 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar14 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar14 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar14 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar14 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar14 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar14 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar14 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar14 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar14 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar14 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar14 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar14 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar14[0xf] >> 7) << 0xf) != 0xffff) {
        ppppplVar6 = (long *****)&DAT_00000015;
LAB_002f8c4b:
        auStack_120 = FUN_0064ec80(local_130,ppppplVar6,&PTR_s_queue_wait_ms_00704c58,3);
        ppppplVar9 = local_130;
        goto LAB_002f8aeb;
      }
      if (local_d8 != (long *****)0x2) {
        local_108 = (long *****)0x16a152;
        auStack_100._0_8_ = &DAT_00000015;
        goto LAB_002f8cd0;
      }
      pppplVar8 = ppppplVar13[5];
      if (ppppplVar13[4] <= pppplVar8) goto LAB_002f8ad8;
      pppplVar4 = *ppppplVar1;
      while( true ) {
        uVar12 = (ulong)*(byte *)((long)pppplVar4 + (long)pppplVar8);
        if (0x3a < uVar12) goto LAB_002f8c64;
        if ((0x100002600U >> (uVar12 & 0x3f) & 1) == 0) break;
        pppplVar8 = (long ****)((long)pppplVar8 + 1);
        ppppplVar13[5] = pppplVar8;
        if (ppppplVar13[4] == pppplVar8) goto LAB_002f8ad8;
      }
      if (uVar12 != 0x3a) goto LAB_002f8c64;
      ppppplVar13[5] = (long ****)((long)pppplVar8 + 1);
      ppppplVar9 = (long *****)&local_108;
      uVar7 = FUN_002f99e0();
      auStack_120._8_8_ = local_108;
      auStack_120._0_8_ = uVar7;
      if (local_108 == (long *****)0x2) goto LAB_002f8a8a;
      local_d8 = local_108;
      local_c0 = (long *****)auStack_100._0_8_;
    }
    else {
      ppppplVar6 = local_128;
      if (local_128 != (long *****)0x16) goto LAB_002f8c4b;
      auVar17[0] = -(*(char *)((long)local_130 + 6) == (char)local_98);
      auVar17[1] = -(*(char *)((long)local_130 + 7) == local_98._1_1_);
      auVar17[2] = -(*(char *)(local_130 + 1) == local_98._2_1_);
      auVar17[3] = -(*(char *)((long)local_130 + 9) == local_98._3_1_);
      auVar17[4] = -(*(char *)((long)local_130 + 10) == local_98._4_1_);
      auVar17[5] = -(*(char *)((long)local_130 + 0xb) == local_98._5_1_);
      auVar17[6] = -(*(char *)((long)local_130 + 0xc) == local_98._6_1_);
      auVar17[7] = -(*(char *)((long)local_130 + 0xd) == local_98._7_1_);
      auVar17[8] = -(*(char *)((long)local_130 + 0xe) == (char)uStack_90);
      auVar17[9] = -(*(char *)((long)local_130 + 0xf) == uStack_90._1_1_);
      auVar17[10] = -(*(char *)(local_130 + 2) == uStack_90._2_1_);
      auVar17[0xb] = -(*(char *)((long)local_130 + 0x11) == uStack_90._3_1_);
      auVar17[0xc] = -(*(char *)((long)local_130 + 0x12) == uStack_90._4_1_);
      auVar17[0xd] = -(*(char *)((long)local_130 + 0x13) == uStack_90._5_1_);
      auVar17[0xe] = -(*(char *)((long)local_130 + 0x14) == uStack_90._6_1_);
      auVar17[0xf] = -(*(char *)((long)local_130 + 0x15) == uStack_90._7_1_);
      auVar15[0] = -(*(char *)local_130 == (char)local_88);
      auVar15[1] = -(*(char *)((long)local_130 + 1) == local_88._1_1_);
      auVar15[2] = -(*(char *)((long)local_130 + 2) == local_88._2_1_);
      auVar15[3] = -(*(char *)((long)local_130 + 3) == local_88._3_1_);
      auVar15[4] = -(*(char *)((long)local_130 + 4) == local_88._4_1_);
      auVar15[5] = -(*(char *)((long)local_130 + 5) == local_88._5_1_);
      auVar15[6] = -(*(char *)((long)local_130 + 6) == local_88._6_1_);
      auVar15[7] = -(*(char *)((long)local_130 + 7) == local_88._7_1_);
      auVar15[8] = -(*(char *)(local_130 + 1) == (char)uStack_80);
      auVar15[9] = -(*(char *)((long)local_130 + 9) == uStack_80._1_1_);
      auVar15[10] = -(*(char *)((long)local_130 + 10) == uStack_80._2_1_);
      auVar15[0xb] = -(*(char *)((long)local_130 + 0xb) == uStack_80._3_1_);
      auVar15[0xc] = -(*(char *)((long)local_130 + 0xc) == uStack_80._4_1_);
      auVar15[0xd] = -(*(char *)((long)local_130 + 0xd) == uStack_80._5_1_);
      auVar15[0xe] = -(*(char *)((long)local_130 + 0xe) == uStack_80._6_1_);
      auVar15[0xf] = -(*(char *)((long)local_130 + 0xf) == uStack_80._7_1_);
      auVar15 = auVar15 & auVar17;
      if ((ushort)((ushort)(SUB161(auVar15 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar15 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar15 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar15 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar15 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar15 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar15 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar15 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar15 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar15 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar15 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar15 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar15[0xf] >> 7) << 0xf) != 0xffff) {
        ppppplVar6 = (long *****)0x16;
        goto LAB_002f8c4b;
      }
      if (local_c8 != (long *****)0x2) {
        local_108 = (long *****)0x16abd0;
        auStack_100._0_8_ = (long *****)0x16;
        goto LAB_002f8cd0;
      }
      pppplVar8 = ppppplVar13[5];
      if (ppppplVar13[4] <= pppplVar8) goto LAB_002f8ad8;
      pppplVar4 = *ppppplVar1;
      while( true ) {
        uVar12 = (ulong)*(byte *)((long)pppplVar4 + (long)pppplVar8);
        if (0x3a < uVar12) goto LAB_002f8c64;
        if ((0x100002600U >> (uVar12 & 0x3f) & 1) == 0) break;
        pppplVar8 = (long ****)((long)pppplVar8 + 1);
        ppppplVar13[5] = pppplVar8;
        if (ppppplVar13[4] == pppplVar8) goto LAB_002f8ad8;
      }
      if (uVar12 != 0x3a) goto LAB_002f8c64;
      ppppplVar13[5] = (long ****)((long)pppplVar8 + 1);
      ppppplVar9 = (long *****)&local_108;
      auStack_120 = FUN_002f99e0();
      if (local_108 == (long *****)0x2) goto LAB_002f8a8a;
      local_c8 = local_108;
      local_b0 = (long *****)auStack_100._0_8_;
    }
    goto LAB_002f85d2;
  }
LAB_002f8aee:
  ppppplVar13 = (long *****)0x2;
  ppppplStack_110 = ppppplVar9;
  ppppplVar11 = local_130;
LAB_002f8af3:
  *(char *)(param_2 + 7) = *(char *)(param_2 + 7) + '\x01';
  local_138 = ppppplVar13;
  local_130 = ppppplVar11;
  local_128 = ppppplVar6;
                    /* try { // try from 002f8b1c to 002f8b23 has its CatchHandler @ 002f8d55 */
  ppppplVar9 = (long *****)FUN_004e3830(param_2);
  ppppplStack_f0 = ppppplStack_110;
  local_108 = local_128;
  ppppplVar6 = (long *****)0x2;
  auVar5 = auStack_120;
  if (ppppplVar13 == (long *****)0x2) {
    ppppplVar13 = ppppplVar6;
    if (ppppplVar9 == (long *****)0x0) goto LAB_002f8b94;
    auStack_100 = auStack_120;
    if (*ppppplVar9 == (long ****)0x1) {
      pppplVar8 = ppppplVar9[1];
      if ((1 < ((uint)pppplVar8 & 3) - 2) && (((ulong)pppplVar8 & 3) != 0)) {
                    /* try { // try from 002f8bb4 to 002f8bb6 has its CatchHandler @ 002f8d3f */
        (**(code **)((long)pppplVar8 + 0x17))((long)pppplVar8 - 1);
      }
    }
    else if ((*ppppplVar9 == (long ****)0x0) && (ppppplVar9[2] != (long ****)0x0)) {
      (*(code *)PTR_free_00713af8)(ppppplVar9[1]);
      auStack_100 = auStack_100;
    }
    (*(code *)PTR_free_00713af8)(ppppplVar9);
    ppppplVar9 = ppppplVar11;
    auVar5 = auStack_100;
  }
  else if (ppppplVar9 == (long *****)0x0) {
    ppppplStack_40 = ppppplStack_110;
    local_58 = local_128;
    auStack_50 = auStack_120;
LAB_002f8b94:
    ppppplVar9 = ppppplVar11;
    ppppplVar6 = ppppplVar13;
  }
LAB_002f8bc3:
  if (ppppplVar6 != (long *****)0x2) {
    local_d0[4] = auStack_50._8_8_;
    local_d0[5] = ppppplStack_40;
    local_d0[2] = local_58;
    local_d0[3] = auStack_50._0_8_;
    *local_d0 = ppppplVar6;
    local_d0[1] = ppppplVar9;
    return;
  }
LAB_002f8d2a:
  auStack_100 = auVar5;
  uVar7 = FUN_0021b8c0(ppppplVar9,param_2);
  param_1 = local_d0;
LAB_002f84bf:
  param_1[1] = uVar7;
  *param_1 = 0xffffffffffffffff;
  return;
}

