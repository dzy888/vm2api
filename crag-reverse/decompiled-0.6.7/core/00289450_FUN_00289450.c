// FUN_00289450

long FUN_00289450(undefined8 param_1)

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
  undefined1 local_5b29;
  long local_5b28;
  undefined4 local_5b20;
  undefined4 uStack_5b1c;
  undefined4 uStack_5b18;
  undefined4 uStack_5b14;
  long local_5b08;
  undefined1 *local_5b00;
  undefined1 *local_5af8;
  undefined **local_5af0;
  undefined8 local_5ae8;
  long *local_5ae0;
  undefined1 *local_5ad8;
  undefined4 local_5ad0;
  undefined1 local_5acc [2764];
  undefined8 local_5000;
  undefined8 local_4900;
  undefined8 uStack_48f8;
  undefined8 local_48f0;
  undefined4 local_48e0;
  undefined4 uStack_48dc;
  undefined4 uStack_48d8;
  undefined4 uStack_48d4;
  long *local_4810;
  undefined1 *local_4808;
  undefined1 local_4800 [2048];
  undefined8 local_4000;
  undefined1 local_3638;
  undefined7 uStack_3637;
  undefined1 local_3628 [1576];
  undefined8 local_3000;
  undefined1 local_245c [4];
  undefined1 local_2458 [1112];
  undefined8 local_2000;
  undefined1 local_1290 [16];
  undefined1 local_1280 [640];
  undefined8 local_1000;
  
  local_1000 = 0;
  local_2000 = 0;
  local_3000 = 0;
  local_4000 = 0;
  local_5000 = 0;
  lVar7 = DAT_00715e08;
  do {
    DAT_00715e08 = lVar7;
    LOCK();
    UNLOCK();
    lVar7 = DAT_00715e08 + 1;
  } while (DAT_00715e08 == 0);
  local_5b08 = DAT_00715e08;
  local_4810 = &local_5b08;
  local_4808 = &local_5b29;
  DAT_00715e08 = DAT_00715e08 + 1;
  (*(code *)PTR_memcpy_00713ae8)(local_4800,param_1,0x11c8);
  lVar7 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      FUN_00270950(local_4800);
      local_3638 = 1;
      goto LAB_00289958;
    }
                    /* try { // try from 00289931 to 0028993f has its CatchHandler @ 002899b3 */
    FUN_006bb7e0(lVar7 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  (*(code *)PTR_memcpy_00713ae8)(local_1290,&local_4810,0x11d8);
  if (0x7ffffffffffffffe < (ulong)in_FS_OFFSET[-0x1f]) {
                    /* try { // try from 002898f3 to 002898fe has its CatchHandler @ 00289b0e */
    FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e08);
    goto LAB_00289a0d;
  }
  in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + 1;
  lVar9 = in_FS_OFFSET[-0x1e];
  (*(code *)PTR_memcpy_00713ae8)(&local_3638,&local_4810,0x11d8);
  if (lVar9 == 2) {
                    /* try { // try from 002899a1 to 002899a5 has its CatchHandler @ 00289ac0 */
    FUN_00270950(local_3628);
    in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
    local_3638 = 0;
LAB_00289958:
    local_5b00 = &local_3638;
    local_5af8 = &LAB_006df660;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00164205,&local_5b00,&PTR_s_src_pool_rs_00707c10);
  }
  puVar1 = *(undefined1 **)CONCAT71(uStack_3637,local_3638);
  local_5ad8 = puVar1;
  if ((int)lVar9 == 1) {
    plVar2 = (long *)in_FS_OFFSET[-0x1d];
    LOCK();
    lVar7 = *plVar2;
    *plVar2 = *plVar2 + 1;
    UNLOCK();
    if (*plVar2 == 0 || SCARRY8(lVar7,1) != *plVar2 < 0) {
LAB_00289a0d:
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    plVar3 = (long *)plVar2[0x62];
    local_5b20 = 0;
    uStack_5b1c = 0;
    uStack_5b18 = 0;
    uStack_5b14 = 0;
    if (plVar3 != (long *)0x0) {
      LOCK();
      lVar7 = *plVar3;
      *plVar3 = *plVar3 + 1;
      UNLOCK();
      if (*plVar3 == 0 || SCARRY8(lVar7,1) != *plVar3 < 0) goto LAB_00289a0d;
      local_5b20 = (undefined4)plVar2[0x62];
      uStack_5b1c = *(undefined4 *)((long)plVar2 + 0x314);
      uStack_5b18 = (undefined4)plVar2[99];
      uStack_5b14 = *(undefined4 *)((long)plVar2 + 0x31c);
    }
    puVar5 = PTR_memcpy_00713ae8;
    (*(code *)PTR_memcpy_00713ae8)(local_2458,local_1280,0x11c8);
    local_5b00 = (undefined1 *)0xcc;
    local_5af8 = (undefined1 *)0x0;
    local_5af0 = &PTR_LAB_0070b410;
    local_5ae8 = 0;
    local_5ad0 = 0;
    local_5ae0 = plVar2;
    (*(code *)puVar5)(local_5acc,local_245c,0x11cc);
    local_4900 = 0;
    uStack_48f8 = 0;
    local_48f0 = 0;
    local_48e0 = local_5b20;
    uStack_48dc = uStack_5b1c;
    uStack_48d8 = uStack_5b18;
    uStack_48d4 = uStack_5b14;
    local_5b28 = 0;
    iVar6 = (*(code *)PTR_posix_memalign_00713b28)(&local_5b28,0x80,0x1280);
    lVar9 = local_5b28;
    if ((iVar6 != 0) || (local_5b28 == 0)) {
                    /* try { // try from 00289904 to 00289912 has its CatchHandler @ 00289ae8 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(0x80,0x1280);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_5b28,&local_5b00,0x1280);
                    /* try { // try from 002896df to 002896ec has its CatchHandler @ 00289a9b */
    lVar7 = FUN_00497dc0(plVar2 + 0x3e,lVar9,lVar9);
    local_5b00 = puVar1;
    if (plVar2[0x60] != 0) {
                    /* try { // try from 0028971e to 00289728 has its CatchHandler @ 00289a42 */
      (**(code **)(plVar2[0x61] + 0x28))
                (plVar2[0x60] + (*(long *)(plVar2[0x61] + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,
                 &local_5b00);
    }
    if (lVar7 != 0) {
                    /* try { // try from 00289736 to 00289742 has its CatchHandler @ 002899cd */
      FUN_006f4c60(plVar2 + 0x10,lVar7,0);
    }
  }
  else {
    plVar2 = (long *)in_FS_OFFSET[-0x1d];
    LOCK();
    lVar9 = *plVar2;
    *plVar2 = *plVar2 + 1;
    UNLOCK();
    if (*plVar2 == 0 || SCARRY8(lVar9,1) != *plVar2 < 0) goto LAB_00289a0d;
    plVar3 = (long *)plVar2[0x42];
    local_5b20 = 0;
    uStack_5b1c = 0;
    uStack_5b18 = 0;
    uStack_5b14 = 0;
    if (plVar3 != (long *)0x0) {
      LOCK();
      lVar9 = *plVar3;
      *plVar3 = *plVar3 + 1;
      UNLOCK();
      if (*plVar3 == 0 || SCARRY8(lVar9,1) != *plVar3 < 0) goto LAB_00289a0d;
      local_5b20 = (undefined4)plVar2[0x42];
      uStack_5b1c = *(undefined4 *)((long)plVar2 + 0x214);
      uStack_5b18 = (undefined4)plVar2[0x43];
      uStack_5b14 = *(undefined4 *)((long)plVar2 + 0x21c);
    }
    puVar5 = PTR_memcpy_00713ae8;
    (*(code *)PTR_memcpy_00713ae8)(local_2458,local_1280,0x11c8);
    local_5b00 = (undefined1 *)0xcc;
    local_5af8 = (undefined1 *)0x0;
    local_5af0 = &PTR_LAB_0070b3c0;
    local_5ae8 = 0;
    local_5ad0 = 0;
    local_5ae0 = plVar2;
    (*(code *)puVar5)(local_5acc,local_245c,0x11cc);
    local_4900 = 0;
    uStack_48f8 = 0;
    local_48f0 = 0;
    local_48e0 = local_5b20;
    uStack_48dc = uStack_5b1c;
    uStack_48d8 = uStack_5b18;
    uStack_48d4 = uStack_5b14;
    local_5b28 = 0;
    iVar6 = (*(code *)PTR_posix_memalign_00713b28)(&local_5b28,0x80,0x1280);
    lVar9 = local_5b28;
    if ((iVar6 != 0) || (local_5b28 == 0)) {
                    /* try { // try from 00289918 to 00289926 has its CatchHandler @ 00289ad1 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(0x80,0x1280);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_5b28,&local_5b00,0x1280);
                    /* try { // try from 0028987a to 00289887 has its CatchHandler @ 00289a76 */
    lVar8 = FUN_00497dc0(plVar2 + 0x27,lVar9,lVar9);
    local_5b00 = puVar1;
    if (plVar2[0x40] != 0) {
                    /* try { // try from 002898b9 to 002898c3 has its CatchHandler @ 002899d2 */
      (**(code **)(plVar2[0x41] + 0x28))
                (plVar2[0x40] + (*(long *)(plVar2[0x41] + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,
                 &local_5b00);
    }
    if (lVar8 != 0) {
                    /* try { // try from 002898c9 to 002898d7 has its CatchHandler @ 002899c8 */
      FUN_006f7100(lVar7 + -0xe8,lVar8);
    }
  }
  in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
  return lVar9;
}

