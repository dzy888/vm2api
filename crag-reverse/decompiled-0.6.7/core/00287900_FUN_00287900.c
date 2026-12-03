// FUN_00287900

long FUN_00287900(undefined8 param_1)

{
  undefined1 *puVar1;
  long *plVar2;
  long *plVar3;
  code *pcVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *in_FS_OFFSET;
  undefined1 local_529;
  long local_528;
  undefined4 local_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  long local_508;
  undefined1 *local_500;
  undefined1 *local_4f8;
  undefined **local_4f0;
  undefined8 local_4e8;
  long *local_4e0;
  undefined1 *local_4d8;
  undefined4 local_4d0;
  undefined1 local_4cc [164];
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined4 local_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  long *local_370;
  undefined1 *local_368;
  undefined1 local_360 [160];
  undefined1 local_2c0;
  undefined7 uStack_2bf;
  undefined1 local_2b0 [164];
  undefined1 local_20c [4];
  undefined1 local_208 [160];
  undefined1 local_168 [312];
  
  lVar7 = DAT_00715e08;
  do {
    DAT_00715e08 = lVar7;
    LOCK();
    UNLOCK();
    lVar7 = DAT_00715e08 + 1;
  } while (DAT_00715e08 == 0);
  local_508 = DAT_00715e08;
  local_370 = &local_508;
  local_368 = &local_529;
  DAT_00715e08 = DAT_00715e08 + 1;
  (*(code *)PTR_memcpy_00713ae8)(local_360,param_1,0xa0);
  lVar7 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      FUN_00260170(local_360);
      local_2c0 = 1;
      goto LAB_00287db6;
    }
                    /* try { // try from 00287d8f to 00287d9d has its CatchHandler @ 00287e11 */
    FUN_006bb7e0(lVar7 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  (*(code *)PTR_memcpy_00713ae8)(local_168,&local_370,0xb0);
  if (0x7ffffffffffffffe < (ulong)in_FS_OFFSET[-0x1f]) {
                    /* try { // try from 00287d51 to 00287d5c has its CatchHandler @ 00287f6c */
    FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e08);
    goto LAB_00287e6b;
  }
  in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + 1;
  lVar9 = in_FS_OFFSET[-0x1e];
  (*(code *)PTR_memcpy_00713ae8)(&local_2c0,&local_370,0xb0);
  if (lVar9 == 2) {
                    /* try { // try from 00287dff to 00287e03 has its CatchHandler @ 00287f1e */
    FUN_00260170(local_2b0);
    in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
    local_2c0 = 0;
LAB_00287db6:
    local_500 = &local_2c0;
    local_4f8 = &LAB_006df660;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00164205,&local_500,&PTR_s_src_acp_backend_rs_00708300);
  }
  puVar1 = *(undefined1 **)CONCAT71(uStack_2bf,local_2c0);
  local_4d8 = puVar1;
  if ((int)lVar9 == 1) {
    plVar2 = (long *)in_FS_OFFSET[-0x1d];
    LOCK();
    lVar7 = *plVar2;
    *plVar2 = *plVar2 + 1;
    UNLOCK();
    if (*plVar2 == 0 || SCARRY8(lVar7,1) != *plVar2 < 0) {
LAB_00287e6b:
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    plVar3 = (long *)plVar2[0x62];
    local_520 = 0;
    uStack_51c = 0;
    uStack_518 = 0;
    uStack_514 = 0;
    if (plVar3 != (long *)0x0) {
      LOCK();
      lVar7 = *plVar3;
      *plVar3 = *plVar3 + 1;
      UNLOCK();
      if (*plVar3 == 0 || SCARRY8(lVar7,1) != *plVar3 < 0) goto LAB_00287e6b;
      local_520 = (undefined4)plVar2[0x62];
      uStack_51c = *(undefined4 *)((long)plVar2 + 0x314);
      uStack_518 = (undefined4)plVar2[99];
      uStack_514 = *(undefined4 *)((long)plVar2 + 0x31c);
    }
    puVar5 = PTR_memcpy_00713ae8;
    (*(code *)PTR_memcpy_00713ae8)(local_208,param_1,0xa0);
    local_500 = (undefined1 *)0xcc;
    local_4f8 = (undefined1 *)0x0;
    local_4f0 = &PTR_LAB_0070add0;
    local_4e8 = 0;
    local_4d0 = 0;
    local_4e0 = plVar2;
    (*(code *)puVar5)(local_4cc,local_20c,0xa4);
    local_428 = 0;
    uStack_420 = 0;
    local_418 = 0;
    local_408 = local_520;
    uStack_404 = uStack_51c;
    uStack_400 = uStack_518;
    uStack_3fc = uStack_514;
    local_528 = 0;
    iVar6 = (*(code *)PTR_posix_memalign_00713b28)(&local_528,0x80,0x180);
    lVar9 = local_528;
    if ((iVar6 != 0) || (local_528 == 0)) {
                    /* try { // try from 00287d62 to 00287d70 has its CatchHandler @ 00287f46 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(0x80,0x180);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_528,&local_500,0x180);
                    /* try { // try from 00287b40 to 00287b4d has its CatchHandler @ 00287ef9 */
    lVar7 = FUN_00497dc0(plVar2 + 0x3e,lVar9,lVar9);
    local_500 = puVar1;
    if (plVar2[0x60] != 0) {
                    /* try { // try from 00287b7f to 00287b89 has its CatchHandler @ 00287ea0 */
      (**(code **)(plVar2[0x61] + 0x28))
                (plVar2[0x60] + (*(long *)(plVar2[0x61] + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,
                 &local_500);
    }
    if (lVar7 != 0) {
                    /* try { // try from 00287b97 to 00287ba3 has its CatchHandler @ 00287e2b */
      FUN_006f4c60(plVar2 + 0x10,lVar7,0);
    }
  }
  else {
    plVar2 = (long *)in_FS_OFFSET[-0x1d];
    LOCK();
    lVar9 = *plVar2;
    *plVar2 = *plVar2 + 1;
    UNLOCK();
    if (*plVar2 == 0 || SCARRY8(lVar9,1) != *plVar2 < 0) goto LAB_00287e6b;
    plVar3 = (long *)plVar2[0x42];
    local_520 = 0;
    uStack_51c = 0;
    uStack_518 = 0;
    uStack_514 = 0;
    if (plVar3 != (long *)0x0) {
      LOCK();
      lVar9 = *plVar3;
      *plVar3 = *plVar3 + 1;
      UNLOCK();
      if (*plVar3 == 0 || SCARRY8(lVar9,1) != *plVar3 < 0) goto LAB_00287e6b;
      local_520 = (undefined4)plVar2[0x42];
      uStack_51c = *(undefined4 *)((long)plVar2 + 0x214);
      uStack_518 = (undefined4)plVar2[0x43];
      uStack_514 = *(undefined4 *)((long)plVar2 + 0x21c);
    }
    puVar5 = PTR_memcpy_00713ae8;
    (*(code *)PTR_memcpy_00713ae8)(local_208,param_1,0xa0);
    local_500 = (undefined1 *)0xcc;
    local_4f8 = (undefined1 *)0x0;
    local_4f0 = &PTR_LAB_0070ad80;
    local_4e8 = 0;
    local_4d0 = 0;
    local_4e0 = plVar2;
    (*(code *)puVar5)(local_4cc,local_20c,0xa4);
    local_428 = 0;
    uStack_420 = 0;
    local_418 = 0;
    local_408 = local_520;
    uStack_404 = uStack_51c;
    uStack_400 = uStack_518;
    uStack_3fc = uStack_514;
    local_528 = 0;
    iVar6 = (*(code *)PTR_posix_memalign_00713b28)(&local_528,0x80,0x180);
    lVar9 = local_528;
    if ((iVar6 != 0) || (local_528 == 0)) {
                    /* try { // try from 00287d76 to 00287d84 has its CatchHandler @ 00287f2f */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(0x80,0x180);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_528,&local_500,0x180);
                    /* try { // try from 00287cd8 to 00287ce5 has its CatchHandler @ 00287ed4 */
    lVar8 = FUN_00497dc0(plVar2 + 0x27,lVar9,lVar9);
    local_500 = puVar1;
    if (plVar2[0x40] != 0) {
                    /* try { // try from 00287d17 to 00287d21 has its CatchHandler @ 00287e30 */
      (**(code **)(plVar2[0x41] + 0x28))
                (plVar2[0x40] + (*(long *)(plVar2[0x41] + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,
                 &local_500);
    }
    if (lVar8 != 0) {
                    /* try { // try from 00287d27 to 00287d35 has its CatchHandler @ 00287e26 */
      FUN_006f7100(lVar7 + -0xe8,lVar8);
    }
  }
  in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
  return lVar9;
}

