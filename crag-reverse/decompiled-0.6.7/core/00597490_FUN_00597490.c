// FUN_00597490

void FUN_00597490(undefined8 *param_1)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  code *pcVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  int iVar10;
  long *plVar11;
  undefined8 uVar12;
  uint *puVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  long *in_FS_OFFSET;
  bool bVar23;
  long local_628;
  undefined4 local_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined4 uStack_610;
  int iStack_60c;
  int iStack_608;
  undefined4 uStack_604;
  long *local_5f8;
  long local_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined4 local_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 local_5c0;
  int iStack_5bc;
  int iStack_5b8;
  undefined4 uStack_5b4;
  undefined8 local_5b0;
  ulong local_5a8;
  long local_5a0;
  long *local_598;
  long local_590;
  undefined8 uStack_588;
  undefined4 local_580;
  undefined4 uStack_57c;
  int iStack_578;
  int iStack_574;
  undefined8 local_570;
  undefined8 uStack_568;
  undefined1 local_560 [8];
  undefined8 local_558;
  undefined8 uStack_550;
  undefined4 local_548;
  undefined4 uStack_544;
  int iStack_540;
  int iStack_53c;
  undefined8 local_538;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 local_528;
  int iStack_524;
  int iStack_520;
  undefined4 uStack_51c;
  long local_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined4 local_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 local_4a0;
  int iStack_49c;
  int iStack_498;
  undefined4 uStack_494;
  undefined4 local_490;
  long local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  long *local_3e0;
  long local_3d8;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 local_3c8;
  undefined4 uStack_3c4;
  undefined4 local_3c0;
  undefined4 local_3bc;
  int iStack_3b8;
  undefined4 uStack_3b4;
  int iStack_3b0;
  undefined4 local_3ac;
  undefined8 local_3a8;
  undefined1 local_338;
  undefined4 local_318;
  long *local_310;
  long local_308;
  undefined1 local_188;
  undefined1 local_180 [16];
  undefined8 local_170;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  
  FUN_006c6260(&local_400);
  local_338 = 0;
                    /* try { // try from 005974c3 to 00597521 has its CatchHandler @ 005983ef */
  FUN_006c6060(&local_400,&DAT_0016cad2,0x1a);
  FUN_006c6060(&local_400,"--pid",5);
  FUN_006c6060(&local_400,"0",1);
  FUN_006c6060(&local_400,"--owner",7);
  uVar9 = (*(code *)PTR_getpid_00713c38)();
  lVar15 = 10;
  if (uVar9 < 1000) {
    uVar16 = (ulong)uVar9;
    uVar17 = uVar9;
  }
  else {
    uVar16 = (ulong)uVar9;
    do {
      uVar18 = (uint)uVar16;
      uVar16 = uVar16 / 10000;
      uVar17 = (uint)uVar16;
      iVar20 = uVar18 + uVar17 * -10000;
      uVar19 = (uint)(iVar20 * 0x147b) >> 0x13;
      *(uint *)(local_560 + lVar15 + 4) =
           CONCAT22(*(undefined2 *)(&DAT_0018c498 + (ulong)(iVar20 + uVar19 * -100 & 0xffff) * 2),
                    *(undefined2 *)(&DAT_0018c498 + (ulong)uVar19 * 2));
      lVar15 = lVar15 + -4;
    } while (9999999 < uVar18);
  }
  if (9 < uVar17) {
    uVar17 = (uint)((uVar16 & 0xffff) >> 2) / 0x19;
    *(undefined2 *)(local_560 + lVar15 + 6) =
         *(undefined2 *)(&DAT_0018c498 + (ulong)((int)uVar16 + uVar17 * -100 & 0xffff) * 2);
    lVar15 = lVar15 + -2;
  }
  if ((uVar9 == 0) || (uVar17 != 0)) {
    puVar6 = (undefined8 *)(local_560 + 7);
    local_560[lVar15 + 7] = (&DAT_0018c499)[(ulong)(uVar17 & 0xf) * 2];
    lVar21 = 0xb - lVar15;
    bVar23 = lVar15 == 0xb;
    lVar22 = (*(code *)PTR_malloc_00713ae0)(lVar21);
joined_r0x00597637:
    if (lVar22 == 0) {
                    /* try { // try from 00597908 to 00597914 has its CatchHandler @ 005983ef */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar21);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar22,(undefined1 *)((long)puVar6 + lVar15),lVar21);
  }
  else {
    lVar21 = -(lVar15 + -10);
    if (lVar15 != 10) {
      bVar23 = false;
      puVar6 = &local_558;
      lVar22 = (*(code *)PTR_malloc_00713ae0)(lVar21);
      goto joined_r0x00597637;
    }
    lVar22 = 1;
    bVar23 = true;
  }
                    /* try { // try from 0059764f to 00597661 has its CatchHandler @ 005983dc */
  FUN_006c6060(&local_400,lVar22,lVar21);
  if (bVar23) {
    if (iStack_3b8 == 3) goto LAB_00597679;
LAB_0059771f:
    if (iStack_3b0 == 3) goto LAB_00597738;
LAB_0059769f:
    iStack_3b8 = 2;
  }
  else {
    (*(code *)PTR_free_00713af8)(lVar22);
    if (iStack_3b8 != 3) goto LAB_0059771f;
LAB_00597679:
    (*(code *)PTR_close_00713b10)(uStack_3b4);
    if (iStack_3b0 != 3) goto LAB_0059769f;
LAB_00597738:
    iStack_3b8 = 2;
    (*(code *)PTR_close_00713b10)(local_3ac);
  }
  iStack_3b0 = 2;
  local_3a8._4_4_ = (undefined4)((ulong)local_3a8 >> 0x20);
  if ((int)local_3a8 == 3) {
    iStack_3b0 = 2;
    (*(code *)PTR_close_00713b10)(local_3a8._4_4_);
  }
  local_3a8 = (long *)CONCAT44(local_3a8._4_4_,2);
                    /* try { // try from 005976cc to 005977a3 has its CatchHandler @ 005983ef */
  FUN_006c9110(&local_558,&local_400);
  if ((int)local_558 == 1) {
LAB_005978c1:
    param_1[1] = uStack_550;
    *param_1 = 0xffffffffffffffff;
    FUN_00281850(&local_400);
    return;
  }
  local_620 = local_558._4_4_;
  uStack_61c = (undefined4)uStack_550;
  uStack_618 = (undefined4)((ulong)uStack_550 >> 0x20);
  uStack_614 = local_548;
  uStack_610 = uStack_544;
  iStack_60c = iStack_540;
  iStack_608 = iStack_53c;
  FUN_006dba60(&local_4b0,&local_400,&local_620);
  local_558 = CONCAT44(uStack_4ac,local_4b0);
  uStack_550 = CONCAT44(uStack_4a4,uStack_4a8);
  if (local_558 == -1) goto LAB_005978c1;
  (*(code *)PTR_memcpy_00713ae8)(&local_548,&local_4a0,0x98);
                    /* try { // try from 005977e9 to 005977f5 has its CatchHandler @ 005983d4 */
  FUN_00281850(&local_400);
  local_580 = local_548;
  uStack_57c = uStack_544;
  iStack_578 = iStack_540;
  iStack_574 = iStack_53c;
  local_590 = local_558;
  uStack_588 = uStack_550;
  local_558 = 2;
  local_5c0 = local_528;
  iStack_5bc = iStack_524;
  iStack_5b8 = iStack_520;
  uStack_5b4 = uStack_51c;
  local_5d0 = (undefined4)local_538;
  uStack_5cc = local_538._4_4_;
  uStack_5c8 = uStack_530;
  uStack_5c4 = uStack_52c;
  local_538 = 2;
  plVar11 = (long *)(*(code *)PTR_malloc_00713ae0)(0x30);
  lVar15 = local_518;
  if (plVar11 == (long *)0x0) {
                    /* try { // try from 00598169 to 00598177 has its CatchHandler @ 005984c2 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x30);
  }
  *plVar11 = 1;
  plVar11[1] = 1;
  *(undefined4 *)(plVar11 + 2) = 0;
  *(undefined1 *)((long)plVar11 + 0x14) = 0;
  plVar11[3] = 0;
  plVar11[4] = 1;
  plVar11[5] = 0;
  local_518 = 2;
  if (lVar15 == 2) {
    lVar21 = 0;
    lVar15 = 2;
    goto LAB_00597b18;
  }
  local_5f0 = lVar15;
  uStack_5e8 = local_510;
  uStack_5e0 = uStack_508;
  uStack_5d8 = local_500;
  lVar21 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] == '\x01') {
                    /* try { // try from 0059819a to 005981dc has its CatchHandler @ 00598485 */
      FUN_006bb7e0(lVar21 + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      uVar16 = in_FS_OFFSET[-0x1f];
      uVar12 = uStack_5e0;
      uVar8 = uStack_5d8;
      goto joined_r0x005981cb;
    }
LAB_005979a8:
    local_560 = (undefined1  [8])local_500;
    local_570 = local_510;
    uStack_568 = uStack_508;
    lVar21 = 0;
    goto LAB_00597b18;
  }
  uVar16 = in_FS_OFFSET[-0x1f];
  uVar12 = uStack_508;
  uVar8 = local_500;
joined_r0x005981cb:
  uStack_5e0 = uVar12;
  uStack_5d8 = uVar8;
  if (0x7ffffffffffffffe < uVar16) {
    FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e08);
    uVar12 = uStack_5e0;
    uVar8 = uStack_5d8;
    goto LAB_005982c8;
  }
  in_FS_OFFSET[-0x1f] = uVar16 + 1;
  uVar1 = in_FS_OFFSET[-0x1e];
  if (uVar1 == 2) {
    in_FS_OFFSET[-0x1f] = uVar16;
    goto LAB_005979a8;
  }
  plVar2 = (long *)in_FS_OFFSET[-0x1d];
  uVar14 = 1;
  LOCK();
  lVar15 = *plVar2;
  *plVar2 = *plVar2 + 1;
  UNLOCK();
  if (uVar1 == 1) {
    if (lVar15 < 0) goto LAB_005982c8;
  }
  else {
    if (lVar15 < 0) goto LAB_005982c8;
    uVar14 = 0;
  }
  uVar16 = in_FS_OFFSET[-0x1f] - 1;
  in_FS_OFFSET[-0x1f] = uVar16;
  uStack_5e0._0_4_ = (undefined4)uVar12;
  uStack_5e0._4_4_ = (int)((ulong)uVar12 >> 0x20);
  uStack_5d8._0_4_ = (int)uVar8;
  uStack_5d8._4_4_ = (undefined4)((ulong)uVar8 >> 0x20);
  uStack_610 = (undefined4)uStack_5e0;
  iStack_60c = uStack_5e0._4_4_;
  iStack_608 = (int)uStack_5d8;
  uStack_604 = uStack_5d8._4_4_;
  local_620 = (undefined4)local_5f0;
  uStack_61c = (undefined4)((ulong)local_5f0 >> 0x20);
  uStack_618 = (undefined4)uStack_5e8;
  uStack_614 = (undefined4)((ulong)uStack_5e8 >> 0x20);
  LOCK();
  lVar15 = *plVar11;
  *plVar11 = *plVar11 + 1;
  UNLOCK();
  local_5b0 = uVar14;
  if (*plVar11 == 0 || SCARRY8(lVar15,1) != *plVar11 < 0) goto LAB_005982c8;
  local_5a8 = uVar1;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
joined_r0x00598216:
    uStack_5e0 = uVar12;
    uStack_5d8 = uVar8;
    if (0x7ffffffffffffffe < uVar16) {
      FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e08);
      uVar12 = uStack_5e0;
      uVar8 = uStack_5d8;
      goto LAB_005982c8;
    }
    in_FS_OFFSET[-0x1f] = uVar16 + 1;
    lVar15 = in_FS_OFFSET[-0x1e];
    if (lVar15 == 2) {
      in_FS_OFFSET[-0x1f] = uVar16;
      goto LAB_00597a89;
    }
    plVar3 = (long *)in_FS_OFFSET[-0x1d];
    lVar22 = 1;
    LOCK();
    lVar21 = *plVar3;
    *plVar3 = *plVar3 + 1;
    UNLOCK();
    if ((int)lVar15 == 1) {
      if (lVar21 < 0) goto LAB_005982c8;
    }
    else {
      if (lVar21 < 0) goto LAB_005982c8;
      lVar22 = 0;
    }
    in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
    do {
      lVar7 = DAT_00715e08;
      LOCK();
      lVar15 = DAT_00715e08 + 1;
      UNLOCK();
      bVar23 = DAT_00715e08 == 0;
      DAT_00715e08 = lVar15;
    } while (bVar23);
    LOCK();
    lVar15 = *plVar3;
    *plVar3 = *plVar3 + 1;
    UNLOCK();
    uStack_5e0._0_4_ = (undefined4)uVar12;
    uStack_5e0._4_4_ = (int)((ulong)uVar12 >> 0x20);
    uStack_5d8._0_4_ = (int)uVar8;
    uStack_5d8._4_4_ = (undefined4)((ulong)uVar8 >> 0x20);
    uStack_4ac = (undefined4)local_5f0;
    uStack_4a8 = (undefined4)((ulong)local_5f0 >> 0x20);
    uStack_4a4 = (undefined4)uStack_5e8;
    local_4a0 = (undefined4)((ulong)uStack_5e8 >> 0x20);
    local_5f8 = plVar3;
    local_5a0 = lVar22;
    local_598 = plVar3;
    local_3e0 = plVar3;
    if (lVar22 == 0) {
      if (lVar15 < 0) goto LAB_005982c8;
      plVar4 = (long *)plVar3[0x42];
      local_160 = 0;
      uStack_15c = 0;
      uStack_158 = 0;
      uStack_154 = 0;
      if (plVar4 != (long *)0x0) {
        LOCK();
        lVar15 = *plVar4;
        *plVar4 = *plVar4 + 1;
        UNLOCK();
        if (*plVar4 == 0 || SCARRY8(lVar15,1) != *plVar4 < 0) goto LAB_005982c8;
        local_160 = (undefined4)plVar3[0x42];
        uStack_15c = *(undefined4 *)((long)plVar3 + 0x214);
        uStack_158 = (undefined4)plVar3[0x43];
        uStack_154 = *(undefined4 *)((long)plVar3 + 0x21c);
      }
      iStack_49c = (undefined4)uStack_5e0;
      iStack_498 = uStack_5e0._4_4_;
      uStack_494 = (int)uStack_5d8;
      local_490 = uStack_5d8._4_4_;
      local_400 = 0xcc;
      uStack_3f8 = 0;
      local_3f0 = &PTR_LAB_0070b460;
      uStack_3e8 = 0;
      local_3d8 = lVar7;
      uStack_3d0 = 0;
      local_3c8 = uStack_4ac;
      uStack_3c4 = uStack_4a8;
      local_3c0 = uStack_4a4;
      local_3bc = local_4a0;
      iStack_3b8 = (undefined4)uStack_5e0;
      uStack_3b4 = uStack_5e0._4_4_;
      iStack_3b0 = (int)uStack_5d8;
      local_3ac = uStack_5d8._4_4_;
      local_188 = 0;
      local_180 = (undefined1  [16])0x0;
      local_170 = 0;
      local_628 = 0;
      local_3a8 = plVar11;
      iVar20 = (*(code *)PTR_posix_memalign_00713b28)(&local_628,0x80,0x300);
      lVar15 = local_628;
      lVar21 = 0;
      if (iVar20 == 0) {
        lVar21 = local_628;
      }
      if (lVar21 == 0) {
                    /* try { // try from 00598267 to 00598275 has its CatchHandler @ 00598404 */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(0x80,0x300);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_628,&local_400,0x300);
                    /* try { // try from 00598080 to 00598099 has its CatchHandler @ 0059833b */
      lVar15 = FUN_00497dc0(plVar3 + 0x27,lVar15,lVar15);
      plVar3 = local_5f8;
      local_400 = lVar7;
      if (local_5f8[0x40] != 0) {
                    /* try { // try from 005980d0 to 005980da has its CatchHandler @ 00598285 */
        (**(code **)(local_5f8[0x41] + 0x28))
                  (local_5f8[0x40] + (*(long *)(local_5f8[0x41] + 0x10) - 1U & 0xfffffffffffffff0) +
                   0x10,&local_400);
      }
      if (lVar15 != 0) {
                    /* try { // try from 005980ea to 005980f6 has its CatchHandler @ 00598278 */
        FUN_006f7100(&local_598);
      }
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
                    /* try { // try from 00598102 to 00598109 has its CatchHandler @ 005983bc */
        FUN_006d78f0(plVar3);
      }
    }
    else {
      if (lVar15 < 0) {
LAB_005982c8:
        uStack_5d8 = uVar8;
        uStack_5e0 = uVar12;
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      plVar4 = (long *)plVar3[0x62];
      local_160 = 0;
      uStack_15c = 0;
      uStack_158 = 0;
      uStack_154 = 0;
      if (plVar4 != (long *)0x0) {
        LOCK();
        lVar15 = *plVar4;
        *plVar4 = *plVar4 + 1;
        UNLOCK();
        if (*plVar4 == 0 || SCARRY8(lVar15,1) != *plVar4 < 0) goto LAB_005982c8;
        local_160 = (undefined4)plVar3[0x62];
        uStack_15c = *(undefined4 *)((long)plVar3 + 0x314);
        uStack_158 = (undefined4)plVar3[99];
        uStack_154 = *(undefined4 *)((long)plVar3 + 0x31c);
      }
      iStack_49c = (undefined4)uStack_5e0;
      iStack_498 = uStack_5e0._4_4_;
      uStack_494 = (int)uStack_5d8;
      local_490 = uStack_5d8._4_4_;
      local_400 = 0xcc;
      uStack_3f8 = 0;
      local_3f0 = &PTR_LAB_0070b4b0;
      uStack_3e8 = 0;
      local_3d8 = lVar7;
      uStack_3d0 = 0;
      local_3c8 = uStack_4ac;
      uStack_3c4 = uStack_4a8;
      local_3c0 = uStack_4a4;
      local_3bc = local_4a0;
      iStack_3b8 = (undefined4)uStack_5e0;
      uStack_3b4 = uStack_5e0._4_4_;
      iStack_3b0 = (int)uStack_5d8;
      local_3ac = uStack_5d8._4_4_;
      local_188 = 0;
      local_180 = (undefined1  [16])0x0;
      local_170 = 0;
      local_628 = 0;
      local_3a8 = plVar11;
      iVar20 = (*(code *)PTR_posix_memalign_00713b28)(&local_628,0x80,0x300);
      lVar15 = local_628;
      lVar21 = 0;
      if (iVar20 == 0) {
        lVar21 = local_628;
      }
      if (lVar21 == 0) {
                    /* try { // try from 00598256 to 00598264 has its CatchHandler @ 0059841b */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(0x80,0x300);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_628,&local_400,0x300);
                    /* try { // try from 00597ea0 to 00597eb9 has its CatchHandler @ 0059836a */
      lVar15 = FUN_00497dc0(plVar3 + 0x3e,lVar15,lVar15);
      plVar3 = local_5f8;
      local_400 = lVar7;
      if (local_5f8[0x60] != 0) {
                    /* try { // try from 00597ef0 to 00597efa has its CatchHandler @ 00598302 */
        (**(code **)(local_5f8[0x61] + 0x28))
                  (local_5f8[0x60] + (*(long *)(local_5f8[0x61] + 0x10) - 1U & 0xfffffffffffffff0) +
                   0x10,&local_400);
      }
      if (lVar15 != 0) {
                    /* try { // try from 00597f11 to 00597f17 has its CatchHandler @ 0059827d */
        FUN_006f4c60(plVar3 + 0x10,lVar15,0);
      }
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
                    /* try { // try from 00597f23 to 00597f2a has its CatchHandler @ 005983bc */
        FUN_006d7950(plVar3);
      }
    }
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] != '\x02') {
                    /* try { // try from 005981f0 to 0059822c has its CatchHandler @ 00598451 */
      FUN_006bb7e0(lVar21 + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      uVar16 = in_FS_OFFSET[-0x1f];
      uVar12 = uStack_5e0;
      uVar8 = uStack_5d8;
      goto joined_r0x00598216;
    }
LAB_00597a89:
    LOCK();
    *plVar11 = *plVar11 + -1;
    UNLOCK();
    if (*plVar11 == 0) {
      FUN_00694bc0(plVar11);
    }
                    /* try { // try from 00597a97 to 00597aa0 has its CatchHandler @ 005983bc */
    FUN_00282350(&local_620);
    lVar21 = 0;
  }
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if ((local_5a8 & 1) == 0) {
    if (*plVar2 == 0) {
      FUN_006d78f0(plVar2);
      lVar15 = 2;
      goto LAB_00597b18;
    }
  }
  else if (*plVar2 == 0) {
                    /* try { // try from 00597ab9 to 00597b09 has its CatchHandler @ 005983b4 */
    FUN_006d7950(plVar2);
    lVar15 = 2;
    goto LAB_00597b18;
  }
  lVar15 = 2;
LAB_00597b18:
  (*(code *)PTR_memcpy_00713ae8)(&local_3c0,&local_558,0xa8);
  local_400 = local_590;
  uStack_3f8 = uStack_588;
  local_3f0 = (undefined **)CONCAT44(uStack_57c,local_580);
  uStack_3e8 = CONCAT44(iStack_574,iStack_578);
  local_318 = 0;
  local_3d8 = local_570;
  uStack_3d0 = (undefined4)uStack_568;
  uStack_3cc = (undefined4)((ulong)uStack_568 >> 0x20);
  local_3c8 = local_560._0_4_;
  uStack_3c4 = local_560._4_4_;
  local_3e0 = (long *)lVar15;
  local_310 = plVar11;
  local_308 = lVar21;
  if (local_590 == 2) {
                    /* try { // try from 00597ba6 to 00597bbb has its CatchHandler @ 005984a8 */
    uVar12 = FUN_006ba2c0(0x29,&DAT_00173442,0x21);
    param_1[1] = uVar12;
    *param_1 = 0xffffffffffffffff;
                    /* try { // try from 00597bc7 to 00597bd3 has its CatchHandler @ 005983c9 */
    FUN_0027bdf0(&local_400);
    if (CONCAT44(uStack_5cc,local_5d0) == 2) {
      return;
    }
    FUN_00282350(&local_5d0);
    return;
  }
  if (iStack_578 == -1) {
                    /* try { // try from 00598180 to 0059818b has its CatchHandler @ 005984a8 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_io_00711e38);
  }
  if (CONCAT44(uStack_5cc,local_5d0) == 2) {
                    /* try { // try from 00597c16 to 00597c2b has its CatchHandler @ 005984a8 */
    uVar12 = FUN_006ba2c0(0x29,&DAT_00173463,0x22);
    param_1[1] = uVar12;
    *param_1 = 0xffffffffffffffff;
  }
  else {
    uStack_610 = local_5c0;
    iStack_60c = iStack_5bc;
    iStack_608 = iStack_5b8;
    uStack_604 = uStack_5b4;
    local_620 = local_5d0;
    uStack_61c = uStack_5cc;
    uStack_618 = uStack_5c8;
    uStack_614 = uStack_5c4;
    iVar20 = (*(code *)PTR_fcntl_00713bf0)(iStack_578,0x406,3);
    if (-1 < iVar20) {
      if (iStack_608 == -1) {
                    /* try { // try from 00598232 to 0059823d has its CatchHandler @ 0059843f */
                    /* WARNING: Subroutine does not return */
        FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_io_00711e38);
      }
      iVar10 = (*(code *)PTR_fcntl_00713bf0)(iStack_608,0x406,3);
      if (-1 < iVar10) {
        local_4a0 = uStack_610;
        iStack_49c = iStack_60c;
        iStack_498 = iStack_608;
        uStack_494 = uStack_604;
        local_4b0 = local_620;
        uStack_4ac = uStack_61c;
        uStack_4a8 = uStack_618;
        uStack_4a4 = uStack_614;
                    /* try { // try from 00597cc0 to 00597ccc has its CatchHandler @ 00598399 */
        FUN_00282350(&local_4b0);
        (*(code *)PTR_memcpy_00713ae8)(param_1,&local_400,0x100);
        *(int *)(param_1 + 0x20) = iVar20;
        *(int *)((long)param_1 + 0x104) = iVar10;
        return;
      }
      (*(code *)PTR_close_00713b10)(iVar20);
    }
    puVar13 = (uint *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
    }
    param_1[1] = (ulong)*puVar13 << 0x20 | 2;
    *param_1 = 0xffffffffffffffff;
                    /* try { // try from 0059814d to 00598156 has its CatchHandler @ 005984a8 */
    FUN_00282350(&local_620);
  }
  FUN_0027bdf0(&local_400);
  return;
}

