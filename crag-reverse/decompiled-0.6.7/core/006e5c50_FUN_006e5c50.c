// FUN_006e5c50

ulong FUN_006e5c50(ulong *param_1,long param_2,int param_3)

{
  ulong *puVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  ulong uVar5;
  ulong uVar6;
  bool bVar7;
  ulong local_40;
  ulong *local_38;
  undefined1 *local_30;
  byte local_28;
  
  uVar5 = 2;
  LOCK();
  uVar6 = *param_1;
  if (uVar6 == 2) {
    *param_1 = 0;
  }
  else {
    uVar5 = uVar6;
  }
  UNLOCK();
  if (uVar6 == 2) {
    return uVar5;
  }
  if (param_2 == 0 && param_3 == 0) {
    return CONCAT71((int7)(uVar5 >> 8),param_2 == 0);
  }
  puVar1 = param_1 + 1;
  LOCK();
  bVar7 = (int)param_1[1] == 0;
  if (bVar7) {
    *(int *)(param_1 + 1) = 1;
  }
  UNLOCK();
  if (!bVar7) {
    FUN_00694de0(puVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar3 = 0;
  }
  else {
    bVar3 = FUN_00694c00();
    bVar3 = bVar3 ^ 1;
  }
  local_40 = 0;
  LOCK();
  uVar6 = *param_1;
  if (uVar6 == 0) {
    *param_1 = 1;
  }
  else {
    local_40 = uVar6;
  }
  UNLOCK();
  if (uVar6 == 0) {
                    /* try { // try from 006e5ccd to 006e5cdc has its CatchHandler @ 006e5e92 */
    local_28 = FUN_006be270(param_1 + 2,puVar1,param_2,param_3);
    if (*(char *)((long)param_1 + 0xc) != '\0') {
      local_28 = local_28 ^ 1;
      local_30 = (undefined1 *)CONCAT71(local_30._1_7_,bVar3);
                    /* try { // try from 006e5e06 to 006e5e29 has its CatchHandler @ 006e5e96 */
      local_38 = puVar1;
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_38,&PTR_FUN_007121b0,
                   &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712c38);
    }
    LOCK();
    local_40 = *param_1;
    *param_1 = 0;
    UNLOCK();
    if (1 < local_40 - 1) {
      local_38 = &local_40;
      local_30 = &LAB_00659a30;
                    /* try { // try from 006e5e47 to 006e5e5e has its CatchHandler @ 006e5e94 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_001646bf,&local_38,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712c50);
    }
    if (((bVar3 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
      *(undefined1 *)((long)param_1 + 0xc) = 1;
    }
    LOCK();
    uVar2 = (uint)*puVar1;
    *(uint *)puVar1 = 0;
    uVar6 = (ulong)uVar2;
    UNLOCK();
  }
  else {
    if (local_40 != 2) {
      local_38 = &local_40;
      local_30 = &LAB_00659a30;
                    /* try { // try from 006e5ddc to 006e5df3 has its CatchHandler @ 006e5eab */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_00167067,&local_38,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712c68);
    }
    LOCK();
    uVar6 = *param_1;
    *param_1 = 0;
    UNLOCK();
    if (((bVar3 == 0) && (uVar6 = DAT_00715f68, (DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (uVar6 = FUN_00694c00(), (char)uVar6 == '\0')) {
      *(undefined1 *)((long)param_1 + 0xc) = 1;
    }
    LOCK();
    uVar2 = (uint)*puVar1;
    *(uint *)puVar1 = 0;
    UNLOCK();
  }
  if (uVar2 == 2) {
    uVar6 = (*(code *)PTR_syscall_00713b00)(0xca,puVar1,0x81,1);
    return uVar6;
  }
  return uVar6;
}

