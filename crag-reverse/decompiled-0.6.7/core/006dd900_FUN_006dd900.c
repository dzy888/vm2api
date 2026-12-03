// FUN_006dd900

void FUN_006dd900(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uVar8;
  ulong uVar9;
  bool bVar10;
  undefined *puVar11;
  long *plVar12;
  byte bVar13;
  char cVar14;
  undefined4 uVar15;
  int iVar16;
  long *plVar17;
  code *pcVar18;
  long lVar19;
  undefined4 *puVar20;
  undefined8 *puVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  code *pcVar26;
  undefined1 **ppuVar27;
  undefined1 **ppuVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  undefined4 uVar33;
  undefined4 *puVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  undefined1 auVar38 [16];
  byte local_2dc;
  undefined1 **local_298;
  code *pcStack_290;
  undefined1 **local_288;
  long lStack_280;
  uint local_26c;
  undefined4 *local_268;
  long local_260;
  undefined1 **local_258;
  ulong *local_250;
  undefined1 **local_248;
  code *pcStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined1 *local_180;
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
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined1 local_d0 [152];
  uint local_38;
  
  param_1 = (undefined8 *)*param_1;
  puVar4 = (uint *)*param_1;
  puVar20 = (undefined4 *)param_1[2];
  *param_1 = 0;
  if (puVar4 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00711dd8);
  }
  uVar3 = *puVar4;
  lVar29 = *(long *)param_1[1];
  plVar17 = (long *)(*(code *)PTR_malloc_00713ae0)(0x20);
  if (plVar17 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x20);
  }
  *plVar17 = 1;
  plVar17[1] = 1;
  plVar17[2] = lVar29;
  *(uint *)(plVar17 + 3) = uVar3;
  local_26c = uVar3;
  if ((uVar3 < 0x14) && ((0x80b10U >> (uVar3 & 0x1f) & 1) != 0)) {
    local_248 = (undefined1 **)&local_26c;
    pcStack_240 = FUN_0065dbf0;
                    /* try { // try from 006de577 to 006de591 has its CatchHandler @ 006de647 */
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_0016597a,&local_248,&PTR_s__work_vendor_signal_hook_registr_00710528);
  }
  if (DAT_007153f4 != 0) {
    local_180 = (undefined1 *)CONCAT71(local_180._1_7_,1);
    local_248 = &local_180;
                    /* try { // try from 006de37c to 006de3bc has its CatchHandler @ 006de797 */
    FUN_006c1410(&DAT_007153f4,0,&local_248,&DAT_007104e8,
                 &PTR_s__work_vendor_signal_hook_registr_007105d0);
  }
  plVar12 = DAT_00715e80;
  if (DAT_00715e80 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0("We shall be set up already",0x1a,&PTR_s__work_vendor_signal_hook_registr_007105b8)
    ;
  }
  plVar1 = DAT_00715e80 + 4;
  LOCK();
  bVar35 = (int)DAT_00715e80[4] == 0;
  if (bVar35) {
    *(int *)(DAT_00715e80 + 4) = 1;
  }
  UNLOCK();
  if (bVar35) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006dd9c8;
LAB_006de3e1:
    local_2dc = FUN_00694c00();
    local_2dc = local_2dc ^ 1;
  }
  else {
    FUN_00694de0(plVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006de3e1;
LAB_006dd9c8:
    local_2dc = 0;
  }
  local_250 = (ulong *)plVar12[2];
  local_258 = (undefined1 **)local_250[4];
  local_260 = (long)local_258 * 0xc0;
  local_268 = puVar20;
  if (local_258 == (undefined1 **)0x0) {
    local_248 = (undefined1 **)0x0;
    pcStack_240 = (code *)0x8;
  }
  else {
    puVar20 = (undefined4 *)local_250[3];
    pcVar18 = (code *)(*(code *)PTR_malloc_00713ae0)();
    if (pcVar18 == (code *)0x0) {
                    /* try { // try from 006de594 to 006de5a5 has its CatchHandler @ 006de642 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,local_260);
    }
    local_248 = local_258;
    lVar29 = (long)local_258 * 0x30;
    lVar24 = 0;
    ppuVar28 = local_258;
    puVar34 = puVar20;
    pcStack_240 = pcVar18;
    do {
      if (puVar34 == puVar20 + lVar29) break;
      uVar33 = *puVar34;
      lVar25 = *(long *)(puVar34 + 6);
      if (lVar25 == 0) {
        lVar19 = 0x10;
      }
      else {
        puVar21 = *(undefined8 **)(puVar34 + 4);
        lVar31 = lVar25 * 0x20;
        lVar19 = (*(code *)PTR_malloc_00713ae0)(lVar31);
        if (lVar19 == 0) {
                    /* try { // try from 006de549 to 006de555 has its CatchHandler @ 006de674 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(0x10,lVar31);
        }
        lVar22 = 0;
        lVar23 = lVar25;
        do {
          if (lVar31 == lVar22) break;
          uVar5 = *puVar21;
          uVar6 = puVar21[1];
          plVar7 = (long *)puVar21[2];
          uVar8 = puVar21[3];
          LOCK();
          lVar2 = *plVar7;
          *plVar7 = *plVar7 + 1;
          UNLOCK();
          if (*plVar7 == 0 || SCARRY8(lVar2,1) != *plVar7 < 0) {
                    /* WARNING: Does not return */
            pcVar18 = (code *)invalidInstructionException();
            (*pcVar18)();
          }
          lVar23 = lVar23 + -1;
          puVar21 = puVar21 + 4;
          *(undefined8 *)(lVar19 + lVar22) = uVar5;
          *(undefined8 *)(lVar19 + 8 + lVar22) = uVar6;
          *(long **)(lVar19 + 0x10 + lVar22) = plVar7;
          *(undefined8 *)(lVar19 + 0x18 + lVar22) = uVar8;
          lVar22 = lVar22 + 0x20;
        } while (lVar23 != 0);
      }
      ppuVar28 = (undefined1 **)((long)ppuVar28 - 1);
      lVar31 = lVar24 * 0xc0;
      *(undefined4 *)(pcVar18 + lVar31) = uVar33;
      *(long *)(pcVar18 + lVar31 + 8) = lVar25;
      *(long *)(pcVar18 + lVar31 + 0x10) = lVar19;
      *(long *)(pcVar18 + lVar31 + 0x18) = lVar25;
      (*(code *)PTR_memcpy_00713ae8)(pcVar18 + lVar31 + 0x20,puVar34 + 8,0xa0);
      lVar24 = lVar24 + 1;
      puVar34 = puVar34 + 0x30;
    } while (ppuVar28 != (undefined1 **)0x0);
  }
  local_298 = local_248;
  pcStack_290 = pcStack_240;
  local_288 = local_258;
  uVar32 = *local_250;
  uVar9 = local_250[1];
  lVar29 = 0;
LAB_006ddbf0:
  if (local_260 != lVar29) goto code_r0x006ddbf9;
  plVar7 = plVar12 + 9;
  LOCK();
  bVar35 = (int)plVar12[9] == 0;
  if (bVar35) {
    *(int *)(plVar12 + 9) = 1;
  }
  UNLOCK();
  if (bVar35) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006ddd69;
LAB_006de441:
    bVar13 = FUN_00694c00();
    bVar13 = bVar13 ^ 1;
  }
  else {
    FUN_00694de0(plVar7);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006de441;
LAB_006ddd69:
    bVar13 = 0;
  }
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0;
  local_208 = 0;
  uStack_200 = 0;
  local_218 = 0;
  uStack_210 = 0;
  local_228 = 0;
  uStack_220 = 0;
  local_238 = 0;
  uStack_230 = 0;
  local_248 = (undefined1 **)0x0;
  pcStack_240 = (code *)0x0;
  local_1b8 = 0;
  iVar16 = (*(code *)PTR_sigaction_00713dc8)(uVar3,0,&local_248);
  ppuVar28 = local_248;
  if (iVar16 != 0) {
    puVar20 = (undefined4 *)(*(code *)PTR___errno_location_00713b48)();
    uVar33 = *puVar20;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00710570) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00710570;
    }
    if (((bVar13 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar14 = FUN_00694c00(), cVar14 == '\0')) {
      *(undefined1 *)((long)plVar12 + 0x4c) = 1;
    }
    LOCK();
    lVar29 = *plVar7;
    *(int *)plVar7 = 0;
    UNLOCK();
    if ((int)lVar29 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,plVar7,0x81,1);
    }
    goto LAB_006de0a0;
  }
  (*(code *)PTR_memcpy_00713ae8)(&local_180,&pcStack_240,0x90);
  puVar21 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xa8);
  if (puVar21 == (undefined8 *)0x0) {
                    /* try { // try from 006de4c6 to 006de4d4 has its CatchHandler @ 006de735 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0xa8);
  }
  *puVar21 = 1;
  puVar21[1] = ppuVar28;
  (*(code *)PTR_memcpy_00713ae8)(puVar21 + 2,&local_180,0x90);
  *(uint *)(puVar21 + 0x14) = uVar3;
  LOCK();
  lVar29 = plVar12[7];
  plVar12[7] = (long)puVar21;
  UNLOCK();
  LOCK();
  plVar12[8] = plVar12[8] + 1;
  puVar11 = PTR_sched_yield_00713b68;
  UNLOCK();
  if (plVar12[5] != 0 || plVar12[6] != 0) {
    uVar30 = 1;
    bVar35 = plVar12[6] == 0;
    bVar10 = plVar12[5] == 0;
    do {
      if ((uVar30 & 0xf) == 0) {
        (*(code *)puVar11)();
      }
      bVar36 = true;
      if (!bVar10) {
        bVar36 = plVar12[5] == 0;
      }
      bVar37 = true;
      if (!bVar35) {
        bVar37 = plVar12[6] == 0;
      }
      uVar30 = uVar30 + 1;
      bVar35 = bVar37;
      bVar10 = bVar36;
    } while (!(bool)(bVar36 & bVar37));
  }
  (*(code *)PTR_free_00713af8)(lVar29);
  if (((bVar13 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar14 = FUN_00694c00(), cVar14 == '\0')) {
    *(undefined1 *)((long)plVar12 + 0x4c) = 1;
  }
  LOCK();
  lVar29 = *plVar7;
  *(int *)plVar7 = 0;
  UNLOCK();
  if ((int)lVar29 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,plVar7,0x81,1);
  }
  uStack_f0 = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_178 = 0;
  uStack_170 = 0;
  local_180 = &LAB_006938e0;
  local_f8 = 0x10000004;
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0;
  local_208 = 0;
  uStack_200 = 0;
  local_218 = 0;
  uStack_210 = 0;
  local_228 = 0;
  uStack_220 = 0;
  local_238 = 0;
  uStack_230 = 0;
  local_248 = (undefined1 **)0x0;
  pcStack_240 = (code *)0x0;
  local_1b8 = 0;
  iVar16 = (*(code *)PTR_sigaction_00713dc8)(uVar3,&local_180,&local_248);
  if (iVar16 != 0) {
    puVar20 = (undefined4 *)(*(code *)PTR___errno_location_00713b48)();
    uVar33 = *puVar20;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00710570) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00710570;
    }
LAB_006de0a0:
    pcVar18 = pcStack_290;
    pcVar26 = pcStack_290 + 8;
    for (lVar29 = (long)local_288 + 1; lVar29 != 1; lVar29 = lVar29 + -1) {
                    /* try { // try from 006de0d0 to 006de0d4 has its CatchHandler @ 006de693 */
      FUN_00693270(pcVar26);
      pcVar26 = pcVar26 + 0xc0;
    }
    if (local_298 != (undefined1 **)0x0) {
      (*(code *)PTR_free_00713af8)(pcVar18);
    }
    puVar20 = local_268;
    if (((local_2dc == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar14 = FUN_00694c00(), cVar14 == '\0')) {
      *(undefined1 *)((long)plVar12 + 0x24) = 1;
    }
    LOCK();
    lVar29 = *plVar1;
    *(int *)plVar1 = 0;
    UNLOCK();
    if ((int)lVar29 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
      LOCK();
      *plVar17 = *plVar17 + -1;
      lVar29 = *plVar17;
      UNLOCK();
    }
    else {
      LOCK();
      *plVar17 = *plVar17 + -1;
      lVar29 = *plVar17;
      UNLOCK();
    }
    if (lVar29 == 0) {
      FUN_006931f0(plVar17,&DAT_00711a50);
    }
    uVar15 = 1;
    goto LAB_006de137;
  }
  (*(code *)PTR_memcpy_00713ae8)(local_d0,&local_248,0x98);
  local_e8 = 0;
  local_e0 = 0x10;
  local_d8 = 0;
                    /* try { // try from 006de20a to 006de237 has its CatchHandler @ 006de62b */
  local_38 = uVar3;
  auVar38 = FUN_00693760(&local_e8,uVar32,uVar9);
  plVar17 = auVar38._0_8_;
  if (plVar17 != (long *)0x0) {
    LOCK();
    *plVar17 = *plVar17 + -1;
    UNLOCK();
    if (*plVar17 == 0) {
      FUN_006931f0(plVar17,auVar38._8_8_);
    }
  }
  ppuVar28 = local_288;
  pcVar18 = pcStack_290;
  puVar11 = PTR_memcpy_00713ae8;
  ppuVar27 = (undefined1 **)0xffffffffffffffff;
  lVar29 = 0;
  while ((long)local_288 * 0xc0 != lVar29) {
    ppuVar27 = (undefined1 **)((long)ppuVar27 + 1);
    pcVar26 = pcStack_290 + lVar29;
    lVar29 = lVar29 + 0xc0;
    if (*(uint *)pcVar26 == uVar3) {
      if (local_288 <= ppuVar27) {
                    /* try { // try from 006de5e7 to 006de5f5 has its CatchHandler @ 006de60f */
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(ppuVar27,local_288,&PTR_s__work_vendor_signal_hook_registr_00710588);
      }
      pcVar18 = pcStack_290 + (long)ppuVar27 * 0xc0 + 8;
      (*(code *)PTR_memcpy_00713ae8)(&local_248,pcVar18,0xb8);
      (*(code *)puVar11)(pcVar18,&local_e8,0xb8);
      if (local_248 != (undefined1 **)0xffffffffffffffff) {
                    /* try { // try from 006de2c6 to 006de2d2 has its CatchHandler @ 006de60a */
        FUN_00693270(&local_248);
      }
      goto LAB_006ddc58;
    }
  }
  local_248 = (undefined1 **)CONCAT44(local_248._4_4_,uVar3);
  (*(code *)PTR_memcpy_00713ae8)(&pcStack_240,&local_e8,0xb8);
  if (ppuVar28 == local_298) {
                    /* try { // try from 006de30a to 006de313 has its CatchHandler @ 006de5f8 */
    FUN_00693b00(&local_298);
    pcVar18 = pcStack_290;
  }
  (*(code *)PTR_memcpy_00713ae8)(pcVar18 + (long)ppuVar28 * 0xc0,&local_248,0xc0);
  local_288 = (undefined1 **)((long)ppuVar28 + 1);
LAB_006ddc58:
  plVar17 = (long *)(*(code *)PTR_malloc_00713ae0)(0x30);
  if (plVar17 == (long *)0x0) {
                    /* try { // try from 006de3f5 to 006de403 has its CatchHandler @ 006de770 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(0x10,0x30);
  }
  plVar17[4] = (long)local_288;
  plVar17[5] = lStack_280;
  plVar17[2] = (long)local_298;
  plVar17[3] = (long)pcStack_290;
  *plVar17 = uVar32 + 1;
  plVar17[1] = uVar9 + (0xfffffffffffffffe < uVar32);
  LOCK();
  lVar29 = plVar12[2];
  plVar12[2] = (long)plVar17;
  UNLOCK();
  LOCK();
  plVar12[3] = plVar12[3] + 1;
  puVar11 = PTR_sched_yield_00713b68;
  UNLOCK();
  if (*plVar12 != 0 || plVar12[1] != 0) {
    uVar32 = 1;
    bVar35 = plVar12[1] == 0;
    bVar10 = *plVar12 == 0;
    do {
      if ((uVar32 & 0xf) == 0) {
        (*(code *)puVar11)();
      }
      bVar36 = true;
      if (!bVar10) {
        bVar36 = *plVar12 == 0;
      }
      bVar37 = true;
      if (!bVar35) {
        bVar37 = plVar12[1] == 0;
      }
      uVar32 = uVar32 + 1;
      bVar35 = bVar37;
      bVar10 = bVar36;
    } while (!(bool)(bVar36 & bVar37));
  }
  lVar24 = *(long *)(lVar29 + 0x18);
  uVar33 = 0xffffffff;
  lVar25 = lVar24 + 8;
  for (lVar19 = *(long *)(lVar29 + 0x20) + 1; lVar19 != 1; lVar19 = lVar19 + -1) {
                    /* try { // try from 006ddce0 to 006ddce4 has its CatchHandler @ 006de6e3 */
    FUN_00693270(lVar25);
    lVar25 = lVar25 + 0xc0;
  }
  if (*(long *)(lVar29 + 0x10) != 0) {
    (*(code *)PTR_free_00713af8)(lVar24);
  }
  (*(code *)PTR_free_00713af8)(lVar29);
  puVar20 = local_268;
  if (((local_2dc == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar14 = FUN_00694c00(), cVar14 == '\0')) {
    *(undefined1 *)((long)plVar12 + 0x24) = 1;
  }
  LOCK();
  lVar29 = *plVar1;
  *(int *)plVar1 = 0;
  UNLOCK();
  if ((int)lVar29 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
  }
  uVar15 = 2;
LAB_006de137:
  *puVar20 = uVar15;
  puVar20[1] = uVar33;
  return;
code_r0x006ddbf9:
  pcVar18 = pcStack_240 + lVar29;
  lVar29 = lVar29 + 0xc0;
  if (*(uint *)pcVar18 == uVar3) goto code_r0x006ddc06;
  goto LAB_006ddbf0;
code_r0x006ddc06:
  ppuVar28 = (undefined1 **)0xffffffffffffffff;
  lVar29 = 0;
  do {
    if (local_260 == lVar29) {
                    /* try { // try from 006de538 to 006de543 has its CatchHandler @ 006de6de */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__work_vendor_signal_hook_registr_00710540);
    }
    ppuVar28 = (undefined1 **)((long)ppuVar28 + 1);
    pcVar18 = pcStack_240 + lVar29;
    lVar29 = lVar29 + 0xc0;
  } while (*(uint *)pcVar18 != uVar3);
  if (local_258 <= ppuVar28) {
                    /* try { // try from 006de5aa to 006de5e4 has its CatchHandler @ 006de6de */
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(ppuVar28,local_258,&PTR_s__work_vendor_signal_hook_registr_00710588);
  }
                    /* try { // try from 006ddc44 to 006ddc4e has its CatchHandler @ 006de6de */
  auVar38 = FUN_00693760(pcStack_240 + (long)ppuVar28 * 0xc0 + 8,uVar32,uVar9,plVar17);
  plVar17 = auVar38._0_8_;
  if (plVar17 != (long *)0x0) {
    LOCK();
    *plVar17 = *plVar17 + -1;
    UNLOCK();
    if (*plVar17 == 0) {
      FUN_006931f0(plVar17,auVar38._8_8_);
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970("assertion failed: slot.actions.insert(id, action).is_none()",0x3b,
                 &PTR_s__work_vendor_signal_hook_registr_00710558);
  }
  goto LAB_006ddc58;
}

