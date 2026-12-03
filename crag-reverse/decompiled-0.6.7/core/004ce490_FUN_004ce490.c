// FUN_004ce490

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ce490(long *param_1,long param_2,long *param_3,long param_4,long param_5,long param_6,
                 long param_7)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  long *plVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  int iVar17;
  ulong uVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  char *pcVar23;
  ulong uVar24;
  long lVar25;
  undefined1 (*pauVar26) [16];
  ulong uVar27;
  undefined8 *puVar28;
  undefined1 (*pauVar29) [16];
  long in_FS_OFFSET;
  bool bVar30;
  long local_828;
  long local_810;
  long local_808;
  long local_800;
  long local_7f8;
  long local_7f0;
  long lStack_7e8;
  long lStack_7e0;
  undefined8 local_7d8;
  long *local_7d0;
  long local_7c8;
  undefined8 local_7c0;
  undefined8 local_7b8;
  long local_7b0;
  long *local_7a8;
  undefined1 *puStack_7a0;
  long local_798;
  long local_790;
  undefined8 local_788;
  long local_778;
  undefined8 local_770;
  long local_760;
  undefined8 local_758;
  long local_748;
  undefined8 local_740;
  long local_730;
  undefined8 local_728;
  long local_718;
  long local_710;
  long local_708;
  long local_700;
  long local_6f8;
  long local_6f0;
  long local_6e8;
  long local_6e0;
  long local_6d8;
  ulong local_6d0;
  long local_6c8;
  ulong local_6c0;
  ulong local_6b8;
  long local_6b0;
  long local_6a8;
  long local_6a0;
  long local_698;
  undefined8 local_690;
  long local_680;
  undefined8 local_678;
  long local_668;
  undefined8 local_660;
  long local_650;
  undefined8 uStack_648;
  undefined4 local_640;
  undefined4 uStack_63c;
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined4 local_630;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined4 local_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  long local_5e8;
  undefined8 local_5e0;
  long local_5d0;
  undefined8 local_5c8;
  long local_5b8;
  undefined8 local_5b0;
  long local_590;
  undefined8 local_588;
  undefined1 (*local_578) [16];
  long local_570;
  long local_560;
  long local_528;
  long local_520;
  long local_518;
  long local_510;
  long local_508;
  long local_500;
  long local_4f8;
  long local_4f0;
  long local_4e8;
  long local_4d8;
  undefined8 local_4c8;
  undefined8 local_4c0;
  undefined8 local_4b0;
  undefined8 local_4a8;
  undefined8 local_4a0;
  long local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  long *local_480;
  undefined1 *puStack_478;
  long local_470;
  undefined8 local_468;
  undefined8 local_460;
  undefined1 local_458 [16];
  undefined8 local_448;
  undefined1 local_440 [16];
  undefined8 local_430;
  undefined8 local_428;
  undefined8 local_420;
  long local_418;
  long local_410;
  long local_408;
  undefined8 local_400;
  undefined8 local_3e8;
  undefined8 local_3d0;
  undefined8 local_368;
  undefined8 local_350;
  undefined8 local_310;
  undefined *local_2f8;
  undefined8 uStack_2f0;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined1 local_2d8 [16];
  long local_2c8;
  undefined1 local_2c0 [16];
  undefined2 local_2b0;
  undefined1 local_2ae;
  long local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  
                    /* try { // try from 004ce4b8 to 004ce4d6 has its CatchHandler @ 004cf6d7 */
  FUN_00657e90(&local_7a8);
  FUN_004956f0(&local_7c0,&local_7a8);
                    /* try { // try from 004ce4da to 004ce4e6 has its CatchHandler @ 004cf6cf */
  FUN_00657e90(&local_7a8);
  iVar17 = (int)(uint)local_7a8 >> 0xd;
  iVar12 = iVar17 + -1;
  iVar10 = 0;
  if (iVar17 < 1) {
    iVar10 = (1U - iVar17) / 400 + 1;
    iVar12 = iVar12 + iVar10 * 400;
    iVar10 = iVar10 * -0x23ab1;
  }
  lVar11 = ((ulong)puStack_7a0 & 0xffffffff) / 1000000 +
           ((long)(int)(((((uint)local_7a8 >> 4 & 0x1ff) + iVar10) - iVar12 / 100) +
                        (iVar12 * 0x5b5 >> 2) + (iVar12 / 100 >> 2) + -0xaf93b) * 0x15180 +
           ((ulong)local_7a8 >> 0x20)) * 1000;
  lVar25 = 0;
  if (0 < lVar11) {
    lVar25 = lVar11;
  }
  lVar11 = *param_3;
  local_7d0 = param_1;
  if (lVar11 == -1) {
                    /* try { // try from 004ce618 to 004ce659 has its CatchHandler @ 004cf6cf */
    FUN_006fc4e0(&local_528);
    puStack_7a0 = &LAB_00633110;
    local_7a8 = &local_528;
    FUN_00651c70(&local_7f0,&DAT_00163205,&local_7a8);
    if (lStack_7e0 == 0) goto LAB_004ce66b;
LAB_004ce5c2:
    lVar8 = lStack_7e0;
    lVar11 = lStack_7e8;
    local_808 = (*(code *)PTR_malloc_00713ae0)(lStack_7e0);
    if (local_808 == 0) {
                    /* try { // try from 004cf39e to 004cf3aa has its CatchHandler @ 004cf6c5 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar8);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_808,lVar11,lVar8);
    if (param_4 != 0) goto LAB_004ce5fb;
LAB_004ce681:
    if (*(long *)(param_2 + 0x60) != -1) {
      param_5 = *(long *)(param_2 + 0x70);
      if (param_5 == 0) goto LAB_004ce6da;
      local_828 = *(long *)(param_2 + 0x68);
      goto LAB_004ce6b1;
    }
    param_5 = -1;
  }
  else {
    lStack_7e8 = param_3[1];
    lStack_7e0 = param_3[2];
    local_7f0 = lVar11;
    if (lStack_7e0 != 0) goto LAB_004ce5c2;
LAB_004ce66b:
    local_808 = 1;
    lVar8 = lStack_7e0;
    if (param_4 == 0) goto LAB_004ce681;
LAB_004ce5fb:
    if (param_5 < 0) {
      uVar19 = 0;
      goto LAB_004ce606;
    }
    local_828 = param_4;
    if (param_5 == 0) {
LAB_004ce6da:
      local_800 = 1;
      param_5 = 0;
    }
    else {
LAB_004ce6b1:
      local_800 = (*(code *)PTR_malloc_00713ae0)(param_5);
      if (local_800 == 0) {
        uVar19 = 1;
LAB_004ce606:
                    /* try { // try from 004ce606 to 004ce610 has its CatchHandler @ 004cf6e2 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(uVar19,param_5);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_800,local_828,param_5);
    }
  }
  lVar11 = *(long *)(param_2 + 0x28);
  local_828 = 1;
  local_7c8 = param_5;
  if (lVar11 != 0) {
    uVar19 = *(undefined8 *)(param_2 + 0x20);
    local_828 = (*(code *)PTR_malloc_00713ae0)(lVar11);
    if (local_828 == 0) {
                    /* try { // try from 004cf3ad to 004cf3b9 has its CatchHandler @ 004cf6a6 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar11);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_828,uVar19,lVar11);
  }
  if (param_6 == 0) {
    param_6 = 1;
    lVar21 = 0;
  }
  else {
    lVar21 = param_7;
  }
  if (lVar21 < 0) {
    uVar19 = 0;
LAB_004ce75c:
                    /* try { // try from 004ce75c to 004ce76d has its CatchHandler @ 004cf6ef */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar19,param_7);
  }
  local_810 = 1;
  if (lVar21 == 0) {
    param_7 = 0;
    local_7f8 = 1;
    uVar19 = local_7b8;
  }
  else {
    local_7f8 = (*(code *)PTR_malloc_00713ae0)(lVar21);
    if (local_7f8 == 0) {
      uVar19 = 1;
      goto LAB_004ce75c;
    }
    (*(code *)PTR_memcpy_00713ae8)(local_7f8,param_6,lVar21);
    uVar19 = local_7b8;
  }
  if (local_7b0 != 0) {
    local_810 = (*(code *)PTR_malloc_00713ae0)(local_7b0);
    if (local_810 == 0) {
                    /* try { // try from 004cf3d0 to 004cf3dc has its CatchHandler @ 004cf67d */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,local_7b0);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_810,uVar19,local_7b0);
  }
  local_2a8 = 0;
  uStack_2a0 = 8;
  local_298 = 0;
  local_7a8 = (long *)0x0;
  puStack_7a0 = (undefined1 *)0x8;
  local_798 = 0;
  local_7d8 = uVar19;
  if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
    local_2d8 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
  }
  else {
                    /* try { // try from 004cf37a to 004cf37e has its CatchHandler @ 004cf406 */
    local_2d8 = FUN_006d1ac0();
    *(long *)(in_FS_OFFSET + -0x10) = local_2d8._8_8_;
    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  }
  *(long *)(in_FS_OFFSET + -0x18) = local_2d8._0_8_ + 1;
  local_520 = local_808;
  local_418 = local_7c8;
  local_410 = local_800;
  local_408 = local_7c8;
  local_400 = 0xffffffffffffffff;
  local_508 = local_828;
  local_3e8 = 0xffffffffffffffff;
  local_4d8 = local_810;
  local_4c8 = local_7c0;
  local_4c0 = local_7d8;
  local_2ae = 0;
  local_4b0 = 0;
  local_2c0 = (undefined1  [16])0x0;
  local_4a8 = 1;
  local_4a0 = 0;
  local_498 = local_2a8;
  uStack_490 = uStack_2a0;
  local_488 = local_298;
  local_470 = local_798;
  local_480 = local_7a8;
  puStack_478 = puStack_7a0;
  local_2f8 = PTR_DAT_00711c58;
  uStack_2f0 = _DAT_00711c60;
  local_2e8 = _DAT_00711c68;
  uStack_2e4 = _UNK_00711c6c;
  uStack_2e0 = (undefined4)DAT_00711c70;
  uStack_2dc = DAT_00711c70._4_4_;
  local_468 = 0;
  local_460 = 8;
  local_458 = (undefined1  [16])0x0;
  local_3d0 = 0xffffffffffffffff;
  local_448 = 8;
  local_440 = (undefined1  [16])0x0;
  local_430 = 0;
  local_428 = 8;
  local_420 = 0;
  local_368 = 0xffffffffffffffff;
  local_2b0 = 0;
  local_350 = 0xffffffffffffffff;
  local_310 = 0xffffffffffffffff;
  lVar21 = *(long *)(param_2 + 0x40);
  local_528 = lVar8;
  local_518 = lVar8;
  local_510 = lVar11;
  local_500 = lVar11;
  local_4f8 = param_7;
  local_4f0 = local_7f8;
  local_4e8 = param_7;
  local_2c8 = lVar25;
  if (lVar21 == *(long *)(param_2 + 0x30)) {
                    /* try { // try from 004cea8f to 004cea97 has its CatchHandler @ 004cf669 */
    FUN_004ea780(param_2 + 0x30);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar21 * 0x280 + *(long *)(param_2 + 0x38),&local_528,0x280);
  uVar14 = lVar21 + 1;
  *(ulong *)(param_2 + 0x40) = uVar14;
  puVar6 = PTR_free_00713af8;
  if (*(ulong *)(param_2 + 0xd8) < uVar14) {
    do {
      puVar5 = PTR_memcpy_00713ae8;
      lVar11 = *(long *)(param_2 + 0x38);
      lVar8 = uVar14 * 0x280;
      lVar25 = lVar8 + lVar11;
      uVar13 = uVar14 * 0x280;
      pcVar7 = (char *)(lVar11 + 0x77a);
      lVar21 = lVar11;
      uVar27 = 0xffffffffffffffff;
      do {
        uVar22 = uVar27;
        lVar20 = lVar21;
        pcVar23 = pcVar7;
        uVar13 = uVar13 - 0x280;
        if (lVar8 == 0) goto LAB_004cf2dd;
        lVar21 = lVar20 + 0x280;
        uVar27 = uVar22 + 1;
        lVar8 = lVar8 + -0x280;
        pcVar7 = pcVar23 + 0x280;
      } while ((byte)(*(char *)(lVar20 + 0x27a) - 1U) < 2);
      if (lVar21 != lVar25) {
        uVar22 = uVar22 + 2;
        uVar18 = lVar25 - lVar21;
        uVar15 = *(ulong *)(lVar20 + 0x260);
        if (uVar18 - 0x280 < 0x280) {
          lVar25 = 0;
          uVar9 = uVar22;
        }
        else {
          uVar9 = uVar22 + (uVar13 / 0x500) * 2;
          lVar25 = 0;
          do {
            uVar24 = uVar15;
            if ((byte)(pcVar23[-0x280] - 3U) < 0xfe) {
              uVar2 = *(ulong *)(pcVar23 + -0x29a);
              if (uVar2 <= uVar15) {
                uVar24 = uVar2;
              }
              if (uVar2 < uVar15) {
                uVar27 = uVar22;
              }
            }
            uVar15 = uVar24;
            if ((byte)(*pcVar23 - 3U) < 0xfe) {
              uVar2 = *(ulong *)(pcVar23 + -0x1a);
              if (uVar2 <= uVar24) {
                uVar15 = uVar2;
              }
              if (uVar2 < uVar24) {
                uVar27 = uVar22 + 1;
              }
            }
            uVar22 = uVar22 + 2;
            lVar25 = lVar25 + 2;
            pcVar23 = pcVar23 + 0x500;
          } while ((uVar13 / 0x500) * 2 != lVar25);
          if ((uVar18 / 0x280 & 1) == 0) goto LAB_004cec79;
        }
        if (((byte)(*(char *)(lVar20 + 0x4fa + lVar25 * 0x280) - 3U) < 0xfe) &&
           (*(ulong *)(lVar21 + lVar25 * 0x280 + 0x260) < uVar15)) {
          uVar27 = uVar9;
        }
      }
LAB_004cec79:
      if (uVar14 <= uVar27) {
LAB_004cf3f0:
                    /* WARNING: Subroutine does not return */
        FUN_00651c28(uVar27,uVar14,&PTR_s_src_resume_rs_0070b838);
      }
      lVar25 = uVar27 * 0x280;
      plVar3 = *(long **)(lVar11 + lVar25);
      (*(code *)PTR_memcpy_00713ae8)(&local_2a8,lVar11 + 8 + lVar25,0x278);
      (*(code *)PTR_memmove_00713b20)
                (lVar11 + lVar25,lVar25 + lVar11 + 0x280,(~uVar27 + uVar14) * 0x280);
      uVar14 = uVar14 - 1;
      *(ulong *)(param_2 + 0x40) = uVar14;
      if (plVar3 == (long *)0xffffffffffffffff) goto LAB_004cf3f0;
      local_7a8 = plVar3;
      (*(code *)puVar5)(&puStack_7a0,&local_2a8,0x278);
      lVar25 = *(long *)(param_2 + 0x78);
      if ((lVar25 != -1) && (*(long *)(param_2 + 0x88) == local_798)) {
        uVar19 = *(undefined8 *)(param_2 + 0x80);
        iVar12 = (*(code *)PTR_bcmp_00713b08)(uVar19,puStack_7a0);
        if (iVar12 == 0) {
          if (lVar25 != 0) {
            (*(code *)puVar6)(uVar19);
          }
          *(undefined8 *)(param_2 + 0x78) = 0xffffffffffffffff;
        }
      }
      if (local_650 != -1) {
        local_248 = local_5f0;
        local_258 = local_600;
        uStack_250 = uStack_5f8;
        local_268 = local_610;
        uStack_260 = uStack_608;
        local_278 = local_620;
        uStack_274 = uStack_61c;
        uStack_270 = uStack_618;
        uStack_26c = uStack_614;
        local_288 = local_630;
        uStack_284 = uStack_62c;
        uStack_280 = uStack_628;
        uStack_27c = uStack_624;
        local_298 = CONCAT44(uStack_63c,local_640);
        uStack_290 = uStack_638;
        uStack_28c = uStack_634;
        local_2a8 = local_650;
        uStack_2a0 = uStack_648;
        lVar25 = *(long *)(param_2 + 0x58);
        if (lVar25 == *(long *)(param_2 + 0x48)) {
                    /* try { // try from 004ceded to 004cedf6 has its CatchHandler @ 004cf44c */
          FUN_004ea320(param_2 + 0x48);
        }
        lVar11 = *(long *)(param_2 + 0x50);
        lVar8 = lVar25 * 0x68;
        *(undefined8 *)(lVar11 + 0x60 + lVar8) = local_248;
        puVar28 = (undefined8 *)(lVar11 + 0x50 + lVar8);
        *puVar28 = local_258;
        puVar28[1] = uStack_250;
        puVar28 = (undefined8 *)(lVar11 + 0x40 + lVar8);
        *puVar28 = local_268;
        puVar28[1] = uStack_260;
        auVar1._8_8_ = uStack_2a0;
        auVar1._0_8_ = local_2a8;
        puVar28 = (undefined8 *)(lVar11 + 0x30 + lVar8);
        *puVar28 = CONCAT44(uStack_274,local_278);
        puVar28[1] = CONCAT44(uStack_26c,uStack_270);
        puVar28 = (undefined8 *)(lVar11 + 0x20 + lVar8);
        *puVar28 = CONCAT44(uStack_284,local_288);
        puVar28[1] = CONCAT44(uStack_27c,uStack_280);
        puVar28 = (undefined8 *)(lVar11 + 0x10 + lVar8);
        *puVar28 = local_298;
        puVar28[1] = CONCAT44(uStack_28c,uStack_290);
        *(undefined1 (*) [16])(lVar11 + lVar8) = auVar1;
        *(long *)(param_2 + 0x58) = lVar25 + 1;
      }
      if (plVar3 != (long *)0x0) {
        (*(code *)puVar6)(puStack_7a0);
      }
      if (0 < local_698) {
        (*(code *)puVar6)(local_690);
      }
      if (0 < local_680) {
        (*(code *)puVar6)(local_678);
      }
      if (local_790 != 0) {
        (*(code *)puVar6)(local_788);
      }
      if (local_778 != 0) {
        (*(code *)puVar6)(local_770);
      }
      if (0 < local_668) {
        (*(code *)puVar6)(local_660);
      }
      if (local_760 != 0) {
        (*(code *)puVar6)(local_758);
      }
      if (local_748 != 0) {
        (*(code *)puVar6)(local_740);
      }
      if (local_730 != 0) {
        (*(code *)puVar6)(local_728);
      }
      lVar25 = local_710;
      if (local_708 != 0) {
        puVar28 = (undefined8 *)(local_710 + 8);
        lVar11 = local_708;
        do {
          if (puVar28[-1] != 0) {
            (*(code *)puVar6)(*puVar28);
          }
          puVar28 = puVar28 + 3;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
      }
      if (local_718 != 0) {
        (*(code *)puVar6)(lVar25);
      }
      lVar25 = local_6f8;
      if (local_6f0 != 0) {
        puVar28 = (undefined8 *)(local_6f8 + 8);
        lVar11 = local_6f0;
        do {
          if (puVar28[-1] != 0) {
            (*(code *)puVar6)(*puVar28);
          }
          puVar28 = puVar28 + 3;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
      }
      if (local_700 != 0) {
        (*(code *)puVar6)(lVar25);
      }
      lVar25 = local_570;
      if (local_570 != 0) {
        if (local_560 != 0) {
          auVar1 = *local_578;
          pauVar26 = local_578 + 1;
          uVar16 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                                   (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                                   (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                                   (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                                   (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                                   (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                                   (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                                   (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                                   (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                                   (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                                   (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                                   (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                                   (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                                   (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                                   (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                                  (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
          lVar11 = local_560;
          pauVar29 = local_578;
          do {
            if ((short)uVar16 == 0) {
              do {
                auVar1 = *pauVar26;
                pauVar29 = pauVar29 + -0x20;
                pauVar26 = pauVar26 + 1;
                uVar16 = (ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                                  (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                                  (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                                  (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                                  (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                                  (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                                  (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                                  (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                                  (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                                  (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                                  (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                                  (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                                  (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                                  (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                                 (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
              } while (uVar16 == 0);
            }
            iVar12 = 0;
            for (uVar4 = uVar16; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
              iVar12 = iVar12 + 1;
            }
            if (*(long *)((long)pauVar29 + (-0x20 - (ulong)(uint)(iVar12 << 5))) != 0) {
              (*(code *)puVar6)(*(undefined8 *)
                                 ((long)pauVar29 + (-0x18 - (ulong)(uint)(iVar12 << 5))));
            }
            uVar16 = uVar16 - 1 & uVar16;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
        }
        if (lVar25 * 0x21 != -0x31) {
          (*(code *)puVar6)(local_578 + lVar25 * -2 + -2);
        }
      }
      lVar25 = local_6e0;
      if (local_6d8 != 0) {
        puVar28 = (undefined8 *)(local_6e0 + 0x38);
        lVar11 = local_6d8;
        do {
          if (puVar28[-7] != 0) {
            (*(code *)puVar6)(puVar28[-6]);
          }
          if (puVar28[-4] != 0) {
            (*(code *)puVar6)(puVar28[-3]);
          }
          if (puVar28[-1] != 0) {
            (*(code *)puVar6)(*puVar28);
          }
          puVar28 = puVar28 + 9;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
      }
      if (local_6e8 != 0) {
        (*(code *)puVar6)(lVar25);
      }
      uVar13 = local_6b8;
      lVar25 = local_6c8;
      uVar14 = local_6d0;
      if (local_6b8 != 0) {
        uVar27 = local_6d0;
        if (local_6c0 < local_6d0) {
          uVar27 = 0;
        }
        lVar11 = local_6c0 - uVar27;
        uVar22 = local_6d0 - lVar11;
        lVar8 = local_6b8 - uVar22;
        bVar30 = lVar8 != 0;
        if (local_6b8 < uVar22) {
          lVar8 = 0;
        }
        uVar15 = lVar11 + local_6b8;
        if (local_6b8 >= uVar22 && bVar30) {
          uVar15 = local_6d0;
        }
        lVar11 = uVar15 - lVar11;
        if (lVar11 != 0) {
          puVar28 = (undefined8 *)(local_6c8 + local_6c0 * 0x18 + uVar27 * -0x18 + 8);
          do {
            if (puVar28[-1] != 0) {
              (*(code *)puVar6)(*puVar28);
            }
            puVar28 = puVar28 + 3;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
        }
        if (uVar22 < uVar13) {
          puVar28 = (undefined8 *)(lVar25 + 8);
          do {
            if (puVar28[-1] != 0) {
              (*(code *)puVar6)(*puVar28);
            }
            puVar28 = puVar28 + 3;
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
        }
      }
      if (uVar14 != 0) {
        (*(code *)puVar6)(local_6c8);
      }
      lVar25 = local_6a8;
      if (local_6a0 != 0) {
        puVar28 = (undefined8 *)(local_6a8 + 0x98);
        lVar11 = local_6a0;
        do {
          if (puVar28[-0x13] != 0) {
            (*(code *)puVar6)(puVar28[-0x12]);
          }
          if (0 < (long)puVar28[-10]) {
            (*(code *)puVar6)(puVar28[-9]);
          }
          if (0 < (long)puVar28[-7]) {
            (*(code *)puVar6)(puVar28[-6]);
          }
          if (0 < (long)puVar28[-4]) {
            (*(code *)puVar6)(puVar28[-3]);
          }
          if (0 < (long)puVar28[-1]) {
            (*(code *)puVar6)(*puVar28);
          }
          if (puVar28[-0x10] != 0) {
            (*(code *)puVar6)(puVar28[-0xf]);
          }
          if (puVar28[-0xd] != 0) {
            (*(code *)puVar6)(puVar28[-0xc]);
          }
          puVar28 = puVar28 + 0x19;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
      }
      if (local_6b0 != 0) {
        (*(code *)puVar6)(lVar25);
      }
      if (0 < local_5e8) {
        (*(code *)puVar6)(local_5e0);
      }
      lVar25 = local_5d0;
      if (local_5d0 != -1) {
        if (0 < local_5b8) {
          (*(code *)puVar6)(local_5b0);
        }
        if (lVar25 != 0) {
          (*(code *)puVar6)(local_5c8);
        }
      }
      if (0 < local_590) {
        (*(code *)puVar6)(local_588);
      }
      uVar14 = *(ulong *)(param_2 + 0x40);
    } while (*(ulong *)(param_2 + 0xd8) < uVar14);
  }
LAB_004cf2dd:
  lVar11 = lStack_7e0;
  lVar25 = lStack_7e8;
  if (lStack_7e0 == 0) {
    lVar8 = 1;
    lVar25 = *(long *)(param_2 + 0x78);
    plVar3 = local_7d0;
  }
  else {
    lVar8 = (*(code *)PTR_malloc_00713ae0)(lStack_7e0);
    plVar3 = local_7d0;
    if (lVar8 == 0) {
                    /* try { // try from 004cf3e1 to 004cf403 has its CatchHandler @ 004cf6c5 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar11);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar8,lVar25,lVar11);
    lVar25 = *(long *)(param_2 + 0x78);
  }
  if (0 < lVar25) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_2 + 0x80));
  }
  *(long *)(param_2 + 0x78) = lVar11;
  *(long *)(param_2 + 0x80) = lVar8;
  *(long *)(param_2 + 0x88) = lVar11;
  plVar3[2] = lStack_7e0;
  *plVar3 = local_7f0;
  plVar3[1] = lStack_7e8;
  return;
}

