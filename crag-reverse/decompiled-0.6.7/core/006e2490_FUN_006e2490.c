// FUN_006e2490

void FUN_006e2490(long *param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined *puVar6;
  byte bVar7;
  char cVar8;
  long lVar9;
  int *piVar10;
  undefined1 **ppuVar11;
  bool bVar12;
  long *local_58;
  undefined1 *local_50 [2];
  long *local_40;
  long local_38;
  
  LOCK();
  lVar3 = *param_1;
  if (lVar3 == 2) {
    *param_1 = 0;
  }
  UNLOCK();
  if (lVar3 == 2) {
    return;
  }
  local_40 = param_1 + 1;
  LOCK();
  bVar12 = (int)param_1[1] == 0;
  if (bVar12) {
    *(int *)(param_1 + 1) = 1;
  }
  UNLOCK();
  if (!bVar12) {
    FUN_00694de0(local_40);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar7 = 0;
  }
  else {
    bVar7 = FUN_00694c00();
    bVar7 = bVar7 ^ 1;
  }
  local_38 = 0;
  LOCK();
  lVar3 = *param_1;
  if (lVar3 == 0) {
    *param_1 = 1;
  }
  else {
    local_38 = lVar3;
  }
  puVar6 = PTR___errno_location_00713b48;
  puVar5 = PTR_syscall_00713b00;
  UNLOCK();
  if (lVar3 == 0) {
    plVar1 = param_1 + 2;
    do {
      lVar3 = *plVar1;
      LOCK();
      lVar9 = param_1[1];
      *(int *)(param_1 + 1) = 0;
      UNLOCK();
      if ((int)lVar9 == 2) {
        (*(code *)puVar5)(0xca,param_1 + 1,0x81,1);
      }
      local_58 = (long *)0x0;
      while ((int)*plVar1 == (int)lVar3) {
        ppuVar11 = (undefined1 **)0x0;
        if ((char)local_58 != '\0') {
          ppuVar11 = local_50;
        }
        lVar9 = (*(code *)puVar5)(0xca,plVar1,0x89,(int)lVar3,ppuVar11,0,0xffffffff);
        if ((-1 < lVar9) || (piVar10 = (int *)(*(code *)puVar6)(), *piVar10 != 4)) break;
      }
      plVar2 = param_1 + 1;
      LOCK();
      bVar12 = (int)*plVar2 == 0;
      if (bVar12) {
        *(int *)plVar2 = 1;
      }
      UNLOCK();
      if (bVar12) {
        cVar8 = *(char *)((long)param_1 + 0xc);
      }
      else {
        FUN_00694de0(plVar2);
        cVar8 = *(char *)((long)param_1 + 0xc);
      }
      if (cVar8 != '\0') {
        local_58 = param_1 + 1;
        uVar4 = (ulong)local_50[0] >> 8;
        local_50[0] = (undefined1 *)CONCAT71((int7)uVar4,bVar7);
                    /* try { // try from 006e25ef to 006e2612 has its CatchHandler @ 006e271f */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_58,&PTR_FUN_00712130,
                     &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712c80);
      }
      LOCK();
      lVar3 = *param_1;
      if (lVar3 == 2) {
        *param_1 = 0;
      }
      UNLOCK();
    } while (lVar3 != 2);
  }
  else {
    if (local_38 != 2) {
      local_58 = &local_38;
      local_50[0] = &LAB_00659a30;
                    /* try { // try from 006e26d2 to 006e26e9 has its CatchHandler @ 006e2707 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_001630ed,&local_58,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712c98);
    }
    LOCK();
    *param_1 = 0;
    UNLOCK();
  }
  if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
    *(undefined1 *)((long)param_1 + 0xc) = 1;
  }
  param_1 = param_1 + 1;
  LOCK();
  lVar3 = *param_1;
  *(int *)param_1 = 0;
  UNLOCK();
  if ((int)lVar3 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x81,1);
    return;
  }
  return;
}

