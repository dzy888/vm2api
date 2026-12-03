// FUN_005f88e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f88e0(undefined8 *param_1,long param_2,long param_3,char *param_4)

{
  byte bVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  char cVar22;
  undefined *puVar23;
  long lVar24;
  long lVar25;
  char *pcVar26;
  undefined4 *puVar27;
  long extraout_RDX;
  long extraout_RDX_00;
  ulong uVar28;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  long local_1a8;
  long local_198;
  char *pcStack_190;
  long local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  long local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  uVar2 = *(ulong *)(param_2 + 0x10);
  if (0xffffffffffffff7f < uVar2 - 0x81) {
    bVar1 = **(byte **)(param_2 + 8);
    if (((byte)(bVar1 - 0x30) < 10) || ((byte)((bVar1 & 0xdf) + 0xbf) < 0x1a)) {
      uVar28 = 0;
      do {
        bVar1 = (*(byte **)(param_2 + 8))[uVar28];
        if (((9 < (byte)(bVar1 - 0x30)) && (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) &&
           ((0x32 < bVar1 - 0x2d || ((0x4000000000003U >> ((ulong)(bVar1 - 0x2d) & 0x3f) & 1) == 0))
           )) goto LAB_005f896c;
        uVar28 = uVar28 + 1;
      } while (uVar2 != uVar28);
      if (uVar2 < 0x41) {
        uVar2 = *(ulong *)(param_2 + 0x28);
        if (0xffffffffffffff7f < uVar2 - 0x81) {
          bVar1 = **(byte **)(param_2 + 0x20);
          if (((byte)(bVar1 - 0x30) < 10) || ((byte)((bVar1 & 0xdf) + 0xbf) < 0x1a)) {
            uVar28 = 0;
            do {
              bVar1 = (*(byte **)(param_2 + 0x20))[uVar28];
              if (((9 < (byte)(bVar1 - 0x30)) && (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) &&
                 ((0x32 < bVar1 - 0x2d ||
                  ((0x4000000000003U >> ((ulong)(bVar1 - 0x2d) & 0x3f) & 1) == 0))))
              goto LAB_005f8a5c;
              uVar28 = uVar28 + 1;
            } while (uVar2 != uVar28);
            if (uVar2 < 0x41) {
              uVar2 = *(ulong *)(param_2 + 0x70);
              if (0xffffffffffffff7f < uVar2 - 0x81) {
                bVar1 = **(byte **)(param_2 + 0x68);
                if (((byte)(bVar1 - 0x30) < 10) || ((byte)((bVar1 & 0xdf) + 0xbf) < 0x1a)) {
                  uVar28 = 0;
                  do {
                    bVar1 = (*(byte **)(param_2 + 0x68))[uVar28];
                    if (((9 < (byte)(bVar1 - 0x30)) && (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) &&
                       ((0x32 < bVar1 - 0x2d ||
                        ((0x4000000000003U >> ((ulong)(bVar1 - 0x2d) & 0x3f) & 1) == 0))))
                    goto LAB_005f8b19;
                    uVar28 = uVar28 + 1;
                  } while (uVar2 != uVar28);
                  if (uVar2 < 0x41) {
                    if ((((*(long *)(param_2 + 0x40) == 0) || (**(char **)(param_2 + 0x38) != '/'))
                        || (*(long *)(param_2 + 0x58) == 0)) || (**(char **)(param_2 + 0x50) != '/')
                       ) {
                      param_1[1] = 0;
                      param_1[3] = 0;
                      param_1[5] = 0xffffffffffffffff;
                      param_1[6] = &DAT_001760ae;
                      param_1[7] = 0x15;
                      param_1[8] = 0xffffffffffffffff;
                      puVar23 = &DAT_001760c3;
LAB_005f8c1e:
                      param_1[9] = puVar23;
                      param_1[10] = 0x2c;
                      goto LAB_005f89b2;
                    }
                    if (*(ulong *)(param_2 + 0x210) - 0x41 < 0xffffffffffffffc0) {
                      param_1[1] = 0;
                      param_1[3] = 0;
                      param_1[5] = 0xffffffffffffffff;
                      param_1[6] = "invalid_concurrency";
                      param_1[7] = 0x13;
                      param_1[8] = 0xffffffffffffffff;
                      param_1[9] = "max_concurrency must be within 1..=64";
                      param_1[10] = 0x25;
                      goto LAB_005f89b2;
                    }
                    if (*(ulong *)(param_2 + 0x210) < *(ulong *)(param_2 + 0x218)) {
                      param_1[1] = 0;
                      param_1[3] = 0;
                      param_1[5] = 0xffffffffffffffff;
                      param_1[6] = &DAT_0017640c;
                      param_1[7] = 0x12;
                      param_1[8] = 0xffffffffffffffff;
                      puVar23 = &DAT_0017641e;
                      goto LAB_005f8c1e;
                    }
                    if (0x15176 < *(long *)(param_2 + 0x220) - 10U &&
                        *(long *)(param_2 + 0x220) != 0) {
                      param_1[1] = 0;
                      param_1[3] = 0;
                      param_1[5] = 0xffffffffffffffff;
                      param_1[6] = "invalid_idle_ttl";
                      param_1[7] = 0x10;
                      param_1[8] = 0xffffffffffffffff;
                      param_1[9] = &DAT_001760ef;
                      param_1[10] = 0x41;
                      goto LAB_005f90ac;
                    }
                    if (*(long *)(param_2 + 0x138) != -1) {
                      FUN_005f6d40(&local_238,*(undefined8 *)(param_2 + 0x140),
                                   *(undefined8 *)(param_2 + 0x148));
                      if (local_238 != 2) {
                        param_1[4] = CONCAT44(uStack_21c,uStack_220);
                        param_1[5] = CONCAT44(uStack_214,local_218);
                        param_1[6] = CONCAT44(uStack_20c,uStack_210);
                        param_1[7] = CONCAT44(uStack_204,local_208);
                        param_1[8] = CONCAT44(uStack_1fc,uStack_200);
                        param_1[9] = local_1f8;
                        param_1[10] = uStack_1f0;
                        param_1[0xb] = local_1e8;
                        param_1[0xc] = uStack_1e0;
                        param_1[1] = local_238;
                        param_1[2] = uStack_230;
                        param_1[3] = local_228;
                        *param_1 = 0xffffffffffffffff;
                        return;
                      }
                      if (uStack_230 != (char *)0x0) {
                        (*(code *)PTR_free_00713af8)();
                      }
                    }
                    if ((*(long *)(param_2 + 0xf0) != -1) &&
                       ((*(long *)(param_2 + 0x100) == 0 || (**(char **)(param_2 + 0xf8) != '/'))))
                    {
                      param_1[1] = 0;
                      param_1[3] = 0;
                      param_1[5] = 0xffffffffffffffff;
                      param_1[6] = &DAT_001760ae;
                      param_1[7] = 0x15;
                      param_1[8] = 0xffffffffffffffff;
                      param_1[9] = "agy_bin must be an absolute path";
                      param_1[10] = 0x20;
                      goto LAB_005f90ac;
                    }
                    if ((*(long *)(param_2 + 0x108) != -1) &&
                       ((*(long *)(param_2 + 0x118) == 0 || (**(char **)(param_2 + 0x110) != '/'))))
                    {
                      param_1[1] = 0;
                      param_1[3] = 0;
                      param_1[5] = 0xffffffffffffffff;
                      param_1[6] = &DAT_001760ae;
                      param_1[7] = 0x15;
                      param_1[8] = 0xffffffffffffffff;
                      param_1[9] = &DAT_00176130;
                      param_1[10] = 0x22;
                      goto LAB_005f90ac;
                    }
                    if ((*(long *)(param_2 + 0x120) != -1) &&
                       (cVar22 = FUN_00615c20(*(undefined8 *)(param_2 + 0x128),
                                              *(undefined8 *)(param_2 + 0x130)), cVar22 == '\0')) {
                      param_1[1] = 0;
                      param_1[3] = 0;
                      param_1[5] = 0xffffffffffffffff;
                      param_1[6] = &DAT_00176152;
                      param_1[7] = 0xd;
                      param_1[8] = 0xffffffffffffffff;
                      param_1[9] = &DAT_0017615f;
                      param_1[10] = 0x26;
                      goto LAB_005f90ac;
                    }
                    if (*(long *)(param_2 + 0x150) != -1) {
                      uVar2 = *(ulong *)(param_2 + 0x160);
                      cVar22 = FUN_00615c20(*(undefined8 *)(param_2 + 0x158),uVar2);
                      if ((cVar22 == '\0') || (0x40 < uVar2)) {
                        param_1[1] = 0;
                        param_1[3] = 0;
                        param_1[5] = 0xffffffffffffffff;
                        param_1[6] = &DAT_00176185;
                        param_1[7] = 0xd;
                        param_1[8] = 0xffffffffffffffff;
                        param_1[9] = &DAT_00176192;
                        param_1[10] = 0x29;
                        goto LAB_005f90ac;
                      }
                    }
                    if ((*(long *)(param_2 + 0x168) == -1) ||
                       ((*(long *)(param_2 + 0x178) != 0 && (**(char **)(param_2 + 0x170) == '/'))))
                    {
                      if (*(long *)(param_2 + 0x180) != -1) {
                        if (*(char *)(param_2 + 0x22c) != '\0') {
                          param_1[1] = 0;
                          param_1[3] = 0;
                          param_1[5] = 0xffffffffffffffff;
                          param_1[6] = &DAT_001761e7;
                          param_1[7] = 0x14;
                          param_1[8] = 0xffffffffffffffff;
                          param_1[9] = &DAT_001761fb;
                          param_1[10] = 0x32;
                          goto LAB_005f90ac;
                        }
                        lVar25 = *(long *)(param_2 + 0x188);
                        uVar2 = *(ulong *)(param_2 + 400);
                        FUN_00212ad0(lVar25,uVar2);
                        if ((extraout_RDX != 0) && (uVar2 < 0x5dc1)) {
                          uStack_230 = (char *)(uVar2 + lVar25);
                          local_238 = lVar25;
                          cVar22 = FUN_0032df10(&local_238);
                          if (cVar22 == '\0') goto LAB_005f90cb;
                        }
                        param_1[1] = 0;
                        param_1[3] = 0;
                        param_1[5] = 0xffffffffffffffff;
                        param_1[6] = &DAT_001761e7;
                        param_1[7] = 0x14;
                        param_1[8] = 0xffffffffffffffff;
                        param_1[9] = &DAT_0017622d;
                        param_1[10] = 0x53;
                        goto LAB_005f90ac;
                      }
LAB_005f90cb:
                      if (*(long *)(param_2 + 0x198) != -1) {
                        FUN_00567d50(&local_238,*(undefined8 *)(param_2 + 0x1a0),
                                     *(undefined8 *)(param_2 + 0x1a8));
                        if ((int)local_238 == 2) goto LAB_005f90f8;
LAB_005f919d:
                        param_1[0xb] = local_1e8;
                        param_1[0xc] = uStack_1e0;
                        param_1[9] = local_1f8;
                        param_1[10] = uStack_1f0;
                        local_98._0_4_ = (int)local_238;
                        local_98._4_4_ = local_238._4_4_;
                        uStack_90._0_4_ = (undefined4)uStack_230;
                        uStack_90._4_4_ = uStack_230._4_4_;
                        uStack_60._0_4_ = uStack_200;
                        uStack_60._4_4_ = uStack_1fc;
LAB_005f91c3:
                        *(undefined4 *)(param_1 + 7) = local_208;
                        *(undefined4 *)((long)param_1 + 0x3c) = uStack_204;
                        *(undefined4 *)(param_1 + 8) = (undefined4)uStack_60;
                        *(undefined4 *)((long)param_1 + 0x44) = uStack_60._4_4_;
                        *(undefined4 *)(param_1 + 5) = local_218;
                        *(undefined4 *)((long)param_1 + 0x2c) = uStack_214;
                        *(undefined4 *)(param_1 + 6) = uStack_210;
                        *(undefined4 *)((long)param_1 + 0x34) = uStack_20c;
                        *(undefined4 *)(param_1 + 3) = (undefined4)local_228;
                        *(undefined4 *)((long)param_1 + 0x1c) = local_228._4_4_;
                        *(undefined4 *)(param_1 + 4) = uStack_220;
                        *(undefined4 *)((long)param_1 + 0x24) = uStack_21c;
                        *(undefined4 *)(param_1 + 1) = (undefined4)local_98;
                        *(undefined4 *)((long)param_1 + 0xc) = local_98._4_4_;
                        *(undefined4 *)(param_1 + 2) = (undefined4)uStack_90;
                        *(undefined4 *)((long)param_1 + 0x14) = uStack_90._4_4_;
                        *param_1 = 0xffffffffffffffff;
                        return;
                      }
LAB_005f90f8:
                      if (*(long *)(param_2 + 0x1b0) != -1) {
                        FUN_00567b00(&local_238,*(undefined8 *)(param_2 + 0x1b8),
                                     *(undefined8 *)(param_2 + 0x1c0));
                        if ((int)local_238 != 2) goto LAB_005f919d;
                      }
                      if (*(long *)(param_2 + 0x1c8) != -1) {
                        FUN_0065e2b0(&local_238,*(undefined8 *)(param_2 + 0x1d0),
                                     *(undefined8 *)(param_2 + 0x1d8));
                        if ((char)local_238 == '\x02') {
                          param_1[1] = 0;
                          param_1[3] = 0;
                          param_1[5] = 0xffffffffffffffff;
                          param_1[6] = "invalid_request_ip_address";
                          param_1[7] = 0x1a;
                          param_1[8] = 0xffffffffffffffff;
                          param_1[9] = "request_ip_address must be a valid IPv4 or IPv6 address";
                          param_1[10] = 0x37;
                          goto LAB_005f90ac;
                        }
                      }
                      if ((*(long *)(param_2 + 0x1e0) != -1) &&
                         ((*(long *)(param_2 + 0x1f0) == 0 || (**(char **)(param_2 + 0x1e8) != '/'))
                         )) {
                        param_1[1] = 0;
                        param_1[3] = 0;
                        param_1[5] = 0xffffffffffffffff;
                        param_1[6] = &DAT_001760ae;
                        param_1[7] = 0x15;
                        param_1[8] = 0xffffffffffffffff;
                        param_1[9] = &DAT_00176280;
                        param_1[10] = 0x2e;
                        goto LAB_005f90ac;
                      }
                      if ((*(long *)(param_2 + 0x1f8) == -1) ||
                         ((*(long *)(param_2 + 0x208) != 0 && (**(char **)(param_2 + 0x200) == '/'))
                         )) {
                        if (*(char *)(param_2 + 0x228) == '\0') {
                          FUN_005f7340(&local_238,*(undefined8 *)(param_2 + 0x80),
                                       *(undefined8 *)(param_2 + 0x88),
                                       *(undefined1 *)(param_2 + 0x22a));
                          local_98 = uStack_230;
                          uStack_90 = local_228;
                          uStack_60 = local_1f8;
                          uVar19 = uStack_60;
                          local_58 = uStack_1f0;
                          uStack_50 = local_1e8;
                          local_48 = uStack_1e0;
                          uVar20 = local_48;
                          uStack_40 = local_1d8;
                          uVar21 = uStack_40;
                          uStack_60._0_4_ = (undefined4)local_1f8;
                          uStack_60._4_4_ = (undefined4)((ulong)local_1f8 >> 0x20);
                          if (local_238 != -1) {
                            local_a0 = uStack_1c0;
                            local_b0 = uStack_1d0;
                            uStack_a8 = local_1c8;
                            uStack_110 = uStack_230;
                            local_108 = local_228;
                            uStack_100 = uStack_220;
                            uStack_fc = uStack_21c;
                            uStack_f8 = local_218;
                            uStack_f4 = uStack_214;
                            uStack_f0 = uStack_210;
                            uStack_ec = uStack_20c;
                            uStack_e8 = local_208;
                            uStack_e4 = uStack_204;
                            local_e0 = uStack_200;
                            uStack_dc = uStack_1fc;
                            uStack_d8 = (undefined4)uStack_60;
                            uStack_d4 = uStack_60._4_4_;
                            local_d0 = uStack_1f0;
                            uStack_c8 = local_1e8;
                            local_48._0_4_ = (undefined4)uStack_1e0;
                            local_48._4_4_ = (undefined4)((ulong)uStack_1e0 >> 0x20);
                            uStack_40._0_4_ = (undefined4)local_1d8;
                            uStack_40._4_4_ = (undefined4)((ulong)local_1d8 >> 0x20);
                            local_c0 = (undefined4)local_48;
                            uStack_bc = local_48._4_4_;
                            uStack_b8 = (undefined4)uStack_40;
                            uStack_b4 = uStack_40._4_4_;
                            local_118 = local_238;
                            uStack_60 = uVar19;
                            local_48 = uVar20;
                            uStack_40 = uVar21;
                            if (*(long *)(param_2 + 0xc0) != -1) {
                              if (*(long *)(param_2 + 0xd0) == 0x40) {
                                lVar25 = *(long *)(param_2 + 200);
                                lVar24 = 0;
                                while (lVar24 != 0x40) {
                                  if (((byte)(*(char *)(lVar25 + lVar24) - 0x3aU) < 0xf6 &&
                                       (byte)(*(char *)(lVar25 + lVar24) + 0x99U) < 0xfa) ||
                                     (cVar22 = *(char *)(lVar25 + 1 + lVar24), lVar24 = lVar24 + 2,
                                     (byte)(cVar22 - 0x3aU) < 0xf6 && (byte)(cVar22 + 0x99U) < 0xfa)
                                     ) goto LAB_005f96df;
                                }
                                cVar22 = FUN_005f8870(lVar25,0x40,CONCAT44(uStack_214,local_218),
                                                      CONCAT44(uStack_20c,uStack_210));
                                if (cVar22 != '\0') goto LAB_005f95fa;
                              }
LAB_005f96df:
                              param_1[1] = 0;
                              param_1[3] = 0;
                              param_1[5] = 0xffffffffffffffff;
                              param_1[6] = &DAT_0016ce55;
                              param_1[7] = 0x1a;
                              param_1[8] = 0xffffffffffffffff;
                              param_1[9] = &DAT_001762da;
                              param_1[10] = 0x37;
                              param_1[0xb] = 0;
                              *(undefined4 *)(param_1 + 0xc) = 0x2020199;
                              *(undefined1 *)((long)param_1 + 100) = 6;
                              *param_1 = 0xffffffffffffffff;
                              FUN_0027f770(&local_118);
                              return;
                            }
LAB_005f95fa:
                            local_138 = CONCAT44(uStack_b4,uStack_b8);
                            uStack_140 = CONCAT44(uStack_bc,local_c0);
                            local_158 = CONCAT44(uStack_d4,uStack_d8);
                            uStack_170 = CONCAT44(uStack_ec,uStack_f0);
                            local_168 = CONCAT44(uStack_e4,uStack_e8);
                            uStack_160 = (undefined4 *)CONCAT44(uStack_dc,local_e0);
                            uStack_180 = CONCAT44(uStack_fc,uStack_100);
                            lVar25 = *(long *)(param_2 + 0xa8);
                            local_128 = uStack_a8;
                            uStack_120 = local_a0;
                            uStack_130 = local_b0;
                            local_148 = uStack_c8;
                            uStack_150 = local_d0;
                            local_198 = local_118;
                            pcStack_190 = uStack_110;
                            local_178 = (undefined4 *)CONCAT44(uStack_f4,uStack_f8);
                            local_188 = local_108;
joined_r0x005f96a2:
                            if (lVar25 == -1) {
                              local_238 = param_3;
                              uStack_230 = param_4;
                              local_228 = param_2;
                              FUN_00488070(&local_118,&local_238);
                            }
                            else {
                    /* try { // try from 005f96b6 to 005f989d has its CatchHandler @ 005f9a4a */
                              FUN_00648390(&local_238,*(undefined8 *)(param_2 + 0xb0),
                                           *(undefined8 *)(param_2 + 0xb8));
                              local_108 = local_228;
                              local_118 = local_238;
                              uStack_110 = uStack_230;
                            }
                            if ((local_108 != 0) && (*uStack_110 == '/')) {
                              local_1c8 = local_128;
                              uStack_1c0 = uStack_120;
                              local_1d8 = local_138;
                              uStack_1d0 = uStack_130;
                              local_1e8 = local_148;
                              uStack_1e0 = uStack_140;
                              local_1f8 = local_158;
                              uStack_1f0 = uStack_150;
                              local_208 = (undefined4)local_168;
                              uStack_204 = local_168._4_4_;
                              uStack_200 = (undefined4)uStack_160;
                              uStack_1fc = uStack_160._4_4_;
                              local_218 = (undefined4)local_178;
                              uStack_214 = local_178._4_4_;
                              uStack_210 = (undefined4)uStack_170;
                              uStack_20c = uStack_170._4_4_;
                              local_228 = local_188;
                              uStack_220 = (undefined4)uStack_180;
                              uStack_21c = uStack_180._4_4_;
                              local_238 = local_198;
                              uStack_230 = pcStack_190;
                              local_1b8 = (undefined4)local_118;
                              uStack_1b4 = local_118._4_4_;
                              uStack_1b0 = (undefined4)uStack_110;
                              uStack_1ac = uStack_110._4_4_;
                              local_1a8 = local_108;
                              (*(code *)PTR_memcpy_00713ae8)(param_1,&local_238,0x98);
                              return;
                            }
                            param_1[1] = 0;
                            param_1[3] = 0;
                            param_1[5] = 0xffffffffffffffff;
                            param_1[6] = &DAT_001760ae;
                            param_1[7] = 0x15;
                            param_1[8] = 0xffffffffffffffff;
                            param_1[9] = &DAT_0017638e;
                            param_1[10] = 0x28;
                            param_1[0xb] = 0;
                            *(undefined4 *)(param_1 + 0xc) = 0x2020190;
                            *(undefined1 *)((long)param_1 + 100) = 6;
                            *param_1 = 0xffffffffffffffff;
                            if (local_118 != 0) {
                              (*(code *)PTR_free_00713af8)();
                            }
                            FUN_0027f770(&local_198);
                            return;
                          }
                          param_1[0xb] = uStack_1e0;
                          param_1[0xc] = local_1d8;
                          param_1[9] = uStack_1f0;
                          param_1[10] = local_1e8;
                          local_98._0_4_ = SUB84(uStack_230,0);
                          local_98._4_4_ = (undefined4)((ulong)uStack_230 >> 0x20);
                          uStack_90._0_4_ = (undefined4)local_228;
                          uStack_90._4_4_ = (undefined4)((ulong)local_228 >> 0x20);
                          local_228._0_4_ = uStack_220;
                          local_228._4_4_ = uStack_21c;
                          uStack_220 = local_218;
                          uStack_21c = uStack_214;
                          local_218 = uStack_210;
                          uStack_214 = uStack_20c;
                          uStack_210 = local_208;
                          uStack_20c = uStack_204;
                          local_208 = uStack_200;
                          uStack_204 = uStack_1fc;
                          goto LAB_005f91c3;
                        }
                        FUN_00212ad0(*(undefined8 *)(param_2 + 0x80),*(undefined8 *)(param_2 + 0x88)
                                    );
                        if (extraout_RDX_00 == 0) {
                          if (*(long *)(param_2 + 0xc0) == -1) {
                            param_1[1] = 0;
                            param_1[3] = 0;
                            param_1[5] = 0xffffffffffffffff;
                            param_1[6] = &DAT_0016ce55;
                            param_1[7] = 0x1a;
                            param_1[8] = 0xffffffffffffffff;
                            param_1[9] = &DAT_00176311;
                            param_1[10] = 0x3c;
                          }
                          else {
                            if (*(long *)(param_2 + 0xd0) == 0x40) {
                              puVar3 = *(undefined4 **)(param_2 + 200);
                              lVar25 = 0;
                              do {
                                if (lVar25 == 0x40) {
                                  pcVar26 = (char *)(*(code *)PTR_malloc_00713ae0)(0xc);
                                  if (pcVar26 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_006516ab(1,0xc);
                                  }
                                  builtin_strncpy(pcVar26,"netns-egress",0xc);
                                  puVar27 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x40);
                                  if (puVar27 == (undefined4 *)0x0) {
                    /* try { // try from 005f99f3 to 005f9a01 has its CatchHandler @ 005f9a34 */
                    /* WARNING: Subroutine does not return */
                                    FUN_006516ab(1,0x40);
                                  }
                                  uVar4 = *puVar3;
                                  uVar5 = puVar3[1];
                                  uVar6 = puVar3[2];
                                  uVar7 = puVar3[3];
                                  uVar8 = puVar3[4];
                                  uVar9 = puVar3[5];
                                  uVar10 = puVar3[6];
                                  uVar11 = puVar3[7];
                                  uVar12 = puVar3[8];
                                  uVar13 = puVar3[9];
                                  uVar14 = puVar3[10];
                                  uVar15 = puVar3[0xb];
                                  uVar16 = puVar3[0xd];
                                  uVar17 = puVar3[0xe];
                                  uVar18 = puVar3[0xf];
                                  puVar27[0xc] = puVar3[0xc];
                                  puVar27[0xd] = uVar16;
                                  puVar27[0xe] = uVar17;
                                  puVar27[0xf] = uVar18;
                                  puVar27[8] = uVar12;
                                  puVar27[9] = uVar13;
                                  puVar27[10] = uVar14;
                                  puVar27[0xb] = uVar15;
                                  puVar27[4] = uVar8;
                                  puVar27[5] = uVar9;
                                  puVar27[6] = uVar10;
                                  puVar27[7] = uVar11;
                                  *puVar27 = uVar4;
                                  puVar27[1] = uVar5;
                                  puVar27[2] = uVar6;
                                  puVar27[3] = uVar7;
                                  uStack_160 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x12);
                                  uVar6 = _UNK_00176388;
                                  uVar5 = _UNK_00176384;
                                  uVar4 = _UNK_00176380;
                                  if (uStack_160 == (undefined4 *)0x0) {
                    /* try { // try from 005f9a04 to 005f9a12 has its CatchHandler @ 005f9a15 */
                    /* WARNING: Subroutine does not return */
                                    FUN_006516ab(1,0x12);
                                  }
                                  *uStack_160 = _DAT_0017637c;
                                  uStack_160[1] = uVar4;
                                  uStack_160[2] = uVar5;
                                  uStack_160[3] = uVar6;
                                  *(undefined2 *)(uStack_160 + 4) = 0x7373;
                                  uStack_120 = CONCAT53(uStack_120._3_5_,0x30000);
                                  local_198 = 0xc;
                                  local_188 = 0xc;
                                  uStack_150 = 0xffffffffffffffff;
                                  local_138 = 0xffffffffffffffff;
                                  uStack_180 = 0x40;
                                  uStack_170 = 0x40;
                                  local_168 = 0x12;
                                  local_158 = 0x12;
                                  lVar25 = *(long *)(param_2 + 0xa8);
                                  pcStack_190 = pcVar26;
                                  local_178 = puVar27;
                                  goto joined_r0x005f96a2;
                                }
                              } while ((0xf5 < (byte)(*(char *)((long)puVar3 + lVar25) - 0x3aU) ||
                                        0xf9 < (byte)(*(char *)((long)puVar3 + lVar25) + 0x99U)) &&
                                      (cVar22 = *(char *)((long)puVar3 + lVar25 + 1),
                                      lVar25 = lVar25 + 2,
                                      0xf5 < (byte)(cVar22 - 0x3aU) || 0xf9 < (byte)(cVar22 + 0x99U)
                                      ));
                            }
                            param_1[1] = 0;
                            param_1[3] = 0;
                            param_1[5] = 0xffffffffffffffff;
                            param_1[6] = &DAT_0016ce55;
                            param_1[7] = 0x1a;
                            param_1[8] = 0xffffffffffffffff;
                            param_1[9] = &DAT_0017634d;
                            param_1[10] = 0x2f;
                          }
                        }
                        else {
                          param_1[1] = 0;
                          param_1[3] = 0;
                          param_1[5] = 0xffffffffffffffff;
                          param_1[6] = &DAT_00175ae7;
                          param_1[7] = 0x11;
                          param_1[8] = 0xffffffffffffffff;
                          param_1[9] = &DAT_001763b6;
                          param_1[10] = 0x56;
                        }
                        goto LAB_005f90ac;
                      }
                      param_1[1] = 0;
                      param_1[3] = 0;
                      param_1[5] = 0xffffffffffffffff;
                      param_1[6] = &DAT_001760ae;
                      param_1[7] = 0x15;
                      param_1[8] = 0xffffffffffffffff;
                      puVar23 = &DAT_001762ae;
                    }
                    else {
                      param_1[1] = 0;
                      param_1[3] = 0;
                      param_1[5] = 0xffffffffffffffff;
                      param_1[6] = &DAT_001760ae;
                      param_1[7] = 0x15;
                      param_1[8] = 0xffffffffffffffff;
                      puVar23 = &DAT_001761bb;
                    }
                    param_1[9] = puVar23;
                    param_1[10] = 0x2c;
LAB_005f90ac:
                    param_1[0xb] = 0;
                    *(undefined4 *)(param_1 + 0xc) = 0x2020190;
                    *(undefined1 *)((long)param_1 + 100) = 6;
                    *param_1 = 0xffffffffffffffff;
                    return;
                  }
                }
              }
LAB_005f8b19:
              param_1[1] = 0;
              param_1[3] = 0;
              param_1[5] = 0xffffffffffffffff;
              param_1[6] = &DAT_001556a0;
              param_1[7] = 0x10;
              param_1[8] = 0xffffffffffffffff;
              param_1[9] = &DAT_0017644a;
              param_1[10] = 0x33;
              goto LAB_005f89b2;
            }
          }
        }
LAB_005f8a5c:
        param_1[1] = 0;
        param_1[3] = 0;
        param_1[5] = 0xffffffffffffffff;
        param_1[6] = &DAT_0017647d;
        param_1[7] = 0xe;
        param_1[8] = 0xffffffffffffffff;
        param_1[9] = &DAT_0017648b;
        param_1[10] = 0x31;
        goto LAB_005f89b2;
      }
    }
  }
LAB_005f896c:
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[5] = 0xffffffffffffffff;
  param_1[6] = &DAT_0016f243;
  param_1[7] = 0x12;
  param_1[8] = 0xffffffffffffffff;
  param_1[9] = &DAT_001764bc;
  param_1[10] = 0x35;
LAB_005f89b2:
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x2020190;
  *(undefined1 *)((long)param_1 + 100) = 6;
  *param_1 = 0xffffffffffffffff;
  return;
}

