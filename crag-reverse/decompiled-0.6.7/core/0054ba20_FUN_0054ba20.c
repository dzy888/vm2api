// FUN_0054ba20

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0054ba20(undefined1 *param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  char *pcVar8;
  long *plVar9;
  char *pcVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  char cVar16;
  undefined1 (*pauVar17) [16];
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  undefined1 uVar21;
  undefined8 unaff_RBP;
  long *plVar22;
  undefined1 (*pauVar23) [16];
  uint uVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  char *pcVar28;
  long lVar29;
  char *pcVar30;
  char *pcVar31;
  char *pcVar32;
  bool bVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [12];
  char *local_4a8;
  char *pcStack_4a0;
  char *local_498;
  char *pcStack_490;
  undefined8 local_488;
  char *pcStack_480;
  char *local_478;
  char *pcStack_470;
  char *local_468;
  char *local_460;
  long local_458;
  char *local_450;
  undefined8 local_448;
  undefined8 local_440;
  long local_438;
  char *pcStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  char *local_418;
  char *pcStack_410;
  char *pcStack_408;
  char *pcStack_400;
  char local_3f1;
  long *local_3f0;
  char *local_3e8;
  undefined8 local_3e0;
  long local_3d8;
  long *local_3d0;
  uint local_3c4;
  undefined8 local_3c0;
  undefined8 *local_3b8;
  undefined8 local_3b0;
  char *local_3a8;
  char *local_3a0;
  char *pcStack_398;
  char *local_390;
  char *local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  char *local_370;
  char *local_368;
  long local_360;
  char *local_358;
  char *local_350;
  char *local_348;
  long local_340;
  char *local_338;
  char *local_330;
  char *local_328;
  char *pcStack_320;
  char *local_318;
  char *local_310;
  uint local_304;
  long local_300;
  long local_2f8;
  char *local_2f0;
  char *local_2e8;
  char *local_2e0;
  long local_2d8;
  char *local_2d0;
  char *local_2c8;
  char *local_2c0;
  char *local_2b8;
  char *local_2b0;
  char *local_2a8;
  char *local_2a0;
  long *local_298;
  char *local_290;
  char *local_288;
  char *local_280;
  char *local_278;
  char *local_270;
  char *local_268;
  char *local_260;
  char *local_258;
  char *local_250;
  uint local_244;
  undefined8 local_240;
  char *local_238;
  char *local_230;
  char *local_228;
  char *local_220;
  char *local_218;
  char *local_210;
  char *local_208;
  char *local_200;
  char *local_1f8;
  char *local_1f0;
  long local_1e8;
  char *local_1e0;
  undefined8 local_1d8;
  undefined1 *local_1d0;
  char *local_1c8;
  char *local_1c0;
  char *local_1b8;
  char *local_1b0;
  char *local_1a8;
  char *local_1a0;
  long *local_198;
  char *local_190;
  long local_188;
  char *local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_160;
  char *local_158;
  undefined8 local_150;
  undefined8 local_148 [4];
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  ulong local_110 [4];
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  uint local_d0;
  char *local_68 [4];
  long local_48;
  
  local_1d0 = param_1;
  FUN_00551500(local_148);
  local_360 = param_2;
  FUN_00548630(local_68,param_2);
  pcVar8 = (char *)(local_48 + (ulong)(local_48 == 0));
  uVar13 = *(ulong *)((ulong)(((byte)~(byte)local_118 & 1) << 4) + 0x38 + (long)local_148);
  if (uVar13 < 0x10000001) {
    local_290 = (char *)0x0;
    if (uVar13 == 0) {
      local_290 = pcVar8;
    }
  }
  else {
    uVar13 = uVar13 - 0x10000000 >> 0x18;
    local_290 = (char *)(uVar13 + (uVar13 == 0));
    if (pcVar8 <= local_290) {
      local_290 = pcVar8;
    }
  }
  local_1e8 = 0;
  local_1d8 = 0;
  local_348 = (char *)0x0;
  local_340 = 8;
  local_338 = (char *)0x0;
  local_370 = (char *)0xffffffffffffffff;
                    /* try { // try from 0054bb2b to 0054bb34 has its CatchHandler @ 00550a74 */
  FUN_004f3a20(&local_488,*(long *)(local_360 + 0x180) + 0x10);
  local_310 = pcStack_480 + (long)local_478 * 8;
  local_328 = pcStack_480;
  pcStack_320 = pcStack_480;
  local_318 = (char *)local_488;
  local_240 = 0;
  local_1b0 = local_310;
  if (local_478 != (char *)0x0) {
    uVar13 = CONCAT71((int7)((ulong)unaff_RBP >> 8),2);
    local_178 = 0x5f6975745f796761;
    uStack_170 = 0x765f656764697262;
    local_268 = (char *)0x0;
    local_270 = (char *)0x0;
    local_2e8 = (char *)0x0;
    local_2f0 = (char *)0x0;
    local_2e0 = (char *)0x0;
    local_278 = (char *)0x0;
    local_280 = (char *)0x0;
    local_288 = (char *)0x0;
    local_260 = (char *)0x0;
    local_228 = (char *)0x0;
    local_3e8 = (char *)0x0;
    pcVar31 = (char *)0x0;
    lVar29 = 0;
    local_304 = 2;
    local_2a0 = (char *)0x0;
    local_2a8 = (char *)0x0;
    local_2d0 = (char *)0x0;
    local_2c8 = (char *)0x0;
    local_2b8 = (char *)0x0;
    local_2c0 = (char *)0x0;
    local_2b0 = (char *)0x0;
    pcVar8 = (char *)0x0;
    local_368 = (char *)0x0;
    local_3d8 = 0;
    local_370 = (char *)0xffffffffffffffff;
    pcVar30 = pcStack_480;
LAB_0054bcfe:
    uVar24 = (uint)uVar13;
    pcVar28 = pcVar30 + 8;
    local_3d0 = *(long **)pcVar30;
    pcStack_320 = pcVar28;
                    /* try { // try from 0054bd26 to 0054bd32 has its CatchHandler @ 00550bfa */
    plVar9 = (long *)FUN_00551d80(local_360,local_3d0[0x1e],local_3d0[0x1f]);
    pcVar32 = (char *)0x0;
    if (plVar9 != (long *)0x0) {
      local_440 = plVar9 + 0x5e;
      LOCK();
      bVar33 = (int)plVar9[0x5e] == 0;
      if (bVar33) {
        *(int *)(plVar9 + 0x5e) = 1;
      }
      UNLOCK();
      local_3f0 = plVar9;
      if (bVar33) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0054bd82;
LAB_0054e79e:
        uVar7 = FUN_00694c00();
        uVar7 = uVar7 ^ 1;
        cVar6 = *(char *)((long)local_3f0 + 0x2f4);
        pcVar8 = (char *)local_488;
        local_488 = local_440;
      }
      else {
        FUN_00694de0(local_440);
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0054e79e;
LAB_0054bd82:
        uVar7 = 0;
        cVar6 = *(char *)((long)local_3f0 + 0x2f4);
        pcVar8 = (char *)local_488;
        local_488 = local_440;
      }
      cVar16 = (char)uVar7;
      local_440 = local_488;
      if (cVar6 != '\0') {
        pcStack_480._1_7_ = (undefined7)((ulong)pcStack_480 >> 8);
        pcStack_480 = (char *)CONCAT71(pcStack_480._1_7_,cVar16);
                    /* try { // try from 00550506 to 00550529 has its CatchHandler @ 00550e95 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("acp pool state poisoned",0x17,&local_488,&PTR_FUN_0070a2e8,
                     &PTR_s_src_pool_rs_0070c2f8);
      }
      lVar26 = local_3f0[0xa1];
      local_3a8 = (char *)lVar29;
      local_180 = pcVar31;
      pcVar31 = local_230;
      if (lVar26 == 0) {
        bVar5 = 2;
        local_350 = (char *)0xffffffffffffffff;
      }
      else if (*(long *)(lVar26 + 0x268) == -1) {
        local_350 = (char *)0xffffffffffffffff;
        bVar5 = *(byte *)(lVar26 + 0x284);
      }
      else {
        pcVar31 = *(char **)(lVar26 + 0x278);
        if (pcVar31 == (char *)0x0) {
          local_2f8 = 1;
          local_350 = (char *)0x0;
          bVar5 = *(byte *)(lVar26 + 0x284);
          pcVar31 = (char *)0x0;
        }
        else {
          uVar13 = (ulong)local_3e0 >> 0x20;
          local_3e0 = (long *)CONCAT44((int)uVar13,uVar7);
          uVar19 = *(undefined8 *)(lVar26 + 0x270);
          local_488 = (long *)pcVar8;
          lVar29 = (*(code *)PTR_malloc_00713ae0)(pcVar31);
          if (lVar29 == 0) {
                    /* try { // try from 00550915 to 00550921 has its CatchHandler @ 00550a05 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,pcVar31);
          }
          local_2f8 = lVar29;
          (*(code *)PTR_memcpy_00713ae8)(lVar29,uVar19,pcVar31);
          bVar5 = *(byte *)(lVar26 + 0x284);
          cVar16 = (char)local_3e0;
          pcVar8 = (char *)local_488;
          local_350 = pcVar31;
        }
      }
      local_488 = (long *)pcVar8;
      local_230 = pcVar31;
      if ((cVar16 == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
        cVar6 = FUN_00694c00();
        if (cVar6 == '\0') {
          *(undefined1 *)((long)local_3f0 + 0x2f4) = 1;
        }
      }
      LOCK();
      lVar29 = *local_440;
      *(int *)local_440 = 0;
      UNLOCK();
      if ((int)lVar29 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,local_440,0x81,1);
      }
      if (local_370 == (char *)0xffffffffffffffff) {
        if (local_350 != (char *)0xffffffffffffffff) {
          if (pcVar31 == (char *)0x0) {
            local_300 = 1;
            local_238 = (char *)0x0;
            local_370 = (char *)0x0;
          }
          else {
            local_3c4 = uVar24;
            lVar29 = (*(code *)PTR_malloc_00713ae0)(pcVar31);
            if (lVar29 == 0) {
                    /* try { // try from 00550906 to 00550912 has its CatchHandler @ 00550a3b */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,pcVar31);
            }
            (*(code *)PTR_memcpy_00713ae8)(lVar29,local_2f8,pcVar31);
            local_370 = pcVar31;
            local_300 = lVar29;
            local_238 = pcVar31;
            uVar24 = local_3c4;
          }
        }
      }
      uVar7 = (uint)bVar5;
      if ((char)local_304 == '\0') {
        uVar7 = 0;
      }
      uVar24 = uVar24 & 0xff;
      if (bVar5 != 2) {
        uVar24 = uVar7;
      }
      local_298 = plVar9 + 2;
      local_304 = local_304 & 0xff;
      if (bVar5 != 2) {
        local_304 = uVar7;
      }
      local_3e0 = plVar9;
                    /* try { // try from 0054bffb to 0054c00a has its CatchHandler @ 00550bd5 */
      FUN_005382b0(&local_488);
      local_250 = (char *)local_488;
      local_258 = pcStack_480;
      local_200 = local_478;
      local_1f8 = pcStack_470;
      local_1f0 = local_468;
      LOCK();
      bVar33 = (int)*local_440 == 0;
      if (bVar33) {
        *(int *)local_440 = 1;
      }
      UNLOCK();
      if (bVar33) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0054c07c;
LAB_0054e827:
        uVar7 = FUN_00694c00();
        uVar7 = uVar7 ^ 1;
        cVar6 = *(char *)((long)local_3f0 + 0x2f4);
        pcVar8 = (char *)local_488;
        local_488 = local_440;
      }
      else {
        FUN_00694de0();
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0054e827;
LAB_0054c07c:
        uVar7 = 0;
        cVar6 = *(char *)((long)local_3f0 + 0x2f4);
        pcVar8 = (char *)local_488;
        local_488 = local_440;
      }
      local_440 = local_488;
      if (cVar6 != '\0') {
        pcStack_480._1_7_ = (undefined7)((ulong)pcStack_480 >> 8);
        pcStack_480 = (char *)CONCAT71(pcStack_480._1_7_,(char)uVar7);
                    /* try { // try from 00550538 to 0055055b has its CatchHandler @ 00550e67 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("acp pool state poisoned",0x17,&local_488,&PTR_FUN_0070a2e8,
                     &PTR_s_src_pool_rs_0070c1d8);
      }
      if (local_3f0[0xa1] == 0) {
        local_358 = (char *)0x0;
      }
      else {
        local_488 = (long *)pcVar8;
        local_358 = (char *)FUN_004f9ba0(local_3f0[0xa1] + 0x10);
        pcVar8 = (char *)local_488;
      }
      local_488 = (long *)pcVar8;
      lVar29 = local_3f0[100];
      plVar9 = local_440;
      local_3c4 = uVar24;
      local_1a8 = pcVar28;
      if (lVar29 != 0) {
        lVar26 = local_3f0[99];
        lVar20 = 0;
        do {
          lVar18 = *(long *)(lVar26 + lVar20);
          piVar1 = (int *)(lVar18 + 0x368);
          LOCK();
          bVar33 = *(int *)(lVar18 + 0x368) == 0;
          if (bVar33) {
            *(int *)(lVar18 + 0x368) = 1;
          }
          UNLOCK();
          if (bVar33) {
            if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0054e619;
LAB_0054e6d0:
            local_3d8 = CONCAT44(local_3d8._4_4_,uVar7);
            cVar6 = FUN_00694c00();
            plVar9 = local_440;
            uVar7 = (uint)local_3d8;
            if (*(char *)(lVar18 + 0x36c) == '\0') {
              uVar13 = *(ulong *)(lVar18 + 0x388);
              if (cVar6 != '\0') goto LAB_0054e678;
              goto LAB_0054e692;
            }
            if (cVar6 != '\0') {
LAB_0054e62e:
              if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
                cVar6 = FUN_00694c00();
                plVar9 = local_440;
                if (cVar6 == '\0') {
                  *(undefined1 *)(lVar18 + 0x36c) = 1;
                }
              }
            }
            LOCK();
            iVar2 = *piVar1;
            *piVar1 = 0;
            UNLOCK();
            uVar13 = 0;
          }
          else {
            FUN_00694de0(piVar1);
            plVar9 = local_440;
            if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0054e6d0;
LAB_0054e619:
            if (*(char *)(lVar18 + 0x36c) != '\0') goto LAB_0054e62e;
            uVar13 = *(ulong *)(lVar18 + 0x388);
LAB_0054e678:
            if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
              local_3d8 = CONCAT44(local_3d8._4_4_,uVar7);
              cVar6 = FUN_00694c00();
              if (cVar6 == '\0') {
                *(undefined1 *)(lVar18 + 0x36c) = 1;
              }
              plVar9 = local_440;
              uVar7 = (uint)local_3d8;
            }
LAB_0054e692:
            LOCK();
            iVar2 = *piVar1;
            *piVar1 = 0;
            UNLOCK();
          }
          if (iVar2 == 2) {
            (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
            plVar9 = local_440;
          }
          bVar33 = CARRY8((ulong)local_358,uVar13);
          local_358 = local_358 + uVar13;
          if (bVar33) {
            local_358 = (char *)0xffffffffffffffff;
          }
          lVar20 = lVar20 + 0x20;
        } while (lVar29 * 0x20 != lVar20);
      }
      local_208 = (char *)local_3f0[0x92];
      if (((char)uVar7 == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
        cVar6 = FUN_00694c00();
        plVar9 = local_440;
        if (cVar6 == '\0') {
          *(undefined1 *)((long)local_3f0 + 0x2f4) = 1;
        }
      }
      pcVar8 = local_220;
      LOCK();
      lVar29 = *plVar9;
      *(int *)plVar9 = 0;
      UNLOCK();
      if ((int)lVar29 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,plVar9,0x81,1);
        LOCK();
        bVar33 = (int)*local_440 == 0;
        if (bVar33) {
          *(int *)local_440 = 1;
        }
        UNLOCK();
        plVar9 = local_440;
        if (!bVar33) goto LAB_0054e87f;
LAB_0054c170:
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0054c18a;
LAB_0054e8a6:
        bVar5 = FUN_00694c00();
        bVar5 = bVar5 ^ 1;
        cVar6 = *(char *)((long)local_3f0 + 0x2f4);
        pcVar31 = (char *)local_488;
        local_488 = local_440;
      }
      else {
        LOCK();
        bVar33 = (int)*plVar9 == 0;
        if (bVar33) {
          *(int *)plVar9 = 1;
        }
        UNLOCK();
        if (bVar33) goto LAB_0054c170;
LAB_0054e87f:
        FUN_00694de0(plVar9);
        plVar9 = local_440;
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0054e8a6;
LAB_0054c18a:
        bVar5 = 0;
        cVar6 = *(char *)((long)local_3f0 + 0x2f4);
        pcVar31 = (char *)local_488;
        local_488 = plVar9;
      }
      if (cVar6 != '\0') {
        pcStack_480._1_7_ = (undefined7)((ulong)pcStack_480 >> 8);
        pcStack_480 = (char *)CONCAT71(pcStack_480._1_7_,bVar5);
                    /* try { // try from 0055056a to 0055058d has its CatchHandler @ 00550e65 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("acp pool state poisoned",0x17,&local_488,&PTR_FUN_0070a2e8,
                     &PTR_s_src_pool_rs_0070c118);
      }
      uVar13 = local_3f0[100];
      if (uVar13 == 0) {
        lVar29 = 0;
      }
      else {
        if (uVar13 == 1) {
          uVar14 = 0;
          lVar29 = 0;
        }
        else {
          plVar9 = (long *)(local_3f0[99] + 0x20);
          uVar14 = 0;
          lVar29 = 0;
          do {
            lVar29 = ((lVar29 - (ulong)(*(char *)(*(long *)(plVar9[-4] + 0x2c0) + 0x10) == '\0')) +
                     2) - (ulong)(*(char *)(*(long *)(*plVar9 + 0x2c0) + 0x10) == '\0');
            uVar14 = uVar14 + 2;
            plVar9 = plVar9 + 8;
          } while ((uVar13 & 0xfffffffffffffffe) != uVar14);
          if ((uVar13 & 1) == 0) goto LAB_0054c24c;
        }
        lVar29 = (lVar29 + 1) -
                 (ulong)(*(char *)(*(long *)(*(long *)(local_3f0[99] + uVar14 * 0x20) + 0x2c0) +
                                  0x10) == '\0');
      }
LAB_0054c24c:
      plVar9 = local_488;
      if ((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
        local_488 = (long *)pcVar31;
        cVar6 = FUN_00694c00();
        plVar9 = local_440;
        pcVar31 = (char *)local_488;
        if (cVar6 == '\0') {
          *(undefined1 *)((long)local_3f0 + 0x2f4) = 1;
        }
      }
      local_488 = (long *)pcVar31;
      LOCK();
      lVar26 = *plVar9;
      *(int *)plVar9 = 0;
      UNLOCK();
      if ((int)lVar26 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,plVar9,0x81,1);
      }
      plVar9 = local_3e0 + 0xa9;
      LOCK();
      bVar33 = (int)local_3f0[0xa9] == 0;
      if (bVar33) {
        *(int *)(local_3f0 + 0xa9) = 1;
      }
      UNLOCK();
      if (bVar33) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0054c2bd;
LAB_0054e91c:
        bVar5 = FUN_00694c00();
        bVar5 = bVar5 ^ 1;
        cVar6 = *(char *)((long)local_3f0 + 0x54c);
      }
      else {
        FUN_00694de0(plVar9);
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0054e91c;
LAB_0054c2bd:
        bVar5 = 0;
        cVar6 = *(char *)((long)local_3f0 + 0x54c);
      }
      if (cVar6 != '\0') {
        pcStack_480._1_7_ = (undefined7)((ulong)pcStack_480 >> 8);
        pcStack_480 = (char *)CONCAT71(pcStack_480._1_7_,bVar5);
                    /* try { // try from 0055059c to 005505bf has its CatchHandler @ 00550e63 */
        local_488 = plVar9;
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("account pool poisoned",0x15,&local_488,&PTR_FUN_0070a308,
                     &PTR_s_src_pool_rs_0070c130);
      }
      lVar26 = local_3f0[0xc9];
      local_188 = lVar29;
      if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
        *(undefined1 *)((long)local_3f0 + 0x54c) = 1;
      }
      LOCK();
      lVar29 = *plVar9;
      *(int *)plVar9 = 0;
      UNLOCK();
      if ((int)lVar29 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,plVar9,0x81,1);
      }
      local_210 = (char *)local_3f0[0xc];
      pcVar31 = (char *)local_3f0[0x10];
      plVar22 = local_3e0 + 0x17;
      LOCK();
      bVar33 = (int)local_3f0[0x17] == 0;
      if (bVar33) {
        *(int *)(local_3f0 + 0x17) = 1;
      }
      UNLOCK();
      if (bVar33) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0054c362;
LAB_0054e990:
        uVar24 = FUN_00694c00();
        uVar24 = uVar24 ^ 1;
        cVar6 = *(char *)((long)local_3f0 + 0xbc);
      }
      else {
        FUN_00694de0(plVar22);
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0054e990;
LAB_0054c362:
        uVar24 = 0;
        cVar6 = *(char *)((long)local_3f0 + 0xbc);
      }
      cVar16 = (char)uVar24;
      if (cVar6 != '\0') {
        pcStack_480._1_7_ = (undefined7)((ulong)pcStack_480 >> 8);
        pcStack_480 = (char *)CONCAT71(pcStack_480._1_7_,cVar16);
                    /* try { // try from 005505ce to 005505f1 has its CatchHandler @ 00550e61 */
        local_488 = plVar22;
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("replenish err lock poisoned",0x1b,&local_488,&PTR_FUN_0070a228,
                     &PTR_s_src_pool_rs_0070c4c0);
      }
      if (local_3f0[0x18] == -1) {
        local_330 = (char *)0xffffffffffffffff;
      }
      else {
        pcVar8 = (char *)local_3f0[0x1a];
        if (pcVar8 == (char *)0x0) {
          local_2d8 = 1;
          pcVar8 = (char *)0x0;
          local_330 = (char *)0x0;
        }
        else {
          uVar13 = (ulong)local_440 >> 0x20;
          local_440 = (long *)CONCAT44((int)uVar13,uVar24);
          lVar29 = local_3f0[0x19];
          lVar20 = (*(code *)PTR_malloc_00713ae0)(pcVar8);
          if (lVar20 == 0) {
                    /* try { // try from 005508e8 to 005508f4 has its CatchHandler @ 00550a5f */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,pcVar8);
          }
          local_2d8 = lVar20;
          (*(code *)PTR_memcpy_00713ae8)(lVar20,lVar29,pcVar8);
          cVar16 = (char)local_440;
          local_330 = pcVar8;
        }
      }
      if (((cVar16 == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
        *(undefined1 *)((long)local_3f0 + 0xbc) = 1;
      }
      LOCK();
      lVar29 = *plVar22;
      *(int *)plVar22 = 0;
      UNLOCK();
      local_220 = pcVar8;
      local_218 = (char *)lVar26;
      local_190 = pcVar31;
      if ((int)lVar29 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,plVar22,0x81,1);
      }
                    /* try { // try from 0054c462 to 0054ca70 has its CatchHandler @ 00550bf2 */
      local_3f1 = FUN_0053c130(local_298);
      pcVar8 = (char *)local_3f0[0x1e];
      LOCK();
      bVar33 = (int)local_3f0[0xa9] == 0;
      if (bVar33) {
        *(int *)(local_3f0 + 0xa9) = 1;
      }
      UNLOCK();
      if (bVar33) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0054c4b4;
LAB_0054e9f7:
        uVar24 = FUN_00694c00();
        cVar6 = *(char *)((long)local_3f0 + 0x54c);
        uVar7 = uVar24 ^ 1;
        uVar24 = local_244;
        uVar19 = local_178;
        uVar4 = uStack_170;
      }
      else {
        FUN_00694de0(plVar9);
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0054e9f7;
LAB_0054c4b4:
        cVar6 = *(char *)((long)local_3f0 + 0x54c);
        uVar7 = 0;
        uVar24 = local_244;
        uVar19 = local_178;
        uVar4 = uStack_170;
      }
      local_244 = uVar7;
      local_178 = uVar19;
      uStack_170 = uVar4;
      if (cVar6 != '\0') {
        pcStack_480._1_7_ = (undefined7)((ulong)pcStack_480 >> 8);
        pcStack_480 = (char *)CONCAT71(pcStack_480._1_7_,(char)local_244);
                    /* try { // try from 00550600 to 00550623 has its CatchHandler @ 00550e33 */
        local_488 = plVar9;
        local_244 = uVar24;
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("account pool poisoned",0x15,&local_488,&PTR_FUN_0070a308,
                     &PTR_s_src_pool_rs_0070c238);
      }
      pcVar31 = (char *)local_3f0[0x28];
      pcVar30 = (char *)local_3f0[0x29];
      pcVar32 = (char *)local_3f0[0x2a];
      pcVar28 = (char *)local_3f0[0x2b];
      local_3e0 = (long *)local_3f0[0x2c];
      lVar29 = local_3f0[0xc0];
      if (lVar29 == 0) {
        local_3d8 = 0;
        local_368 = (char *)0x0;
        local_440 = (long *)0x0;
      }
      else {
        pauVar17 = (undefined1 (*) [16])local_3f0[0xbd];
        auVar34 = *pauVar17;
        uVar24 = ~(uint)(ushort)((ushort)(SUB161(auVar34 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar34 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar34 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar34 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar34 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar34 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar34 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar34 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar34 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar34 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar34 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar34 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar34 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar34 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar34 >> 0x77,0) & 1) << 0xe |
                                (ushort)(byte)(auVar34[0xf] >> 7) << 0xf);
        pauVar23 = pauVar17 + 1;
        local_440 = (long *)0x0;
        local_368 = (char *)0x0;
        local_3d8 = 0;
        do {
          if ((short)uVar24 == 0) {
            do {
              auVar34 = *pauVar23;
              pauVar17 = pauVar17 + -0xe0;
              pauVar23 = pauVar23 + 1;
              uVar24 = (ushort)((ushort)(SUB161(auVar34 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar34 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar34 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar34 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar34 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar34 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar34 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar34 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar34 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar34 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar34 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar34 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar34 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar34 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar34 >> 0x77,0) & 1) << 0xe |
                               (ushort)(byte)(auVar34[0xf] >> 7) << 0xf) ^ 0xffff;
            } while (uVar24 == 0);
          }
          uVar7 = 0;
          for (uVar3 = uVar24; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1 | 0x80000000) {
            uVar7 = uVar7 + 1;
          }
          uVar13 = (ulong)uVar7;
          uVar24 = uVar24 - 1 & uVar24;
          if (*(long *)pauVar17[uVar13 * -0xe + -1] != 0) {
            lVar26 = *(long *)(*(long *)pauVar17[uVar13 * -0xe + -1] + 0x10);
            bVar33 = CARRY8((ulong)pcVar31,*(ulong *)(lVar26 + 0x140));
            pcVar31 = pcVar31 + *(ulong *)(lVar26 + 0x140);
            if (bVar33) {
              pcVar31 = (char *)0xffffffffffffffff;
            }
            bVar33 = CARRY8((ulong)pcVar30,*(ulong *)(lVar26 + 0x148));
            pcVar30 = pcVar30 + *(ulong *)(lVar26 + 0x148);
            if (bVar33) {
              pcVar30 = (char *)0xffffffffffffffff;
            }
            bVar33 = CARRY8((ulong)pcVar32,*(ulong *)(lVar26 + 0x150));
            pcVar32 = pcVar32 + *(ulong *)(lVar26 + 0x150);
            if (bVar33) {
              pcVar32 = (char *)0xffffffffffffffff;
            }
            bVar33 = CARRY8((ulong)pcVar28,*(ulong *)(lVar26 + 0x158));
            pcVar28 = pcVar28 + *(ulong *)(lVar26 + 0x158);
            if (bVar33) {
              pcVar28 = (char *)0xffffffffffffffff;
            }
            bVar33 = CARRY8((ulong)local_3e0,*(ulong *)(lVar26 + 0x160));
            local_3e0 = (long *)((long)local_3e0 + *(ulong *)(lVar26 + 0x160));
            if (bVar33) {
              local_3e0 = (long *)0xffffffffffffffff;
            }
            if (*(long *)(pauVar17[uVar13 * -0xe + -3] + 8) == 0xb) {
              if (*(long *)((long)*(long **)pauVar17[uVar13 * -0xe + -3] + 3) != 0x31765f6d68735f65
                  || **(long **)pauVar17[uVar13 * -0xe + -3] != 0x6d68735f656c6966)
              goto LAB_0054c581;
              local_368 = (char *)((long)local_368 + 1);
            }
            else if ((*(long *)(pauVar17[uVar13 * -0xe + -3] + 8) == 0xd) &&
                    (*(long *)((long)*(long **)pauVar17[uVar13 * -0xe + -3] + 5) ==
                     0x32765f676e69725f &&
                     **(long **)pauVar17[uVar13 * -0xe + -3] == 0x69725f64666d656d)) {
              local_440 = (long *)((long)local_440 + 1);
            }
            else {
LAB_0054c581:
              local_3d8 = local_3d8 + 1;
            }
          }
          lVar29 = lVar29 + -1;
        } while (lVar29 != 0);
      }
      uVar13 = local_3f0[0xad];
      if (uVar13 == 0) {
        lVar29 = 0;
        uVar14 = 0;
      }
      else {
        uVar14 = local_3f0[0xaa];
        uVar25 = 0;
        if (uVar14 <= (ulong)local_3f0[0xac]) {
          uVar25 = uVar14;
        }
        lVar29 = local_3f0[0xac] - uVar25;
        lVar26 = uVar13 - (uVar14 - lVar29);
        if (uVar14 - lVar29 <= uVar13 && lVar26 != 0) goto LAB_0054c747;
        uVar14 = uVar13 + lVar29;
      }
      lVar26 = 0;
LAB_0054c747:
      local_218 = (char *)((long)local_218 + local_188);
      lVar20 = local_3f0[0xab];
      lVar29 = lVar29 * 0x858 + lVar20;
      lVar18 = uVar14 * 0x858 + lVar20;
      lVar26 = lVar26 * 0x858 + lVar20;
LAB_0054c790:
      if (lVar29 == lVar18) {
        bVar33 = lVar20 == lVar26;
        lVar15 = lVar29;
        lVar18 = lVar26;
        lVar26 = lVar29;
        if (bVar33) goto LAB_0054c930;
      }
      else {
        lVar15 = lVar20;
        lVar20 = lVar29;
      }
      lVar29 = lVar20 + 0x858;
      lVar27 = *(long *)(*(long *)(lVar20 + 0x818) + 0x10);
      bVar33 = CARRY8((ulong)pcVar31,*(ulong *)(lVar27 + 0x140));
      pcVar31 = pcVar31 + *(ulong *)(lVar27 + 0x140);
      if (bVar33) {
        pcVar31 = (char *)0xffffffffffffffff;
      }
      bVar33 = CARRY8((ulong)pcVar30,*(ulong *)(lVar27 + 0x148));
      pcVar30 = pcVar30 + *(ulong *)(lVar27 + 0x148);
      if (bVar33) {
        pcVar30 = (char *)0xffffffffffffffff;
      }
      bVar33 = CARRY8((ulong)pcVar32,*(ulong *)(lVar27 + 0x150));
      pcVar32 = pcVar32 + *(ulong *)(lVar27 + 0x150);
      if (bVar33) {
        pcVar32 = (char *)0xffffffffffffffff;
      }
      bVar33 = CARRY8((ulong)pcVar28,*(ulong *)(lVar27 + 0x158));
      pcVar28 = pcVar28 + *(ulong *)(lVar27 + 0x158);
      if (bVar33) {
        pcVar28 = (char *)0xffffffffffffffff;
      }
      bVar33 = CARRY8((ulong)local_3e0,*(ulong *)(lVar27 + 0x160));
      local_3e0 = (long *)((long)local_3e0 + *(ulong *)(lVar27 + 0x160));
      if (bVar33) {
        local_3e0 = (long *)0xffffffffffffffff;
      }
      if (*(long *)(lVar20 + 0x150) == 0x11) {
        pcVar10 = *(char **)(lVar20 + 0x148);
        auVar36[0] = -(pcVar10[0x10] == DAT_00153220);
        auVar36[1] = -(UNK_00153221 == '\0');
        auVar36[2] = -(UNK_00153222 == '\0');
        auVar36[3] = -(UNK_00153223 == '\0');
        auVar36[4] = -(UNK_00153224 == '\0');
        auVar36[5] = -(UNK_00153225 == '\0');
        auVar36[6] = -(UNK_00153226 == '\0');
        auVar36[7] = -(UNK_00153227 == '\0');
        auVar36[8] = -(UNK_00153228 == '\0');
        auVar36[9] = -(UNK_00153229 == '\0');
        auVar36[10] = -(UNK_0015322a == '\0');
        auVar36[0xb] = -(UNK_0015322b == '\0');
        auVar36[0xc] = -(UNK_0015322c == '\0');
        auVar36[0xd] = -(UNK_0015322d == '\0');
        auVar36[0xe] = -(UNK_0015322e == '\0');
        auVar36[0xf] = -(UNK_0015322f == '\0');
        local_178._0_1_ = (char)uVar19;
        local_178._1_1_ = (char)((ulong)uVar19 >> 8);
        local_178._2_1_ = (char)((ulong)uVar19 >> 0x10);
        local_178._3_1_ = (char)((ulong)uVar19 >> 0x18);
        local_178._4_1_ = (char)((ulong)uVar19 >> 0x20);
        local_178._5_1_ = (char)((ulong)uVar19 >> 0x28);
        local_178._6_1_ = (char)((ulong)uVar19 >> 0x30);
        local_178._7_1_ = (char)((ulong)uVar19 >> 0x38);
        uStack_170._0_1_ = (char)uVar4;
        uStack_170._1_1_ = (char)((ulong)uVar4 >> 8);
        uStack_170._2_1_ = (char)((ulong)uVar4 >> 0x10);
        uStack_170._3_1_ = (char)((ulong)uVar4 >> 0x18);
        uStack_170._4_1_ = (char)((ulong)uVar4 >> 0x20);
        uStack_170._5_1_ = (char)((ulong)uVar4 >> 0x28);
        uStack_170._6_1_ = (char)((ulong)uVar4 >> 0x30);
        uStack_170._7_1_ = (char)((ulong)uVar4 >> 0x38);
        auVar34[0] = -(*pcVar10 == (char)local_178);
        auVar34[1] = -(pcVar10[1] == local_178._1_1_);
        auVar34[2] = -(pcVar10[2] == local_178._2_1_);
        auVar34[3] = -(pcVar10[3] == local_178._3_1_);
        auVar34[4] = -(pcVar10[4] == local_178._4_1_);
        auVar34[5] = -(pcVar10[5] == local_178._5_1_);
        auVar34[6] = -(pcVar10[6] == local_178._6_1_);
        auVar34[7] = -(pcVar10[7] == local_178._7_1_);
        auVar34[8] = -(pcVar10[8] == (char)uStack_170);
        auVar34[9] = -(pcVar10[9] == uStack_170._1_1_);
        auVar34[10] = -(pcVar10[10] == uStack_170._2_1_);
        auVar34[0xb] = -(pcVar10[0xb] == uStack_170._3_1_);
        auVar34[0xc] = -(pcVar10[0xc] == uStack_170._4_1_);
        auVar34[0xd] = -(pcVar10[0xd] == uStack_170._5_1_);
        auVar34[0xe] = -(pcVar10[0xe] == uStack_170._6_1_);
        auVar34[0xf] = -(pcVar10[0xf] == uStack_170._7_1_);
        auVar34 = auVar34 & auVar36;
        if (((ushort)((ushort)(SUB161(auVar34 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar34 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar34 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar34 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar34 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar34 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar34 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar34 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar34 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar34 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar34 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar34 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar34 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar34 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar34 >> 0x77,0) & 1) << 0xe |
                     (ushort)(byte)(auVar34[0xf] >> 7) << 0xf) == 0xffff) &&
           ((int)*(undefined8 *)(lVar20 + 0x80) != 2)) {
          local_440 = (long *)((long)local_440 + 1);
          lVar20 = lVar15;
          goto LAB_0054c790;
        }
        auVar37[0] = -(pcVar10[0x10] == DAT_00152de0);
        auVar37[1] = -(UNK_00152de1 == '\0');
        auVar37[2] = -(UNK_00152de2 == '\0');
        auVar37[3] = -(UNK_00152de3 == '\0');
        auVar37[4] = -(UNK_00152de4 == '\0');
        auVar37[5] = -(UNK_00152de5 == '\0');
        auVar37[6] = -(UNK_00152de6 == '\0');
        auVar37[7] = -(UNK_00152de7 == '\0');
        auVar37[8] = -(UNK_00152de8 == '\0');
        auVar37[9] = -(UNK_00152de9 == '\0');
        auVar37[10] = -(UNK_00152dea == '\0');
        auVar37[0xb] = -(UNK_00152deb == '\0');
        auVar37[0xc] = -(UNK_00152dec == '\0');
        auVar37[0xd] = -(UNK_00152ded == '\0');
        auVar37[0xe] = -(UNK_00152dee == '\0');
        auVar37[0xf] = -(UNK_00152def == '\0');
        auVar35[0] = -(*pcVar10 == (char)local_178);
        auVar35[1] = -(pcVar10[1] == local_178._1_1_);
        auVar35[2] = -(pcVar10[2] == local_178._2_1_);
        auVar35[3] = -(pcVar10[3] == local_178._3_1_);
        auVar35[4] = -(pcVar10[4] == local_178._4_1_);
        auVar35[5] = -(pcVar10[5] == local_178._5_1_);
        auVar35[6] = -(pcVar10[6] == local_178._6_1_);
        auVar35[7] = -(pcVar10[7] == local_178._7_1_);
        auVar35[8] = -(pcVar10[8] == (char)uStack_170);
        auVar35[9] = -(pcVar10[9] == uStack_170._1_1_);
        auVar35[10] = -(pcVar10[10] == uStack_170._2_1_);
        auVar35[0xb] = -(pcVar10[0xb] == uStack_170._3_1_);
        auVar35[0xc] = -(pcVar10[0xc] == uStack_170._4_1_);
        auVar35[0xd] = -(pcVar10[0xd] == uStack_170._5_1_);
        auVar35[0xe] = -(pcVar10[0xe] == uStack_170._6_1_);
        auVar35[0xf] = -(pcVar10[0xf] == uStack_170._7_1_);
        auVar35 = auVar35 & auVar37;
        if ((ushort)((ushort)(SUB161(auVar35 >> 7,0) & 1) |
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
                    (ushort)(byte)(auVar35[0xf] >> 7) << 0xf) == 0xffff) {
          if (*(long *)(lVar20 + 0xe8) != 0) {
            lVar27 = 0;
            do {
              if ((*(long *)(*(long *)(lVar20 + 0xe0) + 0x10 + lVar27) == 6) &&
                 (piVar1 = *(int **)(*(long *)(lVar20 + 0xe0) + 8 + lVar27),
                 (short)piVar1[1] == 0x3176 && *piVar1 == 0x5f6d6873)) goto LAB_0054c91b;
              lVar27 = lVar27 + 0x18;
            } while (*(long *)(lVar20 + 0xe8) * 0x18 != lVar27);
            goto LAB_0054c786;
          }
LAB_0054c91b:
          local_368 = (char *)((long)local_368 + 1);
          lVar20 = lVar15;
          goto LAB_0054c790;
        }
      }
LAB_0054c786:
      local_3d8 = local_3d8 + 1;
      lVar20 = lVar15;
      goto LAB_0054c790;
    }
    goto LAB_0054e506;
  }
  local_370 = (char *)0xffffffffffffffff;
  local_3c4 = (uint)CONCAT71((int7)((ulong)local_488 >> 8),2);
  local_3d8 = 0;
  local_368 = (char *)0x0;
  local_440 = (long *)0x0;
  local_2b0 = (char *)0x0;
  local_2c0 = (char *)0x0;
  local_2b8 = (char *)0x0;
  local_2c8 = (char *)0x0;
  local_2d0 = (char *)0x0;
  local_2a8 = (char *)0x0;
  local_2a0 = (char *)0x0;
  local_288 = (char *)0x0;
  bVar33 = true;
  local_280 = (char *)0x0;
  local_278 = (char *)0x0;
  local_2e0 = (char *)0x0;
  local_2f0 = (char *)0x0;
  local_2e8 = (char *)0x0;
  local_270 = (char *)0x0;
  local_268 = (char *)0x0;
LAB_0054ecc2:
                    /* try { // try from 0054ecc2 to 0054ed3f has its CatchHandler @ 00550a74 */
  pcVar8 = local_2f0;
  FUN_00251690(&local_328);
  pcVar8 = pcVar8 + (long)local_2e0;
  cVar6 = FUN_006fbff0(*(undefined8 *)(local_360 + 0x1a0));
  if ((cVar6 != '\0') || (!(bool)(local_338 != (char *)0x0 & (bVar33 | pcVar8 != (char *)0x0)))) {
    uVar21 = 0;
  }
  else {
    uVar21 = 1;
    if (*(char *)(local_360 + 0x17b) != '\0') {
      uVar21 = (undefined1)local_240;
    }
  }
  FUN_00549180(&local_418,local_360);
  local_3a0 = (char *)0x0;
  local_390 = (char *)0x0;
  pcVar32 = &DAT_00000007;
  pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
  pcVar31 = local_338;
  if (pcVar30 != (char *)0x0) {
    builtin_strncpy(pcVar30,"enabled",7);
    local_438 = 7;
    uStack_428 = 7;
    local_488._0_2_ = CONCAT11(local_338 != (char *)0x0,1);
                    /* try { // try from 0054edb3 to 0054edd1 has its CatchHandler @ 005509fd */
    pcStack_430 = pcVar30;
    FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
    if ((char)local_4a8 != -1) {
                    /* try { // try from 0054eddc to 0054ede5 has its CatchHandler @ 00550c69 */
      FUN_00281130(&local_4a8);
    }
    pcVar32 = &DAT_00000005;
    pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)(5);
    if (pcVar30 != (char *)0x0) {
      builtin_strncpy(pcVar30,"ready",5);
      local_438 = 5;
      uStack_428 = 5;
      local_488._0_2_ = CONCAT11(uVar21,1);
                    /* try { // try from 0054ee33 to 0054ee51 has its CatchHandler @ 005509fb */
      pcStack_430 = pcVar30;
      FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
      if ((char)local_4a8 != -1) {
                    /* try { // try from 0054ee5c to 0054ee65 has its CatchHandler @ 00550c69 */
        FUN_00281130(&local_4a8);
      }
      pcVar32 = &DAT_00000007;
      pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
      if (pcVar30 != (char *)0x0) {
        builtin_strncpy(pcVar30,"backend",7);
        local_438 = 7;
        uStack_428 = 7;
        cVar6 = *(char *)(local_360 + 0x179);
        pcVar32 = &DAT_0000000a;
        if (cVar6 != '\0') {
          pcVar32 = (char *)0x3;
        }
        pcStack_430 = pcVar30;
        pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)(pcVar32);
        if (pcVar30 == (char *)0x0) {
                    /* try { // try from 00550924 to 00550930 has its CatchHandler @ 005509f3 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,pcVar32);
        }
        pcVar28 = "legacy_pty";
        if (cVar6 != '\0') {
          pcVar28 = "acp";
        }
        (*(code *)PTR_memcpy_00713ae8)(pcVar30,pcVar28,pcVar32);
        local_488 = (long *)CONCAT71(local_488._1_7_,3);
                    /* try { // try from 0054ef19 to 0054ef37 has its CatchHandler @ 005509f1 */
        pcStack_480 = pcVar32;
        local_478 = pcVar30;
        pcStack_470 = pcVar32;
        FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
        if ((char)local_4a8 != -1) {
                    /* try { // try from 0054ef42 to 0054ef4b has its CatchHandler @ 00550c69 */
          FUN_00281130(&local_4a8);
        }
        pcVar32 = &DAT_0000000b;
        pcVar10 = (char *)(*(code *)PTR_malloc_00713ae0)(0xb);
        pcVar28 = local_238;
        if (pcVar10 != (char *)0x0) {
          builtin_strncpy(pcVar10,"agy_version",0xb);
          local_438 = 0xb;
          uStack_428 = 0xb;
          pcStack_430 = pcVar10;
          if (local_370 == (char *)0xffffffffffffffff) {
            uVar21 = 0;
          }
          else {
            uVar21 = 3;
            if (local_238 == (char *)0x0) {
              pcVar32 = (char *)0x1;
              pcVar30 = (char *)0x0;
            }
            else {
              pcVar32 = (char *)(*(code *)PTR_malloc_00713ae0)(local_238);
              if (pcVar32 == (char *)0x0) {
                    /* try { // try from 00550947 to 00550953 has its CatchHandler @ 00550966 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,pcVar28);
              }
              (*(code *)PTR_memcpy_00713ae8)(pcVar32,local_300,pcVar28);
              pcVar30 = pcVar28;
            }
          }
          local_488 = (long *)CONCAT71(local_488._1_7_,uVar21);
                    /* try { // try from 0054f002 to 0054f020 has its CatchHandler @ 005509ef */
          pcStack_480 = pcVar30;
          local_478 = pcVar32;
          pcStack_470 = pcVar30;
          FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
          if ((char)local_4a8 != -1) {
                    /* try { // try from 0054f02b to 0054f034 has its CatchHandler @ 00550c69 */
            FUN_00281130(&local_4a8);
          }
          pcVar32 = (char *)0x16;
          pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)(0x16);
          uVar19 = s_agy_version_compatible_0017191b._8_8_;
          if (pcVar30 != (char *)0x0) {
            *(undefined8 *)pcVar30 = s_agy_version_compatible_0017191b._0_8_;
            *(undefined8 *)(pcVar30 + 8) = uVar19;
            pcVar30[0xe] = 'm';
            pcVar30[0xf] = 'p';
            pcVar30[0x10] = 'a';
            pcVar30[0x11] = 't';
            pcVar30[0x12] = 'i';
            pcVar30[0x13] = 'b';
            pcVar30[0x14] = 'l';
            pcVar30[0x15] = 'e';
            local_438 = 0x16;
            uStack_428 = 0x16;
            local_488._0_2_ = CONCAT11((char)local_3c4,(char)local_3c4 != '\x02');
                    /* try { // try from 0054f09a to 0054f0b8 has its CatchHandler @ 005509ed */
            pcStack_430 = pcVar30;
            FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
            if ((char)local_4a8 != -1) {
                    /* try { // try from 0054f0c3 to 0054f0cc has its CatchHandler @ 00550c69 */
              FUN_00281130(&local_4a8);
            }
            pcVar32 = &DAT_0000000d;
            pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)(0xd);
            if (pcVar30 != (char *)0x0) {
              builtin_strncpy(pcVar30,"account_count",0xd);
              local_438 = 0xd;
              uStack_428 = 0xd;
              local_488 = (long *)CONCAT71(local_488._1_7_,2);
              pcStack_480 = (char *)0x0;
              local_478 = pcVar31;
                    /* try { // try from 0054f134 to 0054f152 has its CatchHandler @ 005509eb */
              pcStack_430 = pcVar30;
              FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
              if ((char)local_4a8 != -1) {
                    /* try { // try from 0054f15d to 0054f166 has its CatchHandler @ 00550c69 */
                FUN_00281130(&local_4a8);
              }
              pcVar32 = &DAT_0000000c;
              pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)(0xc);
              if (pcVar30 != (char *)0x0) {
                builtin_strncpy(pcVar30,"max_accounts",0xc);
                local_438 = 0xc;
                uStack_428 = 0xc;
                local_488 = (long *)CONCAT71(local_488._1_7_,2);
                pcStack_480 = (char *)0x0;
                local_478 = local_68[0];
                    /* try { // try from 0054f1cf to 0054f1ed has its CatchHandler @ 005509e9 */
                pcStack_430 = pcVar30;
                FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
                if ((char)local_4a8 != -1) {
                    /* try { // try from 0054f1f8 to 0054f201 has its CatchHandler @ 00550c69 */
                  FUN_00281130(&local_4a8);
                }
                pcVar32 = (char *)0x13;
                pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)(0x13);
                uVar19 = s_calibrated_accounts_00172259._8_8_;
                if (pcVar30 != (char *)0x0) {
                  *(undefined8 *)pcVar30 = s_calibrated_accounts_00172259._0_8_;
                  *(undefined8 *)(pcVar30 + 8) = uVar19;
                  pcVar30[0xf] = 'u';
                  pcVar30[0x10] = 'n';
                  pcVar30[0x11] = 't';
                  pcVar30[0x12] = 's';
                  local_438 = 0x13;
                  uStack_428 = 0x13;
                  local_488 = (long *)CONCAT71(local_488._1_7_,2);
                  pcStack_480 = (char *)0x0;
                  local_478 = local_2a0;
                    /* try { // try from 0054f269 to 0054f287 has its CatchHandler @ 005509e7 */
                  pcStack_430 = pcVar30;
                  FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
                  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054f292 to 0054f29b has its CatchHandler @ 00550c69 */
                    FUN_00281130(&local_4a8);
                  }
                  pcVar32 = &DAT_00000015;
                  pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)(0x15);
                  uVar19 = s_circuit_open_accounts_0017226c._8_8_;
                  if (pcVar30 != (char *)0x0) {
                    *(undefined8 *)pcVar30 = s_circuit_open_accounts_0017226c._0_8_;
                    *(undefined8 *)(pcVar30 + 8) = uVar19;
                    pcVar30[0xd] = 'a';
                    pcVar30[0xe] = 'c';
                    pcVar30[0xf] = 'c';
                    pcVar30[0x10] = 'o';
                    pcVar30[0x11] = 'u';
                    pcVar30[0x12] = 'n';
                    pcVar30[0x13] = 't';
                    pcVar30[0x14] = 's';
                    local_438 = 0x15;
                    uStack_428 = 0x15;
                    local_488 = (long *)CONCAT71(local_488._1_7_,2);
                    pcStack_480 = (char *)0x0;
                    local_478 = local_2a8;
                    /* try { // try from 0054f30a to 0054f328 has its CatchHandler @ 005509e5 */
                    pcStack_430 = pcVar30;
                    FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
                    if ((char)local_4a8 != -1) {
                    /* try { // try from 0054f333 to 0054f33c has its CatchHandler @ 00550c69 */
                      FUN_00281130(&local_4a8);
                    }
                    pcVar32 = &DAT_00000015;
                    pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)(0x15);
                    uVar19 = s_total_max_concurrency_00172281._8_8_;
                    if (pcVar30 != (char *)0x0) {
                      *(undefined8 *)pcVar30 = s_total_max_concurrency_00172281._0_8_;
                      *(undefined8 *)(pcVar30 + 8) = uVar19;
                      pcVar30[0xd] = 'c';
                      pcVar30[0xe] = 'u';
                      pcVar30[0xf] = 'r';
                      pcVar30[0x10] = 'r';
                      pcVar30[0x11] = 'e';
                      pcVar30[0x12] = 'n';
                      pcVar30[0x13] = 'c';
                      pcVar30[0x14] = 'y';
                      local_438 = 0x15;
                      uStack_428 = 0x15;
                      local_488 = (long *)CONCAT71(local_488._1_7_,2);
                      pcStack_480 = (char *)0x0;
                      local_478 = local_268;
                    /* try { // try from 0054f3ab to 0054f3c9 has its CatchHandler @ 005509e3 */
                      pcStack_430 = pcVar30;
                      FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
                      if ((char)local_4a8 != -1) {
                    /* try { // try from 0054f3d4 to 0054f3dd has its CatchHandler @ 00550c69 */
                        FUN_00281130(&local_4a8);
                      }
                      pcVar32 = (char *)0x14;
                      pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)(0x14);
                      uVar19 = s_total_runnable_slots_001718de._8_8_;
                      if (pcVar30 != (char *)0x0) {
                        *(undefined8 *)pcVar30 = s_total_runnable_slots_001718de._0_8_;
                        *(undefined8 *)(pcVar30 + 8) = uVar19;
                        pcVar30[0x10] = 'l';
                        pcVar30[0x11] = 'o';
                        pcVar30[0x12] = 't';
                        pcVar30[0x13] = 's';
                        local_438 = 0x14;
                        uStack_428 = 0x14;
                        local_488 = (long *)CONCAT71(local_488._1_7_,2);
                        pcStack_480 = (char *)0x0;
                        local_478 = local_270;
                    /* try { // try from 0054f445 to 0054f463 has its CatchHandler @ 005509e1 */
                        pcStack_430 = pcVar30;
                        FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
                        if ((char)local_4a8 != -1) {
                    /* try { // try from 0054f46e to 0054f477 has its CatchHandler @ 00550c69 */
                          FUN_00281130(&local_4a8);
                        }
                        pcVar32 = (char *)0x14;
                        pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)(0x14);
                        uVar19 = s_total_min_warm_slots_00172296._8_8_;
                        if (pcVar30 != (char *)0x0) {
                          *(undefined8 *)pcVar30 = s_total_min_warm_slots_00172296._0_8_;
                          *(undefined8 *)(pcVar30 + 8) = uVar19;
                          pcVar30[0x10] = 'l';
                          pcVar30[0x11] = 'o';
                          pcVar30[0x12] = 't';
                          pcVar30[0x13] = 's';
                          local_438 = 0x14;
                          uStack_428 = 0x14;
                          local_488 = (long *)CONCAT71(local_488._1_7_,2);
                          pcStack_480 = (char *)0x0;
                          local_478 = local_2e8;
                    /* try { // try from 0054f4df to 0054f4fd has its CatchHandler @ 005509df */
                          pcStack_430 = pcVar30;
                          FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
                          if ((char)local_4a8 != -1) {
                    /* try { // try from 0054f508 to 0054f511 has its CatchHandler @ 00550c69 */
                            FUN_00281130(&local_4a8);
                          }
                          pcVar32 = &DAT_00000012;
                          pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
                          uVar19 = s_total_active_slots_001718f2._8_8_;
                          if (pcVar30 != (char *)0x0) {
                            *(undefined8 *)pcVar30 = s_total_active_slots_001718f2._0_8_;
                            *(undefined8 *)(pcVar30 + 8) = uVar19;
                            pcVar30[0x10] = 't';
                            pcVar30[0x11] = 's';
                            local_438 = 0x12;
                            uStack_428 = 0x12;
                            local_488 = (long *)CONCAT71(local_488._1_7_,2);
                            pcStack_480 = (char *)0x0;
                            local_478 = local_2f0;
                    /* try { // try from 0054f578 to 0054f596 has its CatchHandler @ 005509dd */
                            pcStack_430 = pcVar30;
                            FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
                            if ((char)local_4a8 != -1) {
                    /* try { // try from 0054f5a1 to 0054f5aa has its CatchHandler @ 00550c69 */
                              FUN_00281130(&local_4a8);
                            }
                            pcVar32 = &DAT_00000010;
                            pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)(0x10);
                            uVar19 = _UNK_001559c8;
                            if (pcVar30 != (char *)0x0) {
                              *(undefined8 *)pcVar30 = _DAT_001559c0;
                              *(undefined8 *)(pcVar30 + 8) = uVar19;
                              local_438 = 0x10;
                              uStack_428 = 0x10;
                              local_488 = (long *)CONCAT71(local_488._1_7_,2);
                              pcStack_480 = (char *)0x0;
                              local_478 = local_2e0;
                    /* try { // try from 0054f60b to 0054f629 has its CatchHandler @ 005509db */
                              pcStack_430 = pcVar30;
                              FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
                              if ((char)local_4a8 != -1) {
                    /* try { // try from 0054f634 to 0054f63d has its CatchHandler @ 00550c69 */
                                FUN_00281130(&local_4a8);
                              }
                              pcVar32 = &DAT_0000000b;
                              pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)(0xb);
                              if (pcVar30 != (char *)0x0) {
                                builtin_strncpy(pcVar30,"total_slots",0xb);
                                local_438 = 0xb;
                                uStack_428 = 0xb;
                                local_488 = (long *)CONCAT71(local_488._1_7_,2);
                                pcStack_480 = (char *)0x0;
                    /* try { // try from 0054f69e to 0054f6bc has its CatchHandler @ 005509d9 */
                                local_478 = pcVar8;
                                pcStack_430 = pcVar30;
                                FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
                                if ((char)local_4a8 != -1) {
                    /* try { // try from 0054f6c7 to 0054f6d0 has its CatchHandler @ 00550c69 */
                                  FUN_00281130(&local_4a8);
                                }
                                pcVar32 = &DAT_0000000c;
                                pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0xc);
                                if (pcVar8 != (char *)0x0) {
                                  builtin_strncpy(pcVar8,"total_queued",0xc);
                                  local_438 = 0xc;
                                  uStack_428 = 0xc;
                                  local_488 = (long *)CONCAT71(local_488._1_7_,2);
                                  pcStack_480 = (char *)0x0;
                                  local_478 = local_278;
                    /* try { // try from 0054f739 to 0054f757 has its CatchHandler @ 005509d7 */
                                  pcStack_430 = pcVar8;
                                  FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
                                  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054f762 to 0054f76b has its CatchHandler @ 00550c69 */
                                    FUN_00281130(&local_4a8);
                                  }
                                  pcVar32 = &DAT_0000000d;
                                  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0xd);
                                  if (pcVar8 != (char *)0x0) {
                                    builtin_strncpy(pcVar8,"live_sessions",0xd);
                                    local_438 = 0xd;
                                    uStack_428 = 0xd;
                                    local_488 = (long *)CONCAT71(local_488._1_7_,2);
                                    pcStack_480 = (char *)0x0;
                                    local_478 = local_280;
                    /* try { // try from 0054f7db to 0054f7f9 has its CatchHandler @ 005509d5 */
                                    pcStack_430 = pcVar8;
                                    FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
                                    if ((char)local_4a8 != -1) {
                    /* try { // try from 0054f804 to 0054f80d has its CatchHandler @ 00550c69 */
                                      FUN_00281130(&local_4a8);
                                    }
                                    pcVar32 = &DAT_00000012;
                                    pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
                                    uVar19 = s_suspended_sessions_00171ffe._8_8_;
                                    if (pcVar8 != (char *)0x0) {
                                      *(undefined8 *)pcVar8 = s_suspended_sessions_00171ffe._0_8_;
                                      *(undefined8 *)(pcVar8 + 8) = uVar19;
                                      pcVar8[0x10] = 'n';
                                      pcVar8[0x11] = 's';
                                      local_438 = 0x12;
                                      uStack_428 = 0x12;
                                      local_488 = (long *)CONCAT71(local_488._1_7_,2);
                                      pcStack_480 = (char *)0x0;
                                      local_478 = local_288;
                    /* try { // try from 0054f874 to 0054f892 has its CatchHandler @ 005509d3 */
                                      pcStack_430 = pcVar8;
                                      FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
                                      if ((char)local_4a8 != -1) {
                    /* try { // try from 0054f89d to 0054f8a6 has its CatchHandler @ 00550c69 */
                                        FUN_00281130(&local_4a8);
                                      }
                                      pcVar32 = &DAT_0000001a;
                                      pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x1a);
                                      uVar19 = s_live_session_cap_0017201a._8_8_;
                                      if (pcVar8 != (char *)0x0) {
                                        *(ulong *)(pcVar8 + 10) =
                                             CONCAT26(s_live_session_cap_0017201a._6_2_,
                                                      s_live_session_cap_0017201a._0_6_);
                                        *(undefined8 *)(pcVar8 + 0x12) = uVar19;
                                        uVar19 = CONCAT62(s_live_session_cap_0017201a._0_6_,
                                                          s_effective__00172010._8_2_);
                                        *(undefined8 *)pcVar8 = s_effective__00172010._0_8_;
                                        *(undefined8 *)(pcVar8 + 8) = uVar19;
                                        local_438 = 0x1a;
                                        uStack_428 = 0x1a;
                                        local_488 = (long *)CONCAT71(local_488._1_7_,2);
                                        pcStack_480 = (char *)0x0;
                                        local_478 = local_290;
                    /* try { // try from 0054f912 to 0054f930 has its CatchHandler @ 005509d1 */
                                        pcStack_430 = pcVar8;
                                        FUN_00553560(&local_4a8,&local_3a0,&local_438,&local_488);
                                        if ((char)local_4a8 != -1) {
                    /* try { // try from 0054f93b to 0054f944 has its CatchHandler @ 00550c69 */
                                          FUN_00281130(&local_4a8);
                                        }
                                        pcVar32 = &DAT_00000006;
                                        pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
                                        if (pcVar8 != (char *)0x0) {
                                          builtin_strncpy(pcVar8,"memory",6);
                                          local_438 = 6;
                                          uStack_428 = 6;
                                          local_488 = (long *)0xffffffffffffffff;
                                          pcStack_470 = (char *)0x0;
                                          local_460 = (char *)0x0;
                    /* try { // try from 0054f9b0 to 0054fb91 has its CatchHandler @ 00550bbe */
                                          pcStack_430 = pcVar8;
                                          lVar29 = FUN_00322fb0(&local_488,"host_mem_total_bytes",
                                                                0x14,local_110[1]);
                                          if (((((((lVar29 == 0) &&
                                                  (lVar29 = FUN_00322fb0(&local_488,
                                                                         "host_mem_available_bytes",
                                                                         0x18,local_110[2]),
                                                  lVar29 == 0)) &&
                                                 (lVar29 = FUN_00322840(&local_488,
                                                                        "cgroup_limit_bytes",0x12,
                                                                        local_148[0],local_148[1]),
                                                 lVar29 == 0)) &&
                                                ((lVar29 = FUN_00322840(&local_488,
                                                                        "cgroup_current_bytes",0x14,
                                                                        local_148[2],local_148[3]),
                                                 lVar29 == 0 &&
                                                 (lVar29 = FUN_00322840(&local_488,
                                                                        "effective_limit_bytes",0x15
                                                                        ,local_128,local_120),
                                                 lVar29 == 0)))) &&
                                               ((lVar29 = FUN_00322840(&local_488,
                                                                       "effective_available_bytes",
                                                                       0x19,local_118,local_110[0]),
                                                lVar29 == 0 &&
                                                ((lVar29 = FUN_00322fb0(&local_488,
                                                                        "total_children_rss_bytes",
                                                                        0x18,local_110[3]),
                                                 lVar29 == 0 &&
                                                 (lVar29 = FUN_00322fb0(&local_488,
                                                                        "max_child_rss_bytes",0x13,
                                                                        local_f0), lVar29 == 0))))))
                                              && (lVar29 = FUN_00322ec0(&local_488,&DAT_00154d70,
                                                                        0x10,local_e8), lVar29 == 0)
                                              ) && ((lVar29 = FUN_00322ec0(&local_488,
                                                                           "global_max_slots",0x10,
                                                                           local_e0), lVar29 == 0 &&
                                                    (lVar29 = FUN_00322fb0(&local_488,
                                                                                                                                                      
                                                  "slot_rss_soft_limit_bytes",0x19,local_d8),
                                                  lVar29 == 0)))) {
                                            uVar13 = (ulong)local_d0;
                                            lVar29 = FUN_00322dd0(&local_488,"under_pressure",0xe);
                                            pcVar30 = local_460;
                                            pcVar8 = pcStack_470;
                                            if (lVar29 == 0) {
                                              if (local_488 == (long *)0xfffffffffffffffe) {
                                                if ((char)pcStack_480 == -1) {
                    /* try { // try from 005507eb to 00550802 has its CatchHandler @ 00550c95 */
                    /* WARNING: Subroutine does not return */
                                                  FUN_0065c9a0(&DAT_0018c43d,0x19,
                                                               &
                                                  PTR_s__work_vendor_serde_json_1_0_154__00710398);
                                                }
                                                uVar13 = (ulong)pcStack_480 >> 8;
                                                pcVar8 = local_478;
                                                pcVar30 = local_468;
                                              }
                                              else {
                                                if (0 < (long)local_488) {
                                                  (*(code *)PTR_free_00713af8)();
                                                }
                                                pcStack_480 = &DAT_00000005;
                                                pcStack_470 = local_468;
                                              }
                                              local_488 = (long *)CONCAT17((char)(uVar13 >> 0x30),
                                                                           CONCAT25((short)(uVar13 
                                                  >> 0x20),CONCAT41((int)uVar13,(char)pcStack_480)))
                                              ;
                    /* try { // try from 0054fc15 to 0054fc33 has its CatchHandler @ 005509cf */
                                              pcStack_480 = pcVar8;
                                              local_478 = pcStack_470;
                                              pcStack_470 = pcVar30;
                                              FUN_00553560(&local_4a8,&local_3a0,&local_438,
                                                           &local_488);
                                              if ((char)local_4a8 != -1) {
                    /* try { // try from 0054fc3e to 0054fc47 has its CatchHandler @ 00550c69 */
                                                FUN_00281130(&local_4a8);
                                              }
                                              pcVar32 = &DAT_00000006;
                                              pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
                                              if (pcVar8 != (char *)0x0) {
                                                builtin_strncpy(pcVar8,"policy",6);
                                                local_438 = 6;
                                                uStack_428 = 6;
                    /* try { // try from 0054fc90 to 0054fca1 has its CatchHandler @ 005509c7 */
                                                pcStack_430 = pcVar8;
                                                FUN_002cea30(&local_488,&local_418);
                                                if ((char)local_488 == -1) {
                                                  local_4a8 = pcStack_480;
                    /* try { // try from 0055074a to 0055076d has its CatchHandler @ 00550d17 */
                    /* WARNING: Subroutine does not return */
                                                  FUN_0065c9e0(
                                                  "called `Result::unwrap()` on an `Err` value",0x2b
                                                  ,&local_4a8,&PTR_FUN_0070a488,
                                                  &PTR_s_src_pool_rs_0070c4a8);
                                                }
                                                local_498 = local_478;
                                                pcStack_490 = pcStack_470;
                                                local_4a8 = (char *)local_488;
                                                pcStack_4a0 = pcStack_480;
                    /* try { // try from 0054fcc5 to 0054fce3 has its CatchHandler @ 005509c5 */
                                                FUN_00553560(&local_488,&local_3a0,&local_438,
                                                             &local_4a8);
                                                if ((char)local_488 != -1) {
                    /* try { // try from 0054fcee to 0054fcf7 has its CatchHandler @ 00550c69 */
                                                  FUN_00281130(&local_488);
                                                }
                                                pcVar32 = &DAT_0000000e;
                                                puVar11 = (undefined8 *)
                                                          (*(code *)PTR_malloc_00713ae0)(0xe);
                                                if (puVar11 != (undefined8 *)0x0) {
                                                  *(undefined8 *)((long)puVar11 + 6) =
                                                       0x73746174735f676e;
                                                  *puVar11 = 0x676e69725f6d6873;
                                                  local_3c0 = 0xe;
                                                  local_3b0 = 0xe;
                                                  local_328 = (char *)0x0;
                                                  local_318 = (char *)0x0;
                                                  uVar19 = 10;
                                                  local_3b8 = puVar11;
                                                  pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)
                                                                              (10);
                                                  pcVar8 = (char *)local_440;
                                                  if (pcVar30 != (char *)0x0) {
                                                    builtin_strncpy(pcVar30,"req_frames",10);
                                                    local_438 = 10;
                                                    uStack_428 = 10;
                                                    local_488 = (long *)CONCAT71(local_488._1_7_,2);
                                                    pcStack_480 = (char *)0x0;
                                                    local_478 = local_2b0;
                    /* try { // try from 0054fdd3 to 0054fdf1 has its CatchHandler @ 005509c0 */
                                                    pcStack_430 = pcVar30;
                                                    FUN_00553560(&local_4a8,&local_328,&local_438,
                                                                 &local_488);
                                                    if ((char)local_4a8 != -1) {
                    /* try { // try from 0054fdf9 to 0054fe02 has its CatchHandler @ 00550bdd */
                                                      FUN_00281130(&local_4a8);
                                                    }
                                                    uVar19 = 0xb;
                                                    pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)
                                                                                (0xb);
                                                    if (pcVar30 != (char *)0x0) {
                                                      builtin_strncpy(pcVar30,"resp_frames",0xb);
                                                      local_438 = 0xb;
                                                      uStack_428 = 0xb;
                                                      local_488 = (long *)CONCAT71(local_488._1_7_,2
                                                                                  );
                                                      pcStack_480 = (char *)0x0;
                                                      local_478 = local_2c0;
                    /* try { // try from 0054fe6b to 0054fe89 has its CatchHandler @ 005509bb */
                                                      pcStack_430 = pcVar30;
                                                      FUN_00553560(&local_4a8,&local_328,&local_438,
                                                                   &local_488);
                                                      if ((char)local_4a8 != -1) {
                    /* try { // try from 0054fe91 to 0054fe9a has its CatchHandler @ 00550bdd */
                                                        FUN_00281130(&local_4a8);
                                                      }
                                                      uVar19 = 9;
                                                      pcVar30 = (char *)(*(code *)
                                                  PTR_malloc_00713ae0)(9);
                                                  if (pcVar30 != (char *)0x0) {
                                                    builtin_strncpy(pcVar30,"req_bytes",9);
                                                    local_438 = 9;
                                                    uStack_428 = 9;
                                                    local_488 = (long *)CONCAT71(local_488._1_7_,2);
                                                    pcStack_480 = (char *)0x0;
                                                    local_478 = local_2b8;
                    /* try { // try from 0054ff00 to 0054ff1e has its CatchHandler @ 005509b6 */
                                                    pcStack_430 = pcVar30;
                                                    FUN_00553560(&local_4a8,&local_328,&local_438,
                                                                 &local_488);
                                                    if ((char)local_4a8 != -1) {
                    /* try { // try from 0054ff26 to 0054ff2f has its CatchHandler @ 00550bdd */
                                                      FUN_00281130(&local_4a8);
                                                    }
                                                    uVar19 = 10;
                                                    pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)
                                                                                (10);
                                                    if (pcVar30 != (char *)0x0) {
                                                      builtin_strncpy(pcVar30,"resp_bytes",10);
                                                      local_438 = 10;
                                                      uStack_428 = 10;
                                                      local_488 = (long *)CONCAT71(local_488._1_7_,2
                                                                                  );
                                                      pcStack_480 = (char *)0x0;
                                                      local_478 = local_2c8;
                    /* try { // try from 0054ff97 to 0054ffb5 has its CatchHandler @ 005509b1 */
                                                      pcStack_430 = pcVar30;
                                                      FUN_00553560(&local_4a8,&local_328,&local_438,
                                                                   &local_488);
                                                      if ((char)local_4a8 != -1) {
                    /* try { // try from 0054ffbd to 0054ffc6 has its CatchHandler @ 00550bdd */
                                                        FUN_00281130(&local_4a8);
                                                      }
                                                      uVar19 = 0x10;
                                                      pcVar30 = (char *)(*(code *)
                                                  PTR_malloc_00713ae0)(0x10);
                                                  uVar4 = _UNK_00155828;
                                                  if (pcVar30 != (char *)0x0) {
                                                    *(undefined8 *)pcVar30 = _DAT_00155820;
                                                    *(undefined8 *)(pcVar30 + 8) = uVar4;
                                                    local_438 = 0x10;
                                                    uStack_428 = 0x10;
                                                    local_488 = (long *)CONCAT71(local_488._1_7_,2);
                                                    pcStack_480 = (char *)0x0;
                                                    local_478 = local_2d0;
                    /* try { // try from 00550027 to 00550045 has its CatchHandler @ 005509ac */
                                                    pcStack_430 = pcVar30;
                                                    FUN_00553560(&local_4a8,&local_328,&local_438,
                                                                 &local_488);
                                                    if ((char)local_4a8 != -1) {
                    /* try { // try from 0055004d to 00550056 has its CatchHandler @ 00550bdd */
                                                      FUN_00281130(&local_4a8);
                                                    }
                                                    uVar19 = 0x10;
                                                    pcVar30 = (char *)(*(code *)PTR_malloc_00713ae0)
                                                                                (0x10);
                                                    uVar4 = _UNK_001553c8;
                                                    if (pcVar30 != (char *)0x0) {
                                                      *(undefined8 *)pcVar30 = _DAT_001553c0;
                                                      *(undefined8 *)(pcVar30 + 8) = uVar4;
                                                      local_438 = 0x10;
                                                      uStack_428 = 0x10;
                                                      local_488 = (long *)CONCAT71(local_488._1_7_,2
                                                                                  );
                                                      pcStack_480 = (char *)0x0;
                                                      local_478 = pcVar8;
                    /* try { // try from 005500af to 005500cd has its CatchHandler @ 005509a7 */
                                                      pcStack_430 = pcVar30;
                                                      FUN_00553560(&local_4a8,&local_328,&local_438,
                                                                   &local_488);
                                                      if ((char)local_4a8 != -1) {
                    /* try { // try from 005500d5 to 005500de has its CatchHandler @ 00550bdd */
                                                        FUN_00281130(&local_4a8);
                                                      }
                                                      uVar19 = 0xe;
                                                      pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0
                                                                       )(0xe);
                                                      if (pcVar8 != (char *)0x0) {
                                                        builtin_strncpy(pcVar8,"file_shm_slots",0xe)
                                                        ;
                                                        local_438 = 0xe;
                                                        uStack_428 = 0xe;
                                                        local_488 = (long *)CONCAT71(local_488._1_7_
                                                                                     ,2);
                                                        pcStack_480 = (char *)0x0;
                                                        local_478 = local_368;
                    /* try { // try from 0055014e to 0055016c has its CatchHandler @ 005509a2 */
                                                        pcStack_430 = pcVar8;
                                                        FUN_00553560(&local_4a8,&local_328,
                                                                     &local_438,&local_488);
                                                        if ((char)local_4a8 != -1) {
                    /* try { // try from 00550174 to 0055017d has its CatchHandler @ 00550bdd */
                                                          FUN_00281130(&local_4a8);
                                                        }
                                                        uVar19 = 0xc;
                                                        pcVar8 = (char *)(*(code *)
                                                  PTR_malloc_00713ae0)(0xc);
                                                  if (pcVar8 != (char *)0x0) {
                                                    builtin_strncpy(pcVar8,"inline_slots",0xc);
                                                    local_438 = 0xc;
                                                    uStack_428 = 0xc;
                                                    local_488 = (long *)CONCAT71(local_488._1_7_,2);
                                                    pcStack_480 = (char *)0x0;
                                                    local_478 = (char *)local_3d8;
                    /* try { // try from 005501e6 to 00550204 has its CatchHandler @ 0055099d */
                                                    pcStack_430 = pcVar8;
                                                    FUN_00553560(&local_4a8,&local_328,&local_438,
                                                                 &local_488);
                                                    if ((char)local_4a8 != -1) {
                    /* try { // try from 0055020c to 00550215 has its CatchHandler @ 00550bdd */
                                                      FUN_00281130(&local_4a8);
                                                    }
                                                    pcStack_480 = local_328;
                                                    local_478 = pcStack_320;
                                                    pcStack_470 = local_318;
                                                    local_488 = (long *)CONCAT71(local_488._1_7_,5);
                    /* try { // try from 00550237 to 00550255 has its CatchHandler @ 0055099b */
                                                    FUN_00553560(&local_4a8,&local_3a0,&local_3c0,
                                                                 &local_488);
                                                    if ((char)local_4a8 != -1) {
                    /* try { // try from 00550260 to 00550269 has its CatchHandler @ 00550c69 */
                                                      FUN_00281130(&local_4a8);
                                                    }
                                                    pcVar32 = &DAT_00000004;
                                                    puVar12 = (undefined4 *)
                                                              (*(code *)PTR_malloc_00713ae0)(4);
                                                    if (puVar12 != (undefined4 *)0x0) {
                                                      *puVar12 = 0x73646970;
                                                      local_328 = (char *)0x4;
                                                      local_318 = (char *)0x4;
                                                      local_448 = 0;
                                                      if (local_1e8 != 0) {
                                                        local_448 = local_1d8;
                                                      }
                                                      local_488 = (long *)(ulong)(local_1e8 != 0);
                                                      pcStack_480 = (char *)0x0;
                                                      local_478 = (char *)local_1e8;
                                                      pcStack_470 = local_1e0;
                                                      local_460 = (char *)0x0;
                                                      local_458 = local_1e8;
                                                      local_450 = local_1e0;
                    /* try { // try from 0055030a to 0055031b has its CatchHandler @ 00550990 */
                                                      local_468 = (char *)local_488;
                                                      pcStack_320 = (char *)puVar12;
                                                      FUN_00636510(&local_438,&local_488);
                                                      pcVar8 = pcStack_430;
                    /* try { // try from 0055032c to 00550338 has its CatchHandler @ 00550988 */
                                                      FUN_00242630(&local_488,pcStack_430,uStack_428
                                                                  );
                                                      if ((char)local_488 == -1) {
                                                        local_4a8 = pcStack_480;
                    /* try { // try from 0055077d to 005507a0 has its CatchHandler @ 00550cde */
                    /* WARNING: Subroutine does not return */
                                                        FUN_0065c9e0(
                                                  "called `Result::unwrap()` on an `Err` value",0x2b
                                                  ,&local_4a8,&PTR_FUN_0070a488,
                                                  &PTR_s_src_pool_rs_0070c4a8);
                                                  }
                                                  local_498 = local_478;
                                                  pcStack_490 = pcStack_470;
                                                  local_4a8 = (char *)local_488;
                                                  pcStack_4a0 = pcStack_480;
                    /* try { // try from 0055035c to 0055037a has its CatchHandler @ 00550980 */
                                                  FUN_00553560(&local_488,&local_3a0,&local_328,
                                                               &local_4a8);
                                                  if ((char)local_488 != -1) {
                    /* try { // try from 00550382 to 0055038b has its CatchHandler @ 0055096e */
                                                    FUN_00281130(&local_488);
                                                  }
                                                  if (local_438 != 0) {
                                                    (*(code *)PTR_free_00713af8)(pcVar8);
                                                  }
                                                  puVar11 = (undefined8 *)
                                                            (*(code *)PTR_malloc_00713ae0)(8);
                                                  if (puVar11 == (undefined8 *)0x0) {
                    /* try { // try from 00550936 to 00550944 has its CatchHandler @ 00550c69 */
                    /* WARNING: Subroutine does not return */
                                                    FUN_006516ab(1,8);
                                                  }
                                                  *puVar11 = 0x73746e756f636361;
                                                  local_438 = 8;
                                                  uStack_428 = 8;
                    /* try { // try from 005503da to 005503eb has its CatchHandler @ 00550978 */
                                                  pcStack_430 = (char *)puVar11;
                                                  FUN_0032c370(&local_488,&local_348);
                                                  if ((char)local_488 == -1) {
                                                    local_4a8 = pcStack_480;
                    /* try { // try from 005507b0 to 005507d3 has its CatchHandler @ 00550cca */
                    /* WARNING: Subroutine does not return */
                                                    FUN_0065c9e0(
                                                  "called `Result::unwrap()` on an `Err` value",0x2b
                                                  ,&local_4a8,&PTR_FUN_0070a488,
                                                  &PTR_s_src_pool_rs_0070c4a8);
                                                  }
                                                  local_498 = local_478;
                                                  pcStack_490 = pcStack_470;
                                                  local_4a8 = (char *)local_488;
                                                  pcStack_4a0 = pcStack_480;
                    /* try { // try from 0055040f to 0055042d has its CatchHandler @ 00550970 */
                                                  FUN_00553560(&local_488,&local_3a0,&local_438,
                                                               &local_4a8);
                                                  if ((char)local_488 != -1) {
                    /* try { // try from 00550438 to 00550441 has its CatchHandler @ 00550c69 */
                                                    FUN_00281130(&local_488);
                                                  }
                                                  *(char **)(local_1d0 + 0x18) = local_390;
                                                  *(char **)(local_1d0 + 8) = local_3a0;
                                                  *(char **)(local_1d0 + 0x10) = pcStack_398;
                                                  *local_1d0 = 5;
                    /* try { // try from 0055046f to 0055047b has its CatchHandler @ 00550a74 */
                                                  FUN_00281130(&local_418);
                                                  if (local_370 + -1 < (char *)0xfffffffffffffffe) {
                                                    (*(code *)PTR_free_00713af8)(local_300);
                                                    pcVar31 = local_338;
                                                  }
                                                  lVar29 = local_340;
                                                  lVar26 = local_340;
                                                  for (pcVar31 = pcVar31 + 1; pcVar31 != (char *)0x1
                                                      ; pcVar31 = pcVar31 + -1) {
                    /* try { // try from 005504cd to 005504d1 has its CatchHandler @ 00550c02 */
                                                    FUN_00281130(lVar26);
                                                    lVar26 = lVar26 + 0x20;
                                                  }
                                                  if (local_348 != (char *)0x0) {
                                                    (*(code *)PTR_free_00713af8)(lVar29);
                                                  }
                                                  return;
                                                  }
                                                  goto LAB_0055081a;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                    /* try { // try from 00550850 to 0055085c has its CatchHandler @ 00550bdd */
                    /* WARNING: Subroutine does not return */
                                                  FUN_006516ab(1,uVar19);
                                                }
                                              }
                                              goto LAB_0055081a;
                                            }
                                          }
                                          lVar26 = (long)local_488;
                                          if (local_488 == (long *)0xfffffffffffffffe) {
                                            if ((char)pcStack_480 != -1) {
                    /* try { // try from 00550844 to 0055084d has its CatchHandler @ 00550c95 */
                                              FUN_00281130(&pcStack_480);
                                            }
                                          }
                                          else {
                    /* try { // try from 005508aa to 005508b3 has its CatchHandler @ 00550a1f */
                                            FUN_00259310(&pcStack_470);
                                            if (0 < lVar26) {
                                              (*(code *)PTR_free_00713af8)(pcStack_480);
                                            }
                                          }
                    /* try { // try from 005508c2 to 005508e5 has its CatchHandler @ 00550a96 */
                                          local_488 = (long *)lVar29;
                    /* WARNING: Subroutine does not return */
                                          FUN_0065c9e0("called `Result::unwrap()` on an `Err` value"
                                                       ,0x2b,&local_488,&PTR_FUN_0070a488,
                                                       &PTR_s_src_pool_rs_0070c4a8);
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0055081a:
                    /* try { // try from 0055081d to 00550829 has its CatchHandler @ 00550c69 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,pcVar32);
LAB_0054eb9a:
  local_3c4 = (uint)uVar13;
  bVar33 = local_2e8 == (char *)0x0;
  local_240 = CONCAT71((int7)((ulong)pcVar32 >> 8),local_260 != (char *)0x0);
  local_440 = (long *)pcVar8;
  goto LAB_0054ecc2;
LAB_0054c930:
  local_1a0 = pcVar8;
  local_198 = plVar9;
  if ((((char)local_244 == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
    *(undefined1 *)((long)local_3f0 + 0x54c) = 1;
  }
  LOCK();
  lVar29 = *local_198;
  *(int *)local_198 = 0;
  UNLOCK();
  if ((int)lVar29 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,local_198,0x81,1);
  }
  bVar33 = CARRY8((ulong)local_2b0,(ulong)pcVar31);
  local_2b0 = local_2b0 + (long)pcVar31;
  if (bVar33) {
    local_2b0 = (char *)0xffffffffffffffff;
  }
  bVar33 = CARRY8((ulong)local_2c0,(ulong)pcVar30);
  local_2c0 = local_2c0 + (long)pcVar30;
  if (bVar33) {
    local_2c0 = (char *)0xffffffffffffffff;
  }
  bVar33 = CARRY8((ulong)local_2b8,(ulong)pcVar32);
  local_2b8 = local_2b8 + (long)pcVar32;
  if (bVar33) {
    local_2b8 = (char *)0xffffffffffffffff;
  }
  bVar33 = CARRY8((ulong)local_2c8,(ulong)pcVar28);
  local_2c8 = local_2c8 + (long)pcVar28;
  if (bVar33) {
    local_2c8 = (char *)0xffffffffffffffff;
  }
  bVar33 = CARRY8((ulong)local_2d0,(ulong)local_3e0);
  local_2d0 = local_2d0 + (long)local_3e0;
  if (bVar33) {
    local_2d0 = (char *)0xffffffffffffffff;
  }
  pcVar8 = local_260 + 1;
  if ((char)local_3d0[0x1c] != '\0') {
    local_260 = pcVar8;
    local_2a0 = pcVar8;
  }
  pcVar8 = local_228 + 1;
  if (local_3f1 != '\0') {
    local_228 = pcVar8;
    local_2a8 = pcVar8;
  }
  FUN_0053c830(&local_488,local_298);
  local_268 = local_268 + (long)local_1f0;
  local_270 = local_270 + (long)local_1f8;
  local_2e8 = local_2e8 + (long)local_210;
  local_2f0 = local_2f0 + (long)local_250;
  local_2e0 = local_2e0 + (long)local_258;
  local_278 = local_278 + (long)local_200;
  local_280 = local_280 + (long)local_358;
  local_288 = local_288 + (long)local_208;
  local_440 = (long *)(local_3e8 + (long)local_440);
  local_368 = local_180 + (long)local_368;
  local_3d8 = local_3d8 + (long)local_3a8;
  local_3a8 = (char *)local_488;
  local_3e8 = pcStack_480;
  lVar26 = (long)local_478 * 4;
  for (lVar29 = 0; lVar26 != lVar29; lVar29 = lVar29 + 4) {
                    /* try { // try from 0054cb64 to 0054cb70 has its CatchHandler @ 00550ca5 */
    FUN_00553740(&local_1e8,*(undefined4 *)(local_3e8 + lVar29));
  }
  if (local_3a8 != (char *)0x0) {
    (*(code *)PTR_free_00713af8)(local_3e8);
  }
  local_388 = (char *)0x0;
  local_378 = 0;
  uVar19 = 10;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(10);
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  builtin_strncpy(pcVar8,"account_id",10);
  local_418 = &DAT_0000000a;
  pcStack_408 = &DAT_0000000a;
  pcVar10 = (char *)local_3d0[0x1f];
  pcStack_410 = pcVar8;
  if (pcVar10 == (char *)0x0) {
    pcVar8 = (char *)0x1;
  }
  else {
    local_3e8 = (char *)local_3d0[0x1e];
    local_3a8 = pcVar8;
    pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(pcVar10);
    if (pcVar8 == (char *)0x0) {
                    /* try { // try from 00550874 to 00550880 has its CatchHandler @ 00550ab9 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,pcVar10);
    }
    (*(code *)PTR_memcpy_00713ae8)(pcVar8,local_3e8,pcVar10);
  }
  local_488 = (long *)CONCAT71(local_488._1_7_,3);
                    /* try { // try from 0054cc7e to 0054cc97 has its CatchHandler @ 00550bb4 */
  pcStack_480 = pcVar10;
  local_478 = pcVar8;
  pcStack_470 = pcVar10;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054cc9f to 0054cca8 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 6;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  builtin_strncpy(pcVar8,"env_id",6);
  local_418 = &DAT_00000006;
  pcStack_408 = &DAT_00000006;
  pcVar10 = (char *)local_3d0[0x22];
  pcStack_410 = pcVar8;
  if (pcVar10 == (char *)0x0) {
    pcVar8 = (char *)0x1;
  }
  else {
    local_3e8 = (char *)local_3d0[0x21];
    local_3a8 = pcVar8;
    pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(pcVar10);
    if (pcVar8 == (char *)0x0) {
                    /* try { // try from 00550898 to 005508a4 has its CatchHandler @ 00550ab5 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,pcVar10);
    }
    (*(code *)PTR_memcpy_00713ae8)(pcVar8,local_3e8,pcVar10);
  }
  local_488 = (long *)CONCAT71(local_488._1_7_,3);
                    /* try { // try from 0054cd6e to 0054cd87 has its CatchHandler @ 00550ba0 */
  pcStack_480 = pcVar10;
  local_478 = pcVar8;
  pcStack_470 = pcVar10;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054cd8f to 0054cd98 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 8;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(8);
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  builtin_strncpy(pcVar8,"proxy_id",8);
  local_418 = &DAT_00000008;
  pcStack_408 = &DAT_00000008;
  pcVar10 = (char *)local_3d0[0x2b];
  pcStack_410 = pcVar8;
  if (pcVar10 == (char *)0x0) {
    pcVar8 = (char *)0x1;
  }
  else {
    local_3e8 = (char *)local_3d0[0x2a];
    local_3a8 = pcVar8;
    pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(pcVar10);
    if (pcVar8 == (char *)0x0) {
                    /* try { // try from 00550862 to 0055086e has its CatchHandler @ 00550abb */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,pcVar10);
    }
    (*(code *)PTR_memcpy_00713ae8)(pcVar8,local_3e8,pcVar10);
  }
  local_488 = (long *)CONCAT71(local_488._1_7_,3);
                    /* try { // try from 0054ce5e to 0054ce77 has its CatchHandler @ 00550b96 */
  pcStack_480 = pcVar10;
  local_478 = pcVar8;
  pcStack_470 = pcVar10;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054ce7f to 0054ce88 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0xc;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0xc);
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  builtin_strncpy(pcVar8,"proxy_sha256",0xc);
  local_418 = &DAT_0000000c;
  pcStack_408 = &DAT_0000000c;
  pcVar10 = (char *)local_3d0[0x68];
  pcStack_410 = pcVar8;
  if (pcVar10 == (char *)0x0) {
    pcVar8 = (char *)0x1;
  }
  else {
    local_3e8 = (char *)local_3d0[0x67];
    local_3a8 = pcVar8;
    pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(pcVar10);
    if (pcVar8 == (char *)0x0) {
                    /* try { // try from 00550886 to 00550892 has its CatchHandler @ 00550ab7 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,pcVar10);
    }
    (*(code *)PTR_memcpy_00713ae8)(pcVar8,local_3e8,pcVar10);
  }
  local_488 = (long *)CONCAT71(local_488._1_7_,3);
                    /* try { // try from 0054cf4e to 0054cf67 has its CatchHandler @ 00550baa */
  pcStack_480 = pcVar10;
  local_478 = pcVar8;
  pcStack_470 = pcVar10;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054cf6f to 0054cf78 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0x10;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x10);
  uVar4 = _UNK_00154ef8;
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  *(undefined8 *)pcVar8 = _DAT_00154ef0;
  *(undefined8 *)(pcVar8 + 8) = uVar4;
  local_418 = &DAT_00000010;
  pcStack_408 = &DAT_00000010;
  local_488._0_2_ = CONCAT11((char)local_3d0[0x1c],1);
                    /* try { // try from 0054cfd6 to 0054cff4 has its CatchHandler @ 00550ba5 */
  pcStack_410 = pcVar8;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054cffc to 0054d005 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 7;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  builtin_strncpy(pcVar8,"enabled",7);
  local_418 = &DAT_00000007;
  pcStack_408 = &DAT_00000007;
  local_488._0_2_ = CONCAT11(*(undefined1 *)((long)local_3d0 + 0x313),1);
                    /* try { // try from 0054d064 to 0054d082 has its CatchHandler @ 00550bb9 */
  pcStack_410 = pcVar8;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054d08a to 0054d093 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0xf;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0xf);
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  builtin_strncpy(pcVar8,"max_concurrency",0xf);
  local_418 = &DAT_0000000f;
  pcStack_408 = &DAT_0000000f;
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
  local_478 = local_1f0;
                    /* try { // try from 0054d103 to 0054d121 has its CatchHandler @ 00550baf */
  pcStack_410 = pcVar8;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054d129 to 0054d132 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0xe;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0xe);
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  builtin_strncpy(pcVar8,"runnable_slots",0xe);
  local_418 = &DAT_0000000e;
  pcStack_408 = &DAT_0000000e;
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
  local_478 = local_1f8;
                    /* try { // try from 0054d1a2 to 0054d1c0 has its CatchHandler @ 00550b9b */
  pcStack_410 = pcVar8;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054d1c8 to 0054d1d1 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0xe;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0xe);
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  builtin_strncpy(pcVar8,"min_warm_slots",0xe);
  local_418 = &DAT_0000000e;
  pcStack_408 = &DAT_0000000e;
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
  local_478 = local_210;
                    /* try { // try from 0054d241 to 0054d25f has its CatchHandler @ 00550b48 */
  pcStack_410 = pcVar8;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054d267 to 0054d270 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0x12;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
  uVar4 = s_replenish_failures_00171fb0._8_8_;
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  *(undefined8 *)pcVar8 = s_replenish_failures_00171fb0._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar4;
  pcVar8[0x10] = 'e';
  pcVar8[0x11] = 's';
  local_418 = &DAT_00000012;
  pcStack_408 = &DAT_00000012;
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
  local_478 = local_190;
                    /* try { // try from 0054d2d7 to 0054d2f5 has its CatchHandler @ 00550b52 */
  pcStack_410 = pcVar8;
  FUN_00553560(&local_4a8,&local_388,&local_418);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054d2fd to 0054d306 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0x14;
  pcVar10 = (char *)(*(code *)PTR_malloc_00713ae0)(0x14);
  pcVar8 = local_220;
  uVar4 = s_last_replenish_error_00171fc2._8_8_;
  if (pcVar10 == (char *)0x0) goto LAB_005507d9;
  *(undefined8 *)pcVar10 = s_last_replenish_error_00171fc2._0_8_;
  *(undefined8 *)(pcVar10 + 8) = uVar4;
  pcVar10[0x10] = 'r';
  pcVar10[0x11] = 'r';
  pcVar10[0x12] = 'o';
  pcVar10[0x13] = 'r';
  local_418 = (char *)0x14;
  pcStack_408 = (char *)0x14;
  pcStack_410 = pcVar10;
  if (local_330 == (char *)0xffffffffffffffff) {
    uVar21 = 0;
  }
  else {
    uVar21 = 3;
    if (local_220 == (char *)0x0) {
      local_1b8 = (char *)0x1;
      local_1c0 = (char *)0x0;
      local_1c8 = (char *)0x0;
    }
    else {
      local_3e8 = pcVar10;
      pcVar10 = (char *)(*(code *)PTR_malloc_00713ae0)(local_220);
      if (pcVar10 == (char *)0x0) {
                    /* try { // try from 005508f7 to 00550903 has its CatchHandler @ 00550a4f */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,pcVar8);
      }
      (*(code *)PTR_memcpy_00713ae8)(pcVar10,local_2d8,pcVar8);
      uVar21 = 3;
      local_1b8 = pcVar10;
      local_1c0 = pcVar8;
      local_1c8 = pcVar8;
    }
  }
  local_488 = (long *)CONCAT71(local_488._1_7_,uVar21);
                    /* try { // try from 0054d415 to 0054d431 has its CatchHandler @ 00550b3e */
  pcStack_480 = local_1c8;
  local_478 = local_1b8;
  pcStack_470 = local_1c0;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054d439 to 0054d442 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0x14;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x14);
  uVar4 = s_consecutive_failures_00171fd6._8_8_;
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  *(undefined8 *)pcVar8 = s_consecutive_failures_00171fd6._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar4;
  pcVar8[0x10] = 'u';
  pcVar8[0x11] = 'r';
  pcVar8[0x12] = 'e';
  pcVar8[0x13] = 's';
  local_418 = (char *)0x14;
  pcStack_408 = (char *)0x14;
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
  local_478 = local_1a0;
                    /* try { // try from 0054d4aa to 0054d4c8 has its CatchHandler @ 00550b43 */
  pcStack_410 = pcVar8;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054d4d0 to 0054d4d9 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0xc;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0xc);
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  builtin_strncpy(pcVar8,"circuit_open",0xc);
  local_418 = &DAT_0000000c;
  pcStack_408 = &DAT_0000000c;
  local_488._0_2_ = CONCAT11(local_3f1,1);
                    /* try { // try from 0054d538 to 0054d556 has its CatchHandler @ 00550b78 */
  pcStack_410 = pcVar8;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054d55e to 0054d567 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0x14;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x14);
  uVar4 = s_circuit_remaining_ms_00171fea._8_8_;
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  *(undefined8 *)pcVar8 = s_circuit_remaining_ms_00171fea._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar4;
  pcVar8[0x10] = 'g';
  pcVar8[0x11] = '_';
  pcVar8[0x12] = 'm';
  pcVar8[0x13] = 's';
  local_418 = (char *)0x14;
  pcStack_408 = (char *)0x14;
  pcStack_410 = pcVar8;
                    /* try { // try from 0054d5b7 to 0054d5c3 has its CatchHandler @ 00550b5c */
  local_478 = (char *)FUN_0053d9f0(local_298);
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
                    /* try { // try from 0054d5d7 to 0054d5f5 has its CatchHandler @ 00550b57 */
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054d5fd to 0054d606 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0xc;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0xc);
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  builtin_strncpy(pcVar8,"active_slots",0xc);
  local_418 = &DAT_0000000c;
  pcStack_408 = &DAT_0000000c;
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
  local_478 = local_250;
                    /* try { // try from 0054d66f to 0054d68d has its CatchHandler @ 00550b34 */
  pcStack_410 = pcVar8;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054d695 to 0054d69e has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 10;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(10);
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  builtin_strncpy(pcVar8,"idle_slots",10);
  local_418 = &DAT_0000000a;
  pcStack_408 = &DAT_0000000a;
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
  local_478 = local_258;
                    /* try { // try from 0054d706 to 0054d724 has its CatchHandler @ 00550b2f */
  pcStack_410 = pcVar8;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054d72c to 0054d735 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0xb;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0xb);
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  builtin_strncpy(pcVar8,"total_slots",0xb);
  local_418 = &DAT_0000000b;
  pcStack_408 = &DAT_0000000b;
  local_478 = local_258 + (long)local_250;
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
                    /* try { // try from 0054d7a6 to 0054d7c4 has its CatchHandler @ 00550b91 */
  pcStack_410 = pcVar8;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054d7cc to 0054d7d5 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0xd;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0xd);
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  builtin_strncpy(pcVar8,"leaving_slots",0xd);
  local_418 = &DAT_0000000d;
  pcStack_408 = &DAT_0000000d;
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
  local_478 = local_218;
                    /* try { // try from 0054d845 to 0054d863 has its CatchHandler @ 00550b39 */
  pcStack_410 = pcVar8;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054d86b to 0054d874 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 6;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  builtin_strncpy(pcVar8,"queued",6);
  local_418 = &DAT_00000006;
  pcStack_408 = &DAT_00000006;
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
  local_478 = local_200;
                    /* try { // try from 0054d8d5 to 0054d8f3 has its CatchHandler @ 00550b6e */
  pcStack_410 = pcVar8;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054d8fb to 0054d904 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0xd;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0xd);
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  builtin_strncpy(pcVar8,"live_sessions",0xd);
  local_418 = &DAT_0000000d;
  pcStack_408 = &DAT_0000000d;
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
  local_478 = local_358;
                    /* try { // try from 0054d974 to 0054d992 has its CatchHandler @ 00550b87 */
  pcStack_410 = pcVar8;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054d99a to 0054d9a3 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0x12;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
  uVar4 = s_suspended_sessions_00171ffe._8_8_;
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  *(undefined8 *)pcVar8 = s_suspended_sessions_00171ffe._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar4;
  pcVar8[0x10] = 'n';
  pcVar8[0x11] = 's';
  local_418 = &DAT_00000012;
  pcStack_408 = &DAT_00000012;
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
  local_478 = local_208;
                    /* try { // try from 0054da0a to 0054da28 has its CatchHandler @ 00550b8c */
  pcStack_410 = pcVar8;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054da30 to 0054da39 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0x1a;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x1a);
  uVar4 = s_live_session_cap_0017201a._8_8_;
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  *(ulong *)(pcVar8 + 10) =
       CONCAT26(s_live_session_cap_0017201a._6_2_,s_live_session_cap_0017201a._0_6_);
  *(undefined8 *)(pcVar8 + 0x12) = uVar4;
  uVar19 = CONCAT62(s_live_session_cap_0017201a._0_6_,s_effective__00172010._8_2_);
  *(undefined8 *)pcVar8 = s_effective__00172010._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar19;
  local_418 = &DAT_0000001a;
  pcStack_408 = &DAT_0000001a;
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
  local_478 = local_290;
                    /* try { // try from 0054daa5 to 0054dac3 has its CatchHandler @ 00550b73 */
  pcStack_410 = pcVar8;
  FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054dacb to 0054dad4 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0xe;
  pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0xe);
  if (pcVar8 == (char *)0x0) goto LAB_005507d9;
  builtin_strncpy(pcVar8,"shm_ring_stats",0xe);
  local_160 = 0xe;
  local_150 = 0xe;
  local_3a0 = (char *)0x0;
  local_390 = (char *)0x0;
  uVar19 = 10;
  local_358 = pcVar8;
  local_158 = pcVar8;
  puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
  if (puVar11 == (undefined8 *)0x0) {
LAB_00550808:
                    /* try { // try from 00550808 to 00550814 has its CatchHandler @ 00550c76 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar19);
  }
  *puVar11 = 0x6d6172665f716572;
  *(undefined2 *)(puVar11 + 1) = 0x7365;
  local_3c0 = 10;
  local_3b0 = 10;
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
                    /* try { // try from 0054dbb0 to 0054dbcc has its CatchHandler @ 00550b82 */
  local_478 = pcVar31;
  local_3b8 = puVar11;
  FUN_00553560(&local_4a8,&local_3a0,&local_3c0,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054dbd4 to 0054dbdd has its CatchHandler @ 00550c67 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0xb;
  puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
  if (puVar11 == (undefined8 *)0x0) goto LAB_00550808;
  *puVar11 = 0x6172665f70736572;
  *(undefined4 *)((long)puVar11 + 7) = 0x73656d61;
  local_3c0 = 0xb;
  local_3b0 = 0xb;
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
                    /* try { // try from 0054dc3e to 0054dc5a has its CatchHandler @ 00550b69 */
  local_478 = pcVar30;
  local_3b8 = puVar11;
  FUN_00553560(&local_4a8,&local_3a0,&local_3c0,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054dc62 to 0054dc6b has its CatchHandler @ 00550c67 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 9;
  puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
  if (puVar11 == (undefined8 *)0x0) goto LAB_00550808;
  *puVar11 = 0x657479625f716572;
  *(undefined1 *)(puVar11 + 1) = 0x73;
  local_3c0 = 9;
  local_3b0 = 9;
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
                    /* try { // try from 0054dcc9 to 0054dce5 has its CatchHandler @ 00550b64 */
  local_478 = pcVar32;
  local_3b8 = puVar11;
  FUN_00553560(&local_4a8,&local_3a0,&local_3c0,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054dced to 0054dcf6 has its CatchHandler @ 00550c67 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 10;
  puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
  if (puVar11 == (undefined8 *)0x0) goto LAB_00550808;
  *puVar11 = 0x7479625f70736572;
  *(undefined2 *)(puVar11 + 1) = 0x7365;
  local_3c0 = 10;
  local_3b0 = 10;
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
                    /* try { // try from 0054dd56 to 0054dd72 has its CatchHandler @ 00550b4d */
  local_478 = pcVar28;
  local_3b8 = puVar11;
  FUN_00553560(&local_4a8,&local_3a0,&local_3c0,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054dd7a to 0054dd83 has its CatchHandler @ 00550c67 */
    FUN_00281130(&local_4a8);
  }
  uVar19 = 0x10;
  puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x10);
  uVar4 = _UNK_00155828;
  if (puVar11 == (undefined8 *)0x0) goto LAB_00550808;
  *puVar11 = _DAT_00155820;
  puVar11[1] = uVar4;
  local_3c0 = 0x10;
  local_3b0 = 0x10;
  local_488 = (long *)CONCAT71(local_488._1_7_,2);
  pcStack_480 = (char *)0x0;
  local_478 = (char *)local_3e0;
                    /* try { // try from 0054dde4 to 0054de00 has its CatchHandler @ 00550b7d */
  local_3b8 = puVar11;
  FUN_00553560(&local_4a8,&local_3a0,&local_3c0,&local_488);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054de08 to 0054de11 has its CatchHandler @ 00550c67 */
    FUN_00281130(&local_4a8);
  }
  pcStack_400 = local_390;
  pcStack_410 = local_3a0;
  pcStack_408 = pcStack_398;
  local_418 = (char *)CONCAT71(local_418._1_7_,5);
                    /* try { // try from 0054de3b to 0054de5a has its CatchHandler @ 00550b2a */
  FUN_00553560(&local_488,&local_388,&local_160,&local_418);
  if ((char)local_488 != -1) {
                    /* try { // try from 0054de62 to 0054de69 has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_488);
  }
  uVar19 = 9;
  puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
  if (puVar11 == (undefined8 *)0x0) goto LAB_005507d9;
  *puVar11 = 0x6e776f646c6f6f63;
  *(undefined1 *)(puVar11 + 1) = 0x73;
  local_3c0 = 9;
  local_3b0 = 9;
  lVar29 = *(long *)(local_360 + 0x198);
  piVar1 = (int *)(lVar29 + 0x10);
  LOCK();
  bVar33 = *(int *)(lVar29 + 0x10) == 0;
  if (bVar33) {
    *(int *)(lVar29 + 0x10) = 1;
  }
  UNLOCK();
  local_3b8 = puVar11;
  if (bVar33) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0054def8;
LAB_0054ea5e:
    bVar5 = FUN_00694c00();
    bVar5 = bVar5 ^ 1;
    cVar6 = *(char *)(lVar29 + 0x14);
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0054ea5e;
LAB_0054def8:
    bVar5 = 0;
    cVar6 = *(char *)(lVar29 + 0x14);
  }
  if (cVar6 != '\0') {
    pcStack_480._1_7_ = (undefined7)((ulong)pcStack_480 >> 8);
    pcStack_480 = (char *)CONCAT71(pcStack_480._1_7_,bVar5);
                    /* try { // try from 00550633 to 00550656 has its CatchHandler @ 00550e0e */
    local_488 = (long *)piVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("cooldowns lock poisoned",0x17,&local_488,&PTR_FUN_0070a328,
                 &PTR_s_src_pool_rs_0070c4f0);
  }
  lVar26 = local_3d0[0x1e];
  lVar20 = local_3d0[0x1f];
                    /* try { // try from 0054df1c to 0054df9e has its CatchHandler @ 00550c56 */
  auVar38 = FUN_006bd480(0);
  local_418 = auVar38._0_8_;
  pcStack_410 = (char *)CONCAT44(pcStack_410._4_4_,auVar38._8_4_);
  local_4a8 = (char *)0x0;
  pcStack_4a0 = (char *)((ulong)pcStack_4a0 & 0xffffffff00000000);
  FUN_006bd370(&local_488,&local_418,&local_4a8);
  if ((char)local_488 == '\0') {
    lVar18 = ((ulong)local_478 & 0xffffffff) / 1000000 + (long)pcStack_480 * 1000;
  }
  else {
    lVar18 = 0;
  }
  FUN_00521080(&local_488,lVar29 + 0x18,lVar26,lVar20,lVar18);
                    /* try { // try from 0054df9f to 0054dfad has its CatchHandler @ 00550b22 */
  FUN_002cea30(&local_4a8,&local_488);
  if ((char)local_4a8 == -1) {
    local_418 = pcStack_4a0;
                    /* try { // try from 00550669 to 0055068f has its CatchHandler @ 00550dd8 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_418,&PTR_FUN_0070a488,
                 &PTR_s_src_pool_rs_0070c4d8);
  }
  pcStack_408 = local_498;
  pcStack_400 = pcStack_490;
  local_418 = local_4a8;
  pcStack_410 = pcStack_4a0;
                    /* try { // try from 0054dfd7 to 0054dff8 has its CatchHandler @ 00550b1a */
  FUN_00553560(&local_4a8,&local_388,&local_3c0,&local_418);
  if ((char)local_4a8 != -1) {
                    /* try { // try from 0054e005 to 0054e00e has its CatchHandler @ 00550ab3 */
    FUN_00281130(&local_4a8);
  }
                    /* try { // try from 0054e00f to 0054e016 has its CatchHandler @ 00550b0a */
  FUN_00281130(&local_488);
  if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
    *(undefined1 *)(lVar29 + 0x14) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  uVar19 = 7;
  puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(7);
  if (puVar11 != (undefined8 *)0x0) {
    *(undefined4 *)((long)puVar11 + 3) = 0x676e6972;
    *(undefined4 *)puVar11 = 0x726f6373;
    local_3c0 = 7;
    local_3b0 = 7;
    local_3b8 = puVar11;
                    /* try { // try from 0054e08d to 0054e10a has its CatchHandler @ 00550c4b */
    auVar38 = FUN_006bd480(0);
    local_418 = auVar38._0_8_;
    pcStack_410 = (char *)CONCAT44(pcStack_410._4_4_,auVar38._8_4_);
    local_4a8 = (char *)0x0;
    pcStack_4a0 = (char *)((ulong)pcStack_4a0 & 0xffffffff00000000);
    FUN_006bd370(&local_488,&local_418,&local_4a8);
    if ((char)local_488 == '\0') {
      lVar29 = ((ulong)local_478 & 0xffffffff) / 1000000 + (long)pcStack_480 * 1000;
    }
    else {
      lVar29 = 0;
    }
    FUN_0053c300(&local_488,local_298,lVar29);
                    /* try { // try from 0054e10b to 0054e117 has its CatchHandler @ 00550b12 */
    FUN_002cea30(&local_4a8,&local_488);
    if ((char)local_4a8 == -1) {
      local_418 = pcStack_4a0;
                    /* try { // try from 005506a2 to 005506c8 has its CatchHandler @ 00550dae */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_418,&PTR_FUN_0070a488,
                   &PTR_s_src_pool_rs_0070c4d8);
    }
    pcStack_408 = local_498;
    pcStack_400 = pcStack_490;
    local_418 = local_4a8;
    pcStack_410 = pcStack_4a0;
                    /* try { // try from 0054e141 to 0054e162 has its CatchHandler @ 00550b02 */
    FUN_00553560(&local_4a8,&local_388,&local_3c0,&local_418);
    if ((char)local_4a8 != -1) {
                    /* try { // try from 0054e16a to 0054e173 has its CatchHandler @ 00550ab1 */
      FUN_00281130(&local_4a8);
    }
                    /* try { // try from 0054e174 to 0054e17b has its CatchHandler @ 00550c93 */
    FUN_00281130(&local_488);
    uVar19 = 10;
    puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
    if (puVar11 != (undefined8 *)0x0) {
      *puVar11 = 0x69746e6564657263;
      *(undefined2 *)(puVar11 + 1) = 0x6c61;
      local_3c0 = 10;
      local_3b0 = 10;
                    /* try { // try from 0054e1e2 to 0054e1ee has its CatchHandler @ 00550af5 */
      local_3b8 = puVar11;
      FUN_005562e0(&local_488,local_3d0[0x24],local_3d0[0x25]);
                    /* try { // try from 0054e1ef to 0054e1fb has its CatchHandler @ 00550afa */
      FUN_002cea30(&local_4a8,&local_488);
      if ((char)local_4a8 == -1) {
        local_418 = pcStack_4a0;
                    /* try { // try from 005506db to 00550701 has its CatchHandler @ 00550d84 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_418,&PTR_FUN_0070a488
                     ,&PTR_s_src_pool_rs_0070c4d8);
      }
      pcStack_408 = local_498;
      pcStack_400 = pcStack_490;
      local_418 = local_4a8;
      pcStack_410 = pcStack_4a0;
                    /* try { // try from 0054e225 to 0054e246 has its CatchHandler @ 00550ae0 */
      FUN_00553560(&local_4a8,&local_388,&local_3c0,&local_418);
      if ((char)local_4a8 != -1) {
                    /* try { // try from 0054e24e to 0054e257 has its CatchHandler @ 00550aaf */
        FUN_00281130(&local_4a8);
      }
                    /* try { // try from 0054e258 to 0054e25f has its CatchHandler @ 00550c93 */
      FUN_00281130(&local_488);
      uVar19 = 8;
      puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
      if (puVar11 != (undefined8 *)0x0) {
        *puVar11 = 0x797469746e656469;
        local_3c0 = 8;
        local_3b0 = 8;
                    /* try { // try from 0054e2b8 to 0054e2c4 has its CatchHandler @ 00550af0 */
        local_3b8 = puVar11;
        FUN_0056ab00(&local_488,local_3d0 + 0x1d);
                    /* try { // try from 0054e2c5 to 0054e2d1 has its CatchHandler @ 00550ae8 */
        FUN_002cea30(&local_4a8,&local_488);
        if ((char)local_4a8 == -1) {
          local_418 = pcStack_4a0;
                    /* try { // try from 00550714 to 0055073a has its CatchHandler @ 00550d57 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_418,
                       &PTR_FUN_0070a488,&PTR_s_src_pool_rs_0070c4d8);
        }
        pcStack_408 = local_498;
        pcStack_400 = pcStack_490;
        local_418 = local_4a8;
        pcStack_410 = pcStack_4a0;
                    /* try { // try from 0054e2fb to 0054e31c has its CatchHandler @ 00550ad8 */
        FUN_00553560(&local_4a8,&local_388,&local_3c0,&local_418);
        if ((char)local_4a8 != -1) {
                    /* try { // try from 0054e324 to 0054e32d has its CatchHandler @ 00550aad */
          FUN_00281130(&local_4a8);
        }
                    /* try { // try from 0054e32e to 0054e335 has its CatchHandler @ 00550c93 */
        FUN_00281130(&local_488);
        uVar19 = 0x13;
        pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x13);
        uVar4 = _UNK_0016f62e;
        if (pcVar8 != (char *)0x0) {
          *(undefined8 *)pcVar8 = _DAT_0016f626;
          *(undefined8 *)(pcVar8 + 8) = uVar4;
          pcVar8[0xf] = 'i';
          pcVar8[0x10] = 'o';
          pcVar8[0x11] = 'n';
          pcVar8[0x12] = 's';
          local_418 = (char *)0x13;
          pcStack_408 = (char *)0x13;
          if (local_3d0[0x76] == 0) {
            local_478 = (char *)0x0;
          }
          else {
            local_478 = *(char **)(*(long *)(local_3d0[0x76] + 0xf0) + 0x10);
          }
          local_488 = (long *)CONCAT71(local_488._1_7_,2);
          pcStack_480 = (char *)0x0;
                    /* try { // try from 0054e3ea to 0054e406 has its CatchHandler @ 00550ad3 */
          pcStack_410 = pcVar8;
          FUN_00553560(&local_4a8,&local_388,&local_418,&local_488);
          if ((char)local_4a8 != -1) {
                    /* try { // try from 0054e40e to 0054e417 has its CatchHandler @ 00550c93 */
            FUN_00281130(&local_4a8);
          }
          pcVar31 = local_338;
          uStack_420 = local_378;
          pcStack_430 = local_388;
          uStack_428 = uStack_380;
          local_438 = CONCAT71(local_438._1_7_,5);
          if (local_338 == local_348) {
                    /* try { // try from 0054e453 to 0054e45f has its CatchHandler @ 00550a7c */
            FUN_00685770(&local_348);
          }
          pcVar28 = local_1a8;
          pcVar8 = (char *)local_440;
          lVar29 = (long)pcVar31 * 0x20;
          puVar11 = (undefined8 *)(local_340 + 0x10 + lVar29);
          *puVar11 = uStack_428;
          puVar11[1] = uStack_420;
          plVar9 = (long *)(local_340 + lVar29);
          *plVar9 = local_438;
          plVar9[1] = (long)pcStack_430;
          local_338 = pcVar31 + 1;
          uVar13 = (ulong)local_3c4;
          if (local_330 + -1 < (char *)0xfffffffffffffffe) {
            (*(code *)PTR_free_00713af8)(local_2d8);
          }
          pcVar32 = local_350 + -1;
          if (pcVar32 < (char *)0xfffffffffffffffe) {
            pcVar32 = (char *)(*(code *)PTR_free_00713af8)(local_2f8);
            LOCK();
            *local_3f0 = *local_3f0 + -1;
            lVar29 = *local_3f0;
            UNLOCK();
          }
          else {
            LOCK();
            *local_3f0 = *local_3f0 + -1;
            lVar29 = *local_3f0;
            UNLOCK();
          }
          if (lVar29 == 0) {
                    /* try { // try from 0054e4e9 to 0054e4ed has its CatchHandler @ 00550bfa */
            pcVar32 = (char *)FUN_00554d90();
            local_3e8 = pcVar8;
            lVar29 = local_3d8;
            pcVar31 = local_368;
LAB_0054e506:
            LOCK();
            *local_3d0 = *local_3d0 + -1;
            lVar26 = *local_3d0;
            UNLOCK();
            pcVar30 = pcVar28;
          }
          else {
            LOCK();
            *local_3d0 = *local_3d0 + -1;
            lVar26 = *local_3d0;
            UNLOCK();
            local_3e8 = pcVar8;
            lVar29 = local_3d8;
            pcVar31 = local_368;
            pcVar30 = pcVar28;
          }
          if (lVar26 == 0) {
                    /* try { // try from 0054e577 to 0054e57b has its CatchHandler @ 00550acb */
            pcVar32 = (char *)FUN_00554f70();
          }
          if (pcVar30 == local_1b0) goto LAB_0054eb9a;
          goto LAB_0054bcfe;
        }
      }
    }
  }
LAB_005507d9:
                    /* try { // try from 005507d9 to 005507e5 has its CatchHandler @ 00550c9d */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar19);
}

