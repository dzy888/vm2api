// FUN_006fc210

long * FUN_006fc210(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  long *local_28;
  byte local_20;
  
  plVar1 = param_1 + 2;
  LOCK();
  bVar5 = (int)param_1[2] == 0;
  if (bVar5) {
    *(int *)(param_1 + 2) = 1;
  }
  UNLOCK();
  if (bVar5) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006fc23d;
LAB_006fc2c2:
    local_20 = FUN_00694c00();
    local_20 = local_20 ^ 1;
    cVar4 = *(char *)((long)param_1 + 0x14);
  }
  else {
    FUN_00694de0(plVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006fc2c2;
LAB_006fc23d:
    local_20 = 0;
    cVar4 = *(char *)((long)param_1 + 0x14);
  }
  if (cVar4 != '\0') {
    local_28 = plVar1;
                    /* try { // try from 006fc2e8 to 006fc309 has its CatchHandler @ 006fc385 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_28,&PTR_FUN_007132b0,
                 &PTR_s__work_vendor_tokio_util_0_7_20_s_00713390);
  }
  if (param_1[8] == 0) {
                    /* try { // try from 006fc30c to 006fc323 has its CatchHandler @ 006fc36e */
                    /* WARNING: Subroutine does not return */
    FUN_0065a970("assertion failed: locked_node.num_handles > 0",0x2d,
                 &PTR_s__work_vendor_tokio_util_0_7_20_s_007133a8);
  }
  param_1[8] = param_1[8] + 1;
  if (((local_20 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
    *(undefined1 *)((long)param_1 + 0x14) = 1;
  }
  LOCK();
  lVar3 = *plVar1;
  *(int *)plVar1 = 0;
  UNLOCK();
  if ((int)lVar3 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
    LOCK();
    lVar3 = *param_1;
    *param_1 = *param_1 + 1;
    UNLOCK();
    if (*param_1 == 0 || SCARRY8(lVar3,1) != *param_1 < 0) goto LAB_006fc350;
  }
  else {
    LOCK();
    lVar3 = *param_1;
    *param_1 = *param_1 + 1;
    UNLOCK();
    if (*param_1 == 0 || SCARRY8(lVar3,1) != *param_1 < 0) {
LAB_006fc350:
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
  }
  return param_1;
}

