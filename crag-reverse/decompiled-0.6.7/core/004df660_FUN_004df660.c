// FUN_004df660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004df660(long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  undefined1 auVar18 [15];
  undefined1 auVar19 [15];
  undefined1 auVar20 [15];
  undefined1 auVar21 [15];
  undefined1 auVar22 [15];
  undefined1 auVar23 [15];
  undefined1 auVar24 [15];
  undefined1 auVar25 [15];
  undefined1 auVar26 [15];
  undefined1 auVar27 [15];
  undefined1 auVar28 [15];
  undefined1 auVar29 [15];
  undefined1 auVar30 [15];
  undefined1 auVar31 [15];
  undefined1 auVar32 [15];
  undefined1 auVar33 [15];
  undefined3 uVar34;
  undefined5 uVar35;
  undefined1 auVar36 [12];
  undefined1 auVar37 [14];
  undefined *puVar38;
  int iVar39;
  ulong uVar40;
  long **pplVar41;
  long *plVar42;
  long *plVar43;
  char *pcVar44;
  ulong uVar45;
  long **pplVar46;
  long extraout_RDX;
  char cVar47;
  long lVar48;
  ulong uVar49;
  char *pcVar50;
  uint uVar51;
  char *pcVar52;
  long lVar53;
  undefined8 uVar54;
  byte bVar55;
  int *piVar56;
  char *pcVar57;
  long lVar58;
  long lVar59;
  undefined1 *puVar60;
  long lVar61;
  long lVar62;
  bool bVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  long *local_260;
  byte *local_258;
  undefined1 *local_238;
  long local_230;
  byte local_228;
  char cStack_227;
  char cStack_226;
  char cStack_225;
  char cStack_224;
  char cStack_223;
  char cStack_222;
  char cStack_221;
  byte bStack_220;
  char cStack_21f;
  char cStack_21e;
  char cStack_21d;
  char cStack_21c;
  char cStack_21b;
  char cStack_21a;
  char cStack_219;
  undefined1 local_218 [16];
  ulong local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  ulong local_1c8;
  byte local_1c0;
  undefined4 local_1bf;
  undefined2 local_1bb;
  undefined1 local_1b9;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  long local_1a0;
  long *local_198;
  long *plStack_190;
  long *local_188;
  undefined8 uStack_180;
  ulong local_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  byte local_130;
  undefined4 local_12f;
  undefined2 local_12b;
  undefined1 local_129;
  long local_128;
  undefined1 *local_120;
  long *local_118;
  long local_110;
  long local_108;
  ulong local_100;
  long *local_f8;
  long *plStack_f0;
  long *local_e8;
  undefined8 uStack_e0;
  long *local_d8;
  undefined8 local_d0;
  long *local_c8;
  long *local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  byte *local_98;
  undefined1 *puStack_90;
  long local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulong local_60;
  undefined1 local_50 [8];
  undefined8 local_48;
  undefined8 local_38;
  
  FUN_0021f320(&local_110,param_2,param_3,&DAT_00189957,2,&DAT_0018d314,1);
  uStack_200 = local_100;
  if ((1 < local_100) && (*(short *)(local_108 + -2 + local_100) == 0xa0a)) {
    uStack_200 = local_100 - 2;
  }
  local_1b8 = 0;
  local_1b0 = 8;
  local_1a8 = 0;
  local_228 = 0;
  cStack_227 = '\0';
  cStack_226 = '\0';
  cStack_225 = '\0';
  cStack_224 = '\0';
  cStack_223 = '\0';
  cStack_222 = '\0';
  cStack_221 = '\0';
  bStack_220 = (byte)uStack_200;
  cStack_21f = (char)(uStack_200 >> 8);
  cStack_21e = (char)(uStack_200 >> 0x10);
  cStack_21d = (char)(uStack_200 >> 0x18);
  cStack_21c = (char)(uStack_200 >> 0x20);
  cStack_21b = (char)(uStack_200 >> 0x28);
  cStack_21a = (char)(uStack_200 >> 0x30);
  cStack_219 = (char)(uStack_200 >> 0x38);
  local_218._8_8_ = uStack_200;
  local_218._0_8_ = local_108;
  local_208 = 0;
  local_1f8 = 0xa0000000a;
  uStack_1f0 = CONCAT71(uStack_1f0._1_7_,1);
  local_1e8 = CONCAT62(local_1e8._2_6_,1);
  lVar48 = 8;
  lVar62 = 0;
  do {
    uVar54 = local_218._0_8_;
                    /* try { // try from 004df783 to 004df87e has its CatchHandler @ 004e10e9 */
    FUN_006367b0(&local_198,local_218);
    if ((int)local_198 == 1) {
      lVar61 = CONCAT17(cStack_221,
                        CONCAT16(cStack_222,
                                 CONCAT15(cStack_223,
                                          CONCAT14(cStack_224,
                                                   CONCAT13(cStack_225,
                                                            CONCAT12(cStack_226,
                                                                     CONCAT11(cStack_227,local_228))
                                                           )))));
      uVar40 = (long)plStack_190 - lVar61;
      piVar56 = (int *)(uVar54 + lVar61);
      local_228 = (byte)local_188;
      cStack_227 = (char)((ulong)local_188 >> 8);
      cStack_226 = (char)((ulong)local_188 >> 0x10);
      cStack_225 = (char)((ulong)local_188 >> 0x18);
      cStack_224 = (char)((ulong)local_188 >> 0x20);
      cStack_223 = (char)((ulong)local_188 >> 0x28);
      cStack_222 = (char)((ulong)local_188 >> 0x30);
      cStack_221 = (char)((ulong)local_188 >> 0x38);
    }
    else {
      if (local_1e8._1_1_ != '\0') break;
      local_1e8._0_2_ = CONCAT11(1,(byte)local_1e8);
      lVar61 = CONCAT17(cStack_221,
                        CONCAT16(cStack_222,
                                 CONCAT15(cStack_223,
                                          CONCAT14(cStack_224,
                                                   CONCAT13(cStack_225,
                                                            CONCAT12(cStack_226,
                                                                     CONCAT11(cStack_227,local_228))
                                                           )))));
      uVar40 = CONCAT17(cStack_219,
                        CONCAT16(cStack_21a,
                                 CONCAT15(cStack_21b,
                                          CONCAT14(cStack_21c,
                                                   CONCAT13(cStack_21d,
                                                            CONCAT12(cStack_21e,
                                                                     CONCAT11(cStack_21f,bStack_220)
                                                                    )))))) - lVar61;
      if ((uVar40 != 0 | (byte)local_1e8) != 1) break;
      piVar56 = (int *)(lVar61 + local_218._0_8_);
    }
    if ((4 < uVar40) && ((char)piVar56[1] == ':' && *piVar56 == 0x61746164)) {
      pcVar57 = (char *)((long)piVar56 + 5);
      lVar61 = uVar40 - 5;
      if (lVar61 == 0) {
        lVar61 = 0;
      }
      else if (*pcVar57 == ' ') {
        lVar61 = uVar40 - 6;
        pcVar57 = (char *)((long)piVar56 + 6);
      }
      if (lVar62 == local_1b8) {
        FUN_004eaa90(&local_1b8);
        lVar48 = local_1b0;
      }
      *(char **)(lVar48 + lVar62 * 0x10) = pcVar57;
      *(long *)(lVar48 + 8 + lVar62 * 0x10) = lVar61;
      lVar62 = lVar62 + 1;
      local_1a8 = lVar62;
    }
  } while (local_1e8._1_1_ == '\0');
  lVar48 = local_1b0;
  if (lVar62 != 0) {
                    /* try { // try from 004df89d to 004df8b9 has its CatchHandler @ 004e10e7 */
    FUN_00242f90(&local_228,local_1b0,lVar62,&DAT_0018d314,1);
    lVar62 = CONCAT17(cStack_221,
                      CONCAT16(cStack_222,
                               CONCAT15(cStack_223,
                                        CONCAT14(cStack_224,
                                                 CONCAT13(cStack_225,
                                                          CONCAT12(cStack_226,
                                                                   CONCAT11(cStack_227,local_228))))
                                       )));
    uVar40 = CONCAT17(cStack_219,
                      CONCAT16(cStack_21a,
                               CONCAT15(cStack_21b,
                                        CONCAT14(cStack_21c,
                                                 CONCAT13(cStack_21d,
                                                          CONCAT12(cStack_21e,
                                                                   CONCAT11(cStack_21f,bStack_220)))
                                                ))));
    uStack_200 = local_218._0_8_;
    local_228 = bStack_220;
    cStack_227 = cStack_21f;
    cStack_226 = cStack_21e;
    cStack_225 = cStack_21d;
    cStack_224 = cStack_21c;
    cStack_223 = cStack_21b;
    cStack_222 = cStack_21a;
    cStack_221 = cStack_219;
    bStack_220 = local_218[0];
    cStack_21f = local_218[1];
    cStack_21e = local_218[2];
    cStack_21d = local_218[3];
    cStack_21c = local_218[4];
    cStack_21b = local_218[5];
    cStack_21a = local_218[6];
    cStack_219 = local_218[7];
    local_218 = (undefined1  [16])0x0;
                    /* try { // try from 004df8e7 to 004df8f8 has its CatchHandler @ 004e10d4 */
    local_208 = uVar40;
    FUN_00235020(&local_198,&local_228);
    plVar43 = plStack_190;
    if ((char)local_198 == -1) {
      if (*plStack_190 == 1) {
        uVar49 = plStack_190[1];
        if ((1 < ((uint)uVar49 & 3) - 2) && ((uVar49 & 3) != 0)) {
                    /* try { // try from 004dfc88 to 004dfc8a has its CatchHandler @ 004e10c6 */
          (**(code **)(uVar49 + 0x17))(uVar49 - 1);
        }
      }
      else if ((*plStack_190 == 0) && (plStack_190[2] != 0)) {
        (*(code *)PTR_free_00713af8)(plStack_190[1]);
      }
      (*(code *)PTR_free_00713af8)(plVar43);
      if (lVar62 != 0) {
        (*(code *)PTR_free_00713af8)(uVar40);
      }
    }
    else {
      local_e8 = local_188;
      uStack_e0 = uStack_180;
      local_f8 = local_198;
      plStack_f0 = plStack_190;
      if (lVar62 != 0) {
        (*(code *)PTR_free_00713af8)(uVar40);
      }
      puVar38 = PTR_memcmp_00713af0;
      local_b8 = lVar48;
      if (((char)local_f8 == '\x05') && (plStack_f0 != (long *)0x0)) {
        local_260 = local_e8;
        plVar43 = plStack_f0;
        do {
          uVar40 = (ulong)*(ushort *)((long)plVar43 + 0x272);
          lVar48 = (ulong)((uint)*(ushort *)((long)plVar43 + 0x272) * 8) * 3;
          uVar49 = 0xffffffffffffffff;
          plVar42 = plVar43 + 0x2d;
          do {
            if (lVar48 == 0) goto LAB_004dfa0a;
            uVar45 = plVar42[2];
            lVar62 = uVar45 - 8;
            if (7 < uVar45) {
              uVar45 = 8;
            }
            iVar39 = (*(code *)puVar38)(&DAT_001596b0,plVar42[1],uVar45);
            lVar62 = -lVar62;
            if (iVar39 != 0) {
              lVar62 = (long)iVar39;
            }
            uVar49 = uVar49 + 1;
            lVar48 = lVar48 + -0x18;
            plVar42 = plVar42 + 3;
          } while ((char)((0 < lVar62) - (lVar62 < 0)) == '\x01');
          uVar40 = uVar49;
          if (0 < lVar62 == lVar62 < 0) {
            pplVar46 = (long **)(plVar43 + uVar49 * 4);
            goto LAB_004dfa74;
          }
LAB_004dfa0a:
          bVar63 = local_260 == (long *)0x0;
          local_260 = (long *)((long)local_260 + -1);
          if (bVar63) break;
          plVar43 = (long *)plVar43[uVar40 + 0x4f];
        } while( true );
      }
      pplVar46 = (long **)0x0;
LAB_004dfa74:
      pplVar41 = pplVar46;
      if (pplVar46 == (long **)0x0) {
        pplVar41 = &local_f8;
      }
      if (*(char *)pplVar41 == '\x05') {
        pplVar41 = pplVar46;
        if (pplVar46 == (long **)0x0) {
          pplVar41 = &local_f8;
        }
        plVar43 = pplVar41[1];
        if (plVar43 != (long *)0x0) {
          pplVar41 = &local_f8;
          if (pplVar46 != (long **)0x0) {
            pplVar41 = pplVar46;
          }
          local_260 = pplVar41[2];
          while( true ) {
            uVar40 = (ulong)*(ushort *)((long)plVar43 + 0x272);
            lVar48 = (ulong)((uint)*(ushort *)((long)plVar43 + 0x272) * 8) * 3;
            uVar49 = 0xffffffffffffffff;
            plVar42 = plVar43 + 0x2d;
            do {
              if (lVar48 == 0) goto LAB_004dfb48;
              uVar45 = plVar42[2];
              lVar62 = uVar45 - 10;
              if (9 < uVar45) {
                uVar45 = 10;
              }
              iVar39 = (*(code *)PTR_memcmp_00713af0)(&DAT_001707dc,plVar42[1],uVar45);
              lVar62 = -lVar62;
              if (iVar39 != 0) {
                lVar62 = (long)iVar39;
              }
              uVar49 = uVar49 + 1;
              lVar48 = lVar48 + -0x18;
              plVar42 = plVar42 + 3;
            } while ((char)((0 < lVar62) - (lVar62 < 0)) == '\x01');
            uVar40 = uVar49;
            if (0 < lVar62 == lVar62 < 0) break;
LAB_004dfb48:
            bVar63 = local_260 == (long *)0x0;
            local_260 = (long *)((long)local_260 + -1);
            if (bVar63) goto LAB_004dfe0e;
            plVar43 = (long *)plVar43[uVar40 + 0x4f];
          }
          if (((((char)plVar43[uVar49 * 4] == '\x04') && (plVar43[uVar49 * 4 + 3] != 0)) &&
              (pcVar57 = (char *)plVar43[uVar49 * 4 + 2], *pcVar57 == '\x05')) &&
             (lVar48 = *(long *)(pcVar57 + 8), lVar48 != 0)) {
            local_260 = *(long **)(pcVar57 + 0x10);
            goto LAB_004dfbc0;
          }
        }
      }
LAB_004dfe0e:
                    /* try { // try from 004dfe0e to 004dfe1a has its CatchHandler @ 004e10e7 */
      FUN_00281130(&local_f8);
    }
  }
  if (local_1b8 == 0) goto LAB_004dfe34;
  lVar48 = local_1b0;
LAB_004dfe2e:
  (*(code *)PTR_free_00713af8)(lVar48);
LAB_004dfe34:
  if (local_110 != 0) {
    (*(code *)PTR_free_00713af8)(local_108);
  }
  return;
LAB_004dfbc0:
  uVar40 = (ulong)*(ushort *)(lVar48 + 0x272);
  lVar62 = (ulong)((uint)*(ushort *)(lVar48 + 0x272) * 8) * 3;
  uVar49 = 0xffffffffffffffff;
  lVar61 = lVar48 + 0x168;
  do {
    if (lVar62 == 0) goto LAB_004dfc48;
    uVar45 = *(ulong *)(lVar61 + 0x10);
    lVar58 = uVar45 - 7;
    if (6 < uVar45) {
      uVar45 = 7;
    }
    iVar39 = (*(code *)PTR_memcmp_00713af0)("content",*(undefined8 *)(lVar61 + 8),uVar45);
    lVar58 = -lVar58;
    if (iVar39 != 0) {
      lVar58 = (long)iVar39;
    }
    uVar49 = uVar49 + 1;
    lVar62 = lVar62 + -0x18;
    lVar61 = lVar61 + 0x18;
  } while ((char)((0 < lVar58) - (lVar58 < 0)) == '\x01');
  uVar40 = uVar49;
  if (0 < lVar58 == lVar58 < 0) {
    if (*(char *)(lVar48 + uVar49 * 0x20) == '\x05') {
      lVar48 = lVar48 + uVar49 * 0x20;
      lVar62 = *(long *)(lVar48 + 8);
      if (lVar62 != 0) {
        local_260 = *(long **)(lVar48 + 0x10);
        goto LAB_004dfce5;
      }
    }
    goto LAB_004dfe0e;
  }
LAB_004dfc48:
  bVar63 = local_260 == (long *)0x0;
  local_260 = (long *)((long)local_260 + -1);
  if (bVar63) goto LAB_004dfe0e;
  lVar48 = *(long *)(lVar48 + 0x278 + uVar40 * 8);
  goto LAB_004dfbc0;
LAB_004dfce5:
  uVar40 = (ulong)*(ushort *)(lVar62 + 0x272);
  lVar48 = (ulong)((uint)*(ushort *)(lVar62 + 0x272) * 8) * 3;
  uVar49 = 0xffffffffffffffff;
  lVar61 = lVar62 + 0x168;
  do {
    if (lVar48 == 0) goto LAB_004dfd67;
    uVar45 = *(ulong *)(lVar61 + 0x10);
    lVar58 = uVar45 - 5;
    if (4 < uVar45) {
      uVar45 = 5;
    }
    iVar39 = (*(code *)PTR_memcmp_00713af0)("parts",*(undefined8 *)(lVar61 + 8),uVar45);
    lVar58 = -lVar58;
    if (iVar39 != 0) {
      lVar58 = (long)iVar39;
    }
    uVar49 = uVar49 + 1;
    lVar48 = lVar48 + -0x18;
    lVar61 = lVar61 + 0x18;
  } while ((char)((0 < lVar58) - (lVar58 < 0)) == '\x01');
  uVar40 = uVar49;
  if (0 < lVar58 == lVar58 < 0) {
    if (*(char *)(lVar62 + uVar49 * 0x20) == '\x04') {
      lVar62 = lVar62 + uVar49 * 0x20;
      local_48 = 0;
      local_38 = 0;
      local_50[0] = 5;
      lVar48 = *(long *)(lVar62 + 0x18);
      if (lVar48 == 0) goto LAB_004e0ffe;
      pcVar57 = *(char **)(lVar62 + 0x10);
      pcVar44 = pcVar57 + lVar48 * 0x20;
      local_118 = param_1 + 9;
      local_c8 = param_1 + 3;
      local_c0 = param_1 + 6;
      goto LAB_004dfea2;
    }
    goto LAB_004dfe0e;
  }
LAB_004dfd67:
  bVar63 = local_260 == (long *)0x0;
  local_260 = (long *)((long)local_260 + -1);
  if (bVar63) goto LAB_004dfe0e;
  lVar62 = *(long *)(lVar62 + 0x278 + uVar40 * 8);
  goto LAB_004dfce5;
LAB_004dfea2:
  cVar47 = *pcVar57;
  if (cVar47 == '\x05') {
    lVar48 = *(long *)(pcVar57 + 8);
    if (lVar48 != 0) {
      lVar62 = *(long *)(pcVar57 + 0x10);
      lVar61 = lVar48;
      do {
        uVar40 = (ulong)*(ushort *)(lVar61 + 0x272);
        lVar58 = (ulong)((uint)*(ushort *)(lVar61 + 0x272) * 8) * 3;
        uVar49 = 0xffffffffffffffff;
        lVar53 = lVar61 + 0x168;
        do {
          if (lVar58 == 0) goto LAB_004dff4f;
          uVar45 = *(ulong *)(lVar53 + 0x10);
          lVar59 = uVar45 - 0x10;
          if (0xf < uVar45) {
            uVar45 = 0x10;
          }
          iVar39 = (*(code *)PTR_memcmp_00713af0)(&DAT_00154d20,*(undefined8 *)(lVar53 + 8),uVar45);
          lVar59 = -lVar59;
          if (iVar39 != 0) {
            lVar59 = (long)iVar39;
          }
          uVar49 = uVar49 + 1;
          lVar58 = lVar58 + -0x18;
          lVar53 = lVar53 + 0x18;
        } while ((char)((0 < lVar59) - (lVar59 < 0)) == '\x01');
        uVar40 = uVar49;
        if (0 < lVar59 == lVar59 < 0) {
          pcVar50 = (char *)(lVar61 + uVar49 * 0x20);
          if (*pcVar50 != '\x03') break;
          goto LAB_004dff7b;
        }
LAB_004dff4f:
        bVar63 = lVar62 == 0;
        lVar62 = lVar62 + -1;
        if (bVar63) goto LAB_004e0071;
        lVar61 = *(long *)(lVar61 + 0x278 + uVar40 * 8);
      } while( true );
    }
    goto LAB_004e0142;
  }
  goto LAB_004e0380;
LAB_004e0071:
  lVar62 = *(long *)(pcVar57 + 0x10);
  do {
    uVar40 = (ulong)*(ushort *)(lVar48 + 0x272);
    lVar61 = (ulong)((uint)*(ushort *)(lVar48 + 0x272) * 8) * 3;
    uVar49 = 0xffffffffffffffff;
    lVar58 = lVar48 + 0x168;
    do {
      if (lVar61 == 0) goto LAB_004e0107;
      uVar45 = *(ulong *)(lVar58 + 0x10);
      lVar53 = uVar45 - 0x11;
      if (0x10 < uVar45) {
        uVar45 = 0x11;
      }
      iVar39 = (*(code *)PTR_memcmp_00713af0)
                         ("thought_signature",*(undefined8 *)(lVar58 + 8),uVar45);
      lVar53 = -lVar53;
      if (iVar39 != 0) {
        lVar53 = (long)iVar39;
      }
      uVar49 = uVar49 + 1;
      lVar61 = lVar61 + -0x18;
      lVar58 = lVar58 + 0x18;
    } while ((char)((0 < lVar53) - (lVar53 < 0)) == '\x01');
    uVar40 = uVar49;
    if (0 < lVar53 == lVar53 < 0) {
      pcVar50 = (char *)(lVar48 + uVar49 * 0x20);
      if (*pcVar50 == '\x03') break;
      goto LAB_004e0142;
    }
LAB_004e0107:
    bVar63 = lVar62 == 0;
    lVar62 = lVar62 + -1;
    if (bVar63) goto LAB_004dffca;
    lVar48 = *(long *)(lVar48 + 0x278 + uVar40 * 8);
  } while( true );
LAB_004dff7b:
  puVar60 = *(undefined1 **)(pcVar50 + 0x18);
  if (puVar60 == (undefined1 *)0x0) {
LAB_004dffca:
    lVar48 = *(long *)(pcVar57 + 8);
  }
  else {
    uVar54 = *(undefined8 *)(pcVar50 + 0x10);
    lVar48 = param_1[10];
    lVar62 = param_1[0xb];
    if (lVar62 != 0) {
      lVar61 = 0;
      do {
        if ((*(undefined1 **)(lVar48 + 0x10 + lVar61) == puVar60) &&
           (iVar39 = (*(code *)PTR_bcmp_00713b08)
                               (*(undefined8 *)(lVar48 + 8 + lVar61),uVar54,puVar60), iVar39 == 0))
        goto LAB_004dffca;
        lVar61 = lVar61 + 0x18;
      } while (lVar62 * 0x18 != lVar61);
    }
    if ((long)puVar60 < 0) {
      local_258 = (byte *)0x0;
LAB_004e103a:
                    /* try { // try from 004e103a to 004e1046 has its CatchHandler @ 004e1101 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(local_258,local_238);
    }
    local_258 = (byte *)0x1;
    local_238 = (undefined1 *)FUN_0064f820(puVar60,1);
    if (local_238 == (undefined1 *)0x0) {
      local_238 = puVar60;
      goto LAB_004e103a;
    }
    (*(code *)PTR_memcpy_00713ae8)(local_238,uVar54,puVar60);
    if (lVar62 == *local_118) {
                    /* try { // try from 004e002c to 004e0038 has its CatchHandler @ 004e108f */
      FUN_006b2570(local_118);
      lVar48 = param_1[10];
    }
    *(undefined1 **)(lVar48 + lVar62 * 0x18) = puVar60;
    *(undefined1 **)(lVar48 + 8 + lVar62 * 0x18) = local_238;
    *(undefined1 **)(lVar48 + 0x10 + lVar62 * 0x18) = puVar60;
    param_1[0xb] = lVar62 + 1;
    cVar47 = *pcVar57;
    if (cVar47 != '\x05') goto LAB_004e0380;
LAB_004e0142:
    lVar48 = *(long *)(pcVar57 + 8);
  }
  if (lVar48 != 0) {
    lVar62 = *(long *)(pcVar57 + 0x10);
    while( true ) {
      uVar40 = (ulong)*(ushort *)(lVar48 + 0x272);
      lVar61 = (ulong)((uint)*(ushort *)(lVar48 + 0x272) * 8) * 3;
      uVar49 = 0xffffffffffffffff;
      lVar58 = lVar48 + 0x168;
      do {
        if (lVar61 == 0) goto LAB_004e01de;
        uVar45 = *(ulong *)(lVar58 + 0x10);
        lVar53 = uVar45 - 4;
        if (3 < uVar45) {
          uVar45 = 4;
        }
        iVar39 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(lVar58 + 8),uVar45);
        lVar53 = -lVar53;
        if (iVar39 != 0) {
          lVar53 = (long)iVar39;
        }
        uVar49 = uVar49 + 1;
        lVar61 = lVar61 + -0x18;
        lVar58 = lVar58 + 0x18;
      } while ((char)((0 < lVar53) - (lVar53 < 0)) == '\x01');
      uVar40 = uVar49;
      if (0 < lVar53 == lVar53 < 0) break;
LAB_004e01de:
      bVar63 = lVar62 == 0;
      lVar62 = lVar62 + -1;
      if (bVar63) goto LAB_004e02b3;
      lVar48 = *(long *)(lVar48 + 0x278 + uVar40 * 8);
    }
    if (*(char *)(lVar48 + uVar49 * 0x20) == '\x03') {
      lVar48 = lVar48 + uVar49 * 0x20;
      uVar54 = *(undefined8 *)(lVar48 + 0x10);
      uVar40 = *(ulong *)(lVar48 + 0x18);
      pcVar50 = (char *)FUN_0068b710("thought",7,pcVar57);
      if (((pcVar50 == (char *)0x0) || (*pcVar50 != '\x01')) || (pcVar50[1] == '\0')) {
        if (uVar40 != 0) {
          *(undefined1 *)(param_1 + 0xc) = 1;
        }
        uVar49 = param_1[2];
        puVar60 = (undefined1 *)(uVar49 + uVar40);
        if (CARRY8(uVar49,uVar40)) {
          puVar60 = (undefined1 *)0xffffffffffffffff;
        }
        if (puVar60 < &LAB_00400001) {
          if (*param_1 - uVar49 < uVar40) {
                    /* try { // try from 004e0fdc to 004e0ff4 has its CatchHandler @ 004e10bf */
            FUN_002ca600(param_1,uVar49,uVar40,1,1);
            uVar49 = param_1[2];
          }
          else if (uVar40 == 0) {
            param_1[2] = (long)(uVar49 + uVar40);
            goto LAB_004e02b3;
          }
          (*(code *)PTR_memcpy_00713ae8)(param_1[1] + uVar49,uVar54,uVar40);
          cVar47 = *pcVar57;
          param_1[2] = uVar49 + uVar40;
          if (cVar47 != '\x05') goto LAB_004e0380;
        }
      }
    }
  }
LAB_004e02b3:
  lVar48 = *(long *)(pcVar57 + 8);
  cVar47 = '\x05';
  if (lVar48 != 0) {
    lVar62 = *(long *)(pcVar57 + 0x10);
    do {
      uVar40 = (ulong)*(ushort *)(lVar48 + 0x272);
      lVar61 = (ulong)((uint)*(ushort *)(lVar48 + 0x272) * 8) * 3;
      uVar49 = 0xffffffffffffffff;
      lVar58 = lVar48 + 0x168;
      do {
        if (lVar61 == 0) goto LAB_004e0351;
        uVar45 = *(ulong *)(lVar58 + 0x10);
        lVar53 = uVar45 - 0xc;
        if (0xb < uVar45) {
          uVar45 = 0xc;
        }
        iVar39 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016cabf,*(undefined8 *)(lVar58 + 8),uVar45);
        lVar53 = -lVar53;
        if (iVar39 != 0) {
          lVar53 = (long)iVar39;
        }
        uVar49 = uVar49 + 1;
        lVar61 = lVar61 + -0x18;
        lVar58 = lVar58 + 0x18;
      } while ((char)((0 < lVar53) - (lVar53 < 0)) == '\x01');
      uVar40 = uVar49;
      if (0 < lVar53 == lVar53 < 0) {
        pcVar50 = (char *)(lVar48 + uVar49 * 0x20);
        cVar47 = '\x05';
        goto LAB_004e039a;
      }
LAB_004e0351:
      bVar63 = lVar62 == 0;
      lVar62 = lVar62 + -1;
      if (bVar63) goto LAB_004e0379;
      lVar48 = *(long *)(lVar48 + 0x278 + uVar40 * 8);
    } while( true );
  }
  goto LAB_004e0380;
LAB_004e0379:
  cVar47 = '\x05';
LAB_004e0380:
  pcVar50 = (char *)FUN_0068b710(&DAT_0016c800,0xd,pcVar57);
  if (pcVar50 != (char *)0x0) {
LAB_004e039a:
    if ((*pcVar50 == '\x05') && (lVar48 = *(long *)(pcVar50 + 8), lVar48 != 0)) {
      local_230 = *(long *)(pcVar50 + 0x10);
      lVar62 = local_230;
      local_1a0 = lVar48;
      while( true ) {
        uVar40 = (ulong)*(ushort *)(lVar48 + 0x272);
        lVar61 = (ulong)((uint)*(ushort *)(lVar48 + 0x272) * 8) * 3;
        uVar49 = 0xffffffffffffffff;
        lVar58 = lVar48 + 0x168;
        do {
          if (lVar61 == 0) goto LAB_004e0453;
          uVar45 = *(ulong *)(lVar58 + 0x10);
          lVar53 = uVar45 - 4;
          if (3 < uVar45) {
            uVar45 = 4;
          }
          iVar39 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b40,*(undefined8 *)(lVar58 + 8),uVar45);
          lVar53 = -lVar53;
          if (iVar39 != 0) {
            lVar53 = (long)iVar39;
          }
          uVar49 = uVar49 + 1;
          lVar61 = lVar61 + -0x18;
          lVar58 = lVar58 + 0x18;
        } while ((char)((0 < lVar53) - (lVar53 < 0)) == '\x01');
        uVar40 = uVar49;
        if (0 < lVar53 == lVar53 < 0) break;
LAB_004e0453:
        bVar63 = lVar62 == 0;
        lVar62 = lVar62 + -1;
        if (bVar63) goto joined_r0x004e0555;
        lVar48 = *(long *)(lVar48 + 0x278 + uVar40 * 8);
      }
      if (*(char *)(lVar48 + uVar49 * 0x20) == '\x03') {
        lVar48 = lVar48 + uVar49 * 0x20;
        plVar43 = *(long **)(lVar48 + 0x18);
        if (plVar43 != (long *)0x0) {
          local_d0 = *(undefined8 *)(lVar48 + 0x10);
          lVar48 = local_1a0;
          goto LAB_004e04a2;
        }
      }
    }
  }
  goto joined_r0x004e0555;
LAB_004e04a2:
  uVar40 = (ulong)*(ushort *)(lVar48 + 0x272);
  lVar62 = (ulong)((uint)*(ushort *)(lVar48 + 0x272) * 8) * 3;
  uVar49 = 0xffffffffffffffff;
  lVar61 = lVar48 + 0x168;
  do {
    if (lVar62 == 0) goto LAB_004e0529;
    uVar45 = *(ulong *)(lVar61 + 0x10);
    lVar58 = uVar45 - 2;
    if (1 < uVar45) {
      uVar45 = 2;
    }
    iVar39 = (*(code *)PTR_memcmp_00713af0)("id",*(undefined8 *)(lVar61 + 8),uVar45);
    lVar58 = -lVar58;
    if (iVar39 != 0) {
      lVar58 = (long)iVar39;
    }
    uVar49 = uVar49 + 1;
    lVar62 = lVar62 + -0x18;
    lVar61 = lVar61 + 0x18;
  } while ((char)((0 < lVar58) - (lVar58 < 0)) == '\x01');
  uVar40 = uVar49;
  if (0 < lVar58 == lVar58 < 0) {
    local_258 = (byte *)0xffffffffffffffff;
    if (*(char *)(lVar48 + uVar49 * 0x20) != '\x03') goto LAB_004e06bc;
    lVar48 = lVar48 + uVar49 * 0x20;
    uVar54 = *(undefined8 *)(lVar48 + 0x10);
    lVar48 = *(long *)(lVar48 + 0x18);
    FUN_004f3fa0(&local_228,lVar48,1,1);
    local_258 = (byte *)CONCAT17(cStack_219,
                                 CONCAT16(cStack_21a,
                                          CONCAT15(cStack_21b,
                                                   CONCAT14(cStack_21c,
                                                            CONCAT13(cStack_21d,
                                                                     CONCAT12(cStack_21e,
                                                                              CONCAT11(cStack_21f,
                                                                                       bStack_220)))
                                                           ))));
    if (CONCAT13(cStack_225,CONCAT12(cStack_226,CONCAT11(cStack_227,local_228))) == 1) {
      local_238 = (undefined1 *)local_218._0_8_;
      goto LAB_004e103a;
    }
    local_120 = (undefined1 *)local_218._0_8_;
    if (lVar48 == 0) {
      local_128 = 0;
    }
    else {
      local_128 = lVar48;
      (*(code *)PTR_memcpy_00713ae8)(local_218._0_8_,uVar54,lVar48);
    }
    goto LAB_004e06bc;
  }
LAB_004e0529:
  bVar63 = local_230 == 0;
  local_230 = local_230 + -1;
  if (bVar63) goto LAB_004e06a9;
  lVar48 = *(long *)(lVar48 + 0x278 + uVar40 * 8);
  goto LAB_004e04a2;
LAB_004e0fd4:
  puVar60 = (undefined1 *)0x0;
  goto LAB_004e0786;
LAB_004e0a01:
  uVar40 = (ulong)*(ushort *)(lVar62 + 0x272);
  lVar48 = (ulong)((uint)*(ushort *)(lVar62 + 0x272) * 8) * 3;
  uVar49 = 0xffffffffffffffff;
  lVar58 = lVar62 + 0x168;
  do {
    if (lVar48 == 0) goto LAB_004e0a87;
    uVar45 = *(ulong *)(lVar58 + 0x10);
    lVar53 = uVar45 - 8;
    if (7 < uVar45) {
      uVar45 = 8;
    }
    iVar39 = (*(code *)PTR_memcmp_00713af0)(&DAT_001594f0,*(undefined8 *)(lVar58 + 8),uVar45);
    lVar53 = -lVar53;
    if (iVar39 != 0) {
      lVar53 = (long)iVar39;
    }
    uVar49 = uVar49 + 1;
    lVar48 = lVar48 + -0x18;
    lVar58 = lVar58 + 0x18;
  } while ((char)((0 < lVar53) - (lVar53 < 0)) == '\x01');
  uVar40 = uVar49;
  if (0 < lVar53 == lVar53 < 0) {
    pcVar50 = (char *)(lVar62 + uVar49 * 0x20);
    cVar47 = *pcVar50;
    goto joined_r0x004e0ab5;
  }
LAB_004e0a87:
  bVar63 = lVar61 == 0;
  lVar61 = lVar61 + -1;
  if (bVar63) goto LAB_004e0b80;
  lVar62 = *(long *)(lVar62 + 0x278 + uVar40 * 8);
  goto LAB_004e0a01;
LAB_004e0b80:
  uVar40 = (ulong)*(ushort *)((long)local_258 + 0x272);
  lVar48 = (ulong)((uint)*(ushort *)((long)local_258 + 0x272) * 8) * 3;
  uVar49 = 0xffffffffffffffff;
  lVar62 = (long)local_258 + 0x168;
  do {
    if (lVar48 == 0) goto LAB_004e0b55;
    uVar45 = *(ulong *)(lVar62 + 0x10);
    lVar61 = uVar45 - 9;
    if (8 < uVar45) {
      uVar45 = 9;
    }
    iVar39 = (*(code *)PTR_memcmp_00713af0)("mime_type",*(undefined8 *)(lVar62 + 8),uVar45);
    lVar61 = -lVar61;
    if (iVar39 != 0) {
      lVar61 = (long)iVar39;
    }
    uVar49 = uVar49 + 1;
    lVar48 = lVar48 + -0x18;
    lVar62 = lVar62 + 0x18;
  } while ((char)((0 < lVar61) - (lVar61 < 0)) == '\x01');
  uVar40 = uVar49;
  if (0 < lVar61 != lVar61 < 0) {
LAB_004e0b55:
    bVar63 = local_230 != 0;
    local_230 = local_230 + -1;
    if (bVar63) goto code_r0x004e0b6e;
    goto LAB_004e0c2a;
  }
  pcVar50 = (char *)((long)local_258 + uVar49 * 0x20);
  cVar47 = *pcVar50;
joined_r0x004e0ab5:
  if (cVar47 == '\x03') {
    pcVar52 = *(char **)(pcVar50 + 0x10);
    uVar40 = *(ulong *)(pcVar50 + 0x18);
    local_140 = (undefined1  [16])0x0;
    local_150 = (undefined1  [16])0x0;
    auStack_160 = (undefined1  [16])0x0;
    auStack_170 = (undefined1  [16])0x0;
    local_130 = 0;
    local_178 = 0;
    local_198 = _DAT_0015e280;
    plStack_190 = _UNK_0015e288;
    local_188 = _DAT_0015e290;
    uStack_180 = _UNK_0015e298;
    if (0x3f < uVar40) {
      local_178 = uVar40 >> 6;
      FUN_0068b910(&local_198,pcVar52);
      pcVar52 = pcVar52 + (uVar40 & 0x7fffffffffffffc0);
      uVar40 = (ulong)((uint)uVar40 & 0x3f);
    }
  }
  else {
LAB_004e0c2a:
    local_140 = (undefined1  [16])0x0;
    local_150 = (undefined1  [16])0x0;
    auStack_160 = (undefined1  [16])0x0;
    auStack_170 = (undefined1  [16])0x0;
    local_188 = _DAT_0015e290;
    uStack_180 = _UNK_0015e298;
    local_198 = _DAT_0015e280;
    plStack_190 = _UNK_0015e288;
    local_178 = 0;
    uVar40 = 0x18;
    pcVar52 = "application/octet-streamInvalid padding";
  }
  (*(code *)PTR_memcpy_00713ae8)(auStack_170,pcVar52,uVar40);
  local_130 = (byte)uVar40;
  if (uVar40 == 0x3f) {
    local_140[0xf] = 0x3a;
    local_178 = local_178 + 1;
    FUN_0068b910(&local_198,auStack_170,1);
    uVar51 = 0;
  }
  else {
    auStack_170[uVar40] = 0x3a;
    uVar51 = (int)uVar40 + 1;
  }
  local_130 = (char)uVar51;
  auVar69 = FUN_00212ad0(uVar54,local_1a0);
  uVar40 = auVar69._8_8_;
  lVar48 = auVar69._0_8_;
  uVar45 = (ulong)(uVar51 & 0xff);
  uVar49 = 0x40 - uVar45;
  if (uVar40 < uVar49) {
    (*(code *)PTR_memcpy_00713ae8)(auStack_170 + uVar45,lVar48,uVar40);
    bVar55 = auVar69[8] + (char)uVar51;
  }
  else {
    if (uVar45 != 0) {
      auVar69._8_8_ = uVar40 - uVar49;
      auVar69._0_8_ = lVar48 + uVar49;
      (*(code *)PTR_memcpy_00713ae8)(auStack_170 + uVar45);
      local_178 = local_178 + 1;
      FUN_0068b910(&local_198,auStack_170,1);
    }
    uVar40 = auVar69._8_8_ >> 6;
    if (uVar40 != 0) {
      local_178 = local_178 + uVar40;
      FUN_0068b910(&local_198);
    }
    uVar51 = auVar69._8_4_ & 0x3f;
    bVar55 = (byte)uVar51;
    (*(code *)PTR_memcpy_00713ae8)
              (auStack_170,auVar69._0_8_ + (auVar69._8_8_ & 0x7fffffffffffffc0),uVar51);
  }
  local_1c8 = local_140._8_8_;
  local_1bf = local_12f;
  local_1bb = local_12b;
  local_1b9 = local_129;
  local_208 = local_178;
  uStack_200 = auStack_170._0_8_;
  local_1d8 = local_150._8_8_;
  uStack_1d0 = local_140._0_8_;
  local_1e8 = auStack_160._8_8_;
  uStack_1e0 = local_150._0_8_;
  local_1f8 = auStack_170._8_8_;
  uStack_1f0 = auStack_160._0_8_;
  local_218._8_8_ = uStack_180;
  local_218._0_8_ = local_188;
  local_228 = (byte)local_198;
  cStack_227 = (char)((ulong)local_198 >> 8);
  cStack_226 = (char)((ulong)local_198 >> 0x10);
  cStack_225 = (char)((ulong)local_198 >> 0x18);
  cStack_224 = (char)((ulong)local_198 >> 0x20);
  cStack_223 = (char)((ulong)local_198 >> 0x28);
  cStack_222 = (char)((ulong)local_198 >> 0x30);
  cStack_221 = (char)((ulong)local_198 >> 0x38);
  bStack_220 = (byte)plStack_190;
  cStack_21f = (char)((ulong)plStack_190 >> 8);
  cStack_21e = (char)((ulong)plStack_190 >> 0x10);
  cStack_21d = (char)((ulong)plStack_190 >> 0x18);
  cStack_21c = (char)((ulong)plStack_190 >> 0x20);
  cStack_21b = (char)((ulong)plStack_190 >> 0x28);
  cStack_21a = (char)((ulong)plStack_190 >> 0x30);
  cStack_219 = (char)((ulong)plStack_190 >> 0x38);
  uVar49 = (ulong)bVar55;
  uVar40 = local_178 << 9;
  uVar40 = (local_178 & 0x7fffffffffffff) >> 0x2f | (uVar40 & 0xff000000000000) >> 0x28 |
           (uVar40 & 0xff0000000000) >> 0x18 | (uVar40 & 0xff00000000) >> 8 |
           (uVar40 & 0xff000000) << 8 | (uVar40 & 0xff0000) << 0x18 |
           (((uint)bVar55 * 8 | uVar40) & 0xff00) << 0x28 | (ulong)((uint)bVar55 * 8) << 0x38;
  local_1c0 = bVar55;
  local_130 = bVar55;
  *(undefined1 *)((long)&uStack_200 + uVar49) = 0x80;
  if ((bVar55 == 0x3f) ||
     ((*(code *)PTR_memset_00713b30)((long)&uStack_200 + uVar49 + 1,0,uVar49 ^ 0x3f),
     (bVar55 ^ 0x38) < 8)) {
    FUN_0068b910(&local_228,&uStack_200,1);
    local_78 = 0;
    uStack_70 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_98 = (byte *)0x0;
    puStack_90 = (undefined1 *)0x0;
    local_68 = 0;
    local_60 = uVar40;
    FUN_0068b910(&local_228,&local_98,1);
  }
  else {
    local_1c8 = uVar40;
    FUN_0068b910(&local_228,&uStack_200,1);
  }
  local_98 = &local_228;
  uVar34 = CONCAT12(cStack_21f,CONCAT11(bStack_220,cStack_221));
  uVar51 = CONCAT13(cStack_21e,uVar34);
  uVar35 = CONCAT14(cStack_21d,uVar51);
  auVar37[5] = cStack_21c;
  auVar37._0_5_ = uVar35;
  auVar66[1] = 0;
  auVar66[0] = bStack_220;
  auVar66[2] = cStack_21f;
  auVar66[3] = 0;
  auVar66[4] = cStack_21e;
  auVar66[5] = 0;
  auVar66[6] = cStack_21d;
  auVar66[7] = 0;
  auVar66[8] = cStack_21c;
  auVar66[9] = 0;
  auVar66[10] = cStack_21b;
  auVar66[0xb] = 0;
  auVar66[0xc] = cStack_21a;
  auVar66[0xd] = 0;
  auVar66[0xe] = cStack_219;
  auVar66[0xf] = 0;
  auVar67 = pshuflw(auVar66,auVar66,0x1b);
  auVar69 = pshufhw(auVar67,auVar67,0x1b);
  auVar37._6_8_ = 0;
  auVar18[0xe] = cStack_221;
  auVar18._0_14_ = auVar37 << 0x38;
  auVar36._4_8_ = 0;
  auVar36._0_4_ = uVar51;
  auVar21._12_3_ = (int3)(CONCAT26(auVar18._13_2_,CONCAT15(cStack_222,uVar35)) >> 0x28);
  auVar21._0_12_ = auVar36 << 0x38;
  auVar24._10_5_ = (int5)(CONCAT44(auVar21._11_4_,CONCAT13(cStack_223,uVar34)) >> 0x18);
  auVar24._0_10_ = (unkuint10)CONCAT11(bStack_220,cStack_221) << 0x38;
  auVar28._7_8_ = 0;
  auVar28._0_7_ = (uint7)(CONCAT62(auVar24._9_6_,CONCAT11(cStack_224,cStack_221)) >> 8);
  auVar29._1_8_ = SUB158(auVar28 << 0x40,7);
  auVar29[0] = cStack_225;
  auVar29._9_6_ = 0;
  auVar30._1_10_ = SUB1510(auVar29 << 0x30,5);
  auVar30[0] = cStack_226;
  auVar30._11_4_ = 0;
  auVar64._3_12_ = SUB1512(auVar30 << 0x20,3);
  auVar64[2] = cStack_227;
  auVar64[1] = 0;
  auVar64[0] = local_228;
  auVar64[0xf] = 0;
  auVar67 = pshuflw(auVar64,auVar64,0x1b);
  auVar67 = pshufhw(auVar67,auVar67,0x1b);
  sVar2 = auVar67._0_2_;
  local_228 = (0 < sVar2) * (sVar2 < 0x100) * auVar67[0] - (0xff < sVar2);
  sVar2 = auVar67._2_2_;
  cStack_227 = (0 < sVar2) * (sVar2 < 0x100) * auVar67[2] - (0xff < sVar2);
  sVar2 = auVar67._4_2_;
  cStack_226 = (0 < sVar2) * (sVar2 < 0x100) * auVar67[4] - (0xff < sVar2);
  sVar2 = auVar67._6_2_;
  cStack_225 = (0 < sVar2) * (sVar2 < 0x100) * auVar67[6] - (0xff < sVar2);
  sVar2 = auVar67._8_2_;
  cStack_224 = (0 < sVar2) * (sVar2 < 0x100) * auVar67[8] - (0xff < sVar2);
  sVar2 = auVar67._10_2_;
  cStack_223 = (0 < sVar2) * (sVar2 < 0x100) * auVar67[10] - (0xff < sVar2);
  sVar2 = auVar67._12_2_;
  cStack_222 = (0 < sVar2) * (sVar2 < 0x100) * auVar67[0xc] - (0xff < sVar2);
  sVar2 = auVar67._14_2_;
  cStack_221 = (0 < sVar2) * (sVar2 < 0x100) * auVar67[0xe] - (0xff < sVar2);
  sVar2 = auVar69._0_2_;
  bStack_220 = (0 < sVar2) * (sVar2 < 0x100) * auVar69[0] - (0xff < sVar2);
  sVar2 = auVar69._2_2_;
  cStack_21f = (0 < sVar2) * (sVar2 < 0x100) * auVar69[2] - (0xff < sVar2);
  sVar2 = auVar69._4_2_;
  cStack_21e = (0 < sVar2) * (sVar2 < 0x100) * auVar69[4] - (0xff < sVar2);
  sVar2 = auVar69._6_2_;
  cStack_21d = (0 < sVar2) * (sVar2 < 0x100) * auVar69[6] - (0xff < sVar2);
  sVar2 = auVar69._8_2_;
  cStack_21c = (0 < sVar2) * (sVar2 < 0x100) * auVar69[8] - (0xff < sVar2);
  sVar2 = auVar69._10_2_;
  cStack_21b = (0 < sVar2) * (sVar2 < 0x100) * auVar69[10] - (0xff < sVar2);
  sVar2 = auVar69._12_2_;
  cStack_21a = (0 < sVar2) * (sVar2 < 0x100) * auVar69[0xc] - (0xff < sVar2);
  sVar2 = auVar69._14_2_;
  cStack_219 = (0 < sVar2) * (sVar2 < 0x100) * auVar69[0xe] - (0xff < sVar2);
  auVar68[1] = 0;
  auVar68[0] = local_218[8];
  auVar68[2] = local_218[9];
  auVar68[3] = 0;
  auVar68[4] = local_218[10];
  auVar68[5] = 0;
  auVar68[6] = local_218[0xb];
  auVar68[7] = 0;
  auVar68[8] = local_218[0xc];
  auVar68[9] = 0;
  auVar68[10] = local_218[0xd];
  auVar68[0xb] = 0;
  auVar68[0xc] = local_218[0xe];
  auVar68[0xd] = 0;
  auVar68[0xe] = local_218[0xf];
  auVar68[0xf] = 0;
  auVar67 = pshuflw(auVar68,auVar68,0x1b);
  auVar69 = pshufhw(auVar67,auVar67,0x1b);
  auVar19[0xd] = 0;
  auVar19._0_13_ = local_218._0_13_;
  auVar19[0xe] = local_218[7];
  auVar20[0xc] = local_218[6];
  auVar20._0_12_ = local_218._0_12_;
  auVar20._13_2_ = auVar19._13_2_;
  auVar22[0xb] = 0;
  auVar22._0_11_ = local_218._0_11_;
  auVar22._12_3_ = auVar20._12_3_;
  auVar23[10] = local_218[5];
  auVar23._0_10_ = local_218._0_10_;
  auVar23._11_4_ = auVar22._11_4_;
  auVar25[9] = 0;
  auVar25._0_9_ = local_218._0_9_;
  auVar25._10_5_ = auVar23._10_5_;
  auVar26[8] = local_218[4];
  auVar26._0_8_ = local_218._0_8_;
  auVar26._9_6_ = auVar25._9_6_;
  auVar31._7_8_ = 0;
  auVar31._0_7_ = auVar26._8_7_;
  auVar32._1_8_ = SUB158(auVar31 << 0x40,7);
  auVar32[0] = local_218[3];
  auVar32._9_6_ = 0;
  auVar33._1_10_ = SUB1510(auVar32 << 0x30,5);
  auVar33[0] = local_218[2];
  auVar33._11_4_ = 0;
  auVar27[2] = local_218[1];
  auVar27._0_2_ = local_218._0_2_;
  auVar27._3_12_ = SUB1512(auVar33 << 0x20,3);
  auVar65._0_2_ = local_218._0_2_ & 0xff;
  auVar65._2_13_ = auVar27._2_13_;
  auVar65[0xf] = 0;
  auVar67 = pshuflw(auVar65,auVar65,0x1b);
  auVar67 = pshufhw(auVar67,auVar67,0x1b);
  sVar2 = auVar67._0_2_;
  sVar3 = auVar67._2_2_;
  sVar4 = auVar67._4_2_;
  sVar5 = auVar67._6_2_;
  sVar6 = auVar67._8_2_;
  sVar7 = auVar67._10_2_;
  sVar8 = auVar67._12_2_;
  sVar9 = auVar67._14_2_;
  sVar10 = auVar69._0_2_;
  sVar11 = auVar69._2_2_;
  sVar12 = auVar69._4_2_;
  sVar13 = auVar69._6_2_;
  sVar14 = auVar69._8_2_;
  sVar15 = auVar69._10_2_;
  sVar16 = auVar69._12_2_;
  sVar17 = auVar69._14_2_;
  local_218[1] = (0 < sVar3) * (sVar3 < 0x100) * auVar67[2] - (0xff < sVar3);
  local_218[0] = (0 < sVar2) * (sVar2 < 0x100) * auVar67[0] - (0xff < sVar2);
  local_218[2] = (0 < sVar4) * (sVar4 < 0x100) * auVar67[4] - (0xff < sVar4);
  local_218[3] = (0 < sVar5) * (sVar5 < 0x100) * auVar67[6] - (0xff < sVar5);
  local_218[4] = (0 < sVar6) * (sVar6 < 0x100) * auVar67[8] - (0xff < sVar6);
  local_218[5] = (0 < sVar7) * (sVar7 < 0x100) * auVar67[10] - (0xff < sVar7);
  local_218[6] = (0 < sVar8) * (sVar8 < 0x100) * auVar67[0xc] - (0xff < sVar8);
  local_218[7] = (0 < sVar9) * (sVar9 < 0x100) * auVar67[0xe] - (0xff < sVar9);
  local_218[8] = (0 < sVar10) * (sVar10 < 0x100) * auVar69[0] - (0xff < sVar10);
  local_218[9] = (0 < sVar11) * (sVar11 < 0x100) * auVar69[2] - (0xff < sVar11);
  local_218[10] = (0 < sVar12) * (sVar12 < 0x100) * auVar69[4] - (0xff < sVar12);
  local_218[0xb] = (0 < sVar13) * (sVar13 < 0x100) * auVar69[6] - (0xff < sVar13);
  local_218[0xc] = (0 < sVar14) * (sVar14 < 0x100) * auVar69[8] - (0xff < sVar14);
  local_218[0xd] = (0 < sVar15) * (sVar15 < 0x100) * auVar69[10] - (0xff < sVar15);
  local_218[0xe] = (0 < sVar16) * (sVar16 < 0x100) * auVar69[0xc] - (0xff < sVar16);
  local_218[0xf] = (0 < sVar17) * (sVar17 < 0x100) * auVar69[0xe] - (0xff < sVar17);
  puStack_90 = &LAB_00625530;
                    /* try { // try from 004e0f9d to 004e0fb3 has its CatchHandler @ 004e10bf */
  FUN_00651c70(&local_b0,&DAT_00164205,&local_98);
  lVar48 = param_1[8];
  if (lVar48 == param_1[6]) {
                    /* try { // try from 004e0fc2 to 004e0fce has its CatchHandler @ 004e109f */
    FUN_006b2570(local_c0);
  }
  lVar62 = param_1[7];
  *(undefined8 *)(lVar62 + 0x10 + lVar48 * 0x18) = local_a0;
  puVar1 = (undefined8 *)(lVar62 + lVar48 * 0x18);
  *puVar1 = local_b0;
  puVar1[1] = uStack_a8;
  param_1[8] = lVar48 + 1;
  *(undefined1 *)(param_1 + 0xc) = 1;
  goto LAB_004dfe8e;
code_r0x004e0b6e:
  local_258 = *(byte **)((long)local_258 + 0x278 + uVar40 * 8);
  goto LAB_004e0b80;
LAB_004e0ffe:
                    /* try { // try from 004e0ffe to 004e100a has its CatchHandler @ 004e10c1 */
  FUN_00281130(local_50);
  lVar48 = local_b8;
                    /* try { // try from 004e1013 to 004e101f has its CatchHandler @ 004e10e7 */
  FUN_00281130(&local_f8);
  if (local_1b8 == 0) goto LAB_004dfe34;
  goto LAB_004dfe2e;
LAB_004e06a9:
  local_258 = (byte *)0xffffffffffffffff;
LAB_004e06bc:
  lVar48 = *(long *)(pcVar50 + 8);
  if (lVar48 != 0) {
    lVar62 = *(long *)(pcVar50 + 0x10);
    do {
      uVar40 = (ulong)*(ushort *)(lVar48 + 0x272);
      lVar61 = (ulong)((uint)*(ushort *)(lVar48 + 0x272) * 8) * 3;
      uVar49 = 0xffffffffffffffff;
      lVar58 = lVar48 + 0x168;
      do {
        if (lVar61 == 0) goto LAB_004e075e;
        uVar45 = *(ulong *)(lVar58 + 0x10);
        lVar53 = uVar45 - 4;
        if (3 < uVar45) {
          uVar45 = 4;
        }
        iVar39 = (*(code *)PTR_memcmp_00713af0)("args",*(undefined8 *)(lVar58 + 8),uVar45);
        lVar53 = -lVar53;
        if (iVar39 != 0) {
          lVar53 = (long)iVar39;
        }
        uVar49 = uVar49 + 1;
        lVar61 = lVar61 + -0x18;
        lVar58 = lVar58 + 0x18;
      } while ((char)((0 < lVar53) - (lVar53 < 0)) == '\x01');
      uVar40 = uVar49;
      if (0 < lVar53 == lVar53 < 0) {
        puVar60 = (undefined1 *)(lVar48 + uVar49 * 0x20);
        goto LAB_004e0786;
      }
LAB_004e075e:
      bVar63 = lVar62 == 0;
      lVar62 = lVar62 + -1;
      if (bVar63) goto LAB_004e0fd4;
      lVar48 = *(long *)(lVar48 + 0x278 + uVar40 * 8);
    } while( true );
  }
  puVar60 = (undefined1 *)0x0;
LAB_004e0786:
  if (puVar60 == (undefined1 *)0x0) {
    puVar60 = local_50;
  }
  local_98 = local_258;
  puStack_90 = local_120;
  local_88 = local_128;
  if ((long)plVar43 < 0) {
    uVar54 = 0;
    plVar43 = local_d8;
  }
  else {
    uVar54 = 1;
    plVar42 = (long *)FUN_0064f820(plVar43,1);
    if (plVar42 != (long *)0x0) {
      (*(code *)PTR_memcpy_00713ae8)(plVar42,local_d0,plVar43);
                    /* try { // try from 004e082b to 004e0845 has its CatchHandler @ 004e10bd */
      local_198 = plVar43;
      plStack_190 = plVar42;
      local_188 = plVar43;
      local_d8 = plVar42;
      FUN_004931d0(&local_228,&local_98,&local_198,puVar60);
      lVar48 = param_1[5];
      if (lVar48 == param_1[3]) {
                    /* try { // try from 004e0850 to 004e085c has its CatchHandler @ 004e1080 */
        FUN_004ea6a0(local_c8);
      }
      lVar62 = param_1[4];
      lVar61 = lVar48 * 0x60;
      puVar1 = (undefined8 *)(lVar62 + 0x50 + lVar61);
      *puVar1 = local_1d8;
      puVar1[1] = uStack_1d0;
      puVar1 = (undefined8 *)(lVar62 + 0x40 + lVar61);
      *puVar1 = local_1e8;
      puVar1[1] = uStack_1e0;
      auVar67._8_8_ = uStack_200;
      auVar67._0_8_ = local_208;
      puVar1 = (undefined8 *)(lVar62 + 0x30 + lVar61);
      *puVar1 = local_1f8;
      puVar1[1] = uStack_1f0;
      *(undefined1 (*) [16])(lVar62 + 0x20 + lVar61) = auVar67;
      puVar1 = (undefined8 *)(lVar62 + 0x10 + lVar61);
      *puVar1 = local_218._0_8_;
      puVar1[1] = local_218._8_8_;
      *(undefined8 *)(lVar62 + lVar61) =
           CONCAT17(cStack_221,
                    CONCAT16(cStack_222,
                             CONCAT15(cStack_223,
                                      CONCAT14(cStack_224,
                                               CONCAT13(cStack_225,
                                                        CONCAT12(cStack_226,
                                                                 CONCAT11(cStack_227,local_228))))))
                   );
      ((undefined8 *)(lVar62 + lVar61))[1] =
           CONCAT17(cStack_219,
                    CONCAT16(cStack_21a,
                             CONCAT15(cStack_21b,
                                      CONCAT14(cStack_21c,
                                               CONCAT13(cStack_21d,
                                                        CONCAT12(cStack_21e,
                                                                 CONCAT11(cStack_21f,bStack_220)))))
                            ));
      param_1[5] = lVar48 + 1;
      *(undefined1 *)(param_1 + 0xc) = 1;
      cVar47 = *pcVar57;
joined_r0x004e0555:
      if ((cVar47 == '\x05') && (lVar48 = *(long *)(pcVar57 + 8), lVar48 != 0)) {
        lVar62 = *(long *)(pcVar57 + 0x10);
        do {
          uVar40 = (ulong)*(ushort *)(lVar48 + 0x272);
          lVar61 = (ulong)((uint)*(ushort *)(lVar48 + 0x272) * 8) * 3;
          uVar49 = 0xffffffffffffffff;
          lVar58 = lVar48 + 0x168;
          do {
            if (lVar61 == 0) goto LAB_004e05fd;
            uVar45 = *(ulong *)(lVar58 + 0x10);
            lVar53 = uVar45 - 10;
            if (9 < uVar45) {
              uVar45 = 10;
            }
            iVar39 = (*(code *)PTR_memcmp_00713af0)
                               (&DAT_0016e933,*(undefined8 *)(lVar58 + 8),uVar45);
            lVar53 = -lVar53;
            if (iVar39 != 0) {
              lVar53 = (long)iVar39;
            }
            uVar49 = uVar49 + 1;
            lVar61 = lVar61 + -0x18;
            lVar58 = lVar58 + 0x18;
          } while ((char)((0 < lVar53) - (lVar53 < 0)) == '\x01');
          uVar40 = uVar49;
          if (0 < lVar53 == lVar53 < 0) {
            pcVar50 = (char *)(lVar48 + uVar49 * 0x20);
            goto LAB_004e08f4;
          }
LAB_004e05fd:
          bVar63 = lVar62 == 0;
          lVar62 = lVar62 + -1;
          if (bVar63) break;
          lVar48 = *(long *)(lVar48 + 0x278 + uVar40 * 8);
        } while( true );
      }
      pcVar50 = (char *)FUN_0068b710("inline_data",0xb,pcVar57);
      if (pcVar50 != (char *)0x0) {
LAB_004e08f4:
        if ((*pcVar50 == '\x05') && (local_258 = *(byte **)(pcVar50 + 8), local_258 != (byte *)0x0))
        {
          local_230 = *(long *)(pcVar50 + 0x10);
          lVar48 = (long)local_258;
          lVar62 = local_230;
          while( true ) {
            uVar40 = (ulong)*(ushort *)(lVar48 + 0x272);
            lVar61 = (ulong)((uint)*(ushort *)(lVar48 + 0x272) * 8) * 3;
            uVar49 = 0xffffffffffffffff;
            lVar58 = lVar48 + 0x168;
            do {
              if (lVar61 == 0) goto LAB_004e09a5;
              uVar45 = *(ulong *)(lVar58 + 0x10);
              lVar53 = uVar45 - 4;
              if (3 < uVar45) {
                uVar45 = 4;
              }
              iVar39 = (*(code *)PTR_memcmp_00713af0)
                                 (&DAT_00158b60,*(undefined8 *)(lVar58 + 8),uVar45);
              lVar53 = -lVar53;
              if (iVar39 != 0) {
                lVar53 = (long)iVar39;
              }
              uVar49 = uVar49 + 1;
              lVar61 = lVar61 + -0x18;
              lVar58 = lVar58 + 0x18;
            } while ((char)((0 < lVar53) - (lVar53 < 0)) == '\x01');
            uVar40 = uVar49;
            if (0 < lVar53 == lVar53 < 0) break;
LAB_004e09a5:
            bVar63 = lVar62 == 0;
            lVar62 = lVar62 + -1;
            if (bVar63) goto LAB_004dfe8e;
            lVar48 = *(long *)(lVar48 + 0x278 + uVar40 * 8);
          }
          if (*(char *)(lVar48 + uVar49 * 0x20) == '\x03') {
            lVar48 = lVar48 + uVar49 * 0x20;
            uVar54 = *(undefined8 *)(lVar48 + 0x10);
            lVar48 = *(long *)(lVar48 + 0x18);
            FUN_00212ad0(uVar54,lVar48);
            if (extraout_RDX != 0) {
              lVar62 = (long)local_258;
              lVar61 = local_230;
              local_1a0 = lVar48;
              goto LAB_004e0a01;
            }
          }
        }
      }
LAB_004dfe8e:
      pcVar57 = pcVar57 + 0x20;
      if (pcVar57 == pcVar44) goto LAB_004e0ffe;
      goto LAB_004dfea2;
    }
  }
                    /* try { // try from 004e104c to 004e1060 has its CatchHandler @ 004e10ee */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(uVar54,plVar43);
}

