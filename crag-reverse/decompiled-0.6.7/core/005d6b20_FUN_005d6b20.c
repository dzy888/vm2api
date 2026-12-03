// FUN_005d6b20

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d6b20(undefined8 *param_1,char *param_2,undefined8 param_3,undefined1 *param_4,
                 undefined4 param_5)

{
  ushort *puVar1;
  ushort uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined7 uVar5;
  undefined1 uVar6;
  undefined7 uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  char *pcVar14;
  undefined1 *puVar15;
  ulong uVar16;
  long lVar17;
  long extraout_RDX;
  long extraout_RDX_00;
  undefined8 uVar18;
  undefined *puVar19;
  undefined8 *puVar20;
  long lVar21;
  ulong uVar22;
  char *pcVar23;
  ulong uVar24;
  undefined *puVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  char *pcVar31;
  undefined1 *puVar32;
  long lVar33;
  ulong *puVar34;
  undefined8 *******pppppppuVar35;
  char *pcVar36;
  long lVar37;
  ulong uVar38;
  undefined8 uVar39;
  bool bVar40;
  bool bVar41;
  bool bVar42;
  undefined1 **ppuVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  ulong local_428;
  undefined1 *local_418;
  ulong local_410;
  long local_400;
  ulong local_3f8;
  undefined1 *local_3e0;
  char local_3d8;
  undefined7 uStack_3d7;
  undefined1 uStack_3d0;
  undefined7 uStack_3cf;
  undefined1 local_3c8;
  undefined7 uStack_3c7;
  undefined1 *puStack_3c0;
  undefined8 local_3b8;
  undefined1 uStack_3b0;
  undefined7 uStack_3af;
  undefined1 local_3a8;
  undefined7 uStack_3a7;
  undefined1 *puStack_3a0;
  undefined8 local_398;
  long local_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined1 *puStack_370;
  char local_368;
  char *local_350;
  long local_348;
  undefined8 local_340;
  undefined1 *local_338;
  undefined7 uStack_330;
  undefined1 uStack_329;
  undefined7 local_328;
  undefined1 uStack_321;
  undefined7 uStack_320;
  undefined8 local_318;
  undefined7 uStack_310;
  undefined1 uStack_309;
  undefined7 uStack_308;
  undefined1 uStack_301;
  undefined7 uStack_300;
  undefined8 local_2f0;
  undefined8 local_2e8;
  long local_2e0;
  long local_2d8;
  long local_2d0;
  undefined8 *******local_2c8;
  long *local_2c0;
  undefined8 *******local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined4 local_294;
  long local_290;
  long local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined1 **local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined1 *local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined7 uStack_238;
  undefined1 uStack_231;
  undefined7 uStack_230;
  undefined1 local_229;
  undefined7 uStack_228;
  undefined1 *puStack_221;
  long local_218;
  undefined1 *local_210;
  undefined8 *******local_208;
  long *local_200;
  undefined8 *******local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined1 local_1e0 [16];
  undefined8 local_1d0;
  undefined1 local_1c8 [16];
  undefined8 local_1b8;
  undefined1 local_1b0 [16];
  undefined8 local_1a0;
  undefined1 local_198 [16];
  undefined8 local_188;
  undefined8 local_180;
  undefined1 **local_178;
  undefined1 *local_170;
  undefined1 *local_168;
  undefined8 local_160;
  long local_158;
  undefined8 local_150;
  undefined8 local_148;
  long local_140;
  undefined8 local_138;
  undefined8 local_120;
  undefined8 local_118;
  long local_110;
  undefined8 local_108;
  undefined8 local_100;
  long local_f8;
  undefined8 local_f0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  puVar19 = PTR_memcmp_00713af0;
  if (*param_2 != '\x05') {
    puVar20 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x22);
    uVar18 = _UNK_0016f46a;
    if (puVar20 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x22);
    }
    puVar20[2] = _DAT_0016f462;
    puVar20[3] = uVar18;
    uVar18 = _UNK_0016f45a;
    *puVar20 = _DAT_0016f452;
    puVar20[1] = uVar18;
    *(undefined2 *)(puVar20 + 4) = 0x7463;
    param_1[1] = 0x22;
    param_1[2] = puVar20;
    param_1[3] = 0x22;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  uVar22 = *(ulong *)(param_2 + 8);
  local_428 = *(ulong *)(param_2 + 0x10);
  lVar11 = *(long *)(param_2 + 0x18);
  if (lVar11 != 0 && uVar22 != 0) {
    uVar38 = 0;
    uVar24 = uVar22;
    uVar30 = local_428;
    do {
      if (uVar38 == 0) {
        if (uVar30 != 0) {
          uVar38 = uVar30;
          if ((uVar30 & 7) != 0) {
            uVar38 = 0;
            do {
              uVar24 = *(ulong *)(uVar24 + 0x278);
              uVar38 = uVar38 + 1;
            } while ((uVar30 & 7) != uVar38);
            uVar38 = uVar30 - uVar38;
          }
          if (7 < uVar30) {
            do {
              uVar24 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long
                                                                                                *)(
                                                  uVar24 + 0x278) + 0x278) + 0x278) + 0x278) + 0x278
                                                  ) + 0x278) + 0x278) + 0x278);
              uVar38 = uVar38 - 8;
            } while (uVar38 != 0);
          }
        }
        uVar16 = 0;
        uVar27 = 0;
        uVar26 = uVar24;
        uVar38 = uVar24;
        if (*(short *)(uVar24 + 0x272) == 0) goto LAB_005d6c80;
      }
      else {
        uVar26 = uVar38;
        uVar16 = uVar24;
        uVar27 = uVar30;
        if (*(ushort *)(uVar38 + 0x272) <= uVar30) {
LAB_005d6c80:
          do {
            uVar26 = *(ulong *)(uVar38 + 0x160);
            if (uVar26 == 0) {
                    /* try { // try from 005d977c to 005d9787 has its CatchHandler @ 005d9ef4 */
                    /* WARNING: Subroutine does not return */
              FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710b88);
            }
            uVar16 = uVar16 + 1;
            puVar1 = (ushort *)(uVar38 + 0x270);
            uVar27 = (ulong)*puVar1;
            uVar38 = uVar26;
          } while (*(ushort *)(uVar26 + 0x272) <= *puVar1);
        }
      }
      uVar38 = uVar26;
      if (uVar16 == 0) {
        uVar30 = uVar27 + 1;
      }
      else {
        puVar34 = (ulong *)(uVar26 + uVar27 * 8 + 0x280);
        uVar30 = uVar16;
        if ((uVar16 & 7) != 0) {
          uVar30 = 0;
          do {
            uVar38 = *puVar34;
            puVar34 = (ulong *)(uVar38 + 0x278);
            uVar30 = uVar30 + 1;
          } while ((uVar16 & 7) != uVar30);
          uVar30 = uVar16 - uVar30;
        }
        if (7 < uVar16) {
          do {
            uVar38 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*puVar34
                                                                                           + 0x278)
                                                                                 + 0x278) + 0x278) +
                                                             0x278) + 0x278) + 0x278) + 0x278);
            puVar34 = (ulong *)(uVar38 + 0x278);
            uVar30 = uVar30 - 8;
          } while (uVar30 != 0);
        }
        uVar30 = 0;
      }
      puVar25 = (undefined *)(uVar27 * 3);
      piVar3 = *(int **)(uVar26 + 0x170 + uVar27 * 0x18);
      lVar17 = *(long *)(uVar26 + 0x178 + uVar27 * 0x18);
      if (lVar17 == 5) {
        if ((char)piVar3[1] != 's' || *piVar3 != 0x74726170) goto LAB_005d6f31;
      }
      else if ((lVar17 != 4) || (*piVar3 != 0x656c6f72)) goto LAB_005d6f31;
      uVar24 = 0;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
  puVar20 = (undefined8 *)&DAT_00158a88;
  local_2a0 = param_3;
  local_294 = param_5;
  local_210 = param_4;
  if (uVar22 != 0) {
    uVar30 = uVar22;
    local_3f8 = local_428;
    do {
      uVar24 = (ulong)*(ushort *)(uVar30 + 0x272);
      lVar11 = (ulong)((uint)*(ushort *)(uVar30 + 0x272) * 8) * 3;
      uVar38 = 0xffffffffffffffff;
      lVar17 = uVar30 + 0x168;
      do {
        if (lVar11 == 0) goto LAB_005d6ed5;
        uVar26 = *(ulong *)(lVar17 + 8);
        uVar16 = *(ulong *)(lVar17 + 0x10);
        lVar21 = uVar16 - 4;
        if (3 < uVar16) {
          uVar16 = 4;
        }
        puVar25 = &DAT_00158a00;
        iVar9 = (*(code *)puVar19)(&DAT_00158a00,uVar26,uVar16);
        lVar21 = -lVar21;
        if (iVar9 != 0) {
          lVar21 = (long)iVar9;
        }
        uVar38 = uVar38 + 1;
        lVar11 = lVar11 + -0x18;
        lVar17 = lVar17 + 0x18;
      } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
      uVar24 = uVar38;
      if (0 < lVar21 == lVar21 < 0) {
        pppppppuVar35 = (undefined8 *******)&DAT_00000004;
        puVar20 = (undefined8 *)&DAT_00158a88;
        if (*(char *)(uVar30 + uVar38 * 0x20) != '\x03') goto LAB_005d6fa2;
        lVar11 = uVar30 + uVar38 * 0x20;
        pppppppuVar35 = *(undefined8 ********)(lVar11 + 0x18);
        if ((long)pppppppuVar35 < 0) {
          FUN_006517d0();
          param_1 = puVar20;
LAB_005d6f31:
          local_3b8 = (undefined1 **)(uVar26 + (long)puVar25 * 8 + 0x168);
          local_208 = (undefined8 *******)&local_3b8;
          local_200 = (long *)&LAB_0062ad20;
          FUN_00651c70(&local_d8,&DAT_0016612d,&local_208);
          param_1[3] = local_c8;
          param_1[1] = local_d8;
          param_1[2] = uStack_d0;
          *param_1 = 0xffffffffffffffff;
          return;
        }
        if (pppppppuVar35 != (undefined8 *******)0x0) {
          puVar20 = *(undefined8 **)(lVar11 + 0x10);
          goto LAB_005d6fa2;
        }
        local_2c0 = (long *)0x1;
        local_2b8 = (undefined8 *******)0x0;
        goto switchD_005d7000_caseD_6;
      }
LAB_005d6ed5:
      bVar40 = local_3f8 == 0;
      local_3f8 = local_3f8 - 1;
      if (bVar40) goto LAB_005d7268;
      uVar30 = *(ulong *)(uVar30 + 0x278 + uVar24 * 8);
    } while( true );
  }
  pppppppuVar35 = (undefined8 *******)&DAT_00000004;
LAB_005d6fa2:
  plVar12 = (long *)(*(code *)PTR_malloc_00713ae0)(pppppppuVar35);
  if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,pppppppuVar35);
  }
  (*(code *)PTR_memcpy_00713ae8)(plVar12,puVar20,pppppppuVar35);
  local_2c0 = plVar12;
  local_2b8 = pppppppuVar35;
  switch(pppppppuVar35) {
  case (undefined8 *******)0x4:
    if (((int)*plVar12 != 0x72657375) && ((int)*plVar12 != 0x6c6f6f74)) break;
LAB_005d70bf:
    local_2c8 = pppppppuVar35;
    if (uVar22 != 0) {
      while( true ) {
        uVar30 = (ulong)*(ushort *)(uVar22 + 0x272);
        lVar11 = (ulong)((uint)*(ushort *)(uVar22 + 0x272) * 8) * 3;
        uVar24 = 0xffffffffffffffff;
        lVar17 = uVar22 + 0x168;
        do {
          if (lVar11 == 0) goto LAB_005d7168;
          uVar38 = *(ulong *)(lVar17 + 0x10);
          lVar21 = uVar38 - 5;
          if (4 < uVar38) {
            uVar38 = 5;
          }
          iVar9 = (*(code *)PTR_memcmp_00713af0)("parts",*(undefined8 *)(lVar17 + 8),uVar38);
          lVar21 = -lVar21;
          if (iVar9 != 0) {
            lVar21 = (long)iVar9;
          }
          uVar24 = uVar24 + 1;
          lVar11 = lVar11 + -0x18;
          lVar17 = lVar17 + 0x18;
        } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
        uVar30 = uVar24;
        if (0 < lVar21 == lVar21 < 0) break;
LAB_005d7168:
        bVar40 = local_428 == 0;
        local_428 = local_428 - 1;
        if (bVar40) goto LAB_005d71e1;
        uVar22 = *(ulong *)(uVar22 + 0x278 + uVar30 * 8);
      }
      if (*(char *)(uVar22 + uVar24 * 0x20) == '\x04') {
        lVar17 = uVar22 + uVar24 * 0x20;
        lVar11 = *(long *)(lVar17 + 0x18);
        if (lVar11 == 0) {
          uVar39 = 0x27;
          puVar20 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x27);
          uVar18 = _UNK_00174dcf;
          if (puVar20 == (undefined8 *)0x0) goto LAB_005d9a4d;
          puVar20[2] = _DAT_00174dc7;
          puVar20[3] = uVar18;
          uVar18 = _UNK_00174dbf;
          *puVar20 = _DAT_00174db7;
          puVar20[1] = uVar18;
          *(undefined8 *)((long)puVar20 + 0x1f) = 0x7974706d65206562;
          param_1[1] = 0x27;
          param_1[2] = puVar20;
          param_1[3] = 0x27;
          goto LAB_005d7236;
        }
        if (pppppppuVar35 == (undefined8 *******)&DAT_00000005) {
          if (*(char *)((long)plVar12 + 4) == 'l' && (int)*plVar12 == 0x65646f6d) {
            uVar39 = 9;
            plVar12 = (long *)(*(code *)PTR_malloc_00713ae0)(9);
            if (plVar12 == (long *)0x0) goto LAB_005d9a4d;
            *plVar12 = 0x6e61747369737361;
            *(undefined1 *)(plVar12 + 1) = 0x74;
            lVar11 = *(long *)(lVar17 + 0x18);
            bVar40 = true;
            pppppppuVar35 = (undefined8 *******)&DAT_00000009;
          }
          else {
            bVar40 = false;
            pppppppuVar35 = (undefined8 *******)&DAT_00000005;
          }
        }
        else {
          bVar40 = false;
        }
        local_1f0 = 0;
        local_1e8 = 1;
        local_1e0 = (undefined1  [16])0x0;
        local_1d0 = 8;
        local_1c8 = (undefined1  [16])0x0;
        local_1b8 = 8;
        local_1b0 = (undefined1  [16])0x0;
        local_1a0 = 8;
        local_198 = (undefined1  [16])0x0;
        local_188 = 8;
        local_180 = 0;
        local_208 = pppppppuVar35;
        local_200 = plVar12;
        local_1f8 = pppppppuVar35;
        if (lVar11 == 0) goto LAB_005d9545;
        pcVar36 = *(char **)(lVar17 + 0x10);
        pcVar31 = pcVar36 + lVar11 * 0x20;
        local_280 = 0;
        puVar32 = (undefined1 *)0x0;
        goto LAB_005d73e3;
      }
    }
LAB_005d71e1:
    uVar39 = 0x29;
    puVar20 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x29);
    uVar18 = _UNK_0016f495;
    if (puVar20 == (undefined8 *)0x0) {
LAB_005d9a4d:
                    /* try { // try from 005d9a50 to 005d9a5c has its CatchHandler @ 005d9eac */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar39);
    }
    *(ulong *)((long)puVar20 + 0x19) = CONCAT17(UNK_0016f494,_DAT_0016f48d);
    *(undefined8 *)((long)puVar20 + 0x21) = uVar18;
    uVar18 = CONCAT71(_DAT_0016f48d,UNK_0016f48c);
    puVar20[2] = _DAT_0016f484;
    puVar20[3] = uVar18;
    uVar18 = _UNK_0016f47c;
    *puVar20 = _DAT_0016f474;
    puVar20[1] = uVar18;
    param_1[1] = 0x29;
    param_1[2] = puVar20;
    param_1[3] = 0x29;
    goto LAB_005d7236;
  case (undefined8 *******)0x5:
    if (*(char *)((long)plVar12 + 4) == 'l' && (int)*plVar12 == 0x65646f6d) goto LAB_005d70bf;
    break;
  case (undefined8 *******)0x8:
    if (*plVar12 == 0x6e6f6974636e7566) goto LAB_005d70bf;
    break;
  case (undefined8 *******)0x9:
    if ((char)plVar12[1] == 't' && *plVar12 == 0x6e61747369737361) goto LAB_005d70bf;
  }
switchD_005d7000_caseD_6:
  local_208 = &local_2c8;
  local_200 = (long *)&LAB_0064aec0;
                    /* try { // try from 005d7084 to 005d709f has its CatchHandler @ 005d9eac */
  local_2c8 = local_2b8;
  FUN_00651c70(&local_c0,&DAT_001611a2,&local_208);
  param_1[3] = local_b0;
  param_1[1] = local_c0;
  param_1[2] = uStack_b8;
LAB_005d7236:
  *param_1 = 0xffffffffffffffff;
LAB_005d723d:
  if (local_2c8 != (undefined8 *******)0x0) {
    (*(code *)PTR_free_00713af8)(local_2c0);
  }
  return;
LAB_005d7268:
  pppppppuVar35 = (undefined8 *******)&DAT_00000004;
  puVar20 = (undefined8 *)&DAT_00158a88;
  goto LAB_005d6fa2;
LAB_005d73e3:
  local_3e0 = puVar32;
  if (*pcVar36 == '\x05') {
    uVar22 = *(ulong *)(pcVar36 + 8);
    if (uVar22 != 0) {
      uVar30 = *(ulong *)(pcVar36 + 0x10);
      lVar11 = *(long *)(pcVar36 + 0x18);
      if (lVar11 != 0) {
        uVar26 = 0;
        uVar24 = uVar30;
        uVar38 = uVar22;
        do {
          if (uVar26 == 0) {
            if (uVar24 != 0) {
              if ((uVar24 & 7) == 0) {
                uVar26 = uVar24;
              }
              else {
                uVar26 = 0;
                do {
                  uVar38 = *(ulong *)(uVar38 + 0x278);
                  uVar26 = uVar26 + 1;
                } while ((uVar24 & 7) != uVar26);
                uVar26 = uVar24 - uVar26;
              }
              if (7 < uVar24) {
                do {
                  uVar38 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(
                                                  long *)(uVar38 + 0x278) + 0x278) + 0x278) + 0x278)
                                                  + 0x278) + 0x278) + 0x278) + 0x278);
                  uVar26 = uVar26 - 8;
                } while (uVar26 != 0);
              }
            }
            uVar27 = 0;
            uVar24 = 0;
            uVar16 = uVar38;
            uVar26 = uVar38;
            if (*(short *)(uVar38 + 0x272) == 0) goto LAB_005d7520;
LAB_005d746c:
            uVar38 = uVar24;
          }
          else {
            uVar16 = uVar26;
            uVar27 = uVar38;
            if (uVar24 < *(ushort *)(uVar26 + 0x272)) goto LAB_005d746c;
LAB_005d7520:
            do {
              uVar16 = *(ulong *)(uVar26 + 0x160);
              if (uVar16 == 0) {
                    /* try { // try from 005d97a9 to 005d97b4 has its CatchHandler @ 005d9eb5 */
                    /* WARNING: Subroutine does not return */
                FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710b88);
              }
              uVar27 = uVar27 + 1;
              puVar1 = (ushort *)(uVar26 + 0x270);
              uVar38 = (ulong)*puVar1;
              uVar26 = uVar16;
            } while (*(ushort *)(uVar16 + 0x272) <= *puVar1);
          }
          uVar26 = uVar16;
          if (uVar27 == 0) {
            uVar24 = uVar38 + 1;
          }
          else {
            puVar34 = (ulong *)(uVar16 + uVar38 * 8 + 0x280);
            uVar24 = uVar27;
            if ((uVar27 & 7) != 0) {
              uVar24 = 0;
              do {
                uVar26 = *puVar34;
                puVar34 = (ulong *)(uVar26 + 0x278);
                uVar24 = uVar24 + 1;
              } while ((uVar27 & 7) != uVar24);
              uVar24 = uVar27 - uVar24;
            }
            if (7 < uVar27) {
              do {
                uVar26 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*
                                                  puVar34 + 0x278) + 0x278) + 0x278) + 0x278) +
                                                  0x278) + 0x278) + 0x278);
                puVar34 = (ulong *)(uVar26 + 0x278);
                uVar24 = uVar24 - 8;
              } while (uVar24 != 0);
            }
            uVar24 = 0;
          }
          lVar17 = *(long *)(uVar16 + 0x178 + uVar38 * 0x18);
          if (0x11 < lVar17 - 4U) goto switchD_005d760c_caseD_5;
          puVar34 = *(ulong **)(uVar16 + 0x170 + uVar38 * 0x18);
          switch(lVar17) {
          case 4:
            if ((int)*puVar34 != 0x74786574) goto switchD_005d760c_caseD_5;
            goto LAB_005d7449;
          default:
            goto switchD_005d760c_caseD_5;
          case 7:
            if (*(int *)((long)puVar34 + 3) == 0x74686775 && (int)*puVar34 == 0x756f6874)
            goto LAB_005d7449;
            goto switchD_005d760c_caseD_5;
          case 8:
            if (*puVar34 == 0x61746144656c6966) goto LAB_005d7449;
            goto switchD_005d760c_caseD_5;
          case 9:
            uVar28 = *puVar34 ^ 0x7461645f656c6966;
            uVar27 = (ulong)(byte)puVar34[1] ^ 0x61;
            goto LAB_005d7440;
          case 10:
            uVar28 = *puVar34 ^ 0x6144656e696c6e69;
            uVar27 = (ulong)(ushort)puVar34[1] ^ 0x6174;
            goto LAB_005d7440;
          case 0xb:
            uVar28 = *puVar34 ^ 0x645f656e696c6e69;
            uVar27 = *(ulong *)((long)puVar34 + 3);
            uVar29 = 0x617461645f656e69;
            break;
          case 0xc:
            uVar28 = *puVar34 ^ 0x6e6f6974636e7566;
            uVar27 = (ulong)(uint)puVar34[1] ^ 0x6c6c6143;
            goto LAB_005d7440;
          case 0xd:
            uVar28 = *puVar34 ^ 0x6e6f6974636e7566;
            uVar27 = *(ulong *)((long)puVar34 + 5);
            uVar29 = 0x6c6c61635f6e6f69;
            break;
          case 0xe:
            uVar28 = *puVar34 ^ 0x6261747563657865;
            uVar27 = *(ulong *)((long)puVar34 + 6);
            uVar29 = 0x65646f43656c6261;
            break;
          case 0xf:
            uVar28 = *puVar34 ^ 0x6261747563657865;
            uVar27 = *(ulong *)((long)puVar34 + 7);
            uVar29 = 0x65646f635f656c62;
            break;
          case 0x10:
            auVar44[0] = -((char)*puVar34 == DAT_00154d20);
            auVar44[1] = -(*(char *)((long)puVar34 + 1) == UNK_00154d21);
            auVar44[2] = -(*(char *)((long)puVar34 + 2) == UNK_00154d22);
            auVar44[3] = -(*(char *)((long)puVar34 + 3) == UNK_00154d23);
            auVar44[4] = -(*(char *)((long)puVar34 + 4) == UNK_00154d24);
            auVar44[5] = -(*(char *)((long)puVar34 + 5) == UNK_00154d25);
            auVar44[6] = -(*(char *)((long)puVar34 + 6) == UNK_00154d26);
            auVar44[7] = -(*(char *)((long)puVar34 + 7) == UNK_00154d27);
            auVar44[8] = -((char)puVar34[1] == UNK_00154d28);
            auVar44[9] = -(*(char *)((long)puVar34 + 9) == UNK_00154d29);
            auVar44[10] = -(*(char *)((long)puVar34 + 10) == UNK_00154d2a);
            auVar44[0xb] = -(*(char *)((long)puVar34 + 0xb) == UNK_00154d2b);
            auVar44[0xc] = -(*(char *)((long)puVar34 + 0xc) == UNK_00154d2c);
            auVar44[0xd] = -(*(char *)((long)puVar34 + 0xd) == UNK_00154d2d);
            auVar44[0xe] = -(*(char *)((long)puVar34 + 0xe) == UNK_00154d2e);
            auVar44[0xf] = -(*(char *)((long)puVar34 + 0xf) == UNK_00154d2f);
            if ((ushort)((ushort)(SUB161(auVar44 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar44 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar44 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar44 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar44 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar44 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar44 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar44 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar44 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar44 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar44 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar44 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar44 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar44 >> 0x77,0) & 1) << 0xe |
                        (ushort)(auVar44[0xf] >> 7) << 0xf) == 0xffff) goto LAB_005d7449;
            auVar45[0] = -((char)*puVar34 == DAT_00152f00);
            auVar45[1] = -(*(char *)((long)puVar34 + 1) == UNK_00152f01);
            auVar45[2] = -(*(char *)((long)puVar34 + 2) == UNK_00152f02);
            auVar45[3] = -(*(char *)((long)puVar34 + 3) == UNK_00152f03);
            auVar45[4] = -(*(char *)((long)puVar34 + 4) == UNK_00152f04);
            auVar45[5] = -(*(char *)((long)puVar34 + 5) == UNK_00152f05);
            auVar45[6] = -(*(char *)((long)puVar34 + 6) == UNK_00152f06);
            auVar45[7] = -(*(char *)((long)puVar34 + 7) == UNK_00152f07);
            auVar45[8] = -((char)puVar34[1] == UNK_00152f08);
            auVar45[9] = -(*(char *)((long)puVar34 + 9) == UNK_00152f09);
            auVar45[10] = -(*(char *)((long)puVar34 + 10) == UNK_00152f0a);
            auVar45[0xb] = -(*(char *)((long)puVar34 + 0xb) == UNK_00152f0b);
            auVar45[0xc] = -(*(char *)((long)puVar34 + 0xc) == UNK_00152f0c);
            auVar45[0xd] = -(*(char *)((long)puVar34 + 0xd) == UNK_00152f0d);
            auVar45[0xe] = -(*(char *)((long)puVar34 + 0xe) == UNK_00152f0e);
            auVar45[0xf] = -(*(char *)((long)puVar34 + 0xf) == UNK_00152f0f);
            uVar2 = (ushort)(SUB161(auVar45 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar45 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar45 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar45 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar45 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar45 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar45 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar45 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar45 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar45 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar45 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar45 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar45 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar45 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar45 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar45[0xf] >> 7) << 0xf;
            goto LAB_005d77a0;
          case 0x11:
            auVar46[0] = -((char)*puVar34 == s_thought_signatur_00153090[0]);
            auVar46[1] = -(*(char *)((long)puVar34 + 1) == s_thought_signatur_00153090[1]);
            auVar46[2] = -(*(char *)((long)puVar34 + 2) == s_thought_signatur_00153090[2]);
            auVar46[3] = -(*(char *)((long)puVar34 + 3) == s_thought_signatur_00153090[3]);
            auVar46[4] = -(*(char *)((long)puVar34 + 4) == s_thought_signatur_00153090[4]);
            auVar46[5] = -(*(char *)((long)puVar34 + 5) == s_thought_signatur_00153090[5]);
            auVar46[6] = -(*(char *)((long)puVar34 + 6) == s_thought_signatur_00153090[6]);
            auVar46[7] = -(*(char *)((long)puVar34 + 7) == s_thought_signatur_00153090[7]);
            auVar46[8] = -((char)puVar34[1] == s_thought_signatur_00153090[8]);
            auVar46[9] = -(*(char *)((long)puVar34 + 9) == s_thought_signatur_00153090[9]);
            auVar46[10] = -(*(char *)((long)puVar34 + 10) == s_thought_signatur_00153090[10]);
            auVar46[0xb] = -(*(char *)((long)puVar34 + 0xb) == s_thought_signatur_00153090[0xb]);
            auVar46[0xc] = -(*(char *)((long)puVar34 + 0xc) == s_thought_signatur_00153090[0xc]);
            auVar46[0xd] = -(*(char *)((long)puVar34 + 0xd) == s_thought_signatur_00153090[0xd]);
            auVar46[0xe] = -(*(char *)((long)puVar34 + 0xe) == s_thought_signatur_00153090[0xe]);
            auVar46[0xf] = -(*(char *)((long)puVar34 + 0xf) == s_thought_signatur_00153090[0xf]);
            auVar47[0] = -((char)puVar34[2] == DAT_00154bc0);
            auVar47[1] = -(UNK_00154bc1 == '\0');
            auVar47[2] = -(UNK_00154bc2 == '\0');
            auVar47[3] = -(UNK_00154bc3 == '\0');
            auVar47[4] = -(UNK_00154bc4 == '\0');
            auVar47[5] = -(UNK_00154bc5 == '\0');
            auVar47[6] = -(UNK_00154bc6 == '\0');
            auVar47[7] = -(UNK_00154bc7 == '\0');
            auVar47[8] = -(UNK_00154bc8 == '\0');
            auVar47[9] = -(UNK_00154bc9 == '\0');
            auVar47[10] = -(UNK_00154bca == '\0');
            auVar47[0xb] = -(UNK_00154bcb == '\0');
            auVar47[0xc] = -(UNK_00154bcc == '\0');
            auVar47[0xd] = -(UNK_00154bcd == '\0');
            auVar47[0xe] = -(UNK_00154bce == '\0');
            auVar47[0xf] = -(UNK_00154bcf == '\0');
            auVar47 = auVar47 & auVar46;
            if ((ushort)((ushort)(SUB161(auVar47 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar47 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar47 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar47 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar47 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar47 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar47 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar47 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar47 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar47 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar47 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar47 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar47 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar47 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar47 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar47[0xf] >> 7) << 0xf) == 0xffff) goto LAB_005d7449;
            auVar49[0] = -((char)*puVar34 == s_function_respons_001537a0[0]);
            auVar49[1] = -(*(char *)((long)puVar34 + 1) == s_function_respons_001537a0[1]);
            auVar49[2] = -(*(char *)((long)puVar34 + 2) == s_function_respons_001537a0[2]);
            auVar49[3] = -(*(char *)((long)puVar34 + 3) == s_function_respons_001537a0[3]);
            auVar49[4] = -(*(char *)((long)puVar34 + 4) == s_function_respons_001537a0[4]);
            auVar49[5] = -(*(char *)((long)puVar34 + 5) == s_function_respons_001537a0[5]);
            auVar49[6] = -(*(char *)((long)puVar34 + 6) == s_function_respons_001537a0[6]);
            auVar49[7] = -(*(char *)((long)puVar34 + 7) == s_function_respons_001537a0[7]);
            auVar49[8] = -((char)puVar34[1] == s_function_respons_001537a0[8]);
            auVar49[9] = -(*(char *)((long)puVar34 + 9) == s_function_respons_001537a0[9]);
            auVar49[10] = -(*(char *)((long)puVar34 + 10) == s_function_respons_001537a0[10]);
            auVar49[0xb] = -(*(char *)((long)puVar34 + 0xb) == s_function_respons_001537a0[0xb]);
            auVar49[0xc] = -(*(char *)((long)puVar34 + 0xc) == s_function_respons_001537a0[0xc]);
            auVar49[0xd] = -(*(char *)((long)puVar34 + 0xd) == s_function_respons_001537a0[0xd]);
            auVar49[0xe] = -(*(char *)((long)puVar34 + 0xe) == s_function_respons_001537a0[0xe]);
            auVar49[0xf] = -(*(char *)((long)puVar34 + 0xf) == s_function_respons_001537a0[0xf]);
            auVar48[0] = -((char)puVar34[2] == DAT_00154bc0);
            auVar48[1] = -(UNK_00154bc1 == '\0');
            auVar48[2] = -(UNK_00154bc2 == '\0');
            auVar48[3] = -(UNK_00154bc3 == '\0');
            auVar48[4] = -(UNK_00154bc4 == '\0');
            auVar48[5] = -(UNK_00154bc5 == '\0');
            auVar48[6] = -(UNK_00154bc6 == '\0');
            auVar48[7] = -(UNK_00154bc7 == '\0');
            auVar48[8] = -(UNK_00154bc8 == '\0');
            auVar48[9] = -(UNK_00154bc9 == '\0');
            auVar48[10] = -(UNK_00154bca == '\0');
            auVar48[0xb] = -(UNK_00154bcb == '\0');
            auVar48[0xc] = -(UNK_00154bcc == '\0');
            auVar48[0xd] = -(UNK_00154bcd == '\0');
            auVar48[0xe] = -(UNK_00154bce == '\0');
            auVar48[0xf] = -(UNK_00154bcf == '\0');
            goto LAB_005d7797;
          case 0x13:
            auVar49[0] = -((char)*puVar34 == DAT_00154bf0);
            auVar49[1] = -(*(char *)((long)puVar34 + 1) == UNK_00154bf1);
            auVar49[2] = -(*(char *)((long)puVar34 + 2) == UNK_00154bf2);
            auVar49[3] = -(*(char *)((long)puVar34 + 3) == UNK_00154bf3);
            auVar49[4] = -(*(char *)((long)puVar34 + 4) == UNK_00154bf4);
            auVar49[5] = -(*(char *)((long)puVar34 + 5) == UNK_00154bf5);
            auVar49[6] = -(*(char *)((long)puVar34 + 6) == UNK_00154bf6);
            auVar49[7] = -(*(char *)((long)puVar34 + 7) == UNK_00154bf7);
            auVar49[8] = -((char)puVar34[1] == UNK_00154bf8);
            auVar49[9] = -(*(char *)((long)puVar34 + 9) == UNK_00154bf9);
            auVar49[10] = -(*(char *)((long)puVar34 + 10) == UNK_00154bfa);
            auVar49[0xb] = -(*(char *)((long)puVar34 + 0xb) == UNK_00154bfb);
            auVar49[0xc] = -(*(char *)((long)puVar34 + 0xc) == UNK_00154bfc);
            auVar49[0xd] = -(*(char *)((long)puVar34 + 0xd) == UNK_00154bfd);
            auVar49[0xe] = -(*(char *)((long)puVar34 + 0xe) == UNK_00154bfe);
            auVar49[0xf] = -(*(char *)((long)puVar34 + 0xf) == UNK_00154bff);
            auVar48[0] = -(*(char *)((long)puVar34 + 3) == DAT_00152ef0);
            auVar48[1] = -(*(char *)((long)puVar34 + 4) == UNK_00152ef1);
            auVar48[2] = -(*(char *)((long)puVar34 + 5) == UNK_00152ef2);
            auVar48[3] = -(*(char *)((long)puVar34 + 6) == UNK_00152ef3);
            auVar48[4] = -(*(char *)((long)puVar34 + 7) == UNK_00152ef4);
            auVar48[5] = -((char)puVar34[1] == UNK_00152ef5);
            auVar48[6] = -(*(char *)((long)puVar34 + 9) == UNK_00152ef6);
            auVar48[7] = -(*(char *)((long)puVar34 + 10) == UNK_00152ef7);
            auVar48[8] = -(*(char *)((long)puVar34 + 0xb) == UNK_00152ef8);
            auVar48[9] = -(*(char *)((long)puVar34 + 0xc) == UNK_00152ef9);
            auVar48[10] = -(*(char *)((long)puVar34 + 0xd) == UNK_00152efa);
            auVar48[0xb] = -(*(char *)((long)puVar34 + 0xe) == UNK_00152efb);
            auVar48[0xc] = -(*(char *)((long)puVar34 + 0xf) == UNK_00152efc);
            auVar48[0xd] = -((char)puVar34[2] == UNK_00152efd);
            auVar48[0xe] = -(*(char *)((long)puVar34 + 0x11) == UNK_00152efe);
            auVar48[0xf] = -(*(char *)((long)puVar34 + 0x12) == UNK_00152eff);
            goto LAB_005d7797;
          case 0x15:
            auVar49[0] = -((char)*puVar34 == DAT_00155a70);
            auVar49[1] = -(*(char *)((long)puVar34 + 1) == UNK_00155a71);
            auVar49[2] = -(*(char *)((long)puVar34 + 2) == UNK_00155a72);
            auVar49[3] = -(*(char *)((long)puVar34 + 3) == UNK_00155a73);
            auVar49[4] = -(*(char *)((long)puVar34 + 4) == UNK_00155a74);
            auVar49[5] = -(*(char *)((long)puVar34 + 5) == UNK_00155a75);
            auVar49[6] = -(*(char *)((long)puVar34 + 6) == UNK_00155a76);
            auVar49[7] = -(*(char *)((long)puVar34 + 7) == UNK_00155a77);
            auVar49[8] = -((char)puVar34[1] == UNK_00155a78);
            auVar49[9] = -(*(char *)((long)puVar34 + 9) == UNK_00155a79);
            auVar49[10] = -(*(char *)((long)puVar34 + 10) == UNK_00155a7a);
            auVar49[0xb] = -(*(char *)((long)puVar34 + 0xb) == UNK_00155a7b);
            auVar49[0xc] = -(*(char *)((long)puVar34 + 0xc) == UNK_00155a7c);
            auVar49[0xd] = -(*(char *)((long)puVar34 + 0xd) == UNK_00155a7d);
            auVar49[0xe] = -(*(char *)((long)puVar34 + 0xe) == UNK_00155a7e);
            auVar49[0xf] = -(*(char *)((long)puVar34 + 0xf) == UNK_00155a7f);
            auVar48[0] = -(*(char *)((long)puVar34 + 5) == DAT_00152ee0);
            auVar48[1] = -(*(char *)((long)puVar34 + 6) == UNK_00152ee1);
            auVar48[2] = -(*(char *)((long)puVar34 + 7) == UNK_00152ee2);
            auVar48[3] = -((char)puVar34[1] == UNK_00152ee3);
            auVar48[4] = -(*(char *)((long)puVar34 + 9) == UNK_00152ee4);
            auVar48[5] = -(*(char *)((long)puVar34 + 10) == UNK_00152ee5);
            auVar48[6] = -(*(char *)((long)puVar34 + 0xb) == UNK_00152ee6);
            auVar48[7] = -(*(char *)((long)puVar34 + 0xc) == UNK_00152ee7);
            auVar48[8] = -(*(char *)((long)puVar34 + 0xd) == UNK_00152ee8);
            auVar48[9] = -(*(char *)((long)puVar34 + 0xe) == UNK_00152ee9);
            auVar48[10] = -(*(char *)((long)puVar34 + 0xf) == UNK_00152eea);
            auVar48[0xb] = -((char)puVar34[2] == UNK_00152eeb);
            auVar48[0xc] = -(*(char *)((long)puVar34 + 0x11) == UNK_00152eec);
            auVar48[0xd] = -(*(char *)((long)puVar34 + 0x12) == UNK_00152eed);
            auVar48[0xe] = -(*(char *)((long)puVar34 + 0x13) == UNK_00152eee);
            auVar48[0xf] = -(*(char *)((long)puVar34 + 0x14) == UNK_00152eef);
LAB_005d7797:
            auVar48 = auVar48 & auVar49;
            uVar2 = (ushort)(SUB161(auVar48 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar48 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar48 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar48 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar48 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar48 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar48 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar48 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar48 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar48 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar48 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar48 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar48 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar48 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar48 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar48[0xf] >> 7) << 0xf;
LAB_005d77a0:
            if (uVar2 != 0xffff) goto switchD_005d760c_caseD_5;
            goto LAB_005d7449;
          }
          uVar27 = uVar27 ^ uVar29;
LAB_005d7440:
          if (uVar27 != 0 || uVar28 != 0) {
switchD_005d760c_caseD_5:
            lVar11 = uVar16 + uVar38 * 0x18 + 0x168;
            local_3d8 = (char)lVar11;
            uStack_3d7 = (undefined7)((ulong)lVar11 >> 8);
            local_3b8 = &local_3e0;
            uStack_3b0 = 0x30;
            uStack_3af = 0x659a;
            local_3a8 = SUB81(&local_3d8,0);
            uStack_3a7 = (undefined7)((ulong)&local_3d8 >> 8);
            puStack_3a0 = &LAB_0062ad20;
                    /* try { // try from 005d95a1 to 005d960f has its CatchHandler @ 005d9eb7 */
            FUN_00651c70(&local_a8,&DAT_001648a2,&local_3b8);
            param_1[3] = local_98;
            goto LAB_005d95cf;
          }
LAB_005d7449:
          uVar38 = 0;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
      }
      uVar24 = uVar30;
      local_410 = uVar22;
      local_350 = pcVar31;
      do {
        uVar2 = *(ushort *)(local_410 + 0x272);
        lVar11 = (ulong)((uint)uVar2 * 8) * 3;
        uVar38 = 0xffffffffffffffff;
        lVar17 = local_410 + 0x168;
        do {
          if (lVar11 == 0) {
            uVar38 = (ulong)uVar2;
            goto LAB_005d78c8;
          }
          uVar26 = *(ulong *)(lVar17 + 0x10);
          lVar21 = uVar26 - 0x10;
          if (0xf < uVar26) {
            uVar26 = 0x10;
          }
          iVar9 = (*(code *)PTR_memcmp_00713af0)(&DAT_00154d20,*(undefined8 *)(lVar17 + 8),uVar26);
          lVar21 = -lVar21;
          if (iVar9 != 0) {
            lVar21 = (long)iVar9;
          }
          uVar38 = uVar38 + 1;
          lVar11 = lVar11 + -0x18;
          lVar17 = lVar17 + 0x18;
        } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
        if (0 < lVar21 == lVar21 < 0) goto LAB_005d799e;
LAB_005d78c8:
        bVar41 = uVar24 == 0;
        uVar24 = uVar24 - 1;
        if (bVar41) goto LAB_005d78e9;
        local_410 = *(ulong *)(local_410 + 0x278 + uVar38 * 8);
      } while( true );
    }
    bVar41 = false;
    uVar10 = 0;
    goto LAB_005d7ba5;
  }
  local_3d8 = (char)&local_3e0;
  uStack_3d7 = (undefined7)((ulong)&local_3e0 >> 8);
  uStack_3d0 = 0x30;
  uStack_3cf = 0x659a;
                    /* try { // try from 005d9667 to 005d975a has its CatchHandler @ 005d9eb7 */
  FUN_00651c70(&local_3b8,&DAT_001698b1,&local_3d8);
  param_1[1] = local_3b8;
  param_1[2] = CONCAT71(uStack_3af,uStack_3b0);
  param_1[3] = CONCAT71(uStack_3a7,local_3a8);
  goto LAB_005d95d4;
LAB_005d78e9:
  local_410 = uVar22;
  uVar24 = uVar30;
  do {
    uVar26 = (ulong)*(ushort *)(local_410 + 0x272);
    lVar11 = (ulong)((uint)*(ushort *)(local_410 + 0x272) * 8) * 3;
    uVar38 = 0xffffffffffffffff;
    lVar17 = local_410 + 0x168;
    do {
      if (lVar11 == 0) goto LAB_005d797d;
      uVar16 = *(ulong *)(lVar17 + 0x10);
      lVar21 = uVar16 - 0x11;
      if (0x10 < uVar16) {
        uVar16 = 0x11;
      }
      iVar9 = (*(code *)PTR_memcmp_00713af0)("thought_signature",*(undefined8 *)(lVar17 + 8),uVar16)
      ;
      lVar21 = -lVar21;
      if (iVar9 != 0) {
        lVar21 = (long)iVar9;
      }
      uVar38 = uVar38 + 1;
      lVar11 = lVar11 + -0x18;
      lVar17 = lVar17 + 0x18;
    } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
    uVar26 = uVar38;
    if (0 < lVar21 == lVar21 < 0) break;
LAB_005d797d:
    bVar41 = uVar24 == 0;
    uVar24 = uVar24 - 1;
    if (bVar41) goto LAB_005d7dc3;
    local_410 = *(ulong *)(local_410 + 0x278 + uVar26 * 8);
  } while( true );
LAB_005d799e:
  pcVar31 = (char *)(local_410 + uVar38 * 0x20);
  if (*pcVar31 == '\x03') {
    uVar18 = *(undefined8 *)(pcVar31 + 0x10);
    lVar11 = *(long *)(pcVar31 + 0x18);
    FUN_004f3fa0(&local_3b8,lVar11,1,1);
    uVar7 = uStack_3a7;
    uVar6 = local_3a8;
    uVar5 = uStack_3af;
    local_418 = (undefined1 *)CONCAT71(uStack_3af,uStack_3b0);
    if ((int)local_3b8 == 1) {
LAB_005d9792:
                    /* try { // try from 005d979a to 005d97a3 has its CatchHandler @ 005d9eb7 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(local_418,CONCAT71(uStack_3a7,local_3a8));
    }
    if (lVar11 != 0) {
      (*(code *)PTR_memcpy_00713ae8)(CONCAT71(uStack_3a7,local_3a8),uVar18,lVar11);
    }
    local_3b8._0_4_ = (int)local_418;
    local_3b8._4_4_ = (undefined4)((uint7)uVar5 >> 0x18);
    uStack_3b0 = uVar6;
    uStack_3af = uVar7;
    local_3a8 = (undefined1)lVar11;
    uStack_3a7 = (undefined7)((ulong)lVar11 >> 8);
                    /* try { // try from 005d7a1a to 005d801a has its CatchHandler @ 005d9eaa */
    FUN_005024a0(local_198 + 8,&local_3b8);
    uVar22 = *(ulong *)(pcVar36 + 8);
    uVar30 = *(ulong *)(pcVar36 + 0x10);
    bVar41 = true;
  }
  else {
    bVar41 = false;
  }
  goto joined_r0x005d7a72;
LAB_005d7dc3:
  bVar41 = false;
joined_r0x005d7a72:
  if (uVar22 != 0) {
    uVar38 = uVar30;
    uVar24 = uVar22;
    do {
      uVar26 = (ulong)*(ushort *)(uVar24 + 0x272);
      lVar11 = (ulong)((uint)*(ushort *)(uVar24 + 0x272) * 8) * 3;
      uVar16 = 0xffffffffffffffff;
      lVar17 = uVar24 + 0x168;
      do {
        if (lVar11 == 0) goto LAB_005d7b0c;
        uVar27 = *(ulong *)(lVar17 + 0x10);
        lVar21 = uVar27 - 4;
        if (3 < uVar27) {
          uVar27 = 4;
        }
        iVar9 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(lVar17 + 8),uVar27);
        lVar21 = -lVar21;
        if (iVar9 != 0) {
          lVar21 = (long)iVar9;
        }
        uVar16 = uVar16 + 1;
        lVar11 = lVar11 + -0x18;
        lVar17 = lVar17 + 0x18;
      } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
      uVar26 = uVar16;
      if (0 < lVar21 == lVar21 < 0) {
        if (*(char *)(uVar24 + uVar16 * 0x20) != '\x03') {
          local_3d8 = (char)&local_3e0;
          uStack_3d7 = (undefined7)((ulong)&local_3e0 >> 8);
          uStack_3d0 = 0x30;
          uStack_3cf = 0x659a;
          FUN_00651c70(&local_3b8,&DAT_001657f4,&local_3d8);
          ppuVar43 = local_3b8;
          goto LAB_005d9760;
        }
        lVar11 = uVar24 + uVar16 * 0x20;
        uVar18 = *(undefined8 *)(lVar11 + 0x10);
        lVar11 = *(long *)(lVar11 + 0x18);
        pcVar31 = (char *)FUN_0022fbb0(uVar22,uVar30,"thought",7);
        if (((pcVar31 == (char *)0x0) || (*pcVar31 != '\x01')) || (pcVar31[1] == '\0')) {
          if (((byte)local_280 & lVar11 != 0) != 0) {
            *local_210 = 1;
          }
          if ((char)local_294 == '\0') {
            FUN_005356b0(&local_1f0,uVar18,lVar11);
          }
          else {
            FUN_005d3960(&local_1f0,uVar18,lVar11);
          }
          uVar10 = 1;
          local_418 = *(undefined1 **)(pcVar36 + 8);
          pcVar31 = local_350;
        }
        else {
          uVar10 = 1;
          bVar41 = true;
          local_418 = *(undefined1 **)(pcVar36 + 8);
          pcVar31 = local_350;
        }
        goto joined_r0x005d7c41;
      }
LAB_005d7b0c:
      bVar42 = uVar38 == 0;
      uVar38 = uVar38 - 1;
      if (bVar42) goto LAB_005d7cf3;
      uVar24 = *(ulong *)(uVar24 + 0x278 + uVar26 * 8);
    } while( true );
  }
  uVar10 = 0;
  pcVar31 = local_350;
  goto LAB_005d7ba5;
LAB_005d7cf3:
  uVar10 = 0;
  local_418 = *(undefined1 **)(pcVar36 + 8);
  pcVar31 = local_350;
joined_r0x005d7c41:
  local_350 = pcVar31;
  if (local_418 != (undefined1 *)0x0) {
    local_400 = *(long *)(pcVar36 + 0x10);
    lVar17 = local_400;
    lVar11 = (long)local_418;
    do {
      uVar22 = (ulong)*(ushort *)(lVar11 + 0x272);
      lVar21 = (ulong)((uint)*(ushort *)(lVar11 + 0x272) * 8) * 3;
      uVar30 = 0xffffffffffffffff;
      lVar37 = lVar11 + 0x168;
      do {
        if (lVar21 == 0) goto LAB_005d7ce0;
        uVar24 = *(ulong *)(lVar37 + 0x10);
        lVar33 = uVar24 - 8;
        if (7 < uVar24) {
          uVar24 = 8;
        }
        iVar9 = (*(code *)PTR_memcmp_00713af0)("fileData",*(undefined8 *)(lVar37 + 8),uVar24);
        lVar33 = -lVar33;
        if (iVar9 != 0) {
          lVar33 = (long)iVar9;
        }
        uVar30 = uVar30 + 1;
        lVar21 = lVar21 + -0x18;
        lVar37 = lVar37 + 0x18;
      } while ((char)((0 < lVar33) - (lVar33 < 0)) == '\x01');
      uVar22 = uVar30;
      if (0 < lVar33 == lVar33 < 0) goto LAB_005d95dd;
LAB_005d7ce0:
      bVar42 = lVar17 == 0;
      lVar17 = lVar17 + -1;
      if (bVar42) goto LAB_005d7d1d;
      lVar11 = *(long *)(lVar11 + 0x278 + uVar22 * 8);
    } while( true );
  }
LAB_005d7ba5:
  if ((bVar41) || (uVar10 != 0)) {
joined_r0x005d9452:
    if (uVar10 < 2) {
      pcVar36 = pcVar36 + 0x20;
      puVar32 = puVar32 + 1;
      if (pcVar36 == pcVar31) goto LAB_005d9545;
      goto LAB_005d73e3;
    }
    local_3b8 = &local_3e0;
    uStack_3b0 = 0x30;
    uStack_3af = 0x659a;
    FUN_00651c70(&local_48,&DAT_00163b70,&local_3b8);
    param_1[3] = local_38;
    local_a8 = local_48;
    uStack_a0 = uStack_40;
  }
  else {
    local_3b8 = &local_3e0;
    uStack_3b0 = 0x30;
    uStack_3af = 0x659a;
    FUN_00651c70(&local_60,&DAT_00174de8,&local_3b8);
    param_1[3] = local_50;
    local_a8 = local_60;
    uStack_a0 = uStack_58;
  }
LAB_005d95cf:
  param_1[1] = local_a8;
  param_1[2] = uStack_a0;
LAB_005d95d4:
  *param_1 = 0xffffffffffffffff;
LAB_005d9636:
                    /* try { // try from 005d9636 to 005d9642 has its CatchHandler @ 005d9eac */
  FUN_0027de40(&local_208);
  goto LAB_005d9643;
LAB_005d7d1d:
  lVar17 = local_400;
  lVar11 = (long)local_418;
  do {
    uVar2 = *(ushort *)(lVar11 + 0x272);
    lVar21 = (ulong)((uint)uVar2 * 8) * 3;
    uVar22 = 0xffffffffffffffff;
    lVar37 = lVar11 + 0x168;
    do {
      if (lVar21 == 0) {
        uVar22 = (ulong)uVar2;
        goto LAB_005d7db0;
      }
      uVar30 = *(ulong *)(lVar37 + 0x10);
      lVar33 = uVar30 - 9;
      if (8 < uVar30) {
        uVar30 = 9;
      }
      iVar9 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016f49d,*(undefined8 *)(lVar37 + 8),uVar30);
      lVar33 = -lVar33;
      if (iVar9 != 0) {
        lVar33 = (long)iVar9;
      }
      uVar22 = uVar22 + 1;
      lVar21 = lVar21 + -0x18;
      lVar37 = lVar37 + 0x18;
    } while ((char)((0 < lVar33) - (lVar33 < 0)) == '\x01');
    if (0 < lVar33 == lVar33 < 0) break;
LAB_005d7db0:
    bVar42 = lVar17 == 0;
    lVar17 = lVar17 + -1;
    if (bVar42) goto LAB_005d7de4;
    lVar11 = *(long *)(lVar11 + 0x278 + uVar22 * 8);
  } while( true );
LAB_005d95dd:
  local_3b8 = &local_3e0;
  uStack_3b0 = 0x30;
  uStack_3af = 0x659a;
  FUN_00651c70(&local_90,&DAT_001685fa,&local_3b8);
  param_1[3] = local_80;
  param_1[1] = local_90;
  param_1[2] = uStack_88;
  goto LAB_005d962f;
LAB_005d7de4:
  local_428 = (ulong)local_418;
  lVar11 = local_400;
  do {
    uVar2 = *(ushort *)(local_428 + 0x272);
    lVar17 = (ulong)((uint)uVar2 * 8) * 3;
    uVar22 = 0xffffffffffffffff;
    lVar21 = local_428 + 0x168;
    do {
      if (lVar17 == 0) {
        uVar22 = (ulong)uVar2;
        goto LAB_005d7e7b;
      }
      uVar30 = *(ulong *)(lVar21 + 0x10);
      lVar37 = uVar30 - 10;
      if (9 < uVar30) {
        uVar30 = 10;
      }
      iVar9 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016e933,*(undefined8 *)(lVar21 + 8),uVar30);
      lVar37 = -lVar37;
      if (iVar9 != 0) {
        lVar37 = (long)iVar9;
      }
      uVar22 = uVar22 + 1;
      lVar17 = lVar17 + -0x18;
      lVar21 = lVar21 + 0x18;
    } while ((char)((0 < lVar37) - (lVar37 < 0)) == '\x01');
    if (0 < lVar37 == lVar37 < 0) goto LAB_005d7f40;
LAB_005d7e7b:
    bVar42 = lVar11 == 0;
    lVar11 = lVar11 + -1;
    if (bVar42) break;
    local_428 = *(long *)(local_428 + 0x278 + uVar22 * 8);
  } while( true );
  local_428 = (ulong)local_418;
  lVar11 = local_400;
  do {
    uVar30 = (ulong)*(ushort *)(local_428 + 0x272);
    lVar17 = (ulong)((uint)*(ushort *)(local_428 + 0x272) * 8) * 3;
    uVar22 = 0xffffffffffffffff;
    lVar21 = local_428 + 0x168;
    do {
      if (lVar17 == 0) goto LAB_005d7f25;
      uVar24 = *(ulong *)(lVar21 + 0x10);
      lVar37 = uVar24 - 0xb;
      if (10 < uVar24) {
        uVar24 = 0xb;
      }
      iVar9 = (*(code *)PTR_memcmp_00713af0)("inline_data",*(undefined8 *)(lVar21 + 8),uVar24);
      lVar37 = -lVar37;
      if (iVar9 != 0) {
        lVar37 = (long)iVar9;
      }
      uVar22 = uVar22 + 1;
      lVar17 = lVar17 + -0x18;
      lVar21 = lVar21 + 0x18;
    } while ((char)((0 < lVar37) - (lVar37 < 0)) == '\x01');
    uVar30 = uVar22;
    if (0 < lVar37 == lVar37 < 0) break;
LAB_005d7f25:
    bVar42 = lVar11 == 0;
    lVar11 = lVar11 + -1;
    if (bVar42) goto LAB_005d81a4;
    local_428 = *(long *)(local_428 + 0x278 + uVar30 * 8);
  } while( true );
LAB_005d7f40:
  pcVar31 = (char *)(local_428 + uVar22 * 0x20);
  if (*pcVar31 != '\x05') {
    local_3d8 = (char)&local_3e0;
    uStack_3d7 = (undefined7)((ulong)&local_3e0 >> 8);
    uStack_3d0 = 0x30;
    uStack_3cf = 0x659a;
                    /* try { // try from 005d9853 to 005d986c has its CatchHandler @ 005d9eb7 */
    FUN_00651c70(&local_3b8,&DAT_00162dc6,&local_3d8);
    ppuVar43 = local_3b8;
    goto LAB_005d9760;
  }
  uVar18 = *(undefined8 *)(pcVar31 + 8);
  uVar39 = *(undefined8 *)(pcVar31 + 0x10);
  uVar13 = FUN_0022fbb0(uVar18,uVar39,&DAT_001594f0,8);
  pcVar31 = (char *)FUN_002145a0(uVar13,uVar18,uVar39);
  if ((pcVar31 == (char *)0x0) || (*pcVar31 != '\x03')) {
LAB_005d97ba:
    local_3d8 = (char)&local_3e0;
    uStack_3d7 = (undefined7)((ulong)&local_3e0 >> 8);
    uStack_3d0 = 0x30;
    uStack_3cf = 0x659a;
                    /* try { // try from 005d97d0 to 005d9823 has its CatchHandler @ 005d9eb7 */
    FUN_00651c70(&local_3b8,&DAT_00168e12,&local_3d8);
    ppuVar43 = local_3b8;
    goto LAB_005d9760;
  }
  uVar13 = *(undefined8 *)(pcVar31 + 0x10);
  lVar11 = *(long *)(pcVar31 + 0x18);
  FUN_00212ad0(uVar13,lVar11);
  if (extraout_RDX == 0) goto LAB_005d97ba;
  pcVar31 = (char *)FUN_0022fbb0(uVar18,uVar39,&DAT_00158b60,4);
  if ((pcVar31 == (char *)0x0) || (*pcVar31 != '\x03')) {
LAB_005d97f4:
    local_3d8 = (char)&local_3e0;
    uStack_3d7 = (undefined7)((ulong)&local_3e0 >> 8);
    uStack_3d0 = 0x30;
    uStack_3cf = 0x659a;
    FUN_00651c70(&local_3b8,&DAT_00162489,&local_3d8);
    ppuVar43 = local_3b8;
    goto LAB_005d9760;
  }
  uVar18 = *(undefined8 *)(pcVar31 + 0x10);
  uVar39 = *(undefined8 *)(pcVar31 + 0x18);
  FUN_00212ad0(uVar18,uVar39);
  if (extraout_RDX_00 == 0) goto LAB_005d97f4;
  cVar8 = FUN_00562ad0(uVar13,lVar11);
  if (cVar8 == '\0') {
    FUN_004f3fa0(&local_3b8,lVar11,1,1);
    local_418 = (undefined1 *)CONCAT71(uStack_3af,uStack_3b0);
    if ((char)local_3b8 != '\0') goto LAB_005d9792;
    uVar4 = CONCAT71(uStack_3a7,local_3a8);
    if (lVar11 != 0) {
      (*(code *)PTR_memcpy_00713ae8)(uVar4,uVar13,lVar11);
    }
    auVar49 = FUN_00212ad0(uVar18,uVar39);
    lVar17 = auVar49._8_8_;
    FUN_004f3fa0(&local_3b8,lVar17,1,1);
    uVar18 = CONCAT71(uStack_3af,uStack_3b0);
    if ((char)local_3b8 != '\0') {
                    /* try { // try from 005d9c75 to 005d9c7c has its CatchHandler @ 005d9e94 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar18,CONCAT71(uStack_3a7,local_3a8));
    }
    uVar39 = CONCAT71(uStack_3a7,local_3a8);
    if (lVar17 != 0) {
      (*(code *)PTR_memcpy_00713ae8)(uVar39,auVar49._0_8_,lVar17);
    }
    local_138 = 0xffffffffffffffff;
                    /* try { // try from 005d8145 to 005d8168 has its CatchHandler @ 005d9e0f */
    local_168 = local_418;
    local_160 = uVar4;
    local_158 = lVar11;
    local_150 = uVar18;
    local_148 = uVar39;
    local_140 = lVar17;
    FUN_00492e20(&local_3b8,&local_168);
    uVar18 = FUN_005024a0(local_1b0 + 8,&local_3b8);
    local_280 = CONCAT71((int7)((ulong)uVar18 >> 8),1);
                    /* try { // try from 005d8173 to 005d8187 has its CatchHandler @ 005d9df0 */
    FUN_00502500(local_2a0,&local_168);
LAB_005d8188:
    uVar10 = uVar10 + 1;
    local_418 = *(undefined1 **)(pcVar36 + 8);
    local_400 = *(long *)(pcVar36 + 0x10);
LAB_005d81a4:
    pcVar31 = local_350;
    if (local_418 != (undefined1 *)0x0) {
      local_428 = (ulong)local_418;
      lVar11 = local_400;
      do {
        uVar2 = *(ushort *)(local_428 + 0x272);
        lVar17 = (ulong)((uint)uVar2 * 8) * 3;
        uVar22 = 0xffffffffffffffff;
        lVar21 = local_428 + 0x168;
        do {
          if (lVar17 == 0) {
            uVar22 = (ulong)uVar2;
            goto LAB_005d8247;
          }
          uVar30 = *(ulong *)(lVar21 + 0x10);
          lVar37 = uVar30 - 0xe;
          if (0xd < uVar30) {
            uVar30 = 0xe;
          }
          iVar9 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016f4b7,*(undefined8 *)(lVar21 + 8),uVar30);
          lVar37 = -lVar37;
          if (iVar9 != 0) {
            lVar37 = (long)iVar9;
          }
          uVar22 = uVar22 + 1;
          lVar17 = lVar17 + -0x18;
          lVar21 = lVar21 + 0x18;
        } while ((char)((0 < lVar37) - (lVar37 < 0)) == '\x01');
        if (0 < lVar37 == lVar37 < 0) goto LAB_005d830c;
LAB_005d8247:
        bVar42 = lVar11 == 0;
        lVar11 = lVar11 + -1;
        if (bVar42) goto LAB_005d825e;
        local_428 = *(long *)(local_428 + 0x278 + uVar22 * 8);
      } while( true );
    }
    goto LAB_005d7ba5;
  }
  FUN_00563580(&local_278,uVar18,uVar39);
  uVar18 = uStack_268;
  ppuVar43 = local_270;
  if ((int)local_278 != 1) {
                    /* try { // try from 005d8041 to 005d8050 has its CatchHandler @ 005d9df5 */
    FUN_005d3960(&local_1f0,uStack_268,local_260);
    if (ppuVar43 != (undefined1 **)0x0) {
      (*(code *)PTR_free_00713af8)(uVar18);
    }
    goto LAB_005d8188;
  }
  local_3a8 = (undefined1)local_260;
  uStack_3a7 = (undefined7)((ulong)local_260 >> 8);
  local_3b8._0_4_ = (int)local_270;
  local_3b8._4_4_ = (undefined4)((ulong)local_270 >> 0x20);
  uStack_3b0 = (undefined1)uStack_268;
  uStack_3af = (undefined7)((ulong)uStack_268 >> 8);
  FUN_00452450(&local_3d8,&local_3e0,&local_3b8);
  uVar39 = CONCAT71(uStack_3c7,local_3c8);
  ppuVar43 = (undefined1 **)CONCAT71(uStack_3d7,local_3d8);
  uVar18 = CONCAT71(uStack_3cf,uStack_3d0);
  local_278 = 1;
  local_270 = ppuVar43;
  uStack_268 = uVar18;
  local_260 = uVar39;
  goto LAB_005d976e;
LAB_005d825e:
  local_428 = (ulong)local_418;
  lVar11 = local_400;
  do {
    uVar30 = (ulong)*(ushort *)(local_428 + 0x272);
    lVar17 = (ulong)((uint)*(ushort *)(local_428 + 0x272) * 8) * 3;
    uVar22 = 0xffffffffffffffff;
    lVar21 = local_428 + 0x168;
    do {
      if (lVar17 == 0) goto LAB_005d82f1;
      uVar24 = *(ulong *)(lVar21 + 0x10);
      lVar37 = uVar24 - 0xf;
      if (0xe < uVar24) {
        uVar24 = 0xf;
      }
      iVar9 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016f4c5,*(undefined8 *)(lVar21 + 8),uVar24);
      lVar37 = -lVar37;
      if (iVar9 != 0) {
        lVar37 = (long)iVar9;
      }
      uVar22 = uVar22 + 1;
      lVar17 = lVar17 + -0x18;
      lVar21 = lVar21 + 0x18;
    } while ((char)((0 < lVar37) - (lVar37 < 0)) == '\x01');
    uVar30 = uVar22;
    if (0 < lVar37 == lVar37 < 0) break;
LAB_005d82f1:
    bVar42 = lVar11 == 0;
    lVar11 = lVar11 + -1;
    if (bVar42) goto LAB_005d846a;
    local_428 = *(long *)(local_428 + 0x278 + uVar30 * 8);
  } while( true );
LAB_005d830c:
  pcVar31 = (char *)(local_428 + uVar22 * 0x20);
  if (*pcVar31 != '\x05') {
    local_3d8 = (char)&local_3e0;
    uStack_3d7 = (undefined7)((ulong)&local_3e0 >> 8);
    uStack_3d0 = 0x30;
    uStack_3cf = 0x659a;
                    /* try { // try from 005d989a to 005d999d has its CatchHandler @ 005d9eb7 */
    FUN_00651c70(&local_3b8,&DAT_00164d07,&local_3d8);
    ppuVar43 = local_3b8;
    goto LAB_005d9760;
  }
  pcVar14 = (char *)FUN_0022fbb0(*(undefined8 *)(pcVar31 + 8),*(undefined8 *)(pcVar31 + 0x10),
                                 "language",8);
  uVar18 = 4;
  if (pcVar14 == (char *)0x0) {
    pcVar23 = "text";
  }
  else {
    pcVar23 = "text";
    if (*pcVar14 == '\x03') {
      pcVar23 = *(char **)(pcVar14 + 0x10);
      uVar18 = *(undefined8 *)(pcVar14 + 0x18);
    }
  }
                    /* try { // try from 005d8365 to 005d8371 has its CatchHandler @ 005d9eaa */
  FUN_004e39b0(&local_338,pcVar23,uVar18);
  pcVar31 = (char *)FUN_0022fbb0(*(undefined8 *)(pcVar31 + 8),*(undefined8 *)(pcVar31 + 0x10),
                                 &DAT_00158a28,4);
  uVar18 = 1;
  if ((pcVar31 == (char *)0x0) || (*pcVar31 != '\x03')) {
    uVar39 = 0;
  }
  else {
    uVar18 = *(undefined8 *)(pcVar31 + 0x10);
    uVar39 = *(undefined8 *)(pcVar31 + 0x18);
  }
  local_318._0_7_ = (undefined7)uVar18;
  local_318._7_1_ = (undefined1)((ulong)uVar18 >> 0x38);
  uStack_310 = (undefined7)uVar39;
  uStack_309 = (undefined1)((ulong)uVar39 >> 0x38);
  local_3b8 = &local_338;
  uStack_3b0 = 0xc0;
  uStack_3af = 0x64ae;
  local_3a8 = SUB81(&local_318,0);
  uStack_3a7 = (undefined7)((ulong)&local_318 >> 8);
  puStack_3a0 = &LAB_0062ad60;
                    /* try { // try from 005d83f2 to 005d8407 has its CatchHandler @ 005d9dcb */
  FUN_00651c70(&local_3d8,&DAT_00167a44,&local_3b8);
  lVar11 = CONCAT71(uStack_3d7,local_3d8);
  uVar18 = CONCAT71(uStack_3cf,uStack_3d0);
                    /* try { // try from 005d8417 to 005d8426 has its CatchHandler @ 005d9db8 */
  FUN_005d3960(&local_1f0,uVar18,CONCAT71(uStack_3c7,local_3c8));
  if (lVar11 != 0) {
    (*(code *)PTR_free_00713af8)(uVar18);
  }
  if (local_338 != (undefined1 *)0x0) {
    (*(code *)PTR_free_00713af8)(CONCAT17(uStack_329,uStack_330));
  }
  uVar10 = uVar10 + 1;
  local_418 = *(undefined1 **)(pcVar36 + 8);
  local_400 = *(long *)(pcVar36 + 0x10);
LAB_005d846a:
  pcVar31 = local_350;
  if (local_418 != (undefined1 *)0x0) {
    local_428 = (ulong)local_418;
    lVar11 = local_400;
    do {
      uVar2 = *(ushort *)(local_428 + 0x272);
      lVar17 = (ulong)((uint)uVar2 * 8) * 3;
      uVar22 = 0xffffffffffffffff;
      lVar21 = local_428 + 0x168;
      do {
        if (lVar17 == 0) {
          uVar22 = (ulong)uVar2;
          goto LAB_005d850d;
        }
        uVar30 = *(ulong *)(lVar21 + 0x10);
        lVar37 = uVar30 - 0x13;
        if (0x12 < uVar30) {
          uVar30 = 0x13;
        }
        iVar9 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016f4d4,*(undefined8 *)(lVar21 + 8),uVar30);
        lVar37 = -lVar37;
        if (iVar9 != 0) {
          lVar37 = (long)iVar9;
        }
        uVar22 = uVar22 + 1;
        lVar17 = lVar17 + -0x18;
        lVar21 = lVar21 + 0x18;
      } while ((char)((0 < lVar37) - (lVar37 < 0)) == '\x01');
      if (0 < lVar37 == lVar37 < 0) goto LAB_005d85d2;
LAB_005d850d:
      bVar42 = lVar11 == 0;
      lVar11 = lVar11 + -1;
      if (bVar42) goto LAB_005d8524;
      local_428 = *(long *)(local_428 + 0x278 + uVar22 * 8);
    } while( true );
  }
  goto LAB_005d7ba5;
LAB_005d8524:
  local_428 = (ulong)local_418;
  lVar11 = local_400;
  do {
    uVar30 = (ulong)*(ushort *)(local_428 + 0x272);
    lVar17 = (ulong)((uint)*(ushort *)(local_428 + 0x272) * 8) * 3;
    uVar22 = 0xffffffffffffffff;
    lVar21 = local_428 + 0x168;
    do {
      if (lVar17 == 0) goto LAB_005d85b7;
      uVar24 = *(ulong *)(lVar21 + 0x10);
      lVar37 = uVar24 - 0x15;
      if (0x14 < uVar24) {
        uVar24 = 0x15;
      }
      iVar9 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016f4e7,*(undefined8 *)(lVar21 + 8),uVar24);
      lVar37 = -lVar37;
      if (iVar9 != 0) {
        lVar37 = (long)iVar9;
      }
      uVar22 = uVar22 + 1;
      lVar17 = lVar17 + -0x18;
      lVar21 = lVar21 + 0x18;
    } while ((char)((0 < lVar37) - (lVar37 < 0)) == '\x01');
    uVar30 = uVar22;
    if (0 < lVar37 == lVar37 < 0) break;
LAB_005d85b7:
    bVar42 = lVar11 == 0;
    lVar11 = lVar11 + -1;
    if (bVar42) goto LAB_005d8713;
    local_428 = *(long *)(local_428 + 0x278 + uVar30 * 8);
  } while( true );
LAB_005d85d2:
  pcVar31 = (char *)(local_428 + uVar22 * 0x20);
  if (*pcVar31 != '\x05') {
    local_3d8 = (char)&local_3e0;
    uStack_3d7 = (undefined7)((ulong)&local_3e0 >> 8);
    uStack_3d0 = 0x30;
    uStack_3cf = 0x659a;
    FUN_00651c70(&local_3b8,&DAT_00163f44,&local_3d8);
    ppuVar43 = local_3b8;
    goto LAB_005d9760;
  }
  pcVar14 = (char *)FUN_0022fbb0(*(undefined8 *)(pcVar31 + 8),*(undefined8 *)(pcVar31 + 0x10),
                                 "outcome",7);
  uVar18 = 10;
  if (pcVar14 == (char *)0x0) {
    puVar19 = &DAT_00174dde;
  }
  else {
    puVar19 = &DAT_00174dde;
    if (*pcVar14 == '\x03') {
      puVar19 = *(undefined **)(pcVar14 + 0x10);
      uVar18 = *(undefined8 *)(pcVar14 + 0x18);
    }
  }
  local_318._0_7_ = SUB87(puVar19,0);
  local_318._7_1_ = (undefined1)((ulong)puVar19 >> 0x38);
  uStack_310 = (undefined7)uVar18;
  uStack_309 = (undefined1)((ulong)uVar18 >> 0x38);
  pcVar31 = (char *)FUN_0022fbb0(*(undefined8 *)(pcVar31 + 8),*(undefined8 *)(pcVar31 + 0x10),
                                 "output",6);
  local_338 = (undefined1 *)0x1;
  if ((pcVar31 == (char *)0x0) || (*pcVar31 != '\x03')) {
    uVar18 = 0;
  }
  else {
    local_338 = *(undefined1 **)(pcVar31 + 0x10);
    uVar18 = *(undefined8 *)(pcVar31 + 0x18);
  }
  uStack_330 = (undefined7)uVar18;
  uStack_329 = (undefined1)((ulong)uVar18 >> 0x38);
  local_3b8 = (undefined1 **)&local_318;
  uStack_3b0 = 0x60;
  uStack_3af = 0x62ad;
  local_3a8 = SUB81(&local_338,0);
  uStack_3a7 = (undefined7)((ulong)&local_338 >> 8);
  puStack_3a0 = &LAB_0062ad60;
                    /* try { // try from 005d86b4 to 005d86c9 has its CatchHandler @ 005d9eaa */
  FUN_00651c70(&local_3d8,&DAT_001633df,&local_3b8);
  lVar11 = CONCAT71(uStack_3d7,local_3d8);
  uVar18 = CONCAT71(uStack_3cf,uStack_3d0);
                    /* try { // try from 005d86d9 to 005d86e8 has its CatchHandler @ 005d9db6 */
  FUN_005d3960(&local_1f0,uVar18,CONCAT71(uStack_3c7,local_3c8));
  if (lVar11 != 0) {
    (*(code *)PTR_free_00713af8)(uVar18);
  }
  uVar10 = uVar10 + 1;
  local_418 = *(undefined1 **)(pcVar36 + 8);
  local_400 = *(long *)(pcVar36 + 0x10);
LAB_005d8713:
  pcVar31 = local_350;
  if (local_418 != (undefined1 *)0x0) {
    local_428 = (ulong)local_418;
    lVar11 = local_400;
    do {
      uVar2 = *(ushort *)(local_428 + 0x272);
      lVar17 = (ulong)((uint)uVar2 * 8) * 3;
      uVar22 = 0xffffffffffffffff;
      lVar21 = local_428 + 0x168;
      do {
        if (lVar17 == 0) {
          uVar22 = (ulong)uVar2;
          goto LAB_005d87b6;
        }
        uVar30 = *(ulong *)(lVar21 + 0x10);
        lVar37 = uVar30 - 0xc;
        if (0xb < uVar30) {
          uVar30 = 0xc;
        }
        iVar9 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016cabf,*(undefined8 *)(lVar21 + 8),uVar30);
        lVar37 = -lVar37;
        if (iVar9 != 0) {
          lVar37 = (long)iVar9;
        }
        uVar22 = uVar22 + 1;
        lVar17 = lVar17 + -0x18;
        lVar21 = lVar21 + 0x18;
      } while ((char)((0 < lVar37) - (lVar37 < 0)) == '\x01');
      if (0 < lVar37 == lVar37 < 0) goto LAB_005d887b;
LAB_005d87b6:
      bVar42 = lVar11 == 0;
      lVar11 = lVar11 + -1;
      if (bVar42) goto LAB_005d87cd;
      local_428 = *(long *)(local_428 + 0x278 + uVar22 * 8);
    } while( true );
  }
  goto LAB_005d7ba5;
LAB_005d87cd:
  local_428 = (ulong)local_418;
  lVar11 = local_400;
  do {
    uVar30 = (ulong)*(ushort *)(local_428 + 0x272);
    lVar17 = (ulong)((uint)*(ushort *)(local_428 + 0x272) * 8) * 3;
    uVar22 = 0xffffffffffffffff;
    lVar21 = local_428 + 0x168;
    do {
      if (lVar17 == 0) goto LAB_005d8860;
      uVar24 = *(ulong *)(lVar21 + 0x10);
      lVar37 = uVar24 - 0xd;
      if (0xc < uVar24) {
        uVar24 = 0xd;
      }
      iVar9 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016c800,*(undefined8 *)(lVar21 + 8),uVar24);
      lVar37 = -lVar37;
      if (iVar9 != 0) {
        lVar37 = (long)iVar9;
      }
      uVar22 = uVar22 + 1;
      lVar17 = lVar17 + -0x18;
      lVar21 = lVar21 + 0x18;
    } while ((char)((0 < lVar37) - (lVar37 < 0)) == '\x01');
    uVar30 = uVar22;
    if (0 < lVar37 == lVar37 < 0) break;
LAB_005d8860:
    bVar42 = lVar11 == 0;
    lVar11 = lVar11 + -1;
    if (bVar42) goto LAB_005d8ab2;
    local_428 = *(long *)(local_428 + 0x278 + uVar30 * 8);
  } while( true );
LAB_005d887b:
  pcVar31 = (char *)(local_428 + uVar22 * 0x20);
  if (*pcVar31 == '\x05') {
    pcVar14 = (char *)FUN_0022fbb0(*(undefined8 *)(pcVar31 + 8),*(undefined8 *)(pcVar31 + 0x10),
                                   &DAT_00158b40,4);
    if ((pcVar14 != (char *)0x0) && (*pcVar14 == '\x03')) {
      uVar18 = *(undefined8 *)(pcVar14 + 0x10);
      lVar11 = *(long *)(pcVar14 + 0x18);
      FUN_004f3fa0(&local_3b8,lVar11,1,1);
      uVar5 = uStack_3a7;
      local_418 = (undefined1 *)CONCAT71(uStack_3af,uStack_3b0);
      if ((int)local_3b8 == 1) goto LAB_005d9792;
      uVar39 = CONCAT71(uStack_3a7,local_3a8);
      if (lVar11 != 0) {
        (*(code *)PTR_memcpy_00713ae8)(uVar39,uVar18,lVar11);
      }
      pcVar14 = (char *)FUN_0022fbb0(*(undefined8 *)(pcVar31 + 8),*(undefined8 *)(pcVar31 + 0x10),
                                     "id",2);
      uVar18 = 0xffffffffffffffff;
      if ((pcVar14 != (char *)0x0) && (*pcVar14 == '\x03')) {
        uVar13 = *(undefined8 *)(pcVar14 + 0x10);
        local_2d0 = *(long *)(pcVar14 + 0x18);
        FUN_004f3fa0(&local_3b8,local_2d0,1,1);
        uVar18 = CONCAT71(uStack_3af,uStack_3b0);
        if ((int)local_3b8 == 1) {
                    /* try { // try from 005d9cab to 005d9cb2 has its CatchHandler @ 005d9e29 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(uVar18,CONCAT71(uStack_3a7,local_3a8));
        }
        local_2b0 = CONCAT71(uStack_3a7,local_3a8);
        if (local_2d0 == 0) {
          local_2d0 = 0;
        }
        else {
          (*(code *)PTR_memcpy_00713ae8)(local_2b0,uVar13,local_2d0);
        }
      }
      lVar17 = FUN_0022fbb0(*(undefined8 *)(pcVar31 + 8),*(undefined8 *)(pcVar31 + 0x10),"args",4);
      if (lVar17 == 0) {
        uStack_3d0 = 0;
        uStack_3cf = 0;
        puStack_3c0 = (undefined1 *)0x0;
        local_3d8 = '\x05';
      }
      else {
                    /* try { // try from 005d89d5 to 005d89e1 has its CatchHandler @ 005d9d9a */
        FUN_0062b950(&local_3b8,lVar17);
        local_3c8 = local_3a8;
        uStack_3c7 = uStack_3a7;
        puStack_3c0 = puStack_3a0;
        local_3d8 = (char)local_3b8;
        uStack_3d7 = (undefined7)((ulong)local_3b8 >> 8);
        uStack_3d0 = uStack_3b0;
        uStack_3cf = uStack_3af;
      }
      local_318._0_7_ = (undefined7)uVar18;
      local_318._7_1_ = (undefined1)((ulong)uVar18 >> 0x38);
      uStack_310 = (undefined7)local_2b0;
      uStack_309 = (undefined1)((ulong)local_2b0 >> 0x38);
      uStack_308 = (undefined7)local_2d0;
      uStack_301 = (undefined1)((ulong)local_2d0 >> 0x38);
      uStack_330 = (undefined7)uVar39;
      uStack_329 = (undefined1)((uint7)uVar5 >> 0x30);
      local_328 = (undefined7)lVar11;
      uStack_321 = (undefined1)((ulong)lVar11 >> 0x38);
                    /* try { // try from 005d8a5b to 005d8a8b has its CatchHandler @ 005d9d88 */
      local_338 = local_418;
      FUN_004931d0(&local_3b8,&local_318,&local_338,&local_3d8);
      FUN_005025e0(local_1e0 + 8,&local_3b8);
                    /* try { // try from 005d8a8c to 005d8a95 has its CatchHandler @ 005d9d83 */
      FUN_00281130(&local_3d8);
      uVar10 = uVar10 + 1;
      local_418 = *(undefined1 **)(pcVar36 + 8);
      local_400 = *(long *)(pcVar36 + 0x10);
LAB_005d8ab2:
      pcVar31 = local_350;
      if (local_418 != (undefined1 *)0x0) {
        puVar15 = local_418;
        lVar11 = local_400;
        do {
          uVar22 = (ulong)*(ushort *)((long)puVar15 + 0x272);
          lVar17 = (ulong)((uint)*(ushort *)((long)puVar15 + 0x272) * 8) * 3;
          uVar30 = 0xffffffffffffffff;
          lVar21 = (long)puVar15 + 0x168;
          do {
            if (lVar17 == 0) goto LAB_005d8b51;
            uVar24 = *(ulong *)(lVar21 + 0x10);
            lVar37 = uVar24 - 0x10;
            if (0xf < uVar24) {
              uVar24 = 0x10;
            }
            iVar9 = (*(code *)PTR_memcmp_00713af0)(&DAT_00152f00,*(undefined8 *)(lVar21 + 8),uVar24)
            ;
            lVar37 = -lVar37;
            if (iVar9 != 0) {
              lVar37 = (long)iVar9;
            }
            uVar30 = uVar30 + 1;
            lVar17 = lVar17 + -0x18;
            lVar21 = lVar21 + 0x18;
          } while ((char)((0 < lVar37) - (lVar37 < 0)) == '\x01');
          uVar22 = uVar30;
          if (0 < lVar37 == lVar37 < 0) {
            pcVar31 = (char *)((long)puVar15 + uVar30 * 0x20);
            cVar8 = *pcVar31;
            goto joined_r0x005d8b7b;
          }
LAB_005d8b51:
          bVar42 = lVar11 == 0;
          lVar11 = lVar11 + -1;
          if (bVar42) goto LAB_005d947e;
          puVar15 = *(undefined1 **)((long)puVar15 + 0x278 + uVar22 * 8);
        } while( true );
      }
      goto LAB_005d7ba5;
    }
    local_3d8 = (char)&local_3e0;
    uStack_3d7 = (undefined7)((ulong)&local_3e0 >> 8);
    uStack_3d0 = 0x30;
    uStack_3cf = 0x659a;
    FUN_00651c70(&local_3b8,&DAT_00164d33,&local_3d8);
    ppuVar43 = local_3b8;
  }
  else {
    local_3d8 = (char)&local_3e0;
    uStack_3d7 = (undefined7)((ulong)&local_3e0 >> 8);
    uStack_3d0 = 0x30;
    uStack_3cf = 0x659a;
                    /* try { // try from 005d9a29 to 005d9a42 has its CatchHandler @ 005d9eb7 */
    FUN_00651c70(&local_3b8,&DAT_00165815,&local_3d8);
    ppuVar43 = local_3b8;
  }
LAB_005d9760:
  uVar18 = CONCAT71(uStack_3af,uStack_3b0);
  uVar39 = CONCAT71(uStack_3a7,local_3a8);
  local_3b8 = ppuVar43;
LAB_005d976e:
  param_1[1] = ppuVar43;
  param_1[2] = uVar18;
  param_1[3] = uVar39;
LAB_005d962f:
  *param_1 = 0xffffffffffffffff;
  goto LAB_005d9636;
LAB_005d947e:
  uVar22 = (ulong)*(ushort *)((long)local_418 + 0x272);
  lVar11 = (ulong)((uint)*(ushort *)((long)local_418 + 0x272) * 8) * 3;
  uVar30 = 0xffffffffffffffff;
  lVar17 = (long)local_418 + 0x168;
  do {
    if (lVar11 == 0) goto LAB_005d9460;
    uVar24 = *(ulong *)(lVar17 + 0x10);
    lVar21 = uVar24 - 0x11;
    if (0x10 < uVar24) {
      uVar24 = 0x11;
    }
    iVar9 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016f4a6,*(undefined8 *)(lVar17 + 8),uVar24);
    lVar21 = -lVar21;
    if (iVar9 != 0) {
      lVar21 = (long)iVar9;
    }
    uVar30 = uVar30 + 1;
    lVar11 = lVar11 + -0x18;
    lVar17 = lVar17 + 0x18;
  } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
  uVar22 = uVar30;
  if (0 < lVar21 != lVar21 < 0) {
LAB_005d9460:
    bVar42 = local_400 != 0;
    local_400 = local_400 + -1;
    pcVar31 = local_350;
    if (bVar42) goto code_r0x005d946c;
    goto LAB_005d7ba5;
  }
  pcVar31 = (char *)((long)local_418 + uVar30 * 0x20);
  cVar8 = *pcVar31;
joined_r0x005d8b7b:
  if (cVar8 != '\x05') {
    local_3d8 = (char)&local_3e0;
    uStack_3d7 = (undefined7)((ulong)&local_3e0 >> 8);
    uStack_3d0 = 0x30;
    uStack_3cf = 0x659a;
                    /* try { // try from 005d9ad5 to 005d9aee has its CatchHandler @ 005d9eb7 */
    FUN_00651c70(&local_3b8,&DAT_001647a0,&local_3d8);
    ppuVar43 = local_3b8;
    goto LAB_005d9760;
  }
  pcVar14 = (char *)FUN_0022fbb0(*(undefined8 *)(pcVar31 + 8),*(undefined8 *)(pcVar31 + 0x10),
                                 &DAT_00158b40,4);
  local_348 = -1;
  if (pcVar14 == (char *)0x0) {
    local_418 = (undefined1 *)0xffffffffffffffff;
  }
  else {
    local_418 = (undefined1 *)0xffffffffffffffff;
    if (*pcVar14 == '\x03') {
      uVar18 = *(undefined8 *)(pcVar14 + 0x10);
      local_2d8 = *(long *)(pcVar14 + 0x18);
      FUN_004f3fa0(&local_3b8,local_2d8,1,1);
      local_418 = (undefined1 *)CONCAT71(uStack_3af,uStack_3b0);
      if ((int)local_3b8 == 1) goto LAB_005d9792;
      local_2e8 = CONCAT71(uStack_3a7,local_3a8);
      if (local_2d8 == 0) {
        local_2d8 = 0;
      }
      else {
        (*(code *)PTR_memcpy_00713ae8)(local_2e8,uVar18,local_2d8);
      }
    }
  }
  pcVar14 = (char *)FUN_0022fbb0(*(undefined8 *)(pcVar31 + 8),*(undefined8 *)(pcVar31 + 0x10),"id",2
                                );
  if ((pcVar14 != (char *)0x0) && (*pcVar14 == '\x03')) {
    uVar18 = *(undefined8 *)(pcVar14 + 0x10);
    local_2e0 = *(long *)(pcVar14 + 0x18);
    FUN_004f3fa0(&local_3b8,local_2e0,1,1);
    local_348 = CONCAT71(uStack_3af,uStack_3b0);
    if ((int)local_3b8 == 1) {
                    /* try { // try from 005d9cbd to 005d9cc9 has its CatchHandler @ 005d9e24 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(local_348,CONCAT71(uStack_3a7,local_3a8));
    }
    local_2f0 = CONCAT71(uStack_3a7,local_3a8);
    if (local_2e0 == 0) {
      local_2e0 = 0;
    }
    else {
      (*(code *)PTR_memcpy_00713ae8)(local_2f0,uVar18,local_2e0);
    }
  }
  lVar11 = FUN_0022fbb0(*(undefined8 *)(pcVar31 + 8),*(undefined8 *)(pcVar31 + 0x10),&DAT_001596b0,8
                       );
  if (lVar11 == 0) {
    local_178 = &local_3e0;
    local_170 = &LAB_00659a30;
                    /* try { // try from 005d9b15 to 005d9b2d has its CatchHandler @ 005d9d05 */
    FUN_00651c70(&local_3b8,&DAT_001643f7,&local_178);
    local_318._7_1_ = SUB81(local_3b8,0);
    uStack_310 = (undefined7)((ulong)local_3b8 >> 8);
    uStack_309 = uStack_3b0;
    uStack_308 = uStack_3af;
    uStack_301 = local_3a8;
    uStack_300 = uStack_3a7;
    param_1[3] = CONCAT71(uStack_3a7,local_3a8);
    param_1[1] = local_3b8;
    param_1[2] = CONCAT71(uStack_3af,uStack_3b0);
    *param_1 = 0xffffffffffffffff;
    goto LAB_005d9c31;
  }
                    /* try { // try from 005d8d1a to 005d8d26 has its CatchHandler @ 005d9d7b */
  FUN_0062b950(&local_3b8,lVar11);
  uStack_3d7 = (undefined7)((ulong)local_3b8 >> 8);
  local_338 = (undefined1 *)CONCAT17(uStack_3b0,uStack_3d7);
  uStack_330 = uStack_3af;
  uStack_329 = local_3a8;
  local_328 = uStack_3a7;
  uStack_321 = SUB81(puStack_3a0,0);
  uStack_320 = (undefined7)((ulong)puStack_3a0 >> 8);
  uStack_308 = uStack_3a7;
  local_318._7_1_ = uStack_3b0;
  uStack_310 = uStack_3af;
  uStack_309 = local_3a8;
  uStack_3c7 = uStack_3a7;
  puStack_3c0 = puStack_3a0;
  uStack_3d0 = uStack_3b0;
  uStack_3cf = uStack_3af;
  local_3c8 = local_3a8;
  local_3d8 = (char)local_3b8;
  local_318._0_7_ = uStack_3d7;
  uStack_301 = uStack_321;
  uStack_300 = uStack_320;
  pcVar31 = (char *)FUN_0022fbb0(*(undefined8 *)(pcVar31 + 8),*(undefined8 *)(pcVar31 + 0x10),
                                 "parts",5);
  if (((pcVar31 == (char *)0x0) || (*pcVar31 != '\x04')) || (*(long *)(pcVar31 + 0x18) == 0))
  goto LAB_005d92e7;
  local_428 = *(ulong *)(pcVar31 + 0x10);
  local_218 = *(long *)(pcVar31 + 0x18) * 0x20 + local_428;
  local_288 = 0;
LAB_005d8e12:
  local_318._0_7_ = (undefined7)local_288;
  local_318._7_1_ = (undefined1)((ulong)local_288 >> 0x38);
  lVar11 = FUN_0068b710("fileData",8,local_428);
  if (lVar11 == 0) {
    lVar11 = FUN_0068b710(&DAT_0016f49d,9,local_428);
    if (lVar11 != 0) goto LAB_005d99a8;
    pcVar31 = (char *)FUN_0068b710(&DAT_0016e933,10,local_428);
    if (pcVar31 != (char *)0x0) {
LAB_005d8e96:
      if (*pcVar31 == '\x05') {
        local_410 = *(ulong *)(pcVar31 + 8);
        local_2a8 = 1;
        if (local_410 != 0) {
          lVar11 = *(long *)(pcVar31 + 0x10);
          local_400 = local_410;
          local_290 = lVar11;
          do {
            uVar2 = *(ushort *)(local_400 + 0x272);
            lVar17 = (ulong)((uint)uVar2 * 8) * 3;
            uVar22 = 0xffffffffffffffff;
            lVar21 = local_400 + 0x168;
            do {
              if (lVar17 == 0) {
                uVar22 = (ulong)uVar2;
                goto LAB_005d8f5e;
              }
              uVar30 = *(ulong *)(lVar21 + 0x10);
              lVar37 = uVar30 - 8;
              if (7 < uVar30) {
                uVar30 = 8;
              }
              iVar9 = (*(code *)PTR_memcmp_00713af0)
                                (&DAT_001594f0,*(undefined8 *)(lVar21 + 8),uVar30);
              lVar37 = -lVar37;
              if (iVar9 != 0) {
                lVar37 = (long)iVar9;
              }
              uVar22 = uVar22 + 1;
              lVar17 = lVar17 + -0x18;
              lVar21 = lVar21 + 0x18;
            } while ((char)((0 < lVar37) - (lVar37 < 0)) == '\x01');
            if (0 < lVar37 == lVar37 < 0) goto LAB_005d903a;
LAB_005d8f5e:
            bVar41 = lVar11 == 0;
            lVar11 = lVar11 + -1;
            if (bVar41) goto LAB_005d8f8a;
            local_400 = *(long *)(local_400 + 0x278 + uVar22 * 8);
          } while( true );
        }
        lVar11 = 0;
        local_340 = 1;
        goto LAB_005d9144;
      }
      local_3b8 = &local_3e0;
      uStack_3b0 = 0x30;
      uStack_3af = 0x659a;
      local_3a8 = SUB81(&local_318,0);
      uStack_3a7 = (undefined7)((ulong)&local_318 >> 8);
      puStack_3a0 = &LAB_00659a30;
                    /* try { // try from 005d9a90 to 005d9aa8 has its CatchHandler @ 005d9e56 */
      FUN_00651c70(&local_338,&DAT_001693a9,&local_3b8);
      uVar18 = CONCAT17(uStack_329,uStack_330);
      uVar39 = CONCAT17(uStack_321,local_328);
      goto LAB_005d9c12;
    }
    pcVar31 = (char *)FUN_0068b710("inline_data",0xb,local_428);
    if (pcVar31 != (char *)0x0) goto LAB_005d8e96;
    goto LAB_005d8df0;
  }
LAB_005d99a8:
  local_3b8 = &local_3e0;
  uStack_3b0 = 0x30;
  uStack_3af = 0x659a;
  local_3a8 = SUB81(&local_318,0);
  uStack_3a7 = (undefined7)((ulong)&local_318 >> 8);
  puStack_3a0 = &LAB_00659a30;
                    /* try { // try from 005d99d6 to 005d99ee has its CatchHandler @ 005d9e56 */
  FUN_00651c70(&local_78,&DAT_00164060,&local_3b8);
  param_1[3] = local_68;
  param_1[1] = local_78;
  param_1[2] = uStack_70;
  goto LAB_005d9c20;
code_r0x005d946c:
  local_418 = *(undefined1 **)((long)local_418 + 0x278 + uVar22 * 8);
  goto LAB_005d947e;
LAB_005d8f8a:
  local_400 = local_410;
  lVar11 = local_290;
  do {
    uVar30 = (ulong)*(ushort *)(local_400 + 0x272);
    lVar17 = (ulong)((uint)*(ushort *)(local_400 + 0x272) * 8) * 3;
    uVar22 = 0xffffffffffffffff;
    lVar21 = local_400 + 0x168;
    do {
      if (lVar17 == 0) goto LAB_005d9022;
      uVar24 = *(ulong *)(lVar21 + 0x10);
      lVar37 = uVar24 - 9;
      if (8 < uVar24) {
        uVar24 = 9;
      }
      iVar9 = (*(code *)PTR_memcmp_00713af0)("mime_type",*(undefined8 *)(lVar21 + 8),uVar24);
      lVar37 = -lVar37;
      if (iVar9 != 0) {
        lVar37 = (long)iVar9;
      }
      uVar22 = uVar22 + 1;
      lVar17 = lVar17 + -0x18;
      lVar21 = lVar21 + 0x18;
    } while ((char)((0 < lVar37) - (lVar37 < 0)) == '\x01');
    uVar30 = uVar22;
    if (0 < lVar37 == lVar37 < 0) break;
LAB_005d9022:
    bVar41 = lVar11 == 0;
    lVar11 = lVar11 + -1;
    if (bVar41) goto LAB_005d9064;
    local_400 = *(long *)(local_400 + 0x278 + uVar30 * 8);
  } while( true );
LAB_005d903a:
  pcVar31 = (char *)(local_400 + uVar22 * 0x20);
  if (*pcVar31 == '\x03') {
    local_340 = *(undefined8 *)(pcVar31 + 0x10);
    lVar11 = *(long *)(pcVar31 + 0x18);
  }
  else {
LAB_005d9064:
    local_340 = 1;
    lVar11 = 0;
  }
  while( true ) {
    uVar22 = (ulong)*(ushort *)(local_410 + 0x272);
    lVar17 = (ulong)((uint)*(ushort *)(local_410 + 0x272) * 8) * 3;
    uVar30 = 0xffffffffffffffff;
    lVar21 = local_410 + 0x168;
    do {
      if (lVar17 == 0) goto LAB_005d90f9;
      uVar24 = *(ulong *)(lVar21 + 0x10);
      lVar37 = uVar24 - 4;
      if (3 < uVar24) {
        uVar24 = 4;
      }
      iVar9 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b60,*(undefined8 *)(lVar21 + 8),uVar24);
      lVar37 = -lVar37;
      if (iVar9 != 0) {
        lVar37 = (long)iVar9;
      }
      uVar30 = uVar30 + 1;
      lVar17 = lVar17 + -0x18;
      lVar21 = lVar21 + 0x18;
    } while ((char)((0 < lVar37) - (lVar37 < 0)) == '\x01');
    uVar22 = uVar30;
    if (0 < lVar37 == lVar37 < 0) break;
LAB_005d90f9:
    bVar41 = local_290 == 0;
    local_290 = local_290 + -1;
    if (bVar41) goto LAB_005d9144;
    local_410 = *(long *)(local_410 + 0x278 + uVar22 * 8);
  }
  if (*(char *)(local_410 + uVar30 * 0x20) == '\x03') {
    lVar17 = local_410 + uVar30 * 0x20;
    local_2a8 = *(undefined8 *)(lVar17 + 0x10);
    uVar18 = *(undefined8 *)(lVar17 + 0x18);
    goto LAB_005d9147;
  }
LAB_005d9144:
  uVar18 = 0;
LAB_005d9147:
                    /* try { // try from 005d9147 to 005d9172 has its CatchHandler @ 005d9d76 */
  cVar8 = FUN_00562ad0(local_340,lVar11);
  if (cVar8 == '\0') {
    FUN_004f3fa0(&local_3b8,lVar11,1,1);
    uVar39 = CONCAT71(uStack_3af,uStack_3b0);
    if ((char)local_3b8 != '\0') {
                    /* try { // try from 005d9c87 to 005d9c8e has its CatchHandler @ 005d9e56 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar39,CONCAT71(uStack_3a7,local_3a8));
    }
    uVar13 = CONCAT71(uStack_3a7,local_3a8);
    if (lVar11 != 0) {
      (*(code *)PTR_memcpy_00713ae8)(uVar13,local_340,lVar11);
    }
    auVar49 = FUN_00212ad0(local_2a8,uVar18);
    lVar17 = auVar49._8_8_;
    FUN_004f3fa0(&local_3b8,lVar17,1,1);
    uVar18 = CONCAT71(uStack_3af,uStack_3b0);
    if ((char)local_3b8 != '\0') {
                    /* try { // try from 005d9c99 to 005d9ca0 has its CatchHandler @ 005d9e43 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar18,CONCAT71(uStack_3a7,local_3a8));
    }
    uVar4 = CONCAT71(uStack_3a7,local_3a8);
    if (lVar17 != 0) {
      (*(code *)PTR_memcpy_00713ae8)(uVar4,auVar49._0_8_,lVar17);
    }
    local_f0 = 0xffffffffffffffff;
                    /* try { // try from 005d92a9 to 005d92cc has its CatchHandler @ 005d9d47 */
    local_120 = uVar39;
    local_118 = uVar13;
    local_110 = lVar11;
    local_108 = uVar18;
    local_100 = uVar4;
    local_f8 = lVar17;
    FUN_00492e20(&local_3b8,&local_120);
    FUN_005024a0(local_1b0 + 8,&local_3b8);
                    /* try { // try from 005d92cd to 005d92e1 has its CatchHandler @ 005d9d42 */
    FUN_00502500(local_2a0,&local_120);
  }
  else {
    FUN_00563580(&local_258,local_2a8,uVar18);
    uVar18 = uStack_248;
    puVar15 = local_250;
    if ((int)local_258 == 1) {
      local_3a8 = (undefined1)local_240;
      uStack_3a7 = (undefined7)((ulong)local_240 >> 8);
      local_3b8._0_4_ = (int)local_250;
      local_3b8._4_4_ = (undefined4)((ulong)local_250 >> 0x20);
      uStack_3b0 = (undefined1)uStack_248;
      uStack_3af = (undefined7)((ulong)uStack_248 >> 8);
                    /* try { // try from 005d9bb7 to 005d9bd5 has its CatchHandler @ 005d9e56 */
      FUN_004524c0(&local_338,&local_3e0,&local_318,&local_3b8);
      uVar39 = CONCAT17(uStack_321,local_328);
      uVar18 = CONCAT17(uStack_329,uStack_330);
      local_250 = local_338;
      local_258 = 1;
      uStack_248 = uVar18;
      local_240 = uVar39;
LAB_005d9c12:
      param_1[1] = local_338;
      param_1[2] = uVar18;
      param_1[3] = uVar39;
      goto LAB_005d9c20;
    }
                    /* try { // try from 005d9199 to 005d91a8 has its CatchHandler @ 005d9d5c */
    FUN_005d3960(&local_1f0,uStack_248,local_240);
    if (puVar15 != (undefined1 *)0x0) {
      (*(code *)PTR_free_00713af8)(uVar18);
    }
  }
LAB_005d8df0:
  local_428 = local_428 + 0x20;
  local_288 = local_288 + 1;
  if (local_428 == local_218) goto LAB_005d92e7;
  goto LAB_005d8e12;
LAB_005d92e7:
                    /* try { // try from 005d92e7 to 005d9305 has its CatchHandler @ 005d9d3d */
  FUN_005e3ed0(&local_3b8,&local_3d8,&local_208,local_2a0);
  cVar8 = (char)local_3b8;
  if ((char)local_3b8 == -1) {
    puStack_221 = puStack_3a0;
    uStack_231 = uStack_3b0;
    uStack_230 = uStack_3af;
    local_229 = local_3a8;
    uStack_228 = uStack_3a7;
    param_1[3] = puStack_3a0;
    param_1[1] = CONCAT71(uStack_3af,uStack_3b0);
    param_1[2] = CONCAT71(uStack_3a7,local_3a8);
LAB_005d9c20:
    *param_1 = 0xffffffffffffffff;
                    /* try { // try from 005d9c27 to 005d9c30 has its CatchHandler @ 005d9d05 */
    FUN_00281130(&local_3d8);
LAB_005d9c31:
    if (0 < local_348) {
      (*(code *)PTR_free_00713af8)(local_2f0);
    }
    if (0 < (long)local_418) {
      (*(code *)PTR_free_00713af8)(local_2e8);
    }
    goto LAB_005d9636;
  }
  uStack_238 = (undefined7)((ulong)local_3b8 >> 8);
  uStack_228 = uStack_3a7;
  puStack_221 = puStack_3a0;
  uStack_231 = uStack_3b0;
  uStack_230 = uStack_3af;
  local_229 = local_3a8;
                    /* try { // try from 005d9333 to 005d933c has its CatchHandler @ 005d9d12 */
  FUN_00281130(&local_3d8);
  local_3d8 = cVar8;
  uStack_3c7 = uStack_228;
  puStack_3c0 = puStack_221;
  uStack_3d7 = uStack_238;
  uStack_3d0 = uStack_231;
  uStack_3cf = uStack_230;
  local_3c8 = local_229;
  pcVar31 = (char *)FUN_0068b710("is_error",8,&local_3d8);
  if (pcVar31 == (char *)0x0) {
    pcVar31 = (char *)FUN_0068b710(&DAT_0016cacb,7,&local_3d8);
    if (pcVar31 != (char *)0x0) goto LAB_005d9394;
LAB_005d939f:
    local_368 = '\0';
  }
  else {
LAB_005d9394:
    if (*pcVar31 != '\x01') goto LAB_005d939f;
    local_368 = pcVar31[1];
  }
  local_388 = CONCAT71(uStack_3d7,local_3d8);
  uStack_380 = CONCAT71(uStack_3cf,uStack_3d0);
  local_378 = CONCAT71(uStack_3c7,local_3c8);
  puStack_370 = puStack_3c0;
  local_3b8._0_4_ = (int)local_348;
  local_3b8._4_4_ = (undefined4)((ulong)local_348 >> 0x20);
  uStack_3b0 = (undefined1)local_2f0;
  uStack_3af = (undefined7)((ulong)local_2f0 >> 8);
  local_3a8 = (undefined1)local_2e0;
  uStack_3a7 = (undefined7)((ulong)local_2e0 >> 8);
  puStack_3a0 = local_418;
  local_398 = local_2e8;
  local_390 = local_2d8;
                    /* try { // try from 005d941a to 005d942b has its CatchHandler @ 005d9d0d */
  FUN_00502670(local_1c8 + 8,&local_3b8);
  uVar10 = uVar10 + 1;
  pcVar31 = local_350;
  goto joined_r0x005d9452;
LAB_005d9545:
  (*(code *)PTR_memcpy_00713ae8)(param_1,&local_208,0x90);
LAB_005d9643:
  if (!bVar40) {
    return;
  }
  goto LAB_005d723d;
}

