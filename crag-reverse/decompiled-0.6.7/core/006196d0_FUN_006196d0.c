// FUN_006196d0

/* WARNING: Type propagation algorithm not settling */

void FUN_006196d0(ulong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6,long param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,long param_12,long param_13,uint param_14)

{
  long *plVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined6 uVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  long *plVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  long lVar20;
  int *piVar21;
  ulong uVar22;
  ulong uVar23;
  undefined **ppuVar24;
  ulong uVar25;
  ulong uVar26;
  undefined8 uVar27;
  long lVar28;
  long lVar29;
  undefined1 auVar30 [16];
  int local_1a0;
  undefined2 uStack_19c;
  undefined2 uStack_19a;
  uint uStack_198;
  undefined2 uStack_194;
  undefined2 uStack_192;
  uint uStack_190;
  undefined2 uStack_18c;
  undefined2 uStack_18a;
  uint uStack_188;
  undefined2 uStack_184;
  undefined2 uStack_182;
  undefined4 uStack_180;
  undefined2 uStack_17c;
  undefined2 uStack_17a;
  undefined1 *puStack_178;
  undefined8 local_170;
  undefined1 *puStack_168;
  undefined8 local_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_138;
  undefined2 uStack_134;
  undefined2 uStack_132;
  undefined4 local_130;
  undefined4 local_12c;
  long local_128;
  long local_120;
  ulong local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  long local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 local_88;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68 [2];
  undefined4 uStack_60;
  undefined4 local_58 [2];
  undefined4 uStack_50;
  undefined1 local_48 [24];
  
  local_68[0] = param_8;
  uStack_60 = param_9;
  local_58[0] = param_10;
  uStack_50 = param_11;
  local_78 = param_4;
  local_70 = param_5;
  uVar18 = (*(code *)PTR_socket_00713bc0)(1,0x80001,0);
  if (uVar18 == 0xffffffff) {
    piVar21 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    uVar22 = (long)*piVar21 << 0x20 | 2;
    goto LAB_006198f7;
  }
  FUN_006d2220(&local_1a0,param_2,param_3);
  uVar8 = uStack_154;
  if (local_1a0 == 1) {
    uVar22 = CONCAT26(uStack_192,CONCAT24(uStack_194,uStack_198));
  }
  else {
    uVar27 = CONCAT26(uStack_192,CONCAT24(uStack_194,uStack_198));
    plVar1 = (long *)CONCAT26(uStack_18a,CONCAT24(uStack_18c,uStack_190));
    puVar2 = (undefined1 *)CONCAT26(uStack_182,CONCAT24(uStack_184,uStack_188));
    uVar3 = CONCAT26(uStack_17a,CONCAT24(uStack_17c,uStack_180));
    uStack_d0 = puStack_178;
    puVar13 = uStack_d0;
    local_c8 = local_170;
    puVar14 = local_c8;
    uStack_c0 = puStack_168;
    puVar15 = uStack_c0;
    local_b8 = local_160;
    plVar16 = local_b8;
    uVar4 = CONCAT24(uStack_134,uStack_138);
    local_88 = local_130;
    uVar17 = local_88;
    local_88._0_2_ = (undefined2)local_130;
    uStack_134 = (undefined2)local_88;
    uStack_138 = (undefined4)(CONCAT26(uStack_132,uVar4) >> 0x20);
    uStack_154 = local_150;
    local_e8._4_4_ = (uint)((ulong)plVar1 >> 0x20);
    uStack_e0._4_4_ = (uint)((ulong)puVar2 >> 0x20);
    local_d8._4_4_ = (undefined4)((ulong)uVar3 >> 0x20);
    uStack_d0._4_4_ = (undefined4)((ulong)puStack_178 >> 0x20);
    local_c8._4_4_ = (undefined4)((ulong)local_170 >> 0x20);
    uStack_c0._0_4_ = SUB84(puStack_168,0);
    uStack_c0._4_4_ = (undefined4)((ulong)puStack_168 >> 0x20);
    local_b8._4_4_ = (undefined4)((ulong)local_160 >> 0x20);
    uVar7 = SUB84(local_160,0);
    local_160 = (long *)CONCAT44(uStack_158,local_b8._4_4_);
    uStack_158 = uVar8;
    uVar8 = SUB84(local_170,0);
    local_170 = (undefined8 *)CONCAT44((undefined4)uStack_c0,local_c8._4_4_);
    puStack_168 = (undefined1 *)CONCAT44(uVar7,uStack_c0._4_4_);
    uStack_184 = (undefined2)uStack_180;
    uStack_182 = (undefined2)((uint)uStack_180 >> 0x10);
    uStack_180 = local_d8._4_4_;
    uStack_17c = SUB82(puStack_178,0);
    uStack_17a = (undefined2)((ulong)puStack_178 >> 0x10);
    puStack_178 = (undefined1 *)CONCAT44(uVar8,uStack_d0._4_4_);
    uStack_194 = (undefined2)uStack_190;
    uStack_192 = (undefined2)(uStack_190 >> 0x10);
    uStack_190 = local_e8._4_4_;
    uStack_18c = (undefined2)uStack_188;
    uStack_18a = (undefined2)(uStack_188 >> 0x10);
    uStack_188 = uStack_e0._4_4_;
    uStack_19c = (undefined2)uStack_198;
    uStack_19a = (undefined2)(uStack_198 >> 0x10);
    uStack_198 = (uint)((ulong)uVar27 >> 0x20);
    local_e8 = plVar1;
    uStack_e0 = puVar2;
    local_d8 = uVar3;
    uStack_d0 = puVar13;
    local_c8 = puVar14;
    uStack_c0 = puVar15;
    local_b8 = plVar16;
    local_88 = uVar17;
    iVar19 = (*(code *)PTR_connect_00713bc8)(uVar18,&local_1a0,local_12c);
    if (iVar19 != -1) {
      local_1a0 = 5;
      uStack_19c = 0;
      uStack_19a = 0;
      uStack_198 = 0;
      uStack_194 = 0;
      uStack_192 = 0;
      iVar19 = (*(code *)PTR_setsockopt_00713c08)(uVar18,1,0x15,&local_1a0,0x10);
      if (iVar19 == -1) {
LAB_006199da:
        piVar21 = (int *)(*(code *)PTR___errno_location_00713b48)();
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        }
        ppuVar24 = (undefined **)((long)*piVar21 << 0x20 | 2);
      }
      else {
        if (param_13 != 0) {
          if (param_13 < 0) {
            param_13 = 0x7fffffffffffffff;
            uStack_198 = param_14 / 1000;
          }
          else {
LAB_00619919:
            uStack_198 = 1;
            if (999 < param_14) {
              uStack_198 = param_14 / 1000;
            }
            if (param_13 != 0) {
              uStack_198 = param_14 / 1000;
            }
          }
          local_1a0 = (int)param_13;
          uStack_19c = (undefined2)((ulong)param_13 >> 0x20);
          uStack_19a = (undefined2)((ulong)param_13 >> 0x30);
          uStack_194 = 0;
          uStack_192 = 0;
          iVar19 = (*(code *)PTR_setsockopt_00713c08)(uVar18,1,0x14,&local_1a0,0x10);
          if (iVar19 != -1) {
            if (param_12 == 0) {
              uVar27 = 1;
              lVar28 = 0;
              lVar20 = 0;
            }
            else {
              lVar20 = (*(code *)PTR_malloc_00713ae0)(0x80);
              if (lVar20 == 0) {
                    /* try { // try from 0061a00c to 0061a01a has its CatchHandler @ 0061a069 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,0x80);
              }
              local_1a0 = 0x80;
              uStack_19c = 0;
              uStack_19a = 0;
              uStack_198 = (uint)lVar20;
              uStack_194 = (undefined2)((ulong)lVar20 >> 0x20);
              uStack_192 = (undefined2)((ulong)lVar20 >> 0x30);
              uStack_190 = 0;
              uStack_18c = 0;
              uStack_18a = 0;
                    /* try { // try from 006199af to 006199be has its CatchHandler @ 0061a037 */
              local_e8 = (long *)&local_1a0;
              FUN_002cf050(param_12,&local_e8);
              lVar20 = CONCAT26(uStack_19a,CONCAT24(uStack_19c,local_1a0));
              uVar27 = CONCAT26(uStack_192,CONCAT24(uStack_194,uStack_198));
              if (lVar20 == -1) {
                    /* try { // try from 00619c98 to 00619ca1 has its CatchHandler @ 0061a069 */
                ppuVar24 = (undefined **)FUN_00683060(0x29);
                goto LAB_00619a02;
              }
              lVar28 = CONCAT26(uStack_18a,CONCAT24(uStack_18c,uStack_190));
            }
            local_110 = uVar27;
            local_f0 = lVar20;
            if (param_6 == 0) {
              local_108 = 0;
              uStack_100 = 1;
              local_f8 = 0;
            }
            else {
              local_120 = param_7;
              local_e8 = &local_128;
              uStack_e0 = &LAB_0062ad60;
                    /* try { // try from 00619a6d to 00619a85 has its CatchHandler @ 0061a02c */
              local_128 = param_6;
              FUN_00651c70(&local_1a0,&DAT_00165e13,&local_e8);
              local_108 = CONCAT44(CONCAT22(uStack_19a,uStack_19c),local_1a0);
              uStack_100 = CONCAT44(CONCAT22(uStack_192,uStack_194),uStack_198);
              local_f8 = CONCAT26(uStack_18a,CONCAT24(uStack_18c,uStack_190));
            }
            local_1a0 = (int)local_68;
            uStack_19c = (undefined2)((ulong)local_68 >> 0x20);
            uStack_19a = (undefined2)((ulong)local_68 >> 0x30);
            uStack_198 = 0x62ad60;
            uStack_194 = 0;
            uStack_192 = 0;
            uStack_190 = (uint)local_58;
            uStack_18c = (undefined2)((ulong)local_58 >> 0x20);
            uStack_18a = (undefined2)((ulong)local_58 >> 0x30);
            uStack_188 = 0x62ad60;
            uStack_184 = 0;
            uStack_182 = 0;
            uStack_180 = SUB84(&local_78,0);
            uStack_17c = (undefined2)((ulong)&local_78 >> 0x20);
            uStack_17a = (undefined2)((ulong)&local_78 >> 0x30);
            puStack_178 = &LAB_0062ad60;
            local_170 = &local_108;
            puStack_168 = &LAB_0064aec0;
            local_160 = &local_128;
            uStack_158 = 0x659a30;
            uStack_154 = 0;
                    /* try { // try from 00619b3d to 00619b58 has its CatchHandler @ 0061a061 */
            local_128 = lVar28;
            FUN_00651c70(&local_e8,&DAT_00161c3a,&local_1a0);
            puVar2 = uStack_e0;
            plVar1 = local_e8;
                    /* try { // try from 00619b75 to 00619bf7 has its CatchHandler @ 0061a07c */
            uVar22 = FUN_0064f130(uVar18,uStack_e0,local_d8);
            if ((uVar22 == 0) &&
               ((lVar28 == 0 || (uVar22 = FUN_0064f130(uVar18,local_110,lVar28), uVar22 == 0)))) {
              local_128 = 0;
              local_120 = 1;
              local_118 = 0;
              local_1a0 = 0x2004001;
              uStack_19c = 0;
              uStack_19a = 0;
              uStack_198 = 0x2004001;
              uStack_194 = 0;
              uStack_192 = 0;
                    /* try { // try from 00619c37 to 00619c48 has its CatchHandler @ 0061a01d */
              uStack_190 = uVar18;
              auVar30 = FUN_00243600(&local_1a0,&local_128);
              if ((auVar30._0_8_ & 1) == 0) {
                (*(code *)PTR_close_00713b10)(uStack_190);
                uVar22 = local_118;
                lVar20 = local_120;
                if (local_118 < 0x2004001) {
                  local_1a0 = (int)local_120;
                  uStack_19c = (undefined2)((ulong)local_120 >> 0x20);
                  uStack_19a = (undefined2)((ulong)local_120 >> 0x30);
                  uStack_198 = (uint)local_118;
                  uStack_194 = (undefined2)(local_118 >> 0x20);
                  uStack_192 = (undefined2)(local_118 >> 0x30);
                  uStack_190 = 4;
                  uStack_18c = 0;
                  uStack_18a = 0;
                  local_e8 = (long *)0x0;
                  auVar30 = FUN_0032b5d0(&local_1a0,&local_e8);
                  uVar26 = auVar30._8_8_;
                  if ((auVar30._0_8_ & 1) == 0) {
                    uVar22 = FUN_006ba2c0(0x15,&DAT_0017766d,0x17);
                  }
                  else {
                    if (uVar22 < uVar26) {
                      ppuVar24 = &PTR_s_src_mcp_stdio_rs_0070da68;
                      uVar25 = 0;
LAB_00619ff0:
                    /* WARNING: Subroutine does not return */
                      FUN_0065a8a0(uVar25,uVar26,uVar22,ppuVar24);
                    }
                    FUN_0065a6a0(&local_1a0,lVar20,uVar26);
                    uVar12 = uStack_18a;
                    uVar11 = uStack_192;
                    uVar10 = uStack_194;
                    uVar9 = uStack_198;
                    if (local_1a0 == 1) {
                      uVar22 = FUN_006ba2c0(0x15,&DAT_00177697,0x14);
                    }
                    else {
                      puStack_178 = (undefined1 *)
                                    CONCAT26(uStack_18a,CONCAT24(uStack_18c,uStack_190));
                      local_1a0 = 0;
                      uStack_19c = 0;
                      uStack_19a = 0;
                      uStack_198 = uStack_190;
                      uStack_194 = uStack_18c;
                      uStack_192 = uStack_18a;
                      uStack_190 = uVar9;
                      uStack_18c = uVar10;
                      uStack_18a = uVar11;
                      uStack_182 = uVar12;
                      uStack_180 = 0;
                      uStack_17c = 0;
                      uStack_17a = 0;
                      local_170 = (undefined8 *)0xa0000000a;
                      puStack_168 = (undefined1 *)CONCAT71(puStack_168._1_7_,1);
                      local_160 = (long *)((ulong)local_160 & 0xffffffffffff0000);
                      uStack_188 = uStack_198;
                      uStack_184 = uStack_194;
                      auVar30 = FUN_005528a0(&local_1a0);
                      if (auVar30._0_8_ != 0) {
                        auVar30 = FUN_0062ba80(auVar30._0_8_,auVar30._8_8_);
                        auVar30 = FUN_00489350(auVar30._0_8_,auVar30._8_8_);
                        if ((auVar30._0_8_ != 0) &&
                           (uVar23 = FUN_00555580(auVar30._0_8_,auVar30._8_8_), (uVar23 & 1) == 0))
                        {
                          uVar25 = uVar26 + 4;
                          if (uVar22 < uVar25) {
                            ppuVar24 = &PTR_s_src_mcp_stdio_rs_0070da50;
                            uVar26 = uVar22;
                            goto LAB_00619ff0;
                          }
                          lVar28 = lVar20 + uVar25;
                          lVar29 = uVar22 - uVar25;
                          if ((lVar29 == 0) || (((uint)(uVar23 >> 0x10) & 0xffff) != 200)) {
                            FUN_0061a3f0(&local_e8,lVar28,lVar29);
                            uStack_18a = (undefined2)local_d8;
                            uStack_188 = (uint)((ulong)local_d8 >> 0x10);
                            uStack_184 = (undefined2)((ulong)local_d8 >> 0x30);
                            uStack_182 = SUB82(uStack_d0,0);
                            uStack_180 = (undefined4)((ulong)uStack_d0 >> 0x10);
                            uStack_17c = (undefined2)((ulong)uStack_d0 >> 0x30);
                            uStack_19a = SUB82(local_e8,0);
                            uStack_198 = (uint)((ulong)local_e8 >> 0x10);
                            uStack_194 = (undefined2)((ulong)local_e8 >> 0x30);
                            uStack_192 = SUB82(uStack_e0,0);
                            uStack_190 = (uint)((ulong)uStack_e0 >> 0x10);
                            uStack_18c = (undefined2)((ulong)uStack_e0 >> 0x30);
                            *(short *)param_1 = (short)(uVar23 >> 0x10);
                            param_1[4] = (ulong)uStack_d0;
                            *(uint *)((long)param_1 + 0x12) = uStack_190;
                            *(uint *)((long)param_1 + 0x16) = CONCAT22(uStack_18a,uStack_18c);
                            *(uint *)((long)param_1 + 0x1a) = uStack_188;
                            *(uint *)((long)param_1 + 0x1e) = CONCAT22(uStack_182,uStack_184);
                            *(int *)((long)param_1 + 2) = local_1a0;
                            *(uint *)((long)param_1 + 6) = CONCAT22(uStack_19a,uStack_19c);
                            *(uint *)((long)param_1 + 10) = uStack_198;
                            *(uint *)((long)param_1 + 0xe) = CONCAT22(uStack_192,uStack_194);
                            if (local_128 != 0) {
                              (*(code *)PTR_free_00713af8)(lVar20);
                            }
                            if (plVar1 != (long *)0x0) {
                              (*(code *)PTR_free_00713af8)(puVar2);
                            }
                            if (local_108 != 0) {
                              (*(code *)PTR_free_00713af8)(uStack_100);
                            }
                            if (local_f0 == 0) {
                              return;
                            }
                            (*(code *)PTR_free_00713af8)(local_110);
                            return;
                          }
                          local_1a0 = (int)lVar28;
                          uStack_19c = (undefined2)((ulong)lVar28 >> 0x20);
                          uStack_19a = (undefined2)((ulong)lVar28 >> 0x30);
                          uStack_198 = (uint)lVar29;
                          uStack_194 = (undefined2)((ulong)lVar29 >> 0x20);
                          uStack_192 = (undefined2)((ulong)lVar29 >> 0x30);
                          uStack_190 = 0;
                          uStack_18c = 0;
                          uStack_18a = 0;
                          uStack_188 = 0;
                          uStack_184 = 0;
                          uStack_182 = 0;
                          FUN_00235150(&local_e8,&local_1a0);
                          if ((char)local_e8 != -1) {
                            uVar8 = local_e8._1_4_;
                            *(uint *)((long)param_1 + 0xc) = local_e8._4_4_;
                            *(undefined4 *)((long)param_1 + 9) = uVar8;
                            *(undefined4 *)(param_1 + 3) = (undefined4)local_d8;
                            *(undefined4 *)((long)param_1 + 0x1c) = local_d8._4_4_;
                            *(undefined4 *)(param_1 + 4) = (undefined4)uStack_d0;
                            *(undefined4 *)((long)param_1 + 0x24) = uStack_d0._4_4_;
                            *(undefined2 *)param_1 = 200;
                            *(char *)(param_1 + 1) = (char)local_e8;
                            param_1[2] = (ulong)uStack_e0;
                            goto joined_r0x00619e4d;
                          }
                          uVar22 = FUN_00489440(uStack_e0);
                          goto LAB_00619e38;
                        }
                      }
                      uVar22 = FUN_006ba2c0(0x15,&DAT_00177684,0x13);
                    }
                  }
                }
                else {
                  local_e8 = (long *)&DAT_00000020;
                  local_1a0 = (int)&local_e8;
                  uStack_19c = (undefined2)((ulong)&local_e8 >> 0x20);
                  uStack_19a = (undefined2)((ulong)&local_e8 >> 0x30);
                  uStack_198 = 0x659a30;
                  uStack_194 = 0;
                  uStack_192 = 0;
                    /* try { // try from 00619cd8 to 00619ffa has its CatchHandler @ 0061a084 */
                  FUN_00651c70(local_48,&DAT_00169a97,&local_1a0);
                  uVar22 = FUN_006d4f60(0x15,local_48);
                }
LAB_00619e38:
                *param_1 = uVar22;
                *(undefined1 *)(param_1 + 1) = 0xff;
              }
              else {
                *param_1 = auVar30._8_8_;
                *(undefined1 *)(param_1 + 1) = 0xff;
                (*(code *)PTR_close_00713b10)(uStack_190);
              }
joined_r0x00619e4d:
              if (local_128 != 0) {
                (*(code *)PTR_free_00713af8)(local_120);
              }
              bVar6 = false;
              bVar5 = false;
            }
            else {
              *param_1 = uVar22;
              *(undefined1 *)(param_1 + 1) = 0xff;
              bVar6 = true;
              bVar5 = true;
            }
            if (plVar1 != (long *)0x0) {
              (*(code *)PTR_free_00713af8)(puVar2);
              bVar5 = bVar6;
            }
            if (local_108 != 0) {
              (*(code *)PTR_free_00713af8)(uStack_100);
            }
            if (local_f0 != 0) {
              (*(code *)PTR_free_00713af8)(local_110);
            }
            if (!bVar5) {
              return;
            }
            goto LAB_00619a0a;
          }
          goto LAB_006199da;
        }
        if (param_14 != 0) goto LAB_00619919;
        ppuVar24 = &PTR_DAT_00710ee0;
      }
LAB_00619a02:
      *param_1 = (ulong)ppuVar24;
      *(undefined1 *)(param_1 + 1) = 0xff;
LAB_00619a0a:
      (*(code *)PTR_close_00713b10)(uVar18);
      return;
    }
    piVar21 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
    }
    uVar22 = (long)*piVar21 << 0x20 | 2;
  }
  (*(code *)PTR_close_00713b10)(uVar18);
LAB_006198f7:
  *param_1 = uVar22;
  *(undefined1 *)(param_1 + 1) = 0xff;
  return;
}

