// FUN_00288dc0

long FUN_00288dc0(undefined8 param_1)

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
  undefined1 local_f29;
  long local_f28;
  undefined4 local_f20;
  undefined4 uStack_f1c;
  undefined4 uStack_f18;
  undefined4 uStack_f14;
  long local_f08;
  undefined1 *local_f00;
  undefined1 *local_ef8;
  undefined **local_ef0;
  undefined8 local_ee8;
  long *local_ee0;
  undefined1 *local_ed8;
  undefined4 local_ed0;
  undefined1 local_ecc [676];
  undefined8 local_c28;
  undefined8 uStack_c20;
  undefined8 local_c18;
  undefined4 local_c08;
  undefined4 uStack_c04;
  undefined4 uStack_c00;
  undefined4 uStack_bfc;
  long *local_b70;
  undefined1 *local_b68;
  undefined1 local_b60 [672];
  undefined1 local_8c0;
  undefined7 uStack_8bf;
  undefined1 local_8b0 [676];
  undefined1 local_60c [4];
  undefined1 local_608 [672];
  undefined1 local_368 [824];
  
  lVar7 = DAT_00715e08;
  do {
    DAT_00715e08 = lVar7;
    LOCK();
    UNLOCK();
    lVar7 = DAT_00715e08 + 1;
  } while (DAT_00715e08 == 0);
  local_f08 = DAT_00715e08;
  local_b70 = &local_f08;
  local_b68 = &local_f29;
  DAT_00715e08 = DAT_00715e08 + 1;
  (*(code *)PTR_memcpy_00713ae8)(local_b60,param_1,0x2a0);
  lVar7 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      FUN_002605c0(local_b60);
      local_8c0 = 1;
      goto LAB_00289276;
    }
                    /* try { // try from 0028924f to 0028925d has its CatchHandler @ 002892d1 */
    FUN_006bb7e0(lVar7 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  (*(code *)PTR_memcpy_00713ae8)(local_368,&local_b70,0x2b0);
  if (0x7ffffffffffffffe < (ulong)in_FS_OFFSET[-0x1f]) {
                    /* try { // try from 00289211 to 0028921c has its CatchHandler @ 0028942c */
    FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e08);
    goto LAB_0028932b;
  }
  in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + 1;
  lVar9 = in_FS_OFFSET[-0x1e];
  (*(code *)PTR_memcpy_00713ae8)(&local_8c0,&local_b70,0x2b0);
  if (lVar9 == 2) {
                    /* try { // try from 002892bf to 002892c3 has its CatchHandler @ 002893de */
    FUN_002605c0(local_8b0);
    in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
    local_8c0 = 0;
LAB_00289276:
    local_f00 = &local_8c0;
    local_ef8 = &LAB_006df660;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00164205,&local_f00,&PTR_s_src_acp_backend_rs_00708360);
  }
  puVar1 = *(undefined1 **)CONCAT71(uStack_8bf,local_8c0);
  local_ed8 = puVar1;
  if ((int)lVar9 == 1) {
    plVar2 = (long *)in_FS_OFFSET[-0x1d];
    LOCK();
    lVar7 = *plVar2;
    *plVar2 = *plVar2 + 1;
    UNLOCK();
    if (*plVar2 == 0 || SCARRY8(lVar7,1) != *plVar2 < 0) {
LAB_0028932b:
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    plVar3 = (long *)plVar2[0x62];
    local_f20 = 0;
    uStack_f1c = 0;
    uStack_f18 = 0;
    uStack_f14 = 0;
    if (plVar3 != (long *)0x0) {
      LOCK();
      lVar7 = *plVar3;
      *plVar3 = *plVar3 + 1;
      UNLOCK();
      if (*plVar3 == 0 || SCARRY8(lVar7,1) != *plVar3 < 0) goto LAB_0028932b;
      local_f20 = (undefined4)plVar2[0x62];
      uStack_f1c = *(undefined4 *)((long)plVar2 + 0x314);
      uStack_f18 = (undefined4)plVar2[99];
      uStack_f14 = *(undefined4 *)((long)plVar2 + 0x31c);
    }
    puVar5 = PTR_memcpy_00713ae8;
    (*(code *)PTR_memcpy_00713ae8)(local_608,param_1,0x2a0);
    local_f00 = (undefined1 *)0xcc;
    local_ef8 = (undefined1 *)0x0;
    local_ef0 = &PTR_LAB_0070afb0;
    local_ee8 = 0;
    local_ed0 = 0;
    local_ee0 = plVar2;
    (*(code *)puVar5)(local_ecc,local_60c,0x2a4);
    local_c28 = 0;
    uStack_c20 = 0;
    local_c18 = 0;
    local_c08 = local_f20;
    uStack_c04 = uStack_f1c;
    uStack_c00 = uStack_f18;
    uStack_bfc = uStack_f14;
    local_f28 = 0;
    iVar6 = (*(code *)PTR_posix_memalign_00713b28)(&local_f28,0x80,0x380);
    lVar9 = local_f28;
    if ((iVar6 != 0) || (local_f28 == 0)) {
                    /* try { // try from 00289222 to 00289230 has its CatchHandler @ 00289406 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(0x80,0x380);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_f28,&local_f00,0x380);
                    /* try { // try from 00289000 to 0028900d has its CatchHandler @ 002893b9 */
    lVar7 = FUN_00497dc0(plVar2 + 0x3e,lVar9,lVar9);
    local_f00 = puVar1;
    if (plVar2[0x60] != 0) {
                    /* try { // try from 0028903f to 00289049 has its CatchHandler @ 00289360 */
      (**(code **)(plVar2[0x61] + 0x28))
                (plVar2[0x60] + (*(long *)(plVar2[0x61] + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,
                 &local_f00);
    }
    if (lVar7 != 0) {
                    /* try { // try from 00289057 to 00289063 has its CatchHandler @ 002892eb */
      FUN_006f4c60(plVar2 + 0x10,lVar7,0);
    }
  }
  else {
    plVar2 = (long *)in_FS_OFFSET[-0x1d];
    LOCK();
    lVar9 = *plVar2;
    *plVar2 = *plVar2 + 1;
    UNLOCK();
    if (*plVar2 == 0 || SCARRY8(lVar9,1) != *plVar2 < 0) goto LAB_0028932b;
    plVar3 = (long *)plVar2[0x42];
    local_f20 = 0;
    uStack_f1c = 0;
    uStack_f18 = 0;
    uStack_f14 = 0;
    if (plVar3 != (long *)0x0) {
      LOCK();
      lVar9 = *plVar3;
      *plVar3 = *plVar3 + 1;
      UNLOCK();
      if (*plVar3 == 0 || SCARRY8(lVar9,1) != *plVar3 < 0) goto LAB_0028932b;
      local_f20 = (undefined4)plVar2[0x42];
      uStack_f1c = *(undefined4 *)((long)plVar2 + 0x214);
      uStack_f18 = (undefined4)plVar2[0x43];
      uStack_f14 = *(undefined4 *)((long)plVar2 + 0x21c);
    }
    puVar5 = PTR_memcpy_00713ae8;
    (*(code *)PTR_memcpy_00713ae8)(local_608,param_1,0x2a0);
    local_f00 = (undefined1 *)0xcc;
    local_ef8 = (undefined1 *)0x0;
    local_ef0 = &PTR_LAB_0070af60;
    local_ee8 = 0;
    local_ed0 = 0;
    local_ee0 = plVar2;
    (*(code *)puVar5)(local_ecc,local_60c,0x2a4);
    local_c28 = 0;
    uStack_c20 = 0;
    local_c18 = 0;
    local_c08 = local_f20;
    uStack_c04 = uStack_f1c;
    uStack_c00 = uStack_f18;
    uStack_bfc = uStack_f14;
    local_f28 = 0;
    iVar6 = (*(code *)PTR_posix_memalign_00713b28)(&local_f28,0x80,0x380);
    lVar9 = local_f28;
    if ((iVar6 != 0) || (local_f28 == 0)) {
                    /* try { // try from 00289236 to 00289244 has its CatchHandler @ 002893ef */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(0x80,0x380);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_f28,&local_f00,0x380);
                    /* try { // try from 00289198 to 002891a5 has its CatchHandler @ 00289394 */
    lVar8 = FUN_00497dc0(plVar2 + 0x27,lVar9,lVar9);
    local_f00 = puVar1;
    if (plVar2[0x40] != 0) {
                    /* try { // try from 002891d7 to 002891e1 has its CatchHandler @ 002892f0 */
      (**(code **)(plVar2[0x41] + 0x28))
                (plVar2[0x40] + (*(long *)(plVar2[0x41] + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,
                 &local_f00);
    }
    if (lVar8 != 0) {
                    /* try { // try from 002891e7 to 002891f5 has its CatchHandler @ 002892e6 */
      FUN_006f7100(lVar7 + -0xe8,lVar8);
    }
  }
  in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
  return lVar9;
}

