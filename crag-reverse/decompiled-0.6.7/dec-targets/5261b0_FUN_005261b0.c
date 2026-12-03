// FUN_005261b0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_005261b0(long param_1,long *param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  long *plVar10;
  int iVar11;
  int iVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  ushort uVar16;
  long lVar17;
  long lVar18;
  short sVar19;
  ulong uVar20;
  long *plVar21;
  long lVar22;
  long *plVar23;
  long *plVar24;
  ulong uVar25;
  undefined *puVar26;
  char *pcVar27;
  undefined8 uVar28;
  long *unaff_R12;
  long *plVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  undefined1 *puVar33;
  ulong uVar34;
  undefined8 uVar35;
  bool bVar36;
  short local_49a;
  long *local_490;
  int local_46c;
  long *local_468;
  long *local_460;
  long *local_458;
  long *local_450;
  long *local_430;
  long *local_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  long *local_410;
  long local_408;
  int local_3fc;
  undefined8 local_3f8;
  long *local_3f0;
  long local_3e8;
  long *local_3e0;
  ulong local_3d8;
  long local_3d0;
  long *local_3c8;
  ulong local_3c0;
  undefined4 local_3b8;
  undefined4 local_3b4;
  int local_3b0;
  int local_3ac;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  long *plStack_390;
  undefined8 local_388;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  long *local_378;
  long *local_370;
  long *local_368;
  long *local_360;
  int local_358;
  undefined4 uStack_354;
  long *local_350;
  undefined8 local_348;
  long *local_340;
  ulong *local_280;
  ulong local_278;
  ulong local_270;
  long *local_268;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  long local_250;
  long local_248;
  ulong local_240;
  ulong local_238;
  long *local_230;
  long *local_228;
  long *local_220;
  long *local_218;
  long *local_210;
  long *local_208;
  long *local_200;
  long *local_1f0;
  long *local_1e8;
  int local_1e0;
  undefined1 local_1dc [216];
  undefined1 local_104 [212];
  
  local_408 = *param_2;
  local_3c0 = param_2[5];
  uVar25 = *(ulong *)(local_408 + 0x100);
  uVar32 = *(long *)(local_408 + 0xc0) - uVar25;
  if (uVar32 == 0) {
    return (long *)0x0;
  }
  local_270 = local_3c0 - 1;
  local_3d0 = param_2[4] + local_408;
  local_3b8 = (undefined4)param_2[8];
  local_280 = (ulong *)(param_1 + 0xe0);
  local_250 = param_1 + 0x100;
  local_3f8 = 0;
  local_278 = 0;
  local_3d8 = 0;
  local_3e8 = param_1;
  local_3b4 = param_3;
  do {
    if ((uVar32 < 0x18) || (local_3c0 < uVar32)) {
      pcVar27 = "invalid SPSC ring available byte count";
      uVar35 = 0x26;
LAB_00527455:
      plVar13 = (long *)FUN_006ba2c0(0x15,pcVar27,uVar35);
      return plVar13;
    }
    local_3a8 = (long *)0x0;
    uStack_3a0 = (long *)0x0;
    local_398 = (long *)0x0;
    uVar34 = uVar25 & local_270;
    uVar30 = local_3c0 - uVar34;
    uVar20 = 0x18;
    if (uVar30 < 0x18) {
      uVar20 = uVar30;
    }
    local_248 = local_3d0 + uVar34;
    (*(code *)PTR_memcpy_00713ae8)(&local_3a8,local_248,uVar20);
    if (uVar30 < 0x18) {
      (*(code *)PTR_memcpy_00713ae8)((long)&local_3a8 + uVar20,local_3d0,0x18 - uVar20);
    }
    plVar13 = local_3a8;
    if ((short)local_3a8 != -0x59fe) {
      pcVar27 = "ring frame magic mismatch";
      uVar35 = 0x19;
      goto LAB_00527455;
    }
    uVar16 = local_3a8._2_2_ - 1;
    if ((0xe < uVar16) || ((0x7e07U >> ((byte)uVar16 & 0x1f) & 1) == 0)) {
      pcVar27 = "unknown ring frame kind";
      uVar35 = 0x17;
      goto LAB_00527455;
    }
    plVar24 = (long *)((ulong)local_398 & 0xffffffff);
    uVar20 = (ulong)((long)plVar24 + 0x1f) & 0xfffffffffffffff8;
    local_238 = uVar34;
    if (uVar32 < uVar20) {
      pcVar27 = "ring frame exceeds available bounds";
      uVar35 = 0x23;
      goto LAB_00527455;
    }
    uVar8 = local_3a8._4_4_;
    iVar11 = (int)uStack_3a0;
    uVar9 = uStack_3a0._4_4_;
    local_3b0 = local_398._4_4_;
    sVar19 = *(short *)(&DAT_00193038 + (ulong)uVar16 * 2);
    local_240 = uVar25;
    if (plVar24 == (long *)0x0) {
      local_490 = (long *)0x1;
    }
    else {
      local_490 = (long *)(*(code *)PTR_calloc_00713b38)(plVar24,1);
      if (local_490 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,plVar24);
      }
      uVar25 = uVar25 + 0x18 & local_270;
      plVar29 = (long *)(local_3c0 - uVar25);
      plVar21 = plVar24;
      if (plVar29 < plVar24) {
        plVar21 = plVar29;
      }
      (*(code *)PTR_memcpy_00713ae8)(local_490,uVar25 + local_3d0,plVar21);
      if (plVar29 < plVar24) {
        (*(code *)PTR_memcpy_00713ae8)
                  ((undefined1 *)((long)local_490 + (long)plVar21),local_3d0,
                   (long)plVar24 - (long)plVar21);
      }
    }
    uVar25 = uVar20;
    if (uVar30 < uVar20) {
      uVar25 = uVar30;
    }
    if (local_3c0 != local_238) {
      (*(code *)PTR_memset_00713b30)(local_248,0,uVar25);
    }
    if (uVar30 < uVar20) {
      (*(code *)PTR_memset_00713b30)(local_3d0,0,uVar20 - uVar25);
    }
    lVar17 = local_408;
    *(ulong *)(local_408 + 0x100) = uVar20 + local_240;
    iVar12 = FUN_0058eb90(&local_3a8,local_490,plVar24);
    lVar31 = local_3e8;
    if (iVar12 != local_3b0) {
                    /* try { // try from 00527477 to 0052748c has its CatchHandler @ 00527ac7 */
      plVar13 = (long *)FUN_006ba2c0(0x15,"ring frame CRC32C integrity check failed",0x28);
      if (plVar24 == (long *)0x0) {
        return plVar13;
      }
      (*(code *)PTR_free_00713af8)(local_490);
      return plVar13;
    }
    LOCK();
    UNLOCK();
    if (*(int *)(lVar17 + 0x184) != 0) {
      local_3a8 = (long *)0x1;
      (*(code *)PTR_write_00713ba8)(local_3b8,&local_3a8,8);
    }
    if ((uVar8 & 0xc0000000) == 0xc0000000) {
      uVar35 = 0x1b;
      puVar26 = &DAT_00170be3;
LAB_0052668c:
                    /* try { // try from 0052668c to 00526695 has its CatchHandler @ 00527b17 */
      unaff_R12 = (long *)FUN_006ba2c0(0x15,puVar26,uVar35);
      plVar23 = (long *)0xfffffffffffffffe;
joined_r0x0052666e:
      if (plVar24 != (long *)0x0) {
        (*(code *)PTR_free_00713af8)(local_490);
      }
LAB_005266b5:
      lVar17 = local_408;
      if (plVar23 != (long *)0xffffffffffffffff) {
        plVar24 = plVar23;
        sVar19 = local_49a;
        if (plVar23 == (long *)0xfffffffffffffffe) {
          return unaff_R12;
        }
        goto LAB_00526727;
      }
    }
    else {
      if (((ulong)plVar13 & 0xc000000000000000) != 0) {
        plVar21 = *(long **)(lVar31 + 0xe8);
        uVar25 = *(ulong *)(lVar31 + 0xf0);
        if (uVar25 != 0) {
          lVar18 = 0;
          lVar17 = 0;
          do {
            if (((*(short *)((long)plVar21 + lVar18 + 0x24) == sVar19) &&
                (*(int *)((long)plVar21 + lVar18 + 0x18) == iVar11)) &&
               (*(uint *)((long)plVar21 + lVar18 + 0x1c) == uVar9)) {
              if (((ulong)plVar13 & 0x4000000000000000) == 0) {
                local_388 = (long *)plVar21[lVar17 * 5 + 4];
                plVar23 = (long *)plVar21[lVar17 * 5];
                unaff_R12 = (long *)(plVar21 + lVar17 * 5)[1];
                local_398 = (long *)plVar21[lVar17 * 5 + 2];
                plStack_390 = (long *)(plVar21 + lVar17 * 5 + 2)[1];
                lVar22 = uVar25 - 1;
                lVar18 = plVar21[lVar22 * 5 + 4];
                plVar13 = plVar21 + lVar22 * 5;
                uVar2 = *(undefined4 *)((long)plVar13 + 4);
                lVar1 = plVar13[1];
                uVar3 = *(undefined4 *)((long)plVar13 + 0xc);
                plVar29 = plVar21 + lVar22 * 5 + 2;
                lVar6 = *plVar29;
                uVar4 = *(undefined4 *)((long)plVar29 + 4);
                lVar7 = plVar29[1];
                uVar5 = *(undefined4 *)((long)plVar29 + 0xc);
                plVar29 = plVar21 + lVar17 * 5;
                *(int *)plVar29 = (int)*plVar13;
                *(undefined4 *)((long)plVar29 + 4) = uVar2;
                *(int *)(plVar29 + 1) = (int)lVar1;
                *(undefined4 *)((long)plVar29 + 0xc) = uVar3;
                plVar13 = plVar21 + lVar17 * 5 + 2;
                *(int *)plVar13 = (int)lVar6;
                *(undefined4 *)((long)plVar13 + 4) = uVar4;
                *(int *)(plVar13 + 1) = (int)lVar7;
                *(undefined4 *)((long)plVar13 + 0xc) = uVar5;
                plVar21[lVar17 * 5 + 4] = lVar18;
                *(long *)(lVar31 + 0xf0) = lVar22;
                plVar13 = (long *)((long)local_398 + (long)plVar24);
                local_3a8 = plVar23;
                uStack_3a0 = unaff_R12;
                if (plVar13 <= *(long **)(lVar31 + 0xf8)) {
                  if ((long *)((long)plVar23 - (long)local_398) < plVar24) {
                    /* try { // try from 005273b7 to 005273d1 has its CatchHandler @ 00527a9f */
                    FUN_002ca600(&local_3a8,local_398,plVar24,1,1);
                    plVar13 = (long *)((long)local_398 + (long)plVar24);
                  }
                  else if (plVar24 == (long *)0x0) {
                    local_388._4_2_ = (short)((ulong)local_388 >> 0x20);
                    local_49a = local_388._4_2_;
                    local_46c = (int)plStack_390;
                    local_3d8 = (ulong)plStack_390 >> 0x20;
                    local_410 = plVar13;
                    goto LAB_005266b5;
                  }
                  unaff_R12 = uStack_3a0;
                  plVar23 = local_3a8;
                  (*(code *)PTR_memcpy_00713ae8)
                            ((undefined1 *)((long)local_398 + (long)uStack_3a0),local_490,plVar24);
                  local_49a = local_388._4_2_;
                  local_46c = (int)plStack_390;
                  local_3d8 = (ulong)plStack_390 >> 0x20;
                  (*(code *)PTR_free_00713af8)(local_490);
                  local_410 = plVar13;
                  goto LAB_005266b5;
                }
                    /* try { // try from 00526632 to 00526647 has its CatchHandler @ 00527a9f */
                unaff_R12 = (long *)FUN_006ba2c0(0x15,&DAT_00170bfe,0x25);
                if (local_3a8 != (long *)0x0) {
                  (*(code *)PTR_free_00713af8)(uStack_3a0);
                }
                plVar23 = (long *)0xfffffffffffffffe;
              }
              else {
                plVar13 = plVar21 + lVar17 * 5;
                lVar17 = plVar21[lVar17 * 5 + 2];
                puVar33 = (undefined1 *)(lVar17 + (long)plVar24);
                if (*(undefined1 **)(lVar31 + 0xf8) < puVar33) {
                  lVar17 = plVar13[1];
                  lVar22 = uVar25 - 1;
                  lVar18 = plVar21[lVar22 * 5 + 4];
                  plVar29 = plVar21 + lVar22 * 5;
                  lVar6 = *plVar29;
                  uVar2 = *(undefined4 *)((long)plVar29 + 4);
                  lVar7 = plVar29[1];
                  uVar3 = *(undefined4 *)((long)plVar29 + 0xc);
                  plVar21 = plVar21 + lVar22 * 5 + 2;
                  uVar4 = *(undefined4 *)((long)plVar21 + 4);
                  lVar1 = plVar21[1];
                  uVar5 = *(undefined4 *)((long)plVar21 + 0xc);
                  *(int *)(plVar13 + 2) = (int)*plVar21;
                  *(undefined4 *)((long)plVar13 + 0x14) = uVar4;
                  *(int *)(plVar13 + 3) = (int)lVar1;
                  *(undefined4 *)((long)plVar13 + 0x1c) = uVar5;
                  lVar1 = *plVar13;
                  plVar13[4] = lVar18;
                  *(int *)plVar13 = (int)lVar6;
                  *(undefined4 *)((long)plVar13 + 4) = uVar2;
                  *(int *)(plVar13 + 1) = (int)lVar7;
                  *(undefined4 *)((long)plVar13 + 0xc) = uVar3;
                  *(long *)(lVar31 + 0xf0) = lVar22;
                  if (lVar1 != 0) {
                    (*(code *)PTR_free_00713af8)(lVar17,uVar9,0x25);
                  }
                  uVar35 = 0x25;
                  puVar26 = &DAT_00170bfe;
                  goto LAB_0052668c;
                }
                if ((long *)(*plVar13 - lVar17) < plVar24) {
                    /* try { // try from 005273eb to 00527400 has its CatchHandler @ 00527b17 */
                  FUN_002ca600(plVar13,lVar17,plVar24,1,1);
                  lVar17 = plVar13[2];
                  puVar33 = (undefined1 *)(lVar17 + (long)plVar24);
LAB_0052734e:
                  (*(code *)PTR_memcpy_00713ae8)(lVar17 + plVar13[1],local_490);
                }
                else if (plVar24 != (long *)0x0) goto LAB_0052734e;
                plVar13[2] = (long)puVar33;
                plVar23 = (long *)0xffffffffffffffff;
              }
              goto joined_r0x0052666e;
            }
            lVar17 = lVar17 + 1;
            lVar18 = lVar18 + 0x28;
          } while (uVar25 * 0x28 != lVar18);
        }
        if (((ulong)plVar13 & 0x4000000000000000) != 0) {
          if (*(long **)(lVar31 + 0xf8) < plVar24) {
LAB_005274a5:
                    /* try { // try from 005274a5 to 005274ba has its CatchHandler @ 00527a9d */
            plVar13 = (long *)FUN_006ba2c0(0x15,&DAT_00170bfe,0x25);
            (*(code *)PTR_free_00713af8)(local_490);
            return plVar13;
          }
          if (uVar25 != 0) {
            uVar20 = 0;
            plVar29 = plVar21;
            plVar13 = plVar21;
            uVar32 = uVar25;
LAB_00526867:
            uVar32 = uVar32 - 1;
            plVar13 = plVar13 + 5;
            if ((*(short *)((long)plVar29 + 0x24) != sVar19) || ((int)plVar29[3] != iVar11)) break;
            if (*plVar29 != 0) {
              (*(code *)PTR_free_00713af8)(plVar29[1]);
            }
            bVar36 = uVar20 + 1 < uVar25;
            uVar25 = uVar20;
            if (bVar36) {
              do {
                if ((*(short *)((long)plVar13 + 0x24) == sVar19) && ((int)plVar13[3] == iVar11)) {
                  if (*plVar13 != 0) {
                    (*(code *)PTR_free_00713af8)(plVar13[1]);
                  }
                }
                else {
                  plVar21[uVar20 * 5 + 4] = plVar13[4];
                  lVar17 = *plVar13;
                  uVar2 = *(undefined4 *)((long)plVar13 + 4);
                  lVar18 = plVar13[1];
                  uVar3 = *(undefined4 *)((long)plVar13 + 0xc);
                  lVar31 = plVar13[3];
                  plVar21[uVar20 * 5 + 2] = plVar13[2];
                  (plVar21 + uVar20 * 5 + 2)[1] = lVar31;
                  plVar29 = plVar21 + uVar20 * 5;
                  *(int *)plVar29 = (int)lVar17;
                  *(undefined4 *)((long)plVar29 + 4) = uVar2;
                  *(int *)(plVar29 + 1) = (int)lVar18;
                  *(undefined4 *)((long)plVar29 + 0xc) = uVar3;
                  uVar20 = uVar20 + 1;
                }
                plVar13 = plVar13 + 5;
                uVar32 = uVar32 - 1;
                uVar25 = uVar20;
              } while (uVar32 != 0);
            }
            *(ulong *)(local_3e8 + 0xf0) = uVar25;
LAB_00526daa:
            uVar35 = 0x27;
            puVar26 = &DAT_00170c23;
            lVar31 = local_3e8;
            if (0xf < uVar25) goto LAB_0052668c;
            if (uVar25 == *local_280) goto LAB_00526de8;
            goto LAB_00526dfc;
          }
          uVar25 = 0;
          if (*local_280 == 0) {
LAB_00526de8:
                    /* try { // try from 00526de8 to 00526df4 has its CatchHandler @ 00527ac9 */
            FUN_004ea400(local_280);
            plVar21 = *(long **)(lVar31 + 0xe8);
          }
LAB_00526dfc:
          plVar21[uVar25 * 5] = (long)plVar24;
          plVar21[uVar25 * 5 + 1] = (long)local_490;
          plVar21[uVar25 * 5 + 2] = (long)plVar24;
          *(int *)(plVar21 + uVar25 * 5 + 3) = iVar11;
          *(uint *)((long)plVar21 + uVar25 * 0x28 + 0x1c) = uVar9;
          *(uint *)(plVar21 + uVar25 * 5 + 4) = uVar8 & 0x3fffffff;
          *(short *)((long)plVar21 + uVar25 * 0x28 + 0x24) = sVar19;
          *(ulong *)(lVar31 + 0xf0) = uVar25 + 1;
          lVar17 = local_408;
          goto LAB_00526d66;
        }
        if (*(long **)(lVar31 + 0xf8) < plVar24) goto LAB_005274a5;
      }
      local_46c = iVar11;
      local_3d8 = (ulong)uVar9;
      unaff_R12 = local_490;
      local_410 = plVar24;
LAB_00526727:
      switch(sVar19) {
      case 10:
                    /* try { // try from 0052674b to 005268c9 has its CatchHandler @ 00527b30 */
        FUN_00233cd0(&local_3a8,unaff_R12,local_410);
        plVar29 = local_340;
        uVar35 = local_348;
        plVar10 = local_360;
        plVar23 = local_370;
        plVar21 = local_378;
        local_450 = uStack_3a0;
        plVar13 = local_3a8;
        if (local_3a8 == (long *)0xffffffffffffffff) {
          uVar35 = 0x21;
          plVar13 = (long *)(*(code *)PTR_malloc_00713ae0)(0x21);
          lVar31 = _UNK_0016ec7f;
          if (plVar13 == (long *)0x0) goto LAB_0052791b;
          plVar13[2] = _DAT_0016ec77;
          plVar13[3] = lVar31;
          uVar4 = _UNK_0016ec73;
          uVar3 = _UNK_0016ec6f;
          uVar2 = _UNK_0016ec6b;
          *(undefined4 *)plVar13 = _DAT_0016ec67;
          *(undefined4 *)((long)plVar13 + 4) = uVar2;
          *(undefined4 *)(plVar13 + 1) = uVar3;
          *(undefined4 *)((long)plVar13 + 0xc) = uVar4;
          *(undefined1 *)(plVar13 + 4) = 0x65;
          local_430 = (long *)&DAT_00000021;
          uStack_420 = (long *)&DAT_00000021;
                    /* try { // try from 00527520 to 00527607 has its CatchHandler @ 00527af7 */
          local_428 = plVar13;
          plVar14 = (long *)FUN_006d4f60(0x15,&local_430);
          goto LAB_005278f8;
        }
        local_3c8 = local_398;
        local_268 = local_388;
        uStack_260 = uStack_380;
        uStack_25c = uStack_37c;
        uVar28 = CONCAT44(uStack_354,local_358);
        if (plStack_390 == (long *)0xffffffffffffffff) {
          if ((int)local_3d8 == 0) {
            plVar15 = (long *)(*(code *)PTR_malloc_00713ae0)(4);
            if (plVar15 == (long *)0x0) {
                    /* try { // try from 005279c3 to 005279d1 has its CatchHandler @ 00527abd */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,4);
            }
            *(undefined4 *)plVar15 = 0x6e69616d;
            local_430 = (long *)&DAT_00000004;
            uStack_420 = (long *)&DAT_00000004;
            local_428 = plVar15;
          }
          else {
            local_3ac = (int)local_3d8 + 1;
            local_3a8 = (long *)&local_3ac;
            uStack_3a0 = (long *)&LAB_0065c1e0;
                    /* try { // try from 00526f34 to 00526f4c has its CatchHandler @ 00527abf */
            FUN_00651c70(&local_430,&DAT_00162dbb,&local_3a8);
          }
        }
        else {
          uStack_420 = (long *)CONCAT44(uStack_37c,uStack_380);
          local_428 = local_388;
          local_430 = plStack_390;
        }
        if ((long)plVar29 < 0) {
LAB_00527988:
                    /* try { // try from 00527988 to 00527997 has its CatchHandler @ 00527ba8 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(local_3f8,plVar29);
        }
        if (plVar29 == (long *)0x0) {
          local_458 = (long *)0x1;
        }
        else {
          local_458 = (long *)(*(code *)PTR_malloc_00713ae0)(plVar29);
          if (local_458 == (long *)0x0) {
            local_3f8 = 1;
            goto LAB_00527988;
          }
          (*(code *)PTR_memcpy_00713ae8)(local_458,uVar35,plVar29);
        }
        FUN_0065a6a0(&local_3a8,local_458,plVar29);
        local_468 = local_428;
        local_460 = local_430;
        if ((char)local_3a8 != '\0') {
          plVar15 = (long *)(*(code *)PTR_malloc_00713ae0)(0x28);
          lVar31 = _UNK_0016eba6;
          if (plVar15 == (long *)0x0) {
                    /* try { // try from 005279f6 to 00527a04 has its CatchHandler @ 00527a3a */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,0x28);
          }
          plVar15[2] = _DAT_0016eb9e;
          plVar15[3] = lVar31;
          uVar4 = _UNK_0016eb9a;
          uVar3 = _UNK_0016eb96;
          uVar2 = _UNK_0016eb92;
          *(undefined4 *)plVar15 = _DAT_0016eb8e;
          *(undefined4 *)((long)plVar15 + 4) = uVar2;
          *(undefined4 *)(plVar15 + 1) = uVar3;
          *(undefined4 *)((long)plVar15 + 0xc) = uVar4;
          plVar15[4] = 0x676e69722079726f;
          local_3a8 = (long *)&DAT_00000028;
          local_398 = (long *)&DAT_00000028;
                    /* try { // try from 005277a5 to 005277bb has its CatchHandler @ 00527a3a */
          uStack_3a0 = plVar15;
          plVar14 = (long *)FUN_006d4f60(0x15,&local_3a8);
          if (plVar29 != (long *)0x0) {
            (*(code *)PTR_free_00713af8)(local_458);
          }
          if (local_430 != (long *)0x0) {
            (*(code *)PTR_free_00713af8)(local_428);
          }
          if (plVar13 != (long *)0x0) {
            (*(code *)PTR_free_00713af8)(local_450);
          }
          if ((undefined1 *)((long)plVar21 + -1) < (undefined1 *)0xfffffffffffffffe) {
            (*(code *)PTR_free_00713af8)(plVar23);
          }
          if ((undefined1 *)0xfffffffffffffffd < (undefined1 *)((long)plVar10 + -1))
          goto LAB_005278f8;
          goto LAB_005278ed;
        }
        local_3e0 = uStack_420;
        if ((undefined1 *)((long)plVar21 + -1) < (undefined1 *)0xfffffffffffffffe) {
          (*(code *)PTR_free_00713af8)(plVar23);
        }
        lVar31 = local_3e8;
        if ((undefined1 *)((long)plVar10 + -1) < (undefined1 *)0xfffffffffffffffe) {
          (*(code *)PTR_free_00713af8)(uVar28);
        }
        plVar21 = (long *)0x8000000000000003;
        iVar11 = local_3fc;
        plVar23 = local_3e0;
        break;
      case 0xb:
                    /* try { // try from 005269b6 to 005269cd has its CatchHandler @ 00527b30 */
        FUN_00233cd0(&local_3a8,unaff_R12,local_410);
        plVar29 = local_340;
        uVar35 = local_348;
        plVar10 = local_360;
        local_468 = local_370;
        local_460 = local_378;
        plVar23 = local_388;
        plVar21 = plStack_390;
        local_450 = uStack_3a0;
        plVar13 = local_3a8;
        if (local_3a8 == (long *)0xffffffffffffffff) {
          uVar35 = 0x27;
          plVar13 = (long *)(*(code *)PTR_malloc_00713ae0)(0x27);
          lVar31 = _UNK_0016ec12;
          if (plVar13 != (long *)0x0) {
            plVar13[2] = _DAT_0016ec0a;
            plVar13[3] = lVar31;
            uVar4 = _UNK_0016ec06;
            uVar3 = _UNK_0016ec02;
            uVar2 = _UNK_0016ebfe;
            *(undefined4 *)plVar13 = _DAT_0016ebfa;
            *(undefined4 *)((long)plVar13 + 4) = uVar2;
            *(undefined4 *)(plVar13 + 1) = uVar3;
            *(undefined4 *)((long)plVar13 + 0xc) = uVar4;
            *(undefined8 *)((long)plVar13 + 0x1f) = 0x65706f6c65766e65;
            local_430 = (long *)0x27;
            uStack_420 = (long *)0x27;
            local_428 = plVar13;
            plVar14 = (long *)FUN_006d4f60(0x15,&local_430);
            goto LAB_005278f8;
          }
LAB_0052791b:
                    /* try { // try from 0052791b to 00527927 has its CatchHandler @ 00527af7 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,uVar35);
        }
        uVar28 = CONCAT44(uStack_354,local_358);
        if (local_378 == (long *)0xffffffffffffffff) {
          plVar29 = (long *)(*(code *)PTR_malloc_00713ae0)(0x22);
          lVar31 = _UNK_0016ec39;
          if (plVar29 == (long *)0x0) {
                    /* try { // try from 005279d4 to 005279e2 has its CatchHandler @ 00527a95 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,0x22);
          }
          plVar29[2] = _DAT_0016ec31;
          plVar29[3] = lVar31;
          uVar4 = _UNK_0016ec2d;
          uVar3 = _UNK_0016ec29;
          uVar2 = _UNK_0016ec25;
          *(undefined4 *)plVar29 = _DAT_0016ec21;
          *(undefined4 *)((long)plVar29 + 4) = uVar2;
          *(undefined4 *)(plVar29 + 1) = uVar3;
          *(undefined4 *)((long)plVar29 + 0xc) = uVar4;
          *(undefined2 *)(plVar29 + 4) = 0x6570;
          local_3a8 = (long *)&DAT_00000022;
          local_398 = (long *)&DAT_00000022;
                    /* try { // try from 0052765f to 00527670 has its CatchHandler @ 00527a95 */
          uStack_3a0 = plVar29;
          plVar14 = (long *)FUN_006d4f60(0x15,&local_3a8);
        }
        else {
          if ((long)local_340 < 0) {
LAB_005279b1:
                    /* try { // try from 005279b1 to 005279c0 has its CatchHandler @ 00527b3d */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(local_3f8,plVar29);
          }
          local_3c8 = local_398;
          local_3e0 = local_368;
          if (local_340 == (long *)0x0) {
            local_458 = (long *)0x1;
          }
          else {
            local_458 = (long *)(*(code *)PTR_malloc_00713ae0)(local_340);
            if (local_458 == (long *)0x0) {
              local_3f8 = 1;
              goto LAB_005279b1;
            }
            (*(code *)PTR_memcpy_00713ae8)(local_458,uVar35,plVar29);
          }
          FUN_0065a6a0(&local_3a8,local_458,plVar29);
          if ((char)local_3a8 == '\0') {
            if ((undefined1 *)((long)plVar21 + -1) < (undefined1 *)0xfffffffffffffffe) {
              (*(code *)PTR_free_00713af8)(plVar23);
            }
            lVar31 = local_3e8;
            plVar21 = (long *)0x8000000000000006;
            iVar11 = local_3fc;
            plVar23 = local_3e0;
            if ((undefined1 *)((long)plVar10 + -1) < (undefined1 *)0xfffffffffffffffe) {
              (*(code *)PTR_free_00713af8)(uVar28);
              iVar11 = local_3fc;
              plVar23 = local_3e0;
            }
            break;
          }
          plVar15 = (long *)(*(code *)PTR_malloc_00713ae0)(0x24);
          lVar31 = _UNK_0016ec5b;
          if (plVar15 == (long *)0x0) {
                    /* try { // try from 00527a07 to 00527a15 has its CatchHandler @ 00527a18 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,0x24);
          }
          plVar15[2] = _DAT_0016ec53;
          plVar15[3] = lVar31;
          uVar4 = _UNK_0016ec4f;
          uVar3 = _UNK_0016ec4b;
          uVar2 = _UNK_0016ec47;
          *(undefined4 *)plVar15 = _DAT_0016ec43;
          *(undefined4 *)((long)plVar15 + 4) = uVar2;
          *(undefined4 *)(plVar15 + 1) = uVar3;
          *(undefined4 *)((long)plVar15 + 0xc) = uVar4;
          *(undefined4 *)(plVar15 + 4) = 0x676e6972;
          local_3a8 = (long *)0x24;
          local_398 = (long *)0x24;
                    /* try { // try from 0052787e to 0052788f has its CatchHandler @ 00527a18 */
          uStack_3a0 = plVar15;
          plVar14 = (long *)FUN_006d4f60(0x15,&local_3a8);
          if (plVar29 != (long *)0x0) {
            (*(code *)PTR_free_00713af8)(local_458);
          }
          if (local_460 != (long *)0x0) {
            (*(code *)PTR_free_00713af8)(local_468);
          }
        }
        if (plVar13 != (long *)0x0) {
          (*(code *)PTR_free_00713af8)(local_450);
        }
        if ((undefined1 *)((long)plVar21 + -1) < (undefined1 *)0xfffffffffffffffe) {
          (*(code *)PTR_free_00713af8)(plVar23);
        }
        if ((undefined1 *)0xfffffffffffffffd < (undefined1 *)((long)plVar10 + -1))
        goto LAB_005278f8;
LAB_005278ed:
        (*(code *)PTR_free_00713af8)(uVar28);
LAB_005278f8:
        if (plVar24 != (long *)0x0) {
          (*(code *)PTR_free_00713af8)(unaff_R12);
        }
        return plVar14;
      default:
        uVar35 = 0x23;
        plVar13 = (long *)(*(code *)PTR_malloc_00713ae0)(0x23);
        lVar17 = _UNK_00174213;
        if (plVar13 == (long *)0x0) goto LAB_0052791b;
        plVar13[2] = _DAT_0017420b;
        plVar13[3] = lVar17;
        uVar4 = _UNK_00174207;
        uVar3 = _UNK_00174203;
        uVar2 = _UNK_001741ff;
        *(undefined4 *)plVar13 = _DAT_001741fb;
        *(undefined4 *)((long)plVar13 + 4) = uVar2;
        *(undefined4 *)(plVar13 + 1) = uVar3;
        *(undefined4 *)((long)plVar13 + 0xc) = uVar4;
        *(undefined4 *)((long)plVar13 + 0x1f) = 0x646e696b;
        local_3a8 = (long *)&DAT_00000023;
        local_398 = (long *)&DAT_00000023;
                    /* try { // try from 00526c0d to 00526c1e has its CatchHandler @ 00527b30 */
        uStack_3a0 = plVar13;
        plVar13 = (long *)FUN_006d4f60(0x15,&local_3a8);
        plVar21 = (long *)0xffffffffffffffff;
        iVar11 = local_3fc;
        plVar29 = local_3f0;
        plVar23 = local_3e0;
        break;
      case 0xd:
        FUN_00233cd0(&local_3a8,unaff_R12,local_410);
        local_460 = local_340;
        uVar35 = local_348;
        plVar23 = local_360;
        plVar15 = local_370;
        plVar10 = local_378;
        plVar29 = local_388;
        plVar21 = plStack_390;
        local_450 = uStack_3a0;
        plVar13 = local_3a8;
        if (local_3a8 == (long *)0xffffffffffffffff) {
          uVar35 = 0x21;
          plVar13 = (long *)(*(code *)PTR_malloc_00713ae0)(0x21);
          lVar31 = _UNK_0016ebce;
          if (plVar13 != (long *)0x0) {
            plVar13[2] = _DAT_0016ebc6;
            plVar13[3] = lVar31;
            uVar4 = _UNK_0016ebc2;
            uVar3 = _UNK_0016ebbe;
            uVar2 = _UNK_0016ebba;
            *(undefined4 *)plVar13 = _DAT_0016ebb6;
            *(undefined4 *)((long)plVar13 + 4) = uVar2;
            *(undefined4 *)(plVar13 + 1) = uVar3;
            *(undefined4 *)((long)plVar13 + 0xc) = uVar4;
            *(undefined1 *)(plVar13 + 4) = 0x65;
            local_430 = (long *)&DAT_00000021;
            uStack_420 = (long *)&DAT_00000021;
            local_428 = plVar13;
            plVar14 = (long *)FUN_006d4f60(0x15,&local_430);
            goto LAB_005278f8;
          }
          goto LAB_0052791b;
        }
        local_458 = (long *)CONCAT44(uStack_354,local_358);
        if ((long)local_340 < 0) {
LAB_00527961:
                    /* try { // try from 00527961 to 00527970 has its CatchHandler @ 00527c2b */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(local_3f8,local_460);
        }
        local_3c8 = local_398;
        local_3f0 = local_350;
        if (local_340 == (long *)0x0) {
          local_468 = (long *)0x1;
        }
        else {
          local_468 = (long *)(*(code *)PTR_malloc_00713ae0)(local_340);
          if (local_468 == (long *)0x0) {
            local_3f8 = 1;
            goto LAB_00527961;
          }
          (*(code *)PTR_memcpy_00713ae8)(local_468,uVar35,local_460);
        }
        FUN_0065a6a0(&local_3a8,local_468,local_460);
        if ((char)local_3a8 != '\0') {
          plVar14 = (long *)(*(code *)PTR_malloc_00713ae0)(0x23);
          lVar31 = _UNK_0016ebef;
          if (plVar14 == (long *)0x0) {
                    /* try { // try from 005279e5 to 005279f3 has its CatchHandler @ 00527a61 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,0x23);
          }
          plVar14[2] = _DAT_0016ebe7;
          plVar14[3] = lVar31;
          uVar4 = _UNK_0016ebe3;
          uVar3 = _UNK_0016ebdf;
          uVar2 = _UNK_0016ebdb;
          *(undefined4 *)plVar14 = _DAT_0016ebd7;
          *(undefined4 *)((long)plVar14 + 4) = uVar2;
          *(undefined4 *)(plVar14 + 1) = uVar3;
          *(undefined4 *)((long)plVar14 + 0xc) = uVar4;
          *(undefined4 *)((long)plVar14 + 0x1f) = 0x676e6972;
          local_3a8 = (long *)&DAT_00000023;
          local_398 = (long *)&DAT_00000023;
                    /* try { // try from 005276cc to 005276dd has its CatchHandler @ 00527a61 */
          uStack_3a0 = plVar14;
          plVar14 = (long *)FUN_006d4f60(0x15,&local_3a8);
          if (local_460 != (long *)0x0) {
            (*(code *)PTR_free_00713af8)(local_468);
          }
          if (plVar13 != (long *)0x0) {
            (*(code *)PTR_free_00713af8)(local_450);
          }
          if (0 < (long)plVar21) {
            (*(code *)PTR_free_00713af8)(plVar29);
          }
          if (0 < (long)plVar10) {
            (*(code *)PTR_free_00713af8)(plVar15);
          }
          if (0 < (long)plVar23) {
            (*(code *)PTR_free_00713af8)(local_458);
          }
          goto LAB_005278f8;
        }
        if (0 < (long)plVar21) {
          (*(code *)PTR_free_00713af8)(plVar29);
        }
        lVar31 = local_3e8;
        plVar21 = (long *)0x800000000000000a;
        iVar11 = local_46c;
        plVar29 = local_3f0;
        plVar23 = local_460;
        if (0 < (long)plVar10) {
          (*(code *)PTR_free_00713af8)(plVar15);
          iVar11 = local_46c;
          plVar29 = local_3f0;
          plVar23 = local_460;
        }
        break;
      case 0xf:
        local_428 = local_410;
        uStack_420 = (long *)0x0;
        uStack_418 = 0;
                    /* try { // try from 00526ae0 to 00526af1 has its CatchHandler @ 00527b30 */
        local_430 = unaff_R12;
        FUN_00238b70(&local_3a8,&local_430);
        plVar10 = local_368;
        plVar23 = local_388;
        plVar29 = local_398;
        plVar13 = uStack_3a0;
        plVar21 = local_3a8;
        if (local_3a8 == (long *)0xffffffffffffffff) {
          local_268 = uStack_3a0;
          plVar29 = (long *)(*(code *)PTR_malloc_00713ae0)(0x2d);
          uVar35 = _UNK_0016eb86;
          if (plVar29 == (long *)0x0) {
                    /* try { // try from 0052792d to 0052793b has its CatchHandler @ 00527ad6 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,0x2d);
          }
          *(ulong *)((long)plVar29 + 0x1d) = CONCAT53(_UNK_0016eb81,_DAT_0016eb7e);
          *(undefined8 *)((long)plVar29 + 0x25) = uVar35;
          lVar17 = CONCAT35(_DAT_0016eb7e,_UNK_0016eb79);
          plVar29[2] = _DAT_0016eb71;
          plVar29[3] = lVar17;
          uVar4 = _UNK_0016eb6d;
          uVar3 = _UNK_0016eb69;
          uVar2 = _UNK_0016eb65;
          *(undefined4 *)plVar29 = _DAT_0016eb61;
          *(undefined4 *)((long)plVar29 + 4) = uVar2;
          *(undefined4 *)(plVar29 + 1) = uVar3;
          *(undefined4 *)((long)plVar29 + 0xc) = uVar4;
          local_430 = (long *)0x2d;
          uStack_420 = (long *)0x2d;
                    /* try { // try from 00526eba to 00526ec8 has its CatchHandler @ 00527ad8 */
          local_428 = plVar29;
          plVar29 = (long *)FUN_006d4f60(0x15,&local_430);
          if (*plVar13 == 1) {
            uVar25 = plVar13[1];
            if ((1 < ((uint)uVar25 & 3) - 2) && ((uVar25 & 3) != 0)) {
                    /* try { // try from 0052722e to 00527230 has its CatchHandler @ 00527a84 */
              (**(code **)(uVar25 + 0x17))(uVar25 - 1);
            }
          }
          else if ((*plVar13 == 0) && (plVar13[2] != 0)) {
            (*(code *)PTR_free_00713af8)(plVar13[1]);
          }
          (*(code *)PTR_free_00713af8)(plVar13);
          plVar13 = plVar29;
          iVar11 = local_3fc;
          plVar29 = local_3f0;
          plVar23 = local_3e0;
        }
        else {
          local_3c8 = plStack_390;
          local_468 = (long *)CONCAT44(uStack_37c,uStack_380);
          local_3e0 = local_378;
          local_3f0 = local_360;
          local_3fc = local_358;
          (*(code *)PTR_memcpy_00713ae8)(local_104,&uStack_354,0xd4);
          local_460 = plVar23;
          local_458 = plVar10;
          local_450 = plVar29;
          iVar11 = local_3fc;
          plVar29 = local_3f0;
          plVar23 = local_3e0;
        }
      }
      local_3e0 = plVar23;
      local_3f0 = plVar29;
      local_3fc = iVar11;
      if (plVar24 != (long *)0x0) {
        (*(code *)PTR_free_00713af8)(unaff_R12);
      }
      if (plVar21 == (long *)0xffffffffffffffff) {
        return plVar13;
      }
      (*(code *)PTR_memcpy_00713ae8)(local_1dc,local_104,0xd4);
      lVar17 = local_408;
      local_218 = local_3c8;
      local_200 = local_3e0;
      local_1e8 = local_3f0;
      local_1e0 = local_3fc;
      uVar25 = *(ulong *)(lVar31 + 0x100);
      uVar32 = *(ulong *)(lVar31 + 0x118);
      local_230 = plVar21;
      local_228 = plVar13;
      local_220 = local_450;
      local_210 = local_460;
      local_208 = local_468;
      local_1f0 = local_458;
      if (uVar32 == uVar25) {
                    /* try { // try from 00526d09 to 00526d15 has its CatchHandler @ 00527aff */
        FUN_004e4910(local_250);
        uVar25 = *(ulong *)(lVar31 + 0x100);
        uVar32 = *(ulong *)(lVar31 + 0x118);
      }
      *(ulong *)(lVar31 + 0x118) = uVar32 + 1;
      uVar32 = uVar32 + *(long *)(lVar31 + 0x110);
      uVar20 = 0;
      if (uVar25 <= uVar32) {
        uVar20 = uVar25;
      }
      (*(code *)PTR_memcpy_00713ae8)
                ((uVar32 - uVar20) * 0x128 + *(long *)(lVar31 + 0x108),&local_230,0x128);
      local_49a = sVar19;
    }
LAB_00526d66:
    local_278 = local_278 + 1;
    if (((local_278 < 0x40 | (byte)local_3b4) != 1) && (*(long *)(lVar31 + 0xf0) == 0)) {
      return (long *)0x0;
    }
    uVar25 = *(ulong *)(lVar17 + 0x100);
    uVar32 = *(long *)(lVar17 + 0xc0) - uVar25;
    if (uVar32 == 0) {
      return (long *)0x0;
    }
  } while( true );
  uVar20 = uVar20 + 1;
  plVar29 = plVar29 + 5;
  if (uVar25 == uVar20) goto LAB_00526daa;
  goto LAB_00526867;
}

