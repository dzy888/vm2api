// FUN_00287f90

long FUN_00287f90(undefined8 param_1)

{
  undefined1 *puVar1;
  long *plVar2;
  long *plVar3;
  code *pcVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined1 uVar9;
  long lVar10;
  long *in_FS_OFFSET;
  undefined1 local_53a9;
  long local_53a8;
  undefined4 local_53a0;
  undefined4 uStack_539c;
  undefined4 uStack_5398;
  undefined4 uStack_5394;
  long local_5388;
  undefined1 *local_5380;
  undefined1 *local_5378;
  undefined **local_5370;
  undefined8 local_5368;
  long *local_5360;
  undefined1 *local_5358;
  undefined4 local_5350;
  undefined1 local_534c [844];
  undefined8 local_5000;
  undefined8 local_4300;
  undefined8 uStack_42f8;
  undefined8 local_42f0;
  undefined4 local_42e0;
  undefined4 uStack_42dc;
  undefined4 uStack_42d8;
  undefined4 uStack_42d4;
  long *local_4210;
  undefined1 *local_4208;
  undefined1 local_4200 [32];
  long *local_41e0;
  undefined8 local_4000;
  char local_31c0;
  undefined1 local_31b8;
  undefined7 uStack_31b7;
  undefined1 local_31a8 [32];
  long *local_3188;
  undefined8 local_3000;
  char local_2168;
  undefined1 local_215c [4];
  undefined1 local_2158 [344];
  undefined8 local_2000;
  undefined1 local_1110 [272];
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
  local_5388 = DAT_00715e08;
  local_4210 = &local_5388;
  local_4208 = &local_53a9;
  DAT_00715e08 = DAT_00715e08 + 1;
  (*(code *)PTR_memcpy_00713ae8)(local_4200,param_1,0x1048);
  lVar7 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      uVar9 = 1;
      if (local_31c0 == '\0') {
                    /* try { // try from 002884a9 to 002884b0 has its CatchHandler @ 002886a8 */
        FUN_00282350(local_4200);
      }
      else {
        if (local_31c0 != '\x03') goto LAB_002884cc;
                    /* try { // try from 0028849f to 002884a6 has its CatchHandler @ 002886aa */
        FUN_00282350(local_4200);
      }
      LOCK();
      *local_41e0 = *local_41e0 + -1;
      UNLOCK();
      if (*local_41e0 == 0) {
        FUN_00554b20(local_41e0);
      }
      goto LAB_002884cc;
    }
                    /* try { // try from 0028846f to 0028847d has its CatchHandler @ 0028855d */
    FUN_006bb7e0(lVar7 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  (*(code *)PTR_memcpy_00713ae8)(local_1110,&local_4210,0x1058);
  if (0x7ffffffffffffffe < (ulong)in_FS_OFFSET[-0x1f]) {
                    /* try { // try from 00288431 to 0028843c has its CatchHandler @ 0028870d */
    FUN_0065c950(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711e08);
    goto LAB_002885f1;
  }
  in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + 1;
  lVar10 = in_FS_OFFSET[-0x1e];
  (*(code *)PTR_memcpy_00713ae8)(&local_31b8,&local_4210,0x1058);
  if (lVar10 != 2) {
    puVar1 = *(undefined1 **)CONCAT71(uStack_31b7,local_31b8);
    local_5358 = puVar1;
    if ((int)lVar10 == 1) {
      plVar2 = (long *)in_FS_OFFSET[-0x1d];
      LOCK();
      lVar7 = *plVar2;
      *plVar2 = *plVar2 + 1;
      UNLOCK();
      if (*plVar2 == 0 || SCARRY8(lVar7,1) != *plVar2 < 0) {
LAB_002885f1:
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      plVar3 = (long *)plVar2[0x62];
      local_53a0 = 0;
      uStack_539c = 0;
      uStack_5398 = 0;
      uStack_5394 = 0;
      if (plVar3 != (long *)0x0) {
        LOCK();
        lVar7 = *plVar3;
        *plVar3 = *plVar3 + 1;
        UNLOCK();
        if (*plVar3 == 0 || SCARRY8(lVar7,1) != *plVar3 < 0) goto LAB_002885f1;
        local_53a0 = (undefined4)plVar2[0x62];
        uStack_539c = *(undefined4 *)((long)plVar2 + 0x314);
        uStack_5398 = (undefined4)plVar2[99];
        uStack_5394 = *(undefined4 *)((long)plVar2 + 0x31c);
      }
      puVar5 = PTR_memcpy_00713ae8;
      (*(code *)PTR_memcpy_00713ae8)(local_2158,param_1,0x1048);
      local_5380 = (undefined1 *)0xcc;
      local_5378 = (undefined1 *)0x0;
      local_5370 = &PTR_LAB_0070ae70;
      local_5368 = 0;
      local_5350 = 0;
      local_5360 = plVar2;
      (*(code *)puVar5)(local_534c,local_215c,0x104c);
      local_4300 = 0;
      uStack_42f8 = 0;
      local_42f0 = 0;
      local_42e0 = local_53a0;
      uStack_42dc = uStack_539c;
      uStack_42d8 = uStack_5398;
      uStack_42d4 = uStack_5394;
      local_53a8 = 0;
      iVar6 = (*(code *)PTR_posix_memalign_00713b28)(&local_53a8,0x80,0x1100);
      lVar10 = local_53a8;
      if ((iVar6 != 0) || (local_53a8 == 0)) {
                    /* try { // try from 00288442 to 00288450 has its CatchHandler @ 002886e7 */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(0x80,0x1100);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_53a8,&local_5380,0x1100);
                    /* try { // try from 00288220 to 0028822d has its CatchHandler @ 00288683 */
      lVar7 = FUN_00497dc0(plVar2 + 0x3e,lVar10,lVar10);
      local_5380 = puVar1;
      if (plVar2[0x60] != 0) {
                    /* try { // try from 0028825f to 00288269 has its CatchHandler @ 00288626 */
        (**(code **)(plVar2[0x61] + 0x28))
                  (plVar2[0x60] + (*(long *)(plVar2[0x61] + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,
                   &local_5380);
      }
      if (lVar7 != 0) {
                    /* try { // try from 00288277 to 00288283 has its CatchHandler @ 002885b1 */
        FUN_006f4c60(plVar2 + 0x10,lVar7,0);
      }
    }
    else {
      plVar2 = (long *)in_FS_OFFSET[-0x1d];
      LOCK();
      lVar10 = *plVar2;
      *plVar2 = *plVar2 + 1;
      UNLOCK();
      if (*plVar2 == 0 || SCARRY8(lVar10,1) != *plVar2 < 0) goto LAB_002885f1;
      plVar3 = (long *)plVar2[0x42];
      local_53a0 = 0;
      uStack_539c = 0;
      uStack_5398 = 0;
      uStack_5394 = 0;
      if (plVar3 != (long *)0x0) {
        LOCK();
        lVar10 = *plVar3;
        *plVar3 = *plVar3 + 1;
        UNLOCK();
        if (*plVar3 == 0 || SCARRY8(lVar10,1) != *plVar3 < 0) goto LAB_002885f1;
        local_53a0 = (undefined4)plVar2[0x42];
        uStack_539c = *(undefined4 *)((long)plVar2 + 0x214);
        uStack_5398 = (undefined4)plVar2[0x43];
        uStack_5394 = *(undefined4 *)((long)plVar2 + 0x21c);
      }
      puVar5 = PTR_memcpy_00713ae8;
      (*(code *)PTR_memcpy_00713ae8)(local_2158,param_1,0x1048);
      local_5380 = (undefined1 *)0xcc;
      local_5378 = (undefined1 *)0x0;
      local_5370 = &PTR_LAB_0070ae20;
      local_5368 = 0;
      local_5350 = 0;
      local_5360 = plVar2;
      (*(code *)puVar5)(local_534c,local_215c,0x104c);
      local_4300 = 0;
      uStack_42f8 = 0;
      local_42f0 = 0;
      local_42e0 = local_53a0;
      uStack_42dc = uStack_539c;
      uStack_42d8 = uStack_5398;
      uStack_42d4 = uStack_5394;
      local_53a8 = 0;
      iVar6 = (*(code *)PTR_posix_memalign_00713b28)(&local_53a8,0x80,0x1100);
      lVar10 = local_53a8;
      if ((iVar6 != 0) || (local_53a8 == 0)) {
                    /* try { // try from 00288456 to 00288464 has its CatchHandler @ 002886d0 */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(0x80,0x1100);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_53a8,&local_5380,0x1100);
                    /* try { // try from 002883b8 to 002883c5 has its CatchHandler @ 0028865a */
      lVar8 = FUN_00497dc0(plVar2 + 0x27,lVar10,lVar10);
      local_5380 = puVar1;
      if (plVar2[0x40] != 0) {
                    /* try { // try from 002883f7 to 00288401 has its CatchHandler @ 002885b6 */
        (**(code **)(plVar2[0x41] + 0x28))
                  (plVar2[0x40] + (*(long *)(plVar2[0x41] + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,
                   &local_5380);
      }
      if (lVar8 != 0) {
                    /* try { // try from 00288407 to 00288415 has its CatchHandler @ 002885ac */
        FUN_006f7100(lVar7 + -0xe8,lVar8);
      }
    }
    in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
    return lVar10;
  }
  if (local_2168 == '\0') {
                    /* try { // try from 0028852d to 00288531 has its CatchHandler @ 00288577 */
    FUN_00282350(local_31a8);
LAB_00288532:
    LOCK();
    *local_3188 = *local_3188 + -1;
    UNLOCK();
    if (*local_3188 == 0) {
      FUN_00554b20(local_3188);
    }
  }
  else if (local_2168 == '\x03') {
                    /* try { // try from 00288526 to 0028852a has its CatchHandler @ 00288579 */
    FUN_00282350(local_31a8);
    goto LAB_00288532;
  }
  in_FS_OFFSET[-0x1f] = in_FS_OFFSET[-0x1f] + -1;
  uVar9 = 0;
LAB_002884cc:
  local_5380 = &local_31b8;
  local_5378 = &LAB_006df660;
  local_31b8 = uVar9;
                    /* WARNING: Subroutine does not return */
  FUN_00658950(&DAT_00164205,&local_5380,&PTR_s_src_acp_backend_rs_00708318);
}

