// FUN_00568740

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00568740(undefined8 param_1,char ******param_2,undefined8 param_3,char *******param_4,
                 char *******param_5,long param_6,char *******param_7,long param_8,
                 char ******param_9,long param_10,undefined8 param_11)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  byte *pbVar7;
  char *******pppppppcVar8;
  char ******ppppppcVar9;
  char ******ppppppcVar10;
  long lVar11;
  undefined8 *puVar12;
  char *******pppppppcVar13;
  char ******ppppppcVar14;
  char ******ppppppcVar15;
  char *******pppppppcVar16;
  char *******pppppppcVar17;
  char *******pppppppcVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  char *****pppppcVar21;
  long lVar22;
  long lVar23;
  char *******pppppppcVar24;
  undefined **ppuVar25;
  char *******pppppppcVar26;
  undefined1 auVar27 [16];
  char *******local_2f8;
  char *******local_2f0;
  char ******local_2e8;
  char *******local_2d8;
  char *******local_2d0;
  char *******local_2c8;
  char *******local_2c0;
  char *******local_2b8;
  char *******local_2b0;
  char *******local_2a8;
  char *******local_2a0;
  char *******local_298;
  char *******local_290;
  char *******local_288;
  char ******local_280;
  long local_278;
  undefined8 local_270;
  undefined8 local_268;
  char *******local_260;
  char *******local_258;
  char *******local_250;
  char *******local_248;
  uint local_228;
  undefined1 local_198;
  char *******local_190;
  char *******local_188;
  char *******local_180;
  char *******local_178;
  char *******pppppppcStack_170;
  char *******local_168;
  char ******local_160;
  char *******local_158;
  char *******local_150;
  undefined1 local_148;
  char *******local_140;
  char *******pppppppcStack_138;
  char *******local_130;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char ******local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char ******local_48;
  char ******local_40;
  undefined8 local_38;
  
  pppppppcVar8 = param_5;
  pppppppcVar26 = param_7;
  local_78 = param_1;
  local_40 = param_2;
  local_38 = param_3;
  if (param_10 == 0) {
    local_2f8 = param_4;
    if (DAT_007151e8 == 0) {
      if (param_5 == (char *******)0x0) goto LAB_00569d6a;
LAB_00568814:
      local_2d8 = (char *******)(*(code *)PTR_malloc_00713ae0)(param_5);
      pppppppcVar13 = param_5;
      if (local_2d8 == (char *******)0x0) goto LAB_0056a386;
      (*(code *)PTR_memcpy_00713ae8)(local_2d8,param_4,param_5);
      if (param_7 == (char *******)0x0) goto LAB_00569d7d;
LAB_00568846:
      pppppppcVar13 = (char *******)((long)param_7 * 0x18);
      local_2f0 = (char *******)(*(code *)PTR_malloc_00713ae0)(pppppppcVar13);
      if (local_2f0 == (char *******)0x0) {
                    /* try { // try from 0056a427 to 0056a433 has its CatchHandler @ 0056a805 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,pppppppcVar13);
      }
      local_260 = param_7;
      param_4 = (char *******)0x0;
      local_258 = local_2f0;
      do {
        if (pppppppcVar13 == param_4) break;
        lVar23 = *(long *)(param_6 + 0x10);
        if (lVar23 == 0) {
          lVar22 = 1;
        }
        else {
          uVar19 = *(undefined8 *)(param_6 + 8);
          lVar22 = (*(code *)PTR_malloc_00713ae0)(lVar23);
          if (lVar22 == 0) {
                    /* try { // try from 0056a374 to 0056a380 has its CatchHandler @ 0056a88f */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar23);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar22,uVar19,lVar23);
        }
        param_6 = param_6 + 0x18;
        *(long *)((long)local_2f0 + (long)param_4) = lVar23;
        *(long *)((long)(local_2f0 + 1) + (long)param_4) = lVar22;
        *(long *)((long)(local_2f0 + 2) + (long)param_4) = lVar23;
        param_4 = param_4 + 3;
      } while (pppppppcVar13 != param_4);
    }
    else {
      FUN_0021a3b8();
      if (param_5 != (char *******)0x0) goto LAB_00568814;
LAB_00569d6a:
      local_2d8 = (char *******)0x1;
      if (param_7 != (char *******)0x0) goto LAB_00568846;
LAB_00569d7d:
      local_2f0 = (char *******)&DAT_00000008;
    }
    local_2a0 = param_7;
    local_2e8 = (char ******)0xffffffffffffffff;
    uVar20 = 0;
  }
  else {
    if (DAT_007151c0 != 0) {
      FUN_0021a367();
    }
                    /* try { // try from 005687a4 to 005687f7 has its CatchHandler @ 0056a875 */
    FUN_006c1660(&local_260,param_10,param_11);
    pppppppcVar13 = DAT_007151b0;
    uVar19 = DAT_007151a8;
    if ((int)local_260 == 2) {
      if ((1 < ((uint)local_258 & 3) - 2) && (((ulong)local_258 & 3) != 0)) {
        (**(code **)((long)local_258 + 0x17))((char *)((long)local_258 + -1));
      }
LAB_00568988:
      local_2f8 = (char *******)(*(code *)PTR_malloc_00713ae0)(0x1b);
      uVar19 = s_stem_dir_missing_00172ae9._8_8_;
      pppppppcVar13 = (char *******)&DAT_0000001b;
      if (local_2f8 == (char *******)0x0) {
LAB_0056a386:
                    /* try { // try from 0056a390 to 0056a399 has its CatchHandler @ 0056a875 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,pppppppcVar13);
      }
      *(ulong *)((long)local_2f8 + 0xb) =
           CONCAT35(s_stem_dir_missing_00172ae9._5_3_,
                    CONCAT41(s_stem_dir_missing_00172ae9._1_4_,s_stem_dir_missing_00172ae9[0]));
      *(undefined8 *)((long)local_2f8 + 0x13) = uVar19;
      uVar3 = s_stem_dir_missing_00172ae9._1_4_;
      uVar2 = ram0x00172ae6;
      uVar20 = s_computer_sy_00172ade._4_4_;
      *(undefined4 *)local_2f8 = s_computer_sy_00172ade._0_4_;
      *(undefined4 *)((long)local_2f8 + 4) = uVar20;
      *(undefined4 *)(local_2f8 + 1) = uVar2;
      *(undefined4 *)((long)local_2f8 + 0xc) = uVar3;
      if (param_5 == (char *******)0x0) {
        local_2d8 = (char *******)0x1;
      }
      else {
        local_2d8 = (char *******)(*(code *)PTR_malloc_00713ae0)(param_5);
        if (local_2d8 == (char *******)0x0) {
                    /* try { // try from 0056a3f1 to 0056a3fd has its CatchHandler @ 0056a875 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,param_5);
        }
        (*(code *)PTR_memcpy_00713ae8)(local_2d8,param_4,param_5);
      }
      if (param_7 == (char *******)0x0) {
LAB_00569988:
        local_2f0 = (char *******)&DAT_00000008;
      }
      else {
        lVar23 = (long)param_7 * 0x18;
        local_2f0 = (char *******)(*(code *)PTR_malloc_00713ae0)(lVar23);
        if (local_2f0 == (char *******)0x0) {
                    /* try { // try from 0056a403 to 0056a40f has its CatchHandler @ 0056a80d */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(8,lVar23);
        }
        local_260 = param_7;
        lVar22 = 0;
        local_258 = local_2f0;
        do {
          if (lVar23 == lVar22) break;
          lVar11 = *(long *)(param_6 + 0x10);
          if (lVar11 == 0) {
            lVar6 = 1;
          }
          else {
            uVar19 = *(undefined8 *)(param_6 + 8);
            lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar11);
            if (lVar6 == 0) {
                    /* try { // try from 0056a362 to 0056a36e has its CatchHandler @ 0056a8c6 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar11);
            }
            (*(code *)PTR_memcpy_00713ae8)(lVar6,uVar19,lVar11);
          }
          param_6 = param_6 + 0x18;
          *(long *)((long)local_2f0 + lVar22) = lVar11;
          *(long *)((long)local_2f0 + lVar22 + 8) = lVar6;
          *(long *)((long)local_2f0 + lVar22 + 0x10) = lVar11;
          lVar22 = lVar22 + 0x18;
        } while (lVar23 != lVar22);
      }
    }
    else {
      if ((local_228 & 0xf000) != 0x4000) goto LAB_00568988;
      if (DAT_007151a0 == -1) {
        local_2f8 = (char *******)(*(code *)PTR_malloc_00713ae0)(0xf);
        pppppppcVar13 = (char *******)&DAT_0000000f;
        if (local_2f8 == (char *******)0x0) goto LAB_0056a386;
        builtin_strncpy((char *)((long)local_2f8 + 7),"ot_found",8);
        *local_2f8 = (char ******)0x6f6e5f7061727762;
        if (param_5 == (char *******)0x0) {
          local_2d8 = (char *******)0x1;
          if (param_7 != (char *******)0x0) goto LAB_00568b66;
LAB_00568d95:
          local_2f0 = (char *******)&DAT_00000008;
        }
        else {
          local_2d8 = (char *******)(*(code *)PTR_malloc_00713ae0)(param_5);
          if (local_2d8 == (char *******)0x0) {
                    /* try { // try from 0056a495 to 0056a4a1 has its CatchHandler @ 0056a875 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,param_5);
          }
          (*(code *)PTR_memcpy_00713ae8)(local_2d8,param_4,param_5);
          if (param_7 == (char *******)0x0) goto LAB_00568d95;
LAB_00568b66:
          lVar23 = (long)param_7 * 0x18;
          local_2f0 = (char *******)(*(code *)PTR_malloc_00713ae0)(lVar23);
          if (local_2f0 == (char *******)0x0) {
                    /* try { // try from 0056a4a7 to 0056a4b3 has its CatchHandler @ 0056a787 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(8,lVar23);
          }
          local_260 = param_7;
          lVar22 = 0;
          local_258 = local_2f0;
          do {
            if (lVar23 == lVar22) break;
            lVar11 = *(long *)(param_6 + 0x10);
            if (lVar11 == 0) {
              lVar6 = 1;
            }
            else {
              uVar19 = *(undefined8 *)(param_6 + 8);
              lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar11);
              if (lVar6 == 0) {
                    /* try { // try from 0056a3c7 to 0056a3d3 has its CatchHandler @ 0056a81a */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,lVar11);
              }
              (*(code *)PTR_memcpy_00713ae8)(lVar6,uVar19,lVar11);
            }
            param_6 = param_6 + 0x18;
            *(long *)((long)local_2f0 + lVar22) = lVar11;
            *(long *)((long)local_2f0 + lVar22 + 8) = lVar6;
            *(long *)((long)local_2f0 + lVar22 + 0x10) = lVar11;
            lVar22 = lVar22 + 0x18;
          } while (lVar23 != lVar22);
        }
        local_2a0 = param_7;
        param_4 = (char *******)&DAT_0000000f;
        uVar20 = 0;
        local_2e8 = (char ******)0xf;
        goto LAB_00569d99;
      }
      if (DAT_007151b8 != '\0') {
        if (DAT_007151b0 == (char *******)0x0) {
          local_2d8 = (char *******)0x1;
        }
        else {
          local_2d8 = (char *******)(*(code *)PTR_malloc_00713ae0)(DAT_007151b0);
          if (local_2d8 == (char *******)0x0) goto LAB_0056a386;
          (*(code *)PTR_memcpy_00713ae8)(local_2d8,uVar19,pppppppcVar13);
        }
        local_2c8 = (char *******)0x0;
        local_2c0 = (char *******)&DAT_00000008;
        local_2b8 = (char *******)0x0;
        local_2a8 = pppppppcVar13;
        local_288 = param_4;
        if (DAT_007151b9 != '\0') {
                    /* try { // try from 00568e08 to 00568e2c has its CatchHandler @ 0056a90b */
          FUN_006c1ed0(&local_140,param_10,param_11,"etc/hostname",0xc);
          pppppppcVar24 = pppppppcStack_138;
                    /* try { // try from 00568e3d to 00568e51 has its CatchHandler @ 0056a6ed */
          FUN_0056b620(&local_260,pppppppcStack_138,local_130,0x400);
          pppppppcVar16 = local_250;
          pppppppcVar13 = local_258;
          pppppppcVar8 = local_260;
          if (local_260 != (char *******)0xffffffffffffffff) {
            FUN_0065a6a0(&local_260,local_258,local_250);
            if ((char)local_260 == '\0') {
              auVar27 = FUN_00212ad0(pppppppcVar13,pppppppcVar16);
              pppppppcVar16 = auVar27._8_8_;
              pbVar7 = auVar27._0_8_;
              if ((((char *******)0xffffffffffffffc0 < pppppppcVar16 + -8) &&
                  (((byte)(*pbVar7 - 0x30) < 10 || ((byte)((*pbVar7 & 0xdf) + 0xbf) < 0x1a)))) &&
                 (((byte)((pbVar7 + -1)[(long)pppppppcVar16] - 0x30) < 10 ||
                  ((byte)(((pbVar7 + -1)[(long)pppppppcVar16] & 0xdf) + 0xbf) < 0x1a)))) {
                pppppppcVar17 = (char *******)0x0;
                do {
                  if (pppppppcVar16 == pppppppcVar17) {
                    pppppppcVar17 = (char *******)FUN_0064f820(pppppppcVar16,1);
                    if (pppppppcVar17 == (char *******)0x0) {
                    /* try { // try from 0056a59f to 0056a5ad has its CatchHandler @ 0056a5d7 */
                    /* WARNING: Subroutine does not return */
                      FUN_006516ab(1,pppppppcVar16);
                    }
                    (*(code *)PTR_memcpy_00713ae8)(pppppppcVar17,pbVar7,pppppppcVar16);
                    uVar19 = 0xd;
                    pppppppcVar18 = (char *******)(*(code *)PTR_malloc_00713ae0)(0xd);
                    if (pppppppcVar18 != (char *******)0x0) {
                      builtin_strncpy((char *)((long)pppppppcVar18 + 5),"hare-uts",8);
                      *pppppppcVar18 = (char ******)0x726168736e752d2d;
                      local_260 = (char *******)&DAT_0000000d;
                      local_250 = (char *******)&DAT_0000000d;
                    /* try { // try from 00569ca0 to 00569d0f has its CatchHandler @ 0056a5e0 */
                      local_258 = pppppppcVar18;
                      FUN_005024a0(&local_2c8,&local_260);
                      uVar19 = 10;
                      puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
                      if (puVar12 != (undefined8 *)0x0) {
                        *puVar12 = 0x616e74736f682d2d;
                        *(undefined2 *)(puVar12 + 1) = 0x656d;
                        local_260 = (char *******)0xa;
                        local_250 = (char *******)0xa;
                        local_258 = (char *******)puVar12;
                        FUN_005024a0(&local_2c8,&local_260);
                    /* try { // try from 00569d2d to 00569d3e has its CatchHandler @ 0056a5d9 */
                        local_260 = pppppppcVar16;
                        local_258 = pppppppcVar17;
                        local_250 = pppppppcVar16;
                        FUN_005024a0(&local_2c8,&local_260);
                        break;
                      }
                    }
                    /* try { // try from 0056a590 to 0056a59c has its CatchHandler @ 0056a5e0 */
                    /* WARNING: Subroutine does not return */
                    FUN_006516ab(1,uVar19);
                  }
                  bVar1 = pbVar7[(long)pppppppcVar17];
                  pppppppcVar17 = (char *******)((long)pppppppcVar17 + 1);
                } while (((bVar1 == 0x2d) || ((byte)(bVar1 - 0x30) < 10)) ||
                        ((byte)((bVar1 & 0xdf) + 0xbf) < 0x1a));
              }
            }
            if (pppppppcVar8 != (char *******)0x0) {
              (*(code *)PTR_free_00713af8)(pppppppcVar13);
            }
          }
          if (local_140 != (char *******)0x0) {
            (*(code *)PTR_free_00713af8)(pppppppcVar24);
          }
        }
        lVar23 = 0x80;
        ppuVar25 = &PTR_s_etc_machine_id_0070c9d8;
        local_2b0 = (char *******)&local_2c8;
        do {
                    /* try { // try from 00568f5e to 00568f7a has its CatchHandler @ 0056a866 */
          local_280 = (char ******)ppuVar25;
          FUN_006c1ed0(&local_278,param_10,param_11,ppuVar25[-2],ppuVar25[-1]);
                    /* try { // try from 00568f8a to 00568fa2 has its CatchHandler @ 0056a85c */
          FUN_006c1ed0(&local_140,&DAT_0018d040,1,*local_280,local_280[1]);
          uVar5 = local_268;
          uVar19 = local_270;
                    /* try { // try from 00568fb3 to 00569035 has its CatchHandler @ 0056a870 */
          FUN_006c1660(&local_260,local_270,local_268);
          if ((int)local_260 == 2) {
LAB_00568fd0:
            if ((1 < ((uint)local_258 & 3) - 2) && (((ulong)local_258 & 3) != 0)) {
              (**(code **)((long)local_258 + 0x17))((char *)((long)local_258 + -1));
            }
          }
          else if ((local_228 & 0xf000) == 0x8000) {
            FUN_006c1660(&local_260,pppppppcStack_138,local_130);
            if ((int)local_260 == 2) goto LAB_00568fd0;
            if ((local_228 & 0xf000) == 0x8000) {
              ppppppcVar14 = (char ******)(*(code *)PTR_malloc_00713ae0)(9);
              pppppppcVar8 = local_2b8;
              if (ppppppcVar14 == (char ******)0x0) {
                uVar19 = 1;
                pppppppcVar8 = (char *******)&DAT_00000009;
LAB_005699bc:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005699bc to 005699c0 has its CatchHandler @ 0056a977 */
                FUN_006516ab(uVar19,pppppppcVar8);
              }
              *ppppppcVar14 = (char *****)0x6e69622d6f722d2d;
              *(undefined1 *)(ppppppcVar14 + 1) = 100;
              if (local_2b8 == local_2c8) {
                    /* try { // try from 00569095 to 0056909e has its CatchHandler @ 0056a774 */
                FUN_006b2570(&local_2c8);
              }
              local_2c0[(long)pppppppcVar8 * 3] = (char ******)0x9;
              local_2c0[(long)pppppppcVar8 * 3 + 1] = ppppppcVar14;
              local_2f8 = local_2c0;
              local_2c0[(long)pppppppcVar8 * 3 + 2] = (char ******)0x9;
              pppppppcVar16 = (char *******)((long)pppppppcVar8 + 1);
                    /* try { // try from 005690d5 to 005690e7 has its CatchHandler @ 0056a870 */
              local_2b8 = pppppppcVar16;
              FUN_006517f0(&local_260,uVar19,uVar5);
              pppppppcVar13 = local_258;
              if (local_260 == (char *******)0xffffffffffffffff) {
                if ((long)local_250 < 0) {
                  uVar19 = 0;
                  pppppppcVar8 = local_290;
                  goto LAB_005699bc;
                }
                if (local_250 == (char *******)0x0) {
                  local_290 = (char *******)0x1;
                  pppppppcVar13 = (char *******)0x0;
                  local_2d0 = (char *******)0x1;
                  pppppppcVar24 = (char *******)0x0;
                }
                else {
                  local_298 = local_250;
                  local_2d0 = (char *******)FUN_0064f820(local_250,1);
                  pppppppcVar24 = local_298;
                  if (local_2d0 == (char *******)0x0) {
                    uVar19 = 1;
                    pppppppcVar8 = local_298;
                    goto LAB_005699bc;
                  }
                  (*(code *)PTR_memcpy_00713ae8)(local_2d0,pppppppcVar13,local_298);
                  pppppppcVar13 = pppppppcVar24;
                  local_290 = local_2d0;
                }
              }
              else {
                local_2d0 = local_258;
                pppppppcVar24 = local_260;
                pppppppcVar13 = local_250;
              }
              if (pppppppcVar16 == local_2c8) {
                    /* try { // try from 0056911e to 00569127 has its CatchHandler @ 0056a751 */
                FUN_006b2570(&local_2c8);
                local_2f8 = local_2c0;
              }
              local_2f8[(long)pppppppcVar16 * 3] = (char ******)pppppppcVar24;
              local_2f8[(long)pppppppcVar16 * 3 + 1] = (char ******)local_2d0;
              local_2f8[(long)pppppppcVar16 * 3 + 2] = (char ******)pppppppcVar13;
              pppppppcVar13 = (char *******)((long)pppppppcVar8 + 2);
              local_260 = &local_280;
              local_258 = (char *******)&LAB_0062ad40;
                    /* try { // try from 00569180 to 0056919b has its CatchHandler @ 0056a870 */
              local_2b8 = pppppppcVar13;
              FUN_00651c70(&local_70,&DAT_0016549f,&local_260);
              if (pppppppcVar13 == local_2c8) {
                    /* try { // try from 005691a3 to 005691ac has its CatchHandler @ 0056a72a */
                FUN_006b2570(&local_2c8);
                local_2f8 = local_2c0;
              }
              local_2f8[(long)pppppppcVar13 * 3 + 2] = local_60;
              local_2f8 = local_2f8 + (long)pppppppcVar13 * 3;
              *(undefined4 *)local_2f8 = local_70;
              *(undefined4 *)((long)local_2f8 + 4) = uStack_6c;
              *(undefined4 *)(local_2f8 + 1) = uStack_68;
              *(undefined4 *)((long)local_2f8 + 0xc) = uStack_64;
              local_2b8 = (char *******)((long)pppppppcVar8 + 3);
            }
          }
          if (local_140 != (char *******)0x0) {
            (*(code *)PTR_free_00713af8)(pppppppcStack_138);
          }
          if (local_278 != 0) {
            (*(code *)PTR_free_00713af8)(uVar19);
          }
          ppuVar25 = ppuVar25 + 4;
          lVar23 = lVar23 + -0x20;
        } while (lVar23 != 0);
        lVar23 = 0x60;
        ppuVar25 = &PTR_DAT_0070ca58;
        local_2b0 = (char *******)&local_2c8;
        do {
                    /* try { // try from 005692d0 to 005692ec has its CatchHandler @ 0056a83f */
          local_280 = (char ******)ppuVar25;
          FUN_006c1ed0(&local_278,param_10,param_11,ppuVar25[-2],ppuVar25[-1]);
          pppppcVar21 = local_280[1];
                    /* try { // try from 005692fc to 00569314 has its CatchHandler @ 0056a83d */
          FUN_006c1ed0(&local_140,&DAT_0018d040,1,*local_280,pppppcVar21);
          uVar5 = local_268;
          uVar19 = local_270;
                    /* try { // try from 00569325 to 005693a5 has its CatchHandler @ 0056a86b */
          FUN_006c1660(&local_260,local_270,local_268);
          if ((int)local_260 == 2) {
LAB_00569342:
            if ((1 < ((uint)local_258 & 3) - 2) && (((ulong)local_258 & 3) != 0)) {
              (**(code **)((long)local_258 + 0x17))((char *)((long)local_258 + -1));
            }
          }
          else if ((local_228 & 0xf000) == 0x4000) {
            FUN_006c1660(&local_260,pppppppcStack_138,local_130);
            if ((int)local_260 == 2) goto LAB_00569342;
            if ((local_228 & 0xf000) == 0x4000) {
              ppppppcVar14 = (char ******)(*(code *)PTR_malloc_00713ae0)(9);
              pppppppcVar8 = local_2b8;
              if (ppppppcVar14 == (char ******)0x0) {
                uVar19 = 1;
                pppppppcVar8 = (char *******)&DAT_00000009;
LAB_005699cd:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005699cd to 005699d1 has its CatchHandler @ 0056a975 */
                FUN_006516ab(uVar19,pppppppcVar8);
              }
              *ppppppcVar14 = (char *****)0x6e69622d6f722d2d;
              *(undefined1 *)(ppppppcVar14 + 1) = 100;
              if (local_2b8 == local_2c8) {
                    /* try { // try from 00569403 to 0056940c has its CatchHandler @ 0056a728 */
                FUN_006b2570(&local_2c8);
              }
              local_2c0[(long)pppppppcVar8 * 3] = (char ******)0x9;
              local_2c0[(long)pppppppcVar8 * 3 + 1] = ppppppcVar14;
              local_2f8 = local_2c0;
              local_2c0[(long)pppppppcVar8 * 3 + 2] = (char ******)0x9;
              pppppppcVar16 = (char *******)((long)pppppppcVar8 + 1);
                    /* try { // try from 00569443 to 00569455 has its CatchHandler @ 0056a86b */
              local_2b8 = pppppppcVar16;
              FUN_006517f0(&local_260,uVar19,uVar5);
              pppppppcVar13 = local_258;
              if (local_260 == (char *******)0xffffffffffffffff) {
                if ((long)local_250 < 0) {
                  uVar19 = 0;
                  pppppppcVar8 = local_290;
                  goto LAB_005699cd;
                }
                if (local_250 == (char *******)0x0) {
                  local_290 = (char *******)0x1;
                  pppppppcVar13 = (char *******)0x0;
                  local_2d0 = (char *******)0x1;
                  pppppppcVar24 = (char *******)0x0;
                }
                else {
                  local_298 = local_250;
                  local_2d0 = (char *******)FUN_0064f820(local_250,1);
                  pppppppcVar24 = local_298;
                  if (local_2d0 == (char *******)0x0) {
                    uVar19 = 1;
                    pppppppcVar8 = local_298;
                    goto LAB_005699cd;
                  }
                  (*(code *)PTR_memcpy_00713ae8)(local_2d0,pppppppcVar13,local_298);
                  pppppppcVar13 = pppppppcVar24;
                  local_290 = local_2d0;
                }
              }
              else {
                local_2d0 = local_258;
                pppppppcVar24 = local_260;
                pppppppcVar13 = local_250;
              }
              if (pppppppcVar16 == local_2c8) {
                    /* try { // try from 0056948c to 00569495 has its CatchHandler @ 0056a6eb */
                FUN_006b2570(&local_2c8);
                local_2f8 = local_2c0;
              }
              local_2f8[(long)pppppppcVar16 * 3] = (char ******)pppppppcVar24;
              local_2f8[(long)pppppppcVar16 * 3 + 1] = (char ******)local_2d0;
              local_2f8[(long)pppppppcVar16 * 3 + 2] = (char ******)pppppppcVar13;
              pppppppcVar13 = (char *******)((long)pppppppcVar8 + 2);
              local_260 = &local_280;
              local_258 = (char *******)&LAB_0062ad40;
                    /* try { // try from 005694ee to 00569509 has its CatchHandler @ 0056a86b */
              local_2b8 = pppppppcVar13;
              FUN_00651c70(&local_58,&DAT_0016549f,&local_260);
              if (pppppppcVar13 == local_2c8) {
                    /* try { // try from 00569511 to 0056951a has its CatchHandler @ 0056a6c4 */
                FUN_006b2570(&local_2c8);
                local_2f8 = local_2c0;
              }
              local_2f8[(long)pppppppcVar13 * 3 + 2] = local_48;
              local_2f8 = local_2f8 + (long)pppppppcVar13 * 3;
              *(undefined4 *)local_2f8 = local_58;
              *(undefined4 *)((long)local_2f8 + 4) = uStack_54;
              *(undefined4 *)(local_2f8 + 1) = uStack_50;
              *(undefined4 *)((long)local_2f8 + 0xc) = uStack_4c;
              local_2b8 = (char *******)((long)pppppppcVar8 + 3);
            }
          }
          if (local_140 != (char *******)0x0) {
            (*(code *)PTR_free_00713af8)(pppppppcStack_138);
          }
          if (local_278 != 0) {
            (*(code *)PTR_free_00713af8)(uVar19);
          }
          pppppppcVar13 = local_2b8;
          ppuVar25 = ppuVar25 + 4;
          lVar23 = lVar23 + -0x20;
        } while (lVar23 != 0);
        if (local_2b8 == (char *******)0x0) {
          local_2f8 = (char *******)(*(code *)PTR_malloc_00713ae0)(0x1d);
          uVar19 = s__identity_mounts_00172b65._8_8_;
          if (local_2f8 == (char *******)0x0) {
                    /* try { // try from 0056a550 to 0056a55e has its CatchHandler @ 0056a90b */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,0x1d);
          }
          *(ulong *)((long)local_2f8 + 0xd) =
               CONCAT53(s__identity_mounts_00172b65._3_5_,s__identity_mounts_00172b65._0_3_);
          *(undefined8 *)((long)local_2f8 + 0x15) = uVar19;
          uVar3 = ram0x00172b64;
          uVar2 = s_no_applicable_00172b58._8_4_;
          uVar20 = s_no_applicable_00172b58._4_4_;
          *(undefined4 *)local_2f8 = s_no_applicable_00172b58._0_4_;
          *(undefined4 *)((long)local_2f8 + 4) = uVar20;
          *(undefined4 *)(local_2f8 + 1) = uVar2;
          *(undefined4 *)((long)local_2f8 + 0xc) = uVar3;
                    /* try { // try from 00569a11 to 00569a22 has its CatchHandler @ 0056a90b */
          FUN_006c19b0(&local_140,local_288,param_5);
          if (param_7 == (char *******)0x0) {
            local_2f0 = (char *******)&DAT_00000008;
          }
          else {
            lVar23 = (long)param_7 * 0x18;
            local_2f0 = (char *******)FUN_0064f820(lVar23,8);
            if (local_2f0 == (char *******)0x0) {
                    /* try { // try from 0056a57f to 0056a58d has its CatchHandler @ 0056a60f */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(8,lVar23);
            }
            local_260 = param_7;
            lVar22 = 0;
            local_258 = local_2f0;
            do {
              if (lVar23 == lVar22) break;
              lVar11 = *(long *)(param_6 + 0x10);
              if (lVar11 == 0) {
                lVar6 = 1;
              }
              else {
                uVar19 = *(undefined8 *)(param_6 + 8);
                lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar11);
                if (lVar6 == 0) {
                    /* try { // try from 0056a46e to 0056a47a has its CatchHandler @ 0056a78c */
                    /* WARNING: Subroutine does not return */
                  FUN_006516ab(1,lVar11);
                }
                (*(code *)PTR_memcpy_00713ae8)(lVar6,uVar19,lVar11);
              }
              param_6 = param_6 + 0x18;
              *(long *)((long)local_2f0 + lVar22) = lVar11;
              *(long *)((long)local_2f0 + lVar22 + 8) = lVar6;
              *(long *)((long)local_2f0 + lVar22 + 0x10) = lVar11;
              lVar22 = lVar22 + 0x18;
            } while (lVar23 != lVar22);
          }
          param_5 = local_130;
          pppppppcVar24 = pppppppcStack_138;
          pppppppcVar8 = local_140;
          pppppppcVar16 = local_2a8;
          local_2a0 = param_7;
          if (local_2c8 != (char *******)0x0) {
            (*(code *)PTR_free_00713af8)(local_2c0);
          }
          local_2e8 = (char ******)0x1d;
          if (pppppppcVar16 != (char *******)0x0) {
            (*(code *)PTR_free_00713af8)(local_2d8);
          }
          local_2d8 = pppppppcVar24;
        }
        else {
          pppppppcVar8 = (char *******)(*(code *)PTR_malloc_00713ae0)(0x60);
          if (pppppppcVar8 == (char *******)0x0) {
                    /* try { // try from 0056a31b to 0056a329 has its CatchHandler @ 0056a90b */
                    /* WARNING: Subroutine does not return */
            FUN_006517b2(8,0x60);
          }
          ppppppcVar14 = (char ******)(*(code *)PTR_malloc_00713ae0)(0x11);
          uVar3 = s___die_with_parent_00172950._12_4_;
          uVar2 = s___die_with_parent_00172950._8_4_;
          uVar20 = s___die_with_parent_00172950._4_4_;
          if (ppppppcVar14 == (char ******)0x0) {
                    /* try { // try from 0056a4ff to 0056a50d has its CatchHandler @ 0056a68c */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,0x11);
          }
          *(undefined4 *)ppppppcVar14 = s___die_with_parent_00172950._0_4_;
          *(undefined4 *)((long)ppppppcVar14 + 4) = uVar20;
          *(undefined4 *)(ppppppcVar14 + 1) = uVar2;
          *(undefined4 *)((long)ppppppcVar14 + 0xc) = uVar3;
          *(char *)(ppppppcVar14 + 2) = 't';
          ppppppcVar15 = (char ******)(*(code *)PTR_malloc_00713ae0)(10);
          if (ppppppcVar15 == (char ******)0x0) {
                    /* try { // try from 0056a513 to 0056a521 has its CatchHandler @ 0056a67c */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,10);
          }
          *ppppppcVar15 = (char *****)0x69622d7665642d2d;
          *(undefined2 *)(ppppppcVar15 + 1) = 0x646e;
          ppppppcVar9 = (char ******)(*(code *)PTR_malloc_00713ae0)(1);
          if (ppppppcVar9 == (char ******)0x0) {
                    /* try { // try from 0056a527 to 0056a535 has its CatchHandler @ 0056a66c */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,1);
          }
          *(undefined1 *)ppppppcVar9 = 0x2f;
          ppppppcVar10 = (char ******)(*(code *)PTR_malloc_00713ae0)(1);
          pppppppcVar24 = local_2c0;
          pppppppcVar16 = local_2c8;
          if (ppppppcVar10 == (char ******)0x0) {
                    /* try { // try from 0056a538 to 0056a546 has its CatchHandler @ 0056a65c */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,1);
          }
          *(undefined1 *)ppppppcVar10 = 0x2f;
          *pppppppcVar8 = (char ******)0x11;
          pppppppcVar8[1] = ppppppcVar14;
          pppppppcVar8[2] = (char ******)0x11;
          pppppppcVar8[3] = (char ******)0xa;
          pppppppcVar8[4] = ppppppcVar15;
          pppppppcVar8[5] = (char ******)0xa;
          pppppppcVar8[6] = (char ******)0x1;
          pppppppcVar8[7] = ppppppcVar9;
          pppppppcVar8[8] = (char ******)0x1;
          pppppppcVar8[9] = (char ******)0x1;
          pppppppcVar8[10] = ppppppcVar10;
          pppppppcVar8[0xb] = (char ******)0x1;
          local_140 = (char *******)&DAT_00000004;
          local_130 = (char *******)0x4;
          local_248 = local_2c0 + (long)pppppppcVar13 * 3;
          local_260 = local_2c0;
          local_250 = local_2c8;
          local_258 = local_2c0;
                    /* try { // try from 0056975b to 0056977f has its CatchHandler @ 0056a6a6 */
          local_2b0 = (char *******)&local_140;
          pppppcVar21 = (char *****)0x0;
          pppppppcStack_138 = pppppppcVar8;
          FUN_002ca600(local_2b0,4,pppppppcVar13,8,0x18);
          pppppppcVar26 = local_130;
          pppppppcVar8 = pppppppcStack_138;
          (*(code *)PTR_memcpy_00713ae8)
                    (pppppppcStack_138 + (long)local_130 * 3,pppppppcVar24,
                     (long)pppppppcVar13 * 0x18);
          pppppppcVar26 = (char *******)((long)pppppppcVar13 + (long)pppppppcVar26);
          local_130 = pppppppcVar26;
          if (pppppppcVar16 != (char *******)0x0) {
            (*(code *)PTR_free_00713af8)(pppppppcVar24);
          }
          pppppppcVar24 = (char *******)0x2;
          ppppppcVar14 = (char ******)(*(code *)PTR_malloc_00713ae0)(2);
          pppppppcVar16 = local_288;
          if (ppppppcVar14 == (char ******)0x0) {
LAB_0056a4f5:
            uVar19 = 1;
LAB_00569b2c:
                    /* try { // try from 00569b2c to 00569b33 has its CatchHandler @ 0056a967 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(uVar19,pppppppcVar24);
          }
          *(undefined2 *)ppppppcVar14 = 0x2d2d;
          if (pppppppcVar26 == local_140) {
                    /* try { // try from 005697fe to 0056980d has its CatchHandler @ 0056a63d */
            FUN_006b2570(&local_140);
            pppppppcVar8 = pppppppcStack_138;
          }
          pppppppcVar8[(long)pppppppcVar26 * 3] = (char ******)0x2;
          pppppppcVar8[(long)pppppppcVar26 * 3 + 1] = ppppppcVar14;
          pppppppcVar8[(long)pppppppcVar26 * 3 + 2] = (char ******)0x2;
          pppppppcVar18 = (char *******)((long)pppppppcVar26 + 1);
                    /* try { // try from 00569848 to 0056985c has its CatchHandler @ 0056a967 */
          local_2f8 = pppppppcVar18;
          local_130 = pppppppcVar18;
          FUN_006517f0(&local_260,pppppppcVar16,param_5);
          pppppppcVar24 = local_250;
          pppppppcVar8 = local_258;
          pppppppcVar16 = local_260;
          pppppppcVar17 = local_258;
          if (local_260 == (char *******)0xffffffffffffffff) {
            if ((long)local_250 < 0) {
              uVar19 = 0;
              goto LAB_00569b2c;
            }
            if (local_250 == (char *******)0x0) {
              pppppppcVar17 = (char *******)0x1;
              pppppppcVar24 = (char *******)0x0;
              pppppppcVar16 = (char *******)0x0;
            }
            else {
              pppppppcVar17 = (char *******)FUN_0064f820(local_250,1);
              if (pppppppcVar17 == (char *******)0x0) goto LAB_0056a4f5;
              (*(code *)PTR_memcpy_00713ae8)(pppppppcVar17,pppppppcVar8,pppppppcVar24);
              pppppppcVar16 = pppppppcVar24;
            }
          }
          if (pppppppcVar18 == local_140) {
                    /* try { // try from 0056988e to 0056989d has its CatchHandler @ 0056a619 */
            FUN_006b2570(&local_140);
          }
          pppppppcStack_138[(long)pppppppcVar18 * 3] = (char ******)pppppppcVar16;
          pppppppcStack_138[(long)pppppppcVar18 * 3 + 1] = (char ******)pppppppcVar17;
          pppppppcStack_138[(long)pppppppcVar18 * 3 + 2] = (char ******)pppppppcVar24;
          pppppppcVar26 = (char *******)((long)pppppppcVar26 + 2);
          local_130 = pppppppcVar26;
          if ((char *******)((long)local_140 - (long)pppppppcVar26) < param_7) {
                    /* try { // try from 0056a32f to 0056a34c has its CatchHandler @ 0056a967 */
            pppppcVar21 = (char *****)0x0;
            FUN_002ca600(&local_140,pppppppcVar26,param_7,8,0x18);
LAB_005698e9:
            local_2f0 = pppppppcStack_138;
            local_2f8 = pppppppcStack_138 + (long)local_130 * 3;
            lVar23 = 0x10;
            pppppppcVar26 = local_130;
            do {
              lVar22 = *(long *)(param_6 + lVar23);
              if (lVar22 == 0) {
                lVar11 = 1;
              }
              else {
                uVar19 = *(undefined8 *)(param_6 + -8 + lVar23);
                lVar11 = (*(code *)PTR_malloc_00713ae0)(lVar22);
                if (lVar11 == 0) {
                    /* try { // try from 0056a44d to 0056a459 has its CatchHandler @ 0056a7d5 */
                    /* WARNING: Subroutine does not return */
                  FUN_006516ab(1,lVar22);
                }
                (*(code *)PTR_memcpy_00713ae8)(lVar11,uVar19,lVar22);
              }
              *(long *)((long)local_2f8 + lVar23 + -0x10) = lVar22;
              *(long *)((long)local_2f8 + lVar23 + -8) = lVar11;
              *(long *)((long)local_2f8 + lVar23) = lVar22;
              pppppppcVar26 = (char *******)((long)pppppppcVar26 + 1);
              lVar23 = lVar23 + 0x18;
              param_7 = (char *******)((long)param_7 + -1);
            } while (param_7 != (char *******)0x0);
          }
          else {
            local_2f0 = pppppppcStack_138;
            if (param_7 != (char *******)0x0) goto LAB_005698e9;
          }
          local_2e8 = (char ******)0xffffffffffffffff;
          param_5 = local_2a8;
          pppppppcVar8 = local_2a8;
          param_7 = local_140;
          local_2a0 = local_140;
        }
        uVar20 = (undefined4)
                 CONCAT71((int7)((ulong)pppppcVar21 >> 8),pppppppcVar13 != (char *******)0x0);
        param_4 = (char *******)&DAT_0000001d;
        goto LAB_00569d99;
      }
      local_2f8 = (char *******)(*(code *)PTR_malloc_00713ae0)(0x1b);
      uVar19 = s_pace_unavailable_00172b04._8_8_;
      pppppppcVar13 = (char *******)&DAT_0000001b;
      if (local_2f8 == (char *******)0x0) goto LAB_0056a386;
      *(ulong *)((long)local_2f8 + 0xb) =
           CONCAT35(s_pace_unavailable_00172b04._5_3_,
                    CONCAT41(s_pace_unavailable_00172b04._1_4_,s_pace_unavailable_00172b04[0]));
      *(undefined8 *)((long)local_2f8 + 0x13) = uVar19;
      uVar3 = s_pace_unavailable_00172b04._1_4_;
      uVar2 = ram0x00172b01;
      uVar20 = s_bwrap_names_00172af9._4_4_;
      *(undefined4 *)local_2f8 = s_bwrap_names_00172af9._0_4_;
      *(undefined4 *)((long)local_2f8 + 4) = uVar20;
      *(undefined4 *)(local_2f8 + 1) = uVar2;
      *(undefined4 *)((long)local_2f8 + 0xc) = uVar3;
      if (param_5 == (char *******)0x0) {
        local_2d8 = (char *******)0x1;
        if (param_7 != (char *******)0x0) goto LAB_00568cb0;
        goto LAB_00569988;
      }
      local_2d8 = (char *******)(*(code *)PTR_malloc_00713ae0)(param_5);
      if (local_2d8 == (char *******)0x0) {
                    /* try { // try from 0056a4bf to 0056a4cb has its CatchHandler @ 0056a875 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_5);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_2d8,param_4,param_5);
      if (param_7 == (char *******)0x0) goto LAB_00569988;
LAB_00568cb0:
      lVar23 = (long)param_7 * 0x18;
      local_2f0 = (char *******)(*(code *)PTR_malloc_00713ae0)(lVar23);
      if (local_2f0 == (char *******)0x0) {
                    /* try { // try from 0056a4d1 to 0056a4dd has its CatchHandler @ 0056a76f */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,lVar23);
      }
      local_260 = param_7;
      lVar22 = 0;
      local_258 = local_2f0;
      do {
        if (lVar23 == lVar22) break;
        lVar11 = *(long *)(param_6 + 0x10);
        if (lVar11 == 0) {
          lVar6 = 1;
        }
        else {
          uVar19 = *(undefined8 *)(param_6 + 8);
          lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar11);
          if (lVar6 == 0) {
                    /* try { // try from 0056a3d9 to 0056a3e5 has its CatchHandler @ 0056a815 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar11);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar6,uVar19,lVar11);
        }
        param_6 = param_6 + 0x18;
        *(long *)((long)local_2f0 + lVar22) = lVar11;
        *(long *)((long)local_2f0 + lVar22 + 8) = lVar6;
        *(long *)((long)local_2f0 + lVar22 + 0x10) = lVar11;
        lVar22 = lVar22 + 0x18;
      } while (lVar23 != lVar22);
    }
    local_2a0 = param_7;
    param_4 = (char *******)&DAT_0000001b;
    uVar20 = 0;
    local_2e8 = (char ******)0x1b;
  }
LAB_00569d99:
  local_158 = local_2f8;
  local_150 = param_4;
  if ((param_8 == 0) || (param_9 == (char ******)0x0)) {
    local_188 = local_2d8;
    local_148 = (undefined1)uVar20;
    local_160 = local_2e8;
    local_190 = pppppppcVar8;
    local_180 = param_5;
    local_178 = param_7;
    pppppppcStack_170 = local_2f0;
    local_168 = pppppppcVar26;
    goto LAB_0056a080;
  }
  local_2b0 = (char *******)CONCAT44(local_2b0._4_4_,uVar20);
  pppppppcVar13 = (char *******)(*(code *)PTR_malloc_00713ae0)(0x60);
  if (pppppppcVar13 == (char *******)0x0) {
                    /* try { // try from 0056a292 to 0056a2a0 has its CatchHandler @ 0056a94e */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x60);
  }
  ppppppcVar14 = (char ******)(*(code *)PTR_malloc_00713ae0)(5);
  if (ppppppcVar14 == (char ******)0x0) {
                    /* try { // try from 0056a39f to 0056a3ad has its CatchHandler @ 0056a829 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,5);
  }
  *(undefined1 *)((long)ppppppcVar14 + 4) = 0x73;
  *(undefined4 *)ppppppcVar14 = 0x6e74656e;
  ppppppcVar15 = (char ******)(*(code *)PTR_malloc_00713ae0)(4);
  if (ppppppcVar15 == (char ******)0x0) {
                    /* try { // try from 0056a3b3 to 0056a3c1 has its CatchHandler @ 0056a81f */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,4);
  }
  *(undefined4 *)ppppppcVar15 = 0x63657865;
  if ((long)param_9 < 0) {
    uVar19 = 0;
LAB_00569e3e:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00569e3e to 00569e42 has its CatchHandler @ 0056aa5a */
    FUN_006516ab(uVar19,param_9);
  }
  pppppppcVar16 = (char *******)(*(code *)PTR_malloc_00713ae0)(param_9);
  if (pppppppcVar16 == (char *******)0x0) {
    uVar19 = 1;
    goto LAB_00569e3e;
  }
  local_2a8 = pppppppcVar16;
  (*(code *)PTR_memcpy_00713ae8)(pppppppcVar16,param_8,param_9);
                    /* try { // try from 00569ed2 to 00569eeb has its CatchHandler @ 0056aa48 */
  FUN_006517f0(&local_260,local_2d8,param_5);
  pppppppcVar24 = local_258;
  pppppppcVar16 = local_260;
  pppppppcVar17 = local_258;
  if (local_260 == (char *******)0xffffffffffffffff) {
    if ((long)local_250 < 0) {
      uVar19 = 0;
      pppppppcVar8 = local_250;
LAB_0056a22e:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0056a22e to 0056a232 has its CatchHandler @ 0056aa48 */
      FUN_006516ab(uVar19,pppppppcVar8);
    }
    if (local_250 == (char *******)0x0) {
      pppppppcVar17 = (char *******)0x1;
      pppppppcVar16 = (char *******)0x0;
      local_250 = (char *******)0x0;
      goto LAB_00569f0e;
    }
    local_288 = local_250;
    pppppppcVar17 = (char *******)(*(code *)PTR_malloc_00713ae0)(local_250);
    pppppppcVar16 = local_288;
    if (pppppppcVar17 == (char *******)0x0) {
      uVar19 = 1;
      pppppppcVar8 = local_288;
      goto LAB_0056a22e;
    }
    (*(code *)PTR_memcpy_00713ae8)(pppppppcVar17,pppppppcVar24,local_288);
    local_250 = pppppppcVar16;
  }
  else {
LAB_00569f0e:
  }
  *pppppppcVar13 = (char ******)0x5;
  pppppppcVar13[1] = ppppppcVar14;
  pppppppcVar13[2] = (char ******)0x5;
  pppppppcVar13[3] = (char ******)0x4;
  pppppppcVar13[4] = ppppppcVar15;
  pppppppcVar13[5] = (char ******)0x4;
  pppppppcVar13[6] = param_9;
  pppppppcVar13[7] = (char ******)local_2a8;
  pppppppcVar13[8] = param_9;
  pppppppcVar13[9] = (char ******)pppppppcVar16;
  pppppppcVar13[10] = (char ******)pppppppcVar17;
  pppppppcVar13[0xb] = (char ******)local_250;
  local_140 = (char *******)&DAT_00000004;
  local_130 = (char *******)0x4;
  local_248 = local_2f0 + (long)pppppppcVar26 * 3;
  local_250 = param_7;
  local_260 = local_2f0;
  local_258 = local_2f0;
  pppppppcStack_138 = pppppppcVar13;
  if (pppppppcVar26 == (char *******)0x0) {
    local_130 = (char *******)&DAT_00000004;
  }
  else {
                    /* try { // try from 0056a2a6 to 0056a2c8 has its CatchHandler @ 0056a5b0 */
    FUN_002ca600(&local_140,4,pppppppcVar26,8,0x18);
    pppppppcVar13 = local_130;
    (*(code *)PTR_memcpy_00713ae8)
              (pppppppcStack_138 + (long)local_130 * 3,local_2f0,(long)pppppppcVar26 * 0x18);
    local_130 = (char *******)((long)pppppppcVar26 + (long)pppppppcVar13);
  }
  if (param_7 != (char *******)0x0) {
    (*(code *)PTR_free_00713af8)(local_2f0);
  }
  local_188 = (char *******)(*(code *)PTR_malloc_00713ae0)(2);
  if (local_188 == (char *******)0x0) {
                    /* try { // try from 0056a439 to 0056a447 has its CatchHandler @ 0056a7f3 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,2);
  }
  *(undefined2 *)local_188 = 0x7069;
  local_168 = local_130;
  local_178 = local_140;
  pppppppcStack_170 = pppppppcStack_138;
  local_190 = (char *******)0x2;
  local_180 = (char *******)0x2;
  local_148 = SUB81(local_2b0,0);
  local_160 = local_2e8;
  if (pppppppcVar8 != (char *******)0x0) {
    (*(code *)PTR_free_00713af8)(local_2d8);
  }
LAB_0056a080:
  if (local_160 != (char ******)0xffffffffffffffff) {
    local_140 = &local_160;
    local_260 = &local_40;
    local_258 = (char *******)&LAB_0062ad60;
    local_250 = (char *******)&local_140;
    local_248 = (char *******)&LAB_0062ad20;
                    /* try { // try from 0056a0d4 to 0056a104 has its CatchHandler @ 0056a844 */
    FUN_006ce4f0(&DAT_00165568,&local_260);
  }
  FUN_006c6260(&local_140,local_188,local_180);
  (*(code *)PTR_memcpy_00713ae8)(&local_260,&local_140,200);
  pppppppcVar8 = pppppppcStack_170;
  local_198 = 0;
  if (local_168 != (char *******)0x0) {
    lVar23 = (long)local_168 * 0x18;
    lVar22 = 0;
    do {
                    /* try { // try from 0056a15a to 0056a161 has its CatchHandler @ 0056a924 */
      FUN_006c6060(&local_260,*(undefined8 *)((long)pppppppcVar8 + lVar22 + 8),
                   *(undefined8 *)((long)pppppppcVar8 + lVar22 + 0x10));
      lVar22 = lVar22 + 0x18;
    } while (lVar23 != lVar22);
  }
  (*(code *)PTR_memcpy_00713ae8)(local_78,&local_260,0xd0);
  if (local_190 != (char *******)0x0) {
    (*(code *)PTR_free_00713af8)(local_188);
  }
  pppppppcVar8 = pppppppcStack_170;
  puVar4 = PTR_free_00713af8;
  if (local_168 != (char *******)0x0) {
    pppppppcVar26 = pppppppcStack_170 + 1;
    pppppppcVar13 = local_168;
    do {
      if (pppppppcVar26[-1] != (char ******)0x0) {
        (*(code *)puVar4)(*pppppppcVar26);
      }
      pppppppcVar26 = pppppppcVar26 + 3;
      pppppppcVar13 = (char *******)((long)pppppppcVar13 + -1);
    } while (pppppppcVar13 != (char *******)0x0);
  }
  if (local_178 != (char *******)0x0) {
    (*(code *)PTR_free_00713af8)(pppppppcVar8);
  }
  if (0 < (long)local_160) {
    (*(code *)PTR_free_00713af8)(local_158);
  }
  return;
}

