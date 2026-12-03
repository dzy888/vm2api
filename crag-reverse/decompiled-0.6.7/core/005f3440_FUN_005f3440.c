// FUN_005f3440

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f3440(long *param_1,long param_2,char *******param_3,undefined4 param_4)

{
  long *plVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  bool bVar8;
  undefined *puVar9;
  char cVar10;
  ushort uVar11;
  int iVar12;
  undefined1 *puVar13;
  long *plVar14;
  char *******pppppppcVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  undefined1 (*pauVar19) [16];
  long lVar20;
  long extraout_RDX;
  long extraout_RDX_00;
  undefined8 *puVar21;
  uint uVar22;
  char *******pppppppcVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long *plVar27;
  long lVar28;
  char *******unaff_R15;
  long lVar29;
  char *******pppppppcVar30;
  undefined1 (*pauVar31) [16];
  long in_FS_OFFSET;
  bool bVar32;
  bool bVar33;
  byte bVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  char *******local_370;
  char *******local_368;
  undefined8 local_360;
  char *******local_350;
  char *******local_338;
  char *******local_328;
  long local_320;
  long lStack_318;
  long local_310;
  long local_308;
  long local_300;
  long local_2f8;
  long local_2f0;
  long *local_2e8;
  undefined4 local_2e0;
  undefined1 local_2d9;
  undefined1 (*local_2d8) [16];
  char *******pppppppcStack_2d0;
  undefined1 local_2c8 [16];
  undefined1 local_2b8 [16];
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  long local_298;
  long lStack_290;
  long local_288;
  undefined2 local_280;
  undefined2 local_27e;
  undefined1 local_27c;
  undefined2 local_27b;
  undefined1 local_279;
  undefined1 local_278 [8];
  char *******pppppppcStack_270;
  char *******local_268;
  long local_260;
  undefined1 auStack_258 [16];
  long lStack_248;
  long lStack_240;
  long local_238;
  undefined8 uStack_230;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  char *******local_218;
  long lStack_210;
  undefined8 local_208;
  undefined1 (*local_200) [16];
  undefined1 local_1f8 [16];
  undefined1 local_1e8 [16];
  long *local_1d8;
  undefined1 (*local_1d0) [16];
  ulong local_1c8;
  char *******local_1c0;
  char *******local_1b8;
  char *******pppppppcStack_1b0;
  char *******local_1a8;
  long *local_1a0;
  char *******local_198;
  char *******local_190;
  undefined1 (*local_188) [16];
  char *******pppppppcStack_180;
  undefined8 local_178;
  long lStack_170;
  undefined1 local_168 [16];
  char *******local_158;
  char *******local_150;
  char *******local_148;
  long local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  long *plStack_120;
  long local_118;
  long local_108;
  ulong local_100;
  ulong local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  long local_d8;
  long local_d0;
  long *local_c8;
  long *local_c0;
  undefined8 local_b8;
  long *local_b0;
  undefined1 local_a8 [16];
  undefined *local_98 [2];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_60 [24];
  undefined1 local_48 [24];
  
  puVar9 = PTR_free_00713af8;
  local_300 = 0;
  local_2f8 = 8;
  local_2f0 = 0;
  local_d8 = (long)param_3 * 0x90 + param_2;
  local_208 = 0;
  local_1c8 = 0;
  pppppppcVar23 = (char *******)0x0;
  local_368 = unaff_R15;
  local_2e0 = param_4;
  local_1a0 = param_1;
  local_198 = param_3;
  do {
    while( true ) {
      lVar25 = local_2f0;
      lVar29 = local_2f8;
      local_148 = (char *******)((long)pppppppcVar23 + 1);
      local_1c0 = pppppppcVar23;
      if (*(long *)(param_2 + 0x58) == 0) break;
      if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
        auVar41 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
      }
      else {
                    /* try { // try from 005f4d9b to 005f4d9f has its CatchHandler @ 005f52e1 */
        auVar41 = FUN_006d1ac0();
        *(long *)(in_FS_OFFSET + -0x10) = auVar41._8_8_;
        *(undefined1 *)(in_FS_OFFSET + -8) = 1;
      }
      lVar26 = auVar41._0_8_ + 1;
      auVar43._8_8_ = auVar41._8_8_;
      auVar43._0_8_ = lVar26;
      *(long *)(in_FS_OFFSET + -0x18) = lVar26;
      local_2d8 = (undefined1 (*) [16])PTR_DAT_00711c58;
      pppppppcStack_2d0 = _DAT_00711c60;
      local_2c8._8_8_ = DAT_00711c70;
      local_2c8._0_8_ = _DAT_00711c68;
      if (lVar25 == 0) {
        lVar29 = *(long *)(param_2 + 0x50);
        lVar25 = *(long *)(param_2 + 0x58);
        bVar32 = true;
        local_200 = (undefined1 (*) [16])&DAT_00152dd0;
        local_350 = (char *******)0x0;
      }
      else {
        puVar21 = (undefined8 *)(lVar29 + 0x28);
        do {
          if (puVar21[-2] != -1) {
            local_2b8 = auVar41;
                    /* try { // try from 005f3597 to 005f359e has its CatchHandler @ 005f544d */
            FUN_004cb6c0(&local_2d8,puVar21[-1],*puVar21);
            auVar41 = local_2b8;
          }
          local_2b8._8_8_ = auVar41._8_8_;
          local_2b8._0_8_ = auVar41._0_8_;
          uVar3 = local_2b8._0_8_;
          puVar21 = puVar21 + 8;
          lVar25 = lVar25 + -1;
        } while (lVar25 != 0);
        local_200 = local_2d8;
        local_350 = pppppppcStack_2d0;
        bVar32 = local_2c8._8_8_ == 0;
        lVar29 = *(long *)(param_2 + 0x50);
        lVar25 = *(long *)(param_2 + 0x58);
        local_2e8 = (long *)local_2b8._8_8_;
        if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
          auVar43 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
        }
        else {
          local_2b8 = auVar41;
                    /* try { // try from 005f4dba to 005f4dbe has its CatchHandler @ 005f52d9 */
          auVar43 = FUN_006d1ac0();
          auVar41._8_8_ = local_2e8;
          auVar41._0_8_ = uVar3;
          *(long *)(in_FS_OFFSET + -0x10) = auVar43._8_8_;
          *(undefined1 *)(in_FS_OFFSET + -8) = 1;
        }
      }
      local_2e8 = auVar41._8_8_;
      local_360 = auVar41._0_8_;
      *(long *)(in_FS_OFFSET + -0x18) = auVar43._0_8_ + 1;
      local_2d8 = (undefined1 (*) [16])PTR_DAT_00711c58;
      pppppppcStack_2d0 = _DAT_00711c60;
      local_2c8._8_8_ = DAT_00711c70;
      local_2c8._0_8_ = _DAT_00711c68;
      if (lVar25 != 0) {
        if (bVar32) {
          puVar21 = (undefined8 *)(lVar29 + 0x10);
          do {
            if (puVar21[-2] != -1) {
              local_2b8 = auVar43;
              FUN_00212ad0(puVar21[-1],*puVar21);
              auVar43 = local_2b8;
            }
            puVar21 = puVar21 + 0xb;
            lVar25 = lVar25 + -1;
          } while (lVar25 != 0);
        }
        else {
          lVar26 = 0;
          do {
            if (*(long *)(lVar29 + lVar26 * 0x58) != -1) {
              lVar28 = lVar26 * 0x58 + lVar29;
              local_2b8 = auVar43;
              auVar41 = FUN_00212ad0(*(undefined8 *)(lVar28 + 8),*(undefined8 *)(lVar28 + 0x10));
              lVar20 = auVar41._8_8_;
              lVar28 = auVar41._0_8_;
              auVar43 = local_2b8;
              if ((lVar28 != 0) && (lVar20 != 0)) {
                puVar13 = (undefined1 *)FUN_0032d220(local_360,local_2e8,lVar28);
                bVar34 = (byte)((ulong)puVar13 >> 0x39);
                auVar41 = ZEXT216(CONCAT11(bVar34,bVar34));
                auVar41 = pshuflw(auVar41,auVar41,0);
                auVar37._0_8_ = auVar41._0_8_;
                auVar37._8_4_ = auVar41._0_4_;
                auVar37._12_4_ = auVar41._4_4_;
                pauVar19 = (undefined1 (*) [16])0x0;
                while( true ) {
                  uVar16 = (ulong)puVar13 & (ulong)local_350;
                  auVar41 = *(undefined1 (*) [16])(*local_200 + uVar16);
                  auVar35[0] = -(auVar41[0] == auVar37[0]);
                  auVar35[1] = -(auVar41[1] == auVar37[1]);
                  auVar35[2] = -(auVar41[2] == auVar37[2]);
                  auVar35[3] = -(auVar41[3] == auVar37[3]);
                  auVar35[4] = -(auVar41[4] == auVar37[4]);
                  auVar35[5] = -(auVar41[5] == auVar37[5]);
                  auVar35[6] = -(auVar41[6] == auVar37[6]);
                  auVar35[7] = -(auVar41[7] == auVar37[7]);
                  auVar35[8] = -(auVar41[8] == auVar37[8]);
                  auVar35[9] = -(auVar41[9] == auVar37[9]);
                  auVar35[10] = -(auVar41[10] == auVar37[10]);
                  auVar35[0xb] = -(auVar41[0xb] == auVar37[0xb]);
                  auVar35[0xc] = -(auVar41[0xc] == auVar37[0xc]);
                  auVar35[0xd] = -(auVar41[0xd] == auVar37[0xd]);
                  auVar35[0xe] = -(auVar41[0xe] == auVar37[0xe]);
                  auVar35[0xf] = -(auVar41[0xf] == auVar37[0xf]);
                  uVar11 = (ushort)(SUB161(auVar35 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar35 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar35 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar35 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar35 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar35 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar35 >> 0x37,0) & 1) << 6 |
                           (ushort)(SUB161(auVar35 >> 0x3f,0) & 1) << 7 |
                           (ushort)(SUB161(auVar35 >> 0x47,0) & 1) << 8 |
                           (ushort)(SUB161(auVar35 >> 0x4f,0) & 1) << 9 |
                           (ushort)(SUB161(auVar35 >> 0x57,0) & 1) << 10 |
                           (ushort)(SUB161(auVar35 >> 0x5f,0) & 1) << 0xb |
                           (ushort)(SUB161(auVar35 >> 0x67,0) & 1) << 0xc |
                           (ushort)(SUB161(auVar35 >> 0x6f,0) & 1) << 0xd |
                           (ushort)(SUB161(auVar35 >> 0x77,0) & 1) << 0xe |
                           (ushort)(auVar35[0xf] >> 7) << 0xf;
                  uVar22 = (uint)uVar11;
                  if (uVar11 != 0) {
                    local_1f8 = auVar37;
                    local_1e8 = auVar41;
                    local_1d0 = pauVar19;
                    do {
                      uVar17 = 0;
                      for (uVar4 = uVar22; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
                        uVar17 = uVar17 + 1;
                      }
                      uVar18 = uVar17 + uVar16 & (ulong)local_350;
                      if (lVar20 == *(long *)(local_200[-1 - uVar18] + 8)) {
                        iVar12 = (*(code *)PTR_bcmp_00713b08)
                                           (lVar28,*(undefined8 *)local_200[-1 - uVar18],lVar20);
                        if (iVar12 == 0) {
                          lVar24 = (*(code *)PTR_malloc_00713ae0)(lVar20);
                          if (lVar24 == 0) {
                    /* try { // try from 005f5206 to 005f5212 has its CatchHandler @ 005f5436 */
                    /* WARNING: Subroutine does not return */
                            FUN_006516ab(1,lVar20);
                          }
                          (*(code *)PTR_memcpy_00713ae8)(lVar24,lVar28,lVar20);
                          auStack_258._8_8_ = lVar20;
                          auStack_258._0_8_ = lVar24;
                    /* try { // try from 005f37f2 to 005f3806 has its CatchHandler @ 005f5438 */
                          local_260 = lVar20;
                          FUN_004cb250(&local_2d8,&local_260);
                          auVar43 = local_2b8;
                          goto LAB_005f3880;
                        }
                      }
                      uVar11 = (ushort)(uVar22 - 1) & (ushort)uVar22;
                      uVar22 = CONCAT22((short)(uVar22 - 1 >> 0x10),uVar11);
                      pauVar19 = local_1d0;
                      auVar37 = local_1f8;
                      auVar41 = local_1e8;
                    } while (uVar11 != 0);
                  }
                  auVar39[0] = -(auVar41[0] == -1);
                  auVar39[1] = -(auVar41[1] == -1);
                  auVar39[2] = -(auVar41[2] == -1);
                  auVar39[3] = -(auVar41[3] == -1);
                  auVar39[4] = -(auVar41[4] == -1);
                  auVar39[5] = -(auVar41[5] == -1);
                  auVar39[6] = -(auVar41[6] == -1);
                  auVar39[7] = -(auVar41[7] == -1);
                  auVar39[8] = -(auVar41[8] == -1);
                  auVar39[9] = -(auVar41[9] == -1);
                  auVar39[10] = -(auVar41[10] == -1);
                  auVar39[0xb] = -(auVar41[0xb] == -1);
                  auVar39[0xc] = -(auVar41[0xc] == -1);
                  auVar39[0xd] = -(auVar41[0xd] == -1);
                  auVar39[0xe] = -(auVar41[0xe] == -1);
                  auVar39[0xf] = -(auVar41[0xf] == -1);
                  auVar43 = local_2b8;
                  if ((((((((((((((((SUB161(auVar39 >> 7,0) & 1) != 0 ||
                                   (SUB161(auVar39 >> 0xf,0) & 1) != 0) ||
                                  (SUB161(auVar39 >> 0x17,0) & 1) != 0) ||
                                 (SUB161(auVar39 >> 0x1f,0) & 1) != 0) ||
                                (SUB161(auVar39 >> 0x27,0) & 1) != 0) ||
                               (SUB161(auVar39 >> 0x2f,0) & 1) != 0) ||
                              (SUB161(auVar39 >> 0x37,0) & 1) != 0) ||
                             (SUB161(auVar39 >> 0x3f,0) & 1) != 0) ||
                            (SUB161(auVar39 >> 0x47,0) & 1) != 0) ||
                           (SUB161(auVar39 >> 0x4f,0) & 1) != 0) ||
                          (SUB161(auVar39 >> 0x57,0) & 1) != 0) ||
                         (SUB161(auVar39 >> 0x5f,0) & 1) != 0) ||
                        (SUB161(auVar39 >> 0x67,0) & 1) != 0) ||
                       (SUB161(auVar39 >> 0x6f,0) & 1) != 0) || (SUB161(auVar39 >> 0x77,0) & 1) != 0
                      ) || auVar39[0xf] < '\0') break;
                  puVar13 = pauVar19[1] + uVar16;
                  pauVar19 = pauVar19 + 1;
                }
              }
            }
LAB_005f3880:
            lVar26 = lVar26 + 1;
          } while (lVar26 != lVar25);
        }
      }
      pauVar19 = (undefined1 (*) [16])(param_2 + 0x48);
      local_178 = local_2c8._0_8_;
      lStack_170 = local_2c8._8_8_;
      local_188 = local_2d8;
      pppppppcStack_180 = pppppppcStack_2d0;
      lVar29 = *(long *)(param_2 + 0x58);
      local_128 = *(undefined8 *)*pauVar19;
      plStack_120 = *(long **)(param_2 + 0x50);
      *(undefined8 *)(param_2 + 0x48) = 0;
      *(undefined8 *)(param_2 + 0x50) = 8;
      *(undefined8 *)(param_2 + 0x58) = 0;
      local_118 = lVar29;
      local_168 = auVar43;
      if (lVar29 == 0) {
        lVar25 = 8;
        lVar26 = 0;
      }
      else {
        lVar26 = lVar29 * 0x58;
        local_2b8 = auVar43;
        lVar25 = (*(code *)PTR_malloc_00713ae0)(lVar26);
        auVar43 = local_2b8;
        if (lVar25 == 0) {
                    /* try { // try from 005f522a to 005f5236 has its CatchHandler @ 005f53f0 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(8,lVar26);
        }
      }
      plVar27 = (long *)(lVar26 + (long)plStack_120);
      local_310 = 0;
      local_c8 = plStack_120;
      local_c0 = plStack_120;
      local_b8 = local_128;
      local_320 = lVar29;
      lStack_318 = lVar25;
      local_b0 = plVar27;
      if (lVar29 != 0) {
        bVar32 = local_198 == (char *******)0x1;
        bVar33 = local_1c8 != 0;
        local_1d8 = (long *)(param_2 + 0x18);
        plVar14 = plStack_120;
        local_1d0 = pauVar19;
LAB_005f39cb:
        plVar1 = plVar14 + 0xb;
        lVar29 = *plVar14;
        local_c0 = plVar1;
        if (lVar29 != -2) {
          local_218 = (char *******)plVar14[9];
          lStack_210 = plVar14[10];
          auStack_258 = *(undefined1 (*) [16])(plVar14 + 1);
          lStack_248 = plVar14[3];
          lStack_240 = plVar14[4];
          local_238 = plVar14[5];
          uStack_230 = plVar14[6];
          local_228 = (undefined4)plVar14[7];
          uStack_224 = *(undefined4 *)((long)plVar14 + 0x3c);
          uStack_220 = (undefined4)plVar14[8];
          uStack_21c = *(undefined4 *)((long)plVar14 + 0x44);
          local_260 = lVar29;
          local_2b8 = auVar43;
          if (lVar29 == -1) {
LAB_005f3aa0:
            pppppppcVar23 = (char *******)0xffffffffffffffff;
            local_1f8._0_8_ = lStack_248;
            if (lStack_248 == -1) goto LAB_005f3b50;
LAB_005f3ac1:
            auVar41 = FUN_00212ad0(lStack_240,local_238);
            local_370 = auVar41._8_8_;
            if (auVar41._0_8_ == 0) goto LAB_005f3b50;
            if (local_370 == (char *******)0x0) goto LAB_005f3b50;
            if ((long)local_370 < 0) {
LAB_005f528f:
                    /* try { // try from 005f528f to 005f52a0 has its CatchHandler @ 005f54d8 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(local_208,local_338);
            }
            local_1e8._0_8_ = lVar29;
            local_2e8 = plVar1;
            local_338 = (char *******)(*(code *)PTR_malloc_00713ae0)(local_370);
            if (local_338 == (char *******)0x0) {
              local_208 = 1;
              local_338 = local_370;
              goto LAB_005f528f;
            }
            (*(code *)PTR_memcpy_00713ae8)(local_338,auVar41._0_8_,local_370);
            local_150 = local_370;
            lVar25 = local_2f8;
            lVar29 = local_2f0;
          }
          else {
            auVar41 = FUN_00212ad0(auStack_258._0_8_,auStack_258._8_8_);
            pppppppcVar23 = auVar41._8_8_;
            if ((auVar41._0_8_ == 0) || (pppppppcVar23 == (char *******)0x0)) goto LAB_005f3aa0;
            if ((long)pppppppcVar23 < 0) {
LAB_005f526b:
                    /* try { // try from 005f526b to 005f527a has its CatchHandler @ 005f5502 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(local_208,local_368);
            }
            local_368 = (char *******)(*(code *)PTR_malloc_00713ae0)(pppppppcVar23);
            if (local_368 == (char *******)0x0) {
              local_208 = 1;
              local_368 = pppppppcVar23;
              goto LAB_005f526b;
            }
            (*(code *)PTR_memcpy_00713ae8)(local_368,auVar41._0_8_,pppppppcVar23);
            local_1f8._0_8_ = lStack_248;
            local_328 = pppppppcVar23;
            if (lStack_248 != -1) goto LAB_005f3ac1;
LAB_005f3b50:
            local_1e8._0_8_ = lVar29;
            local_370 = (char *******)0xffffffffffffffff;
            lVar25 = local_2f8;
            lVar29 = local_2f0;
            local_2e8 = plVar1;
          }
          local_2f8 = lVar25;
          local_2f0 = lVar29;
          if ((pppppppcVar23 != (char *******)0xffffffffffffffff) &&
             (pppppppcStack_270 = local_328, local_278 = (undefined1  [8])local_368, lVar29 != 0)) {
            lVar28 = lVar29 * 0x40;
            lVar26 = lVar28;
            do {
              lVar29 = lVar29 + -1;
              if (((*(char *)(lVar25 + -8 + lVar26) == '\0') &&
                  (*(long *)(lVar25 + -0x28 + lVar26) != -1)) &&
                 (*(char ********)(lVar25 + -0x18 + lVar26) == local_328)) {
                iVar12 = (*(code *)PTR_bcmp_00713b08)
                                   (*(undefined8 *)(lVar25 + -0x20 + lVar26),local_368,local_328);
                if (iVar12 == 0) {
                  *(undefined1 *)(lVar25 + 0x38 + lVar29 * 0x40) = 1;
                  if (local_370 == (char *******)0xffffffffffffffff) {
                    lVar25 = lVar25 + lVar29 * 0x40;
                    uVar3 = *(undefined8 *)(lVar25 + 8);
                    lVar29 = *(long *)(lVar25 + 0x10);
                    FUN_00212ad0(uVar3,lVar29);
                    if (extraout_RDX != 0) {
                      if (lVar29 == 0) {
                        lVar25 = 1;
                      }
                      else {
                        lVar25 = (*(code *)PTR_malloc_00713ae0)(lVar29);
                        if (lVar25 == 0) {
                    /* try { // try from 005f52ca to 005f52d6 has its CatchHandler @ 005f53b8 */
                    /* WARNING: Subroutine does not return */
                          FUN_006516ab(1,lVar29);
                        }
                        (*(code *)PTR_memcpy_00713ae8)(lVar25,uVar3,lVar29);
                      }
                      if (0 < (long)local_1f8._0_8_) {
                        (*(code *)puVar9)(lStack_240);
                      }
                      lStack_248 = lVar29;
                      lStack_240 = lVar25;
                      local_238 = lVar29;
                    }
                  }
                  lVar29 = local_310;
                  if (local_310 == local_320) {
                    /* try { // try from 005f48bb to 005f48c4 has its CatchHandler @ 005f5314 */
                    FUN_004ea710(&local_320);
                  }
                  lVar25 = lVar29 * 0x58;
                  *(long *)(lStack_318 + 0x50 + lVar25) = lStack_210;
                  puVar21 = (undefined8 *)(lStack_318 + 0x40 + lVar25);
                  *puVar21 = CONCAT44(uStack_21c,uStack_220);
                  puVar21[1] = local_218;
                  puVar2 = (undefined4 *)(lStack_318 + 0x30 + lVar25);
                  *puVar2 = (undefined4)uStack_230;
                  puVar2[1] = uStack_230._4_4_;
                  puVar2[2] = local_228;
                  puVar2[3] = uStack_224;
                  plVar14 = (long *)(lStack_318 + 0x20 + lVar25);
                  *plVar14 = lStack_240;
                  plVar14[1] = local_238;
                  puVar21 = (undefined8 *)(lStack_318 + 0x10 + lVar25);
                  *puVar21 = auStack_258._8_8_;
                  puVar21[1] = lStack_248;
                  *(long *)(lStack_318 + lVar25) = local_260;
                  ((long *)(lStack_318 + lVar25))[1] = auStack_258._0_8_;
                  goto joined_r0x005f4939;
                }
              }
              lVar26 = lVar26 + -0x40;
            } while (lVar26 != 0);
            lVar29 = 0;
            do {
              if (((*(char *)(lVar25 + 0x38 + lVar29) == '\x01') &&
                  (*(long *)(lVar25 + 0x18 + lVar29) != -1)) &&
                 (*(char ********)(lVar25 + 0x28 + lVar29) == local_328)) {
                iVar12 = (*(code *)PTR_bcmp_00713b08)
                                   (*(undefined8 *)(lVar25 + 0x20 + lVar29),local_368,local_328);
                if (iVar12 == 0) {
                  local_2d8 = (undefined1 (*) [16])local_278;
                  pppppppcStack_2d0 = (char *******)&LAB_0062ad60;
                    /* try { // try from 005f4df5 to 005f4e40 has its CatchHandler @ 005f53b1 */
                  FUN_00651c70(local_60,&DAT_00169a5e,&local_2d8);
                  FUN_0021b680(&local_2d8,400,"unmatched_tool_result",0x15,local_60);
                  goto LAB_005f4e41;
                }
              }
              lVar29 = lVar29 + 0x40;
            } while (lVar28 != lVar29);
          }
          lVar25 = local_2f0;
          lVar29 = local_2f8;
          if (local_370 != (char *******)0xffffffffffffffff) {
            local_2d8 = (undefined1 (*) [16])&local_188;
            local_2c8._0_8_ = local_150;
            lVar26 = local_2f0 << 6;
            pppppppcStack_2d0 = local_338;
            if ((local_1c8 & 1) != 0) {
              if (local_2f0 == 0) goto LAB_005f3f0f;
              lVar24 = 0;
              lVar28 = local_2f8;
              lVar20 = lVar26;
              do {
                if (*(char ********)(lVar28 + 0x30) == local_190) {
                  cVar10 = FUN_0035b370(&local_2d8,lVar28);
                  if (cVar10 != '\0') goto LAB_005f3d88;
                }
                lVar28 = lVar28 + 0x40;
                lVar24 = lVar24 + 1;
                lVar20 = lVar20 + -0x40;
              } while (lVar20 != 0);
            }
            if (lVar25 != 0) {
              lVar24 = 0;
              lVar25 = lVar29;
              do {
                cVar10 = FUN_0035b370(&local_2d8,lVar25);
                if (cVar10 != '\0') goto LAB_005f3d88;
                lVar25 = lVar25 + 0x40;
                lVar24 = lVar24 + 1;
                lVar26 = lVar26 + -0x40;
              } while (lVar26 != 0);
            }
          }
LAB_005f3f0f:
          pauVar19 = local_188;
          lVar29 = local_2f8;
          if (((byte)local_1c8 & ((ulong)local_370 & (ulong)pppppppcVar23) == 0xffffffffffffffff) ==
              0) {
LAB_005f4130:
            if ((pppppppcVar23 == (char *******)0xffffffffffffffff) ||
               (local_370 != (char *******)0xffffffffffffffff)) goto LAB_005f4180;
            if (bVar33 || bVar32) {
              if ((char)local_2e0 != '\0') goto LAB_005f43b8;
LAB_005f513c:
              pppppppcVar30 = local_368;
LAB_005f513f:
              local_1b8 = (char *******)"<unnamed>";
              if (pppppppcVar30 != (char *******)0x0) {
                local_1b8 = pppppppcVar30;
              }
              pppppppcStack_1b0 = (char *******)&DAT_00000009;
              if (pppppppcVar30 != (char *******)0x0) {
                pppppppcStack_1b0 = local_328;
              }
              local_370 = (char *******)0xffffffffffffffff;
              goto LAB_005f5164;
            }
            if ((char)local_2e0 == '\0') {
              if (local_148 == local_198) goto LAB_005f513c;
              goto LAB_005f41a7;
            }
LAB_005f43b8:
            lVar29 = local_310;
            if (local_310 == local_320) {
                    /* try { // try from 005f43c4 to 005f43cd has its CatchHandler @ 005f5376 */
              FUN_004ea710(&local_320);
            }
            lVar25 = lVar29 * 0x58;
            *(long *)(lStack_318 + 0x50 + lVar25) = lStack_210;
            puVar21 = (undefined8 *)(lStack_318 + 0x40 + lVar25);
            *puVar21 = CONCAT44(uStack_21c,uStack_220);
            puVar21[1] = local_218;
            plVar14 = (long *)(lStack_318 + 0x30 + lVar25);
            *plVar14 = uStack_230;
            plVar14[1] = CONCAT44(uStack_224,local_228);
            plVar14 = (long *)(lStack_318 + 0x20 + lVar25);
            *plVar14 = lStack_240;
            plVar14[1] = local_238;
            puVar21 = (undefined8 *)(lStack_318 + 0x10 + lVar25);
            *puVar21 = auStack_258._8_8_;
            puVar21[1] = lStack_248;
            *(long *)(lStack_318 + lVar25) = local_260;
            ((long *)(lStack_318 + lVar25))[1] = auStack_258._0_8_;
            local_310 = lVar29 + 1;
            bVar8 = true;
            bVar7 = true;
          }
          else {
            if (local_2f0 != 0) {
              if (lStack_170 == 0) {
                lVar25 = 0;
                lVar28 = 0;
                do {
                  if ((*(char ********)(local_2f8 + 0x30 + lVar25) == local_190) &&
                     (*(char *)(local_2f8 + 0x38 + lVar25) == '\0')) goto LAB_005f44e7;
                  lVar28 = lVar28 + 1;
                  lVar25 = lVar25 + 0x40;
                } while (local_2f0 * 0x40 != lVar25);
              }
              else {
                lVar26 = local_2f0 * 0x40 + local_2f8;
                local_e8 = local_168._0_8_;
                local_f0 = local_168._8_8_;
                local_158 = pppppppcStack_180;
                lVar28 = 0;
                lVar25 = local_2f8;
                do {
                  if ((*(char ********)(lVar25 + 0x30) == local_190) &&
                     (*(char *)(lVar25 + 0x38) == '\0')) {
                    if (*(long *)(lVar25 + 0x18) != -1) {
                      local_e0 = *(undefined8 *)(lVar25 + 0x20);
                      lVar20 = *(long *)(lVar25 + 0x28);
                      uVar16 = FUN_0032d3b0(local_e8);
                      bVar34 = (byte)(uVar16 >> 0x39);
                      auVar41 = ZEXT216(CONCAT11(bVar34,bVar34));
                      auVar41 = pshuflw(auVar41,auVar41,0);
                      auVar38._0_8_ = auVar41._0_8_;
                      auVar38._8_4_ = auVar41._0_4_;
                      auVar38._12_4_ = auVar41._4_4_;
                      lVar24 = 0;
                      while( true ) {
                        uVar16 = uVar16 & (ulong)local_158;
                        auVar41 = *(undefined1 (*) [16])(*pauVar19 + uVar16);
                        auVar36[0] = -(auVar41[0] == auVar38[0]);
                        auVar36[1] = -(auVar41[1] == auVar38[1]);
                        auVar36[2] = -(auVar41[2] == auVar38[2]);
                        auVar36[3] = -(auVar41[3] == auVar38[3]);
                        auVar36[4] = -(auVar41[4] == auVar38[4]);
                        auVar36[5] = -(auVar41[5] == auVar38[5]);
                        auVar36[6] = -(auVar41[6] == auVar38[6]);
                        auVar36[7] = -(auVar41[7] == auVar38[7]);
                        auVar36[8] = -(auVar41[8] == auVar38[8]);
                        auVar36[9] = -(auVar41[9] == auVar38[9]);
                        auVar36[10] = -(auVar41[10] == auVar38[10]);
                        auVar36[0xb] = -(auVar41[0xb] == auVar38[0xb]);
                        auVar36[0xc] = -(auVar41[0xc] == auVar38[0xc]);
                        auVar36[0xd] = -(auVar41[0xd] == auVar38[0xd]);
                        auVar36[0xe] = -(auVar41[0xe] == auVar38[0xe]);
                        auVar36[0xf] = -(auVar41[0xf] == auVar38[0xf]);
                        uVar11 = (ushort)(SUB161(auVar36 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar36 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar36 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar36 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar36 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar36 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar36 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar36 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar36 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar36 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar36 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar36 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar36 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar36 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar36 >> 0x77,0) & 1) << 0xe |
                                 (ushort)(auVar36[0xf] >> 7) << 0xf;
                        uVar18 = (ulong)uVar11;
                        if (uVar11 != 0) {
                          local_108 = lVar24;
                          local_100 = uVar16;
                          local_88 = auVar41;
                          local_78 = auVar38;
                          do {
                            uVar22 = 0;
                            for (uVar17 = (uint)uVar18; (uVar17 & 1) == 0;
                                uVar17 = uVar17 >> 1 | 0x80000000) {
                              uVar22 = uVar22 + 1;
                            }
                            uVar16 = uVar22 + local_100 & (ulong)local_158;
                            local_f8 = uVar18;
                            if (lVar20 == *(long *)((long)pauVar19 + uVar16 * -0x18 + -8)) {
                              iVar12 = (*(code *)PTR_bcmp_00713b08)
                                                 (local_e0,*(undefined8 *)
                                                            ((long)pauVar19 + uVar16 * -0x18 + -0x10
                                                            ),lVar20);
                              if (iVar12 == 0) goto LAB_005f4120;
                            }
                            iVar12 = (int)local_f8 + -1;
                            uVar11 = (ushort)iVar12 & (ushort)local_f8;
                            uVar18 = (ulong)CONCAT22((short)((uint)iVar12 >> 0x10),uVar11);
                            uVar16 = local_100;
                            lVar24 = local_108;
                            auVar38 = local_78;
                            auVar41 = local_88;
                          } while (uVar11 != 0);
                        }
                        auVar40[0] = -(auVar41[0] == -1);
                        auVar40[1] = -(auVar41[1] == -1);
                        auVar40[2] = -(auVar41[2] == -1);
                        auVar40[3] = -(auVar41[3] == -1);
                        auVar40[4] = -(auVar41[4] == -1);
                        auVar40[5] = -(auVar41[5] == -1);
                        auVar40[6] = -(auVar41[6] == -1);
                        auVar40[7] = -(auVar41[7] == -1);
                        auVar40[8] = -(auVar41[8] == -1);
                        auVar40[9] = -(auVar41[9] == -1);
                        auVar40[10] = -(auVar41[10] == -1);
                        auVar40[0xb] = -(auVar41[0xb] == -1);
                        auVar40[0xc] = -(auVar41[0xc] == -1);
                        auVar40[0xd] = -(auVar41[0xd] == -1);
                        auVar40[0xe] = -(auVar41[0xe] == -1);
                        auVar40[0xf] = -(auVar41[0xf] == -1);
                        if ((((((((((((((((SUB161(auVar40 >> 7,0) & 1) != 0 ||
                                         (SUB161(auVar40 >> 0xf,0) & 1) != 0) ||
                                        (SUB161(auVar40 >> 0x17,0) & 1) != 0) ||
                                       (SUB161(auVar40 >> 0x1f,0) & 1) != 0) ||
                                      (SUB161(auVar40 >> 0x27,0) & 1) != 0) ||
                                     (SUB161(auVar40 >> 0x2f,0) & 1) != 0) ||
                                    (SUB161(auVar40 >> 0x37,0) & 1) != 0) ||
                                   (SUB161(auVar40 >> 0x3f,0) & 1) != 0) ||
                                  (SUB161(auVar40 >> 0x47,0) & 1) != 0) ||
                                 (SUB161(auVar40 >> 0x4f,0) & 1) != 0) ||
                                (SUB161(auVar40 >> 0x57,0) & 1) != 0) ||
                               (SUB161(auVar40 >> 0x5f,0) & 1) != 0) ||
                              (SUB161(auVar40 >> 0x67,0) & 1) != 0) ||
                             (SUB161(auVar40 >> 0x6f,0) & 1) != 0) ||
                            (SUB161(auVar40 >> 0x77,0) & 1) != 0) || auVar40[0xf] < '\0') break;
                        uVar16 = uVar16 + lVar24 + 0x10;
                        lVar24 = lVar24 + 0x10;
                      }
                    }
LAB_005f44e7:
                    lVar28 = lVar28 * 0x40;
                    *(undefined1 *)(lVar29 + 0x38 + lVar28) = 1;
                    uVar3 = *(undefined8 *)(lVar29 + 8 + lVar28);
                    lVar25 = *(long *)(lVar29 + 0x10 + lVar28);
                    FUN_00212ad0(uVar3,lVar25);
                    if (extraout_RDX_00 != 0) {
                      if (lVar25 == 0) {
                        lVar26 = 1;
                      }
                      else {
                        lVar26 = (*(code *)PTR_malloc_00713ae0)(lVar25);
                        if (lVar26 == 0) goto LAB_005f52a3;
                        (*(code *)PTR_memcpy_00713ae8)(lVar26,uVar3,lVar25);
                      }
                      if (0 < (long)local_1f8._0_8_) {
                        (*(code *)puVar9)(lStack_240);
                      }
                      lStack_248 = lVar25;
                      lStack_240 = lVar26;
                      local_238 = lVar25;
                    }
                    lVar29 = lVar29 + lVar28;
                    if (*(long *)(lVar29 + 0x18) != -1) {
                      lVar25 = *(long *)(lVar29 + 0x28);
                      if (lVar25 == 0) {
                        lVar29 = 1;
                      }
                      else {
                        uVar3 = *(undefined8 *)(lVar29 + 0x20);
                        lVar29 = (*(code *)PTR_malloc_00713ae0)(lVar25);
                        if (lVar29 == 0) goto LAB_005f52a3;
                        (*(code *)PTR_memcpy_00713ae8)(lVar29,uVar3,lVar25);
                      }
                      if (0 < (long)local_1e8._0_8_) {
                        (*(code *)puVar9)(auStack_258._0_8_);
                      }
                      auStack_258._8_8_ = lVar25;
                      auStack_258._0_8_ = lVar29;
                      local_260 = lVar25;
                    }
                    lVar29 = local_310;
                    if (local_310 == local_320) {
                    /* try { // try from 005f45f5 to 005f45fe has its CatchHandler @ 005f532b */
                      FUN_004ea710(&local_320);
                    }
                    lVar25 = lVar29 * 0x58;
                    *(long *)(lStack_318 + 0x50 + lVar25) = lStack_210;
                    puVar21 = (undefined8 *)(lStack_318 + 0x40 + lVar25);
                    *puVar21 = CONCAT44(uStack_21c,uStack_220);
                    puVar21[1] = local_218;
                    puVar2 = (undefined4 *)(lStack_318 + 0x30 + lVar25);
                    *puVar2 = (undefined4)uStack_230;
                    puVar2[1] = uStack_230._4_4_;
                    puVar2[2] = local_228;
                    puVar2[3] = uStack_224;
                    plVar14 = (long *)(lStack_318 + 0x20 + lVar25);
                    *plVar14 = lStack_240;
                    plVar14[1] = local_238;
                    puVar21 = (undefined8 *)(lStack_318 + 0x10 + lVar25);
                    *puVar21 = auStack_258._8_8_;
                    puVar21[1] = lStack_248;
                    *(long *)(lStack_318 + lVar25) = local_260;
                    ((long *)(lStack_318 + lVar25))[1] = auStack_258._0_8_;
                    goto joined_r0x005f4939;
                  }
LAB_005f4120:
                  lVar25 = lVar25 + 0x40;
                  lVar28 = lVar28 + 1;
                } while (lVar25 != lVar26);
              }
              goto LAB_005f4130;
            }
LAB_005f4180:
            if ((char)local_2e0 != '\0') goto LAB_005f43b8;
            if (local_198 == (char *******)0x1) {
              pppppppcVar30 = (char *******)0x0;
              if (pppppppcVar23 != (char *******)0xffffffffffffffff) {
                pppppppcVar30 = local_368;
              }
              if (local_370 == (char *******)0xffffffffffffffff) goto LAB_005f513f;
              pppppppcStack_1b0 = local_328;
              local_1b8 = local_368;
              if (pppppppcVar30 == (char *******)0x0) {
                pppppppcStack_1b0 = local_150;
                local_1b8 = local_338;
              }
LAB_005f5164:
              local_278 = (undefined1  [8])&local_1b8;
              pppppppcStack_270 = (char *******)&LAB_0062ad60;
                    /* try { // try from 005f5193 to 005f51d4 has its CatchHandler @ 005f53b1 */
              FUN_00651c70(local_48,&DAT_001640d1,local_278);
              FUN_0021b680(&local_2d8,400,"unmatched_tool_result",0x15,local_48);
LAB_005f4e41:
              local_27c = 7;
              local_27e = 0;
              local_1a0[8] = local_298;
              local_1a0[9] = lStack_290;
              *(undefined4 *)(local_1a0 + 6) = (undefined4)local_2a8;
              *(undefined4 *)((long)local_1a0 + 0x34) = local_2a8._4_4_;
              *(undefined4 *)(local_1a0 + 7) = (undefined4)uStack_2a0;
              *(undefined4 *)((long)local_1a0 + 0x3c) = uStack_2a0._4_4_;
              *(undefined1 (*) [16])(local_1a0 + 4) = local_2b8;
              local_1a0[2] = local_2c8._0_8_;
              local_1a0[3] = local_2c8._8_8_;
              *local_1a0 = (long)local_2d8;
              local_1a0[1] = (long)pppppppcStack_2d0;
              local_1a0[10] = local_288;
              *(undefined2 *)(local_1a0 + 0xb) = local_280;
              *(undefined2 *)((long)local_1a0 + 0x5a) = 0;
              *(undefined1 *)((long)local_1a0 + 0x5c) = 7;
              *(undefined2 *)((long)local_1a0 + 0x5d) = local_27b;
              *(undefined1 *)((long)local_1a0 + 0x5f) = local_279;
              if (0 < (long)local_370) {
                (*(code *)PTR_free_00713af8)(local_338);
              }
              if (0 < (long)pppppppcVar23) {
                (*(code *)PTR_free_00713af8)(local_368);
              }
              if (0 < local_260) {
                (*(code *)PTR_free_00713af8)(auStack_258._0_8_);
              }
              if (0 < lStack_248) {
                (*(code *)PTR_free_00713af8)(lStack_240);
              }
                    /* try { // try from 005f4f35 to 005f4f41 has its CatchHandler @ 005f536e */
              FUN_00281130(&uStack_230);
                    /* try { // try from 005f4f42 to 005f4f4e has its CatchHandler @ 005f5366 */
              FUN_00251d40(&local_c8);
                    /* try { // try from 005f4f4f to 005f4f58 has its CatchHandler @ 005f535e */
              FUN_0024a420(&local_320);
              pppppppcVar23 = pppppppcStack_180;
              if (pppppppcStack_180 != (char *******)0x0) {
                if (lStack_170 != 0) {
                  auVar41 = *local_188;
                  pauVar19 = local_188 + 1;
                  uVar22 = ~(uint)(ushort)((ushort)(SUB161(auVar41 >> 7,0) & 1) |
                                           (ushort)(SUB161(auVar41 >> 0xf,0) & 1) << 1 |
                                           (ushort)(SUB161(auVar41 >> 0x17,0) & 1) << 2 |
                                           (ushort)(SUB161(auVar41 >> 0x1f,0) & 1) << 3 |
                                           (ushort)(SUB161(auVar41 >> 0x27,0) & 1) << 4 |
                                           (ushort)(SUB161(auVar41 >> 0x2f,0) & 1) << 5 |
                                           (ushort)(SUB161(auVar41 >> 0x37,0) & 1) << 6 |
                                           (ushort)(SUB161(auVar41 >> 0x3f,0) & 1) << 7 |
                                           (ushort)(SUB161(auVar41 >> 0x47,0) & 1) << 8 |
                                           (ushort)(SUB161(auVar41 >> 0x4f,0) & 1) << 9 |
                                           (ushort)(SUB161(auVar41 >> 0x57,0) & 1) << 10 |
                                           (ushort)(SUB161(auVar41 >> 0x5f,0) & 1) << 0xb |
                                           (ushort)(SUB161(auVar41 >> 0x67,0) & 1) << 0xc |
                                           (ushort)(SUB161(auVar41 >> 0x6f,0) & 1) << 0xd |
                                           (ushort)(SUB161(auVar41 >> 0x77,0) & 1) << 0xe |
                                          (ushort)(byte)(auVar41[0xf] >> 7) << 0xf);
                  lVar29 = lStack_170;
                  pauVar31 = local_188;
                  do {
                    if ((short)uVar22 == 0) {
                      do {
                        auVar41 = *pauVar19;
                        pauVar31 = pauVar31 + -0x18;
                        pauVar19 = pauVar19 + 1;
                        uVar22 = (ushort)((ushort)(SUB161(auVar41 >> 7,0) & 1) |
                                          (ushort)(SUB161(auVar41 >> 0xf,0) & 1) << 1 |
                                          (ushort)(SUB161(auVar41 >> 0x17,0) & 1) << 2 |
                                          (ushort)(SUB161(auVar41 >> 0x1f,0) & 1) << 3 |
                                          (ushort)(SUB161(auVar41 >> 0x27,0) & 1) << 4 |
                                          (ushort)(SUB161(auVar41 >> 0x2f,0) & 1) << 5 |
                                          (ushort)(SUB161(auVar41 >> 0x37,0) & 1) << 6 |
                                          (ushort)(SUB161(auVar41 >> 0x3f,0) & 1) << 7 |
                                          (ushort)(SUB161(auVar41 >> 0x47,0) & 1) << 8 |
                                          (ushort)(SUB161(auVar41 >> 0x4f,0) & 1) << 9 |
                                          (ushort)(SUB161(auVar41 >> 0x57,0) & 1) << 10 |
                                          (ushort)(SUB161(auVar41 >> 0x5f,0) & 1) << 0xb |
                                          (ushort)(SUB161(auVar41 >> 0x67,0) & 1) << 0xc |
                                          (ushort)(SUB161(auVar41 >> 0x6f,0) & 1) << 0xd |
                                          (ushort)(SUB161(auVar41 >> 0x77,0) & 1) << 0xe |
                                         (ushort)(byte)(auVar41[0xf] >> 7) << 0xf) ^ 0xffff;
                      } while (uVar22 == 0);
                    }
                    uVar17 = 0;
                    for (uVar4 = uVar22; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
                      uVar17 = uVar17 + 1;
                    }
                    if (*(long *)((long)pauVar31 + (ulong)uVar17 * -0x18 + -0x18) != 0) {
                      (*(code *)puVar9)(*(undefined8 *)
                                         ((long)pauVar31 + (ulong)uVar17 * -0x18 + -0x10));
                    }
                    uVar22 = uVar22 - 1 & uVar22;
                    lVar29 = lVar29 + -1;
                  } while (lVar29 != 0);
                }
                uVar16 = (long)pppppppcVar23 * 0x18 + 0x27U & 0xfffffffffffffff0;
                if ((undefined1 *)((long)pppppppcVar23 + uVar16) != (undefined1 *)0xffffffffffffffef
                   ) {
                  (*(code *)PTR_free_00713af8)((long)local_188 - uVar16);
                }
              }
              if ((local_350 != (char *******)0x0) && ((long)local_350 * 0x11 != -0x21)) {
                (*(code *)PTR_free_00713af8)(local_200 + (-1 - (long)local_350));
              }
              lVar29 = local_2f8;
              if (local_2f0 != 0) {
                puVar21 = (undefined8 *)(local_2f8 + 0x20);
                lVar25 = local_2f0;
                do {
                  if (0 < (long)puVar21[-1]) {
                    (*(code *)puVar9)(*puVar21);
                  }
                  if (puVar21[-4] != 0) {
                    (*(code *)puVar9)(puVar21[-3]);
                  }
                  puVar21 = puVar21 + 8;
                  lVar25 = lVar25 + -1;
                } while (lVar25 != 0);
              }
              goto LAB_005f50e6;
            }
LAB_005f41a7:
            if (local_1f8._0_8_ == -1) {
LAB_005f41d1:
              auVar42._8_8_ = 4;
              auVar42._0_8_ = &DAT_00158b34;
            }
            else {
              auVar42 = FUN_00212ad0(lStack_240,local_238);
              if ((auVar42._0_8_ == 0) || (auVar42._8_8_ == 0)) goto LAB_005f41d1;
            }
            local_a8 = auVar42;
            if (local_1e8._0_8_ == -1) {
LAB_005f4267:
              local_140 = 0;
              local_138 = 1;
              local_130 = 0;
            }
            else {
              auVar41 = FUN_00212ad0(auStack_258._0_8_,auStack_258._8_8_);
              if ((auVar41._0_8_ == 0) || (auVar41._8_8_ == 0)) goto LAB_005f4267;
              local_2d8 = (undefined1 (*) [16])local_278;
              pppppppcStack_2d0 = (char *******)&LAB_0062ad60;
                    /* try { // try from 005f4249 to 005f4264 has its CatchHandler @ 005f530f */
              _local_278 = auVar41;
              FUN_00651c70(&local_140,&DAT_001678f9,&local_2d8);
            }
            pppppppcVar30 = local_218;
            local_98[0] = (undefined *)0x1;
            if ((char)lStack_210 != '\0') {
              local_98[0] = &DAT_0017483a;
            }
            local_98[1] = (undefined *)0x0;
            if ((char)lStack_210 != '\0') {
              local_98[1] = (undefined *)0x6;
            }
            if ((char)uStack_230 == '\x03') {
              if (local_218 == (char *******)0x0) {
                pppppppcVar15 = (char *******)0x1;
              }
              else {
                uVar3 = CONCAT44(uStack_21c,uStack_220);
                pppppppcVar15 = (char *******)(*(code *)PTR_malloc_00713ae0)(local_218);
                if (pppppppcVar15 == (char *******)0x0) {
                    /* try { // try from 005f52b2 to 005f52be has its CatchHandler @ 005f5307 */
                    /* WARNING: Subroutine does not return */
                  FUN_006516ab(1,pppppppcVar30);
                }
                (*(code *)PTR_memcpy_00713ae8)(pppppppcVar15,uVar3,pppppppcVar30);
              }
              local_1b8 = pppppppcVar30;
              local_1a8 = pppppppcVar30;
              pppppppcStack_1b0 = pppppppcVar15;
            }
            else {
              local_278 = (undefined1  [8])0x0;
              pppppppcStack_270 = (char *******)0x1;
              local_268 = (char *******)0x0;
              local_2c8._0_8_ = 0x60000020;
              local_2d8 = (undefined1 (*) [16])local_278;
              pppppppcStack_2d0 = (char *******)&PTR_LAB_0070d540;
                    /* try { // try from 005f4361 to 005f4375 has its CatchHandler @ 005f5359 */
              cVar10 = FUN_006883f0(&uStack_230,&local_2d8);
              if (cVar10 != '\0') {
                    /* try { // try from 005f51da to 005f5200 has its CatchHandler @ 005f5482 */
                    /* WARNING: Subroutine does not return */
                FUN_0065c9e0(&DAT_0018c456,0x37,&local_2d9,&DAT_0070a508,
                             &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
              }
              local_1a8 = local_268;
              local_1b8 = (char *******)local_278;
              pppppppcStack_1b0 = pppppppcStack_270;
            }
            local_2d8 = (undefined1 (*) [16])local_98;
            pppppppcStack_2d0 = (char *******)&LAB_0062ad60;
            local_2c8._8_8_ = &LAB_0062ad60;
            local_2c8._0_8_ = local_a8;
            local_2b8._0_8_ = &local_140;
            local_2b8._8_8_ = &LAB_0064aec0;
            local_2a8 = (char *******)&local_1b8;
            uStack_2a0 = &LAB_0064aec0;
                    /* try { // try from 005f471f to 005f473a has its CatchHandler @ 005f5392 */
            FUN_00651c70(local_278,&DAT_001668b8,&local_2d8);
            if (local_1b8 != (char *******)0x0) {
              (*(code *)puVar9)(pppppppcStack_1b0);
            }
            if (local_140 != 0) {
              (*(code *)puVar9)(local_138);
            }
            pppppppcVar30 = local_268;
            local_1f8._0_8_ = pppppppcStack_270;
            if (local_268 != (char *******)0x0) {
              lVar29 = *(long *)(param_2 + 0x28);
              if (lVar29 == 0) {
                lVar29 = 0;
              }
              else {
                lVar25 = *(long *)(param_2 + 0x20);
                if ((*(char *)(lVar25 + -1 + lVar29) != '\n') &&
                   (*(char *)pppppppcStack_270 != '\n')) {
                  if (*local_1d8 == lVar29) {
                    FUN_002ca600(local_1d8,lVar29,1,1,1);
                    lVar25 = *(long *)(param_2 + 0x20);
                  }
                  *(undefined1 *)(lVar25 + lVar29) = 10;
                  lVar29 = lVar29 + 1;
                  *(long *)(param_2 + 0x28) = lVar29;
                }
              }
              if ((char *******)(*local_1d8 - lVar29) < pppppppcVar30) {
                    /* try { // try from 005f4944 to 005f498f has its CatchHandler @ 005f52e6 */
                FUN_002ca600(local_1d8,lVar29,pppppppcVar30,1,1);
                lVar29 = *(long *)(param_2 + 0x28);
              }
              (*(code *)PTR_memcpy_00713ae8)
                        (*(long *)(param_2 + 0x20) + lVar29,local_1f8._0_8_,pppppppcVar30);
              *(undefined1 **)(param_2 + 0x28) = (undefined1 *)((long)pppppppcVar30 + lVar29);
            }
            if (local_278 != (undefined1  [8])0x0) {
              (*(code *)puVar9)(local_1f8._0_8_);
            }
            bVar8 = false;
            bVar7 = false;
          }
          if (0 < (long)local_370) {
            (*(code *)puVar9)(local_338);
            bVar7 = bVar8;
          }
          if (0 < (long)pppppppcVar23) {
            (*(code *)puVar9)(local_368);
          }
          pauVar19 = local_1d0;
          auVar43 = local_2b8;
          if (!bVar7) {
            if (0 < local_260) {
              (*(code *)puVar9)(auStack_258._0_8_);
            }
            if (0 < lStack_248) {
              (*(code *)puVar9)(lStack_240);
            }
                    /* try { // try from 005f4487 to 005f4493 has its CatchHandler @ 005f53c2 */
            FUN_00281130(&uStack_230);
            auVar43 = local_2b8;
          }
          goto LAB_005f4494;
        }
      }
LAB_005f49a0:
                    /* try { // try from 005f49a0 to 005f49ac has its CatchHandler @ 005f53e8 */
      local_2b8 = auVar43;
      FUN_00251d40(&local_c8);
                    /* try { // try from 005f49ad to 005f49b4 has its CatchHandler @ 005f53ca */
      FUN_0024a420(pauVar19);
      pppppppcVar23 = pppppppcStack_180;
      *(long *)pauVar19[1] = local_310;
      auVar5._8_8_ = lStack_318;
      auVar5._0_8_ = local_320;
      *pauVar19 = auVar5;
      if (pppppppcStack_180 != (char *******)0x0) {
        if (lStack_170 != 0) {
          auVar41 = *local_188;
          pauVar19 = local_188 + 1;
          uVar22 = ~(uint)(ushort)((ushort)(SUB161(auVar41 >> 7,0) & 1) |
                                   (ushort)(SUB161(auVar41 >> 0xf,0) & 1) << 1 |
                                   (ushort)(SUB161(auVar41 >> 0x17,0) & 1) << 2 |
                                   (ushort)(SUB161(auVar41 >> 0x1f,0) & 1) << 3 |
                                   (ushort)(SUB161(auVar41 >> 0x27,0) & 1) << 4 |
                                   (ushort)(SUB161(auVar41 >> 0x2f,0) & 1) << 5 |
                                   (ushort)(SUB161(auVar41 >> 0x37,0) & 1) << 6 |
                                   (ushort)(SUB161(auVar41 >> 0x3f,0) & 1) << 7 |
                                   (ushort)(SUB161(auVar41 >> 0x47,0) & 1) << 8 |
                                   (ushort)(SUB161(auVar41 >> 0x4f,0) & 1) << 9 |
                                   (ushort)(SUB161(auVar41 >> 0x57,0) & 1) << 10 |
                                   (ushort)(SUB161(auVar41 >> 0x5f,0) & 1) << 0xb |
                                   (ushort)(SUB161(auVar41 >> 0x67,0) & 1) << 0xc |
                                   (ushort)(SUB161(auVar41 >> 0x6f,0) & 1) << 0xd |
                                   (ushort)(SUB161(auVar41 >> 0x77,0) & 1) << 0xe |
                                  (ushort)(byte)(auVar41[0xf] >> 7) << 0xf);
          lVar29 = lStack_170;
          pauVar31 = local_188;
          do {
            if ((short)uVar22 == 0) {
              do {
                auVar41 = *pauVar19;
                pauVar31 = pauVar31 + -0x18;
                pauVar19 = pauVar19 + 1;
                uVar22 = (ushort)((ushort)(SUB161(auVar41 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar41 >> 0xf,0) & 1) << 1 |
                                  (ushort)(SUB161(auVar41 >> 0x17,0) & 1) << 2 |
                                  (ushort)(SUB161(auVar41 >> 0x1f,0) & 1) << 3 |
                                  (ushort)(SUB161(auVar41 >> 0x27,0) & 1) << 4 |
                                  (ushort)(SUB161(auVar41 >> 0x2f,0) & 1) << 5 |
                                  (ushort)(SUB161(auVar41 >> 0x37,0) & 1) << 6 |
                                  (ushort)(SUB161(auVar41 >> 0x3f,0) & 1) << 7 |
                                  (ushort)(SUB161(auVar41 >> 0x47,0) & 1) << 8 |
                                  (ushort)(SUB161(auVar41 >> 0x4f,0) & 1) << 9 |
                                  (ushort)(SUB161(auVar41 >> 0x57,0) & 1) << 10 |
                                  (ushort)(SUB161(auVar41 >> 0x5f,0) & 1) << 0xb |
                                  (ushort)(SUB161(auVar41 >> 0x67,0) & 1) << 0xc |
                                  (ushort)(SUB161(auVar41 >> 0x6f,0) & 1) << 0xd |
                                  (ushort)(SUB161(auVar41 >> 0x77,0) & 1) << 0xe |
                                 (ushort)(byte)(auVar41[0xf] >> 7) << 0xf) ^ 0xffff;
              } while (uVar22 == 0);
            }
            uVar17 = 0;
            for (uVar4 = uVar22; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
              uVar17 = uVar17 + 1;
            }
            if (*(long *)((long)pauVar31 + (ulong)uVar17 * -0x18 + -0x18) != 0) {
              (*(code *)puVar9)(*(undefined8 *)((long)pauVar31 + (ulong)uVar17 * -0x18 + -0x10));
            }
            uVar22 = uVar22 - 1 & uVar22;
            lVar29 = lVar29 + -1;
          } while (lVar29 != 0);
        }
        uVar16 = (long)pppppppcVar23 * 0x18 + 0x27U & 0xfffffffffffffff0;
        if ((undefined1 *)((long)pppppppcVar23 + uVar16) != (undefined1 *)0xffffffffffffffef) {
          (*(code *)puVar9)((long)local_188 - uVar16);
        }
      }
      pppppppcVar23 = local_1c0;
      if (local_350 != (char *******)0x0) {
        if ((long)local_350 * 0x11 != -0x21) {
          (*(code *)puVar9)(local_200 + (-1 - (long)local_350));
        }
        break;
      }
      lVar29 = *(long *)(param_2 + 0x40);
      if (lVar29 == 0) goto LAB_005f4d30;
LAB_005f4aef:
      lVar25 = *(long *)(param_2 + 0x38);
      lVar28 = 0;
      lVar26 = local_308;
      do {
        if (*(long *)(lVar25 + 0x30 + lVar28) == -1) {
          lVar20 = -1;
          pauVar19 = *(undefined1 (**) [16])(lVar25 + 0x10 + lVar28);
          local_308 = lVar26;
          if (pauVar19 == (undefined1 (*) [16])0x0) goto LAB_005f4c8b;
LAB_005f4c26:
          uVar3 = *(undefined8 *)(lVar25 + 8 + lVar28);
          pppppppcVar30 = (char *******)(*(code *)PTR_malloc_00713ae0)(pauVar19);
          if (pppppppcVar30 == (char *******)0x0) {
                    /* try { // try from 005f5218 to 005f5224 has its CatchHandler @ 005f541a */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,pauVar19);
          }
          (*(code *)PTR_memcpy_00713ae8)(pppppppcVar30,uVar3,pauVar19);
          local_2a8 = local_1c0;
        }
        else {
          auVar41 = FUN_00212ad0(*(undefined8 *)(lVar25 + 0x38 + lVar28),
                                 *(undefined8 *)(lVar25 + 0x40 + lVar28));
          lVar20 = auVar41._8_8_;
          if ((auVar41._0_8_ == 0) || (lVar20 == 0)) {
            lVar20 = -1;
            pauVar19 = *(undefined1 (**) [16])(lVar25 + 0x10 + lVar28);
            local_308 = lVar26;
          }
          else {
            if (lVar20 < 0) {
LAB_005f5249:
                    /* try { // try from 005f5249 to 005f5258 has its CatchHandler @ 005f5671 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(local_208,lVar26);
            }
            lVar26 = (*(code *)PTR_malloc_00713ae0)(lVar20);
            if (lVar26 == 0) {
              local_208 = 1;
              lVar26 = lVar20;
              goto LAB_005f5249;
            }
            local_308 = lVar26;
            (*(code *)PTR_memcpy_00713ae8)(lVar26,auVar41._0_8_,lVar20);
            pauVar19 = *(undefined1 (**) [16])(lVar25 + 0x10 + lVar28);
            local_d0 = lVar20;
          }
          if (pauVar19 != (undefined1 (*) [16])0x0) goto LAB_005f4c26;
LAB_005f4c8b:
          pppppppcVar30 = (char *******)0x1;
          local_2a8 = pppppppcVar23;
        }
        lVar24 = local_2f0;
        lVar26 = local_308;
        local_2b8._8_8_ = local_d0;
        local_2c8._8_8_ = lVar20;
        local_2c8._0_8_ = pauVar19;
        uStack_2a0 = (undefined1 *)((ulong)uStack_2a0 & 0xffffffffffffff00);
        local_2d8 = pauVar19;
        pppppppcStack_2d0 = pppppppcVar30;
        local_2b8._0_8_ = local_308;
        if (local_2f0 == local_300) {
                    /* try { // try from 005f4cf4 to 005f4cfd has its CatchHandler @ 005f5405 */
          FUN_004ea240(&local_300);
        }
        lVar20 = lVar24 * 0x40;
        auVar6._8_8_ = pppppppcStack_2d0;
        auVar6._0_8_ = local_2d8;
        plVar27 = (long *)(local_2f8 + 0x30 + lVar20);
        *plVar27 = (long)local_2a8;
        plVar27[1] = (long)uStack_2a0;
        plVar27 = (long *)(local_2f8 + 0x20 + lVar20);
        *plVar27 = local_2b8._0_8_;
        plVar27[1] = local_2b8._8_8_;
        puVar21 = (undefined8 *)(local_2f8 + 0x10 + lVar20);
        *puVar21 = local_2c8._0_8_;
        puVar21[1] = local_2c8._8_8_;
        *(undefined1 (*) [16])(local_2f8 + lVar20) = auVar6;
        local_2f0 = lVar24 + 1;
        lVar28 = lVar28 + 0x60;
        pppppppcVar23 = local_1c0;
      } while (lVar29 * 0x60 != lVar28);
      local_1c8 = 1;
      local_190 = local_1c0;
      param_2 = param_2 + 0x90;
      pppppppcVar23 = local_148;
      local_308 = lVar26;
      if (param_2 == local_d8) goto LAB_005f5096;
    }
    lVar29 = *(long *)(param_2 + 0x40);
    if (lVar29 != 0) goto LAB_005f4aef;
LAB_005f4d30:
    param_2 = param_2 + 0x90;
    pppppppcVar23 = local_148;
  } while (param_2 != local_d8);
LAB_005f5096:
  lVar29 = local_2f8;
  *local_1a0 = 2;
  if (local_2f0 != 0) {
    puVar21 = (undefined8 *)(local_2f8 + 0x20);
    lVar25 = local_2f0;
    do {
      if (0 < (long)puVar21[-1]) {
        (*(code *)puVar9)(*puVar21);
      }
      if (puVar21[-4] != 0) {
        (*(code *)puVar9)(puVar21[-3]);
      }
      puVar21 = puVar21 + 8;
      lVar25 = lVar25 + -1;
    } while (lVar25 != 0);
  }
LAB_005f50e6:
  if (local_300 != 0) {
    (*(code *)PTR_free_00713af8)(lVar29);
  }
  return;
LAB_005f3d88:
  lVar24 = lVar24 * 0x40;
  *(undefined1 *)(lVar29 + 0x38 + lVar24) = 1;
  if (*(long *)(lVar29 + 0x18 + lVar24) != -1) {
    lVar25 = *(long *)(lVar29 + lVar24 + 0x28);
    if (lVar25 == 0) {
      lVar29 = 1;
    }
    else {
      uVar3 = *(undefined8 *)(lVar29 + lVar24 + 0x20);
      lVar29 = (*(code *)PTR_malloc_00713ae0)(lVar25);
      if (lVar29 == 0) {
LAB_005f52a3:
                    /* try { // try from 005f52a3 to 005f52af has its CatchHandler @ 005f53b8 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar25);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar29,uVar3,lVar25);
    }
    if (0 < (long)local_1e8._0_8_) {
      (*(code *)puVar9)(auStack_258._0_8_);
    }
    auStack_258._8_8_ = lVar25;
    auStack_258._0_8_ = lVar29;
    local_260 = lVar25;
  }
  lVar29 = local_310;
  if (local_310 == local_320) {
                    /* try { // try from 005f3e1b to 005f3e24 has its CatchHandler @ 005f5342 */
    FUN_004ea710(&local_320);
  }
  lVar25 = lVar29 * 0x58;
  *(long *)(lStack_318 + 0x50 + lVar25) = lStack_210;
  puVar21 = (undefined8 *)(lStack_318 + 0x40 + lVar25);
  *puVar21 = CONCAT44(uStack_21c,uStack_220);
  puVar21[1] = local_218;
  puVar2 = (undefined4 *)(lStack_318 + 0x30 + lVar25);
  *puVar2 = (undefined4)uStack_230;
  puVar2[1] = uStack_230._4_4_;
  puVar2[2] = local_228;
  puVar2[3] = uStack_224;
  plVar14 = (long *)(lStack_318 + 0x20 + lVar25);
  *plVar14 = lStack_240;
  plVar14[1] = local_238;
  puVar21 = (undefined8 *)(lStack_318 + 0x10 + lVar25);
  *puVar21 = auStack_258._8_8_;
  puVar21[1] = lStack_248;
  *(long *)(lStack_318 + lVar25) = local_260;
  ((long *)(lStack_318 + lVar25))[1] = auStack_258._0_8_;
joined_r0x005f4939:
  local_310 = lVar29 + 1;
  if (0 < (long)local_370) {
    (*(code *)puVar9)(local_338);
  }
  pauVar19 = local_1d0;
  auVar43 = local_2b8;
  if (0 < (long)pppppppcVar23) {
    (*(code *)puVar9)(local_368);
    auVar43 = local_2b8;
  }
LAB_005f4494:
  plVar14 = local_2e8;
  if (local_2e8 == plVar27) goto LAB_005f49a0;
  goto LAB_005f39cb;
}

