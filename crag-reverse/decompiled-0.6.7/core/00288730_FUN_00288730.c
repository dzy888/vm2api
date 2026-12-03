// FUN_00288730

long FUN_00288730(undefined8 param_1)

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
  undefined1 local_6a9;
  long local_6a8;
  undefined4 local_6a0;
  undefined4 uStack_69c;
  undefined4 uStack_698;
  undefined4 uStack_694;
  long local_688;
  undefined1 *local_680;
  undefined1 *local_678;
  undefined **local_670;
  undefined8 local_668;
  long *local_660;
  undefined1 *local_658;
  undefined4 local_650;
  undefined1 local_64c [252];
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 local_540;
  undefined4 local_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  long *local_4d0;
  undefined1 *local_4c8;
  undefined1 local_4c0 [248];
  undefined1 local_3c8;
  undefined7 uStack_3c7;
  undefined1 local_3b8 [252];
  undefined1 local_2bc [4];
  undefined1 local_2b8 [248];
  undefined1 local_1c0 [400];
  
  lVar7 = DAT_00715e08;
  do {
    DAT_00715e08 = lVar7;
    LOCK();
    UNLOCK();
    lVar7 = DAT_00715e08 + 1;
  } while (DAT_00715e08 == 0);
  local_688 = DAT_00715e08;
  local_4d0 = &local_688;
  local_4c8 = &local_6a9;
  DAT_00715e08 = DAT_00715e08 + 1;
  (*(code *)PTR_memcpy_00713ae8)(local_4c0,param_1,0xf8);
  lVar7 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      FUN_00260240(local_4c0);
      local_3c8 = 1;
      goto LAB_00288be6;
    }
                    /* try { // try from 00288bbf to 00288bcd has its CatchHandler @ 00288c41 */
    FUN_006bb7e0(lVar7 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  (*(code *)PTR_memcpy_00713ae8)(local_1c0,&local_4d0,0x108);
  if (0x7ffffffffffffffe < (ulong)in_FS_OFFSET[-0x1f]) {
                    /* try { // try from 00288b81 to 00288b8c has its CatchHandler @ 00288d9c */
    FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e08);
    goto LAB_00288c9b;
  }
  in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + 1;
  lVar9 = in_FS_OFFSET[-0x1e];
  (*(code *)PTR_memcpy_00713ae8)(&local_3c8,&local_4d0,0x108);
  if (lVar9 == 2) {
                    /* try { // try from 00288c2f to 00288c33 has its CatchHandler @ 00288d4e */
    FUN_00260240(local_3b8);
    in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
    local_3c8 = 0;
LAB_00288be6:
    local_680 = &local_3c8;
    local_678 = &LAB_006df660;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00164205,&local_680,&PTR_s_src_acp_backend_rs_00708330);
  }
  puVar1 = *(undefined1 **)CONCAT71(uStack_3c7,local_3c8);
  local_658 = puVar1;
  if ((int)lVar9 == 1) {
    plVar2 = (long *)in_FS_OFFSET[-0x1d];
    LOCK();
    lVar7 = *plVar2;
    *plVar2 = *plVar2 + 1;
    UNLOCK();
    if (*plVar2 == 0 || SCARRY8(lVar7,1) != *plVar2 < 0) {
LAB_00288c9b:
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    plVar3 = (long *)plVar2[0x62];
    local_6a0 = 0;
    uStack_69c = 0;
    uStack_698 = 0;
    uStack_694 = 0;
    if (plVar3 != (long *)0x0) {
      LOCK();
      lVar7 = *plVar3;
      *plVar3 = *plVar3 + 1;
      UNLOCK();
      if (*plVar3 == 0 || SCARRY8(lVar7,1) != *plVar3 < 0) goto LAB_00288c9b;
      local_6a0 = (undefined4)plVar2[0x62];
      uStack_69c = *(undefined4 *)((long)plVar2 + 0x314);
      uStack_698 = (undefined4)plVar2[99];
      uStack_694 = *(undefined4 *)((long)plVar2 + 0x31c);
    }
    puVar5 = PTR_memcpy_00713ae8;
    (*(code *)PTR_memcpy_00713ae8)(local_2b8,param_1,0xf8);
    local_680 = (undefined1 *)0xcc;
    local_678 = (undefined1 *)0x0;
    local_670 = &PTR_LAB_0070af10;
    local_668 = 0;
    local_650 = 0;
    local_660 = plVar2;
    (*(code *)puVar5)(local_64c,local_2bc,0xfc);
    local_550 = 0;
    uStack_548 = 0;
    local_540 = 0;
    local_530 = local_6a0;
    uStack_52c = uStack_69c;
    uStack_528 = uStack_698;
    uStack_524 = uStack_694;
    local_6a8 = 0;
    iVar6 = (*(code *)PTR_posix_memalign_00713b28)(&local_6a8,0x80,0x180);
    lVar9 = local_6a8;
    if ((iVar6 != 0) || (local_6a8 == 0)) {
                    /* try { // try from 00288b92 to 00288ba0 has its CatchHandler @ 00288d76 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(0x80,0x180);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_6a8,&local_680,0x180);
                    /* try { // try from 00288970 to 0028897d has its CatchHandler @ 00288d29 */
    lVar7 = FUN_00497dc0(plVar2 + 0x3e,lVar9,lVar9);
    local_680 = puVar1;
    if (plVar2[0x60] != 0) {
                    /* try { // try from 002889af to 002889b9 has its CatchHandler @ 00288cd0 */
      (**(code **)(plVar2[0x61] + 0x28))
                (plVar2[0x60] + (*(long *)(plVar2[0x61] + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,
                 &local_680);
    }
    if (lVar7 != 0) {
                    /* try { // try from 002889c7 to 002889d3 has its CatchHandler @ 00288c5b */
      FUN_006f4c60(plVar2 + 0x10,lVar7,0);
    }
  }
  else {
    plVar2 = (long *)in_FS_OFFSET[-0x1d];
    LOCK();
    lVar9 = *plVar2;
    *plVar2 = *plVar2 + 1;
    UNLOCK();
    if (*plVar2 == 0 || SCARRY8(lVar9,1) != *plVar2 < 0) goto LAB_00288c9b;
    plVar3 = (long *)plVar2[0x42];
    local_6a0 = 0;
    uStack_69c = 0;
    uStack_698 = 0;
    uStack_694 = 0;
    if (plVar3 != (long *)0x0) {
      LOCK();
      lVar9 = *plVar3;
      *plVar3 = *plVar3 + 1;
      UNLOCK();
      if (*plVar3 == 0 || SCARRY8(lVar9,1) != *plVar3 < 0) goto LAB_00288c9b;
      local_6a0 = (undefined4)plVar2[0x42];
      uStack_69c = *(undefined4 *)((long)plVar2 + 0x214);
      uStack_698 = (undefined4)plVar2[0x43];
      uStack_694 = *(undefined4 *)((long)plVar2 + 0x21c);
    }
    puVar5 = PTR_memcpy_00713ae8;
    (*(code *)PTR_memcpy_00713ae8)(local_2b8,param_1,0xf8);
    local_680 = (undefined1 *)0xcc;
    local_678 = (undefined1 *)0x0;
    local_670 = &PTR_LAB_0070aec0;
    local_668 = 0;
    local_650 = 0;
    local_660 = plVar2;
    (*(code *)puVar5)(local_64c,local_2bc,0xfc);
    local_550 = 0;
    uStack_548 = 0;
    local_540 = 0;
    local_530 = local_6a0;
    uStack_52c = uStack_69c;
    uStack_528 = uStack_698;
    uStack_524 = uStack_694;
    local_6a8 = 0;
    iVar6 = (*(code *)PTR_posix_memalign_00713b28)(&local_6a8,0x80,0x180);
    lVar9 = local_6a8;
    if ((iVar6 != 0) || (local_6a8 == 0)) {
                    /* try { // try from 00288ba6 to 00288bb4 has its CatchHandler @ 00288d5f */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(0x80,0x180);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_6a8,&local_680,0x180);
                    /* try { // try from 00288b08 to 00288b15 has its CatchHandler @ 00288d04 */
    lVar8 = FUN_00497dc0(plVar2 + 0x27,lVar9,lVar9);
    local_680 = puVar1;
    if (plVar2[0x40] != 0) {
                    /* try { // try from 00288b47 to 00288b51 has its CatchHandler @ 00288c60 */
      (**(code **)(plVar2[0x41] + 0x28))
                (plVar2[0x40] + (*(long *)(plVar2[0x41] + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,
                 &local_680);
    }
    if (lVar8 != 0) {
                    /* try { // try from 00288b57 to 00288b65 has its CatchHandler @ 00288c56 */
      FUN_006f7100(lVar7 + -0xe8,lVar8);
    }
  }
  in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
  return lVar9;
}

