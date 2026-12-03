// FUN_006fbff0

undefined1 FUN_006fbff0(long param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  char cVar4;
  bool bVar5;
  int *local_28;
  byte local_20;
  
  piVar1 = (int *)(param_1 + 0x10);
  LOCK();
  bVar5 = *(int *)(param_1 + 0x10) == 0;
  if (bVar5) {
    *(int *)(param_1 + 0x10) = 1;
  }
  UNLOCK();
  if (!bVar5) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_20 = 0;
    cVar4 = *(char *)(param_1 + 0x14);
  }
  else {
    local_20 = FUN_00694c00();
    local_20 = local_20 ^ 1;
    cVar4 = *(char *)(param_1 + 0x14);
  }
  if (cVar4 != '\0') {
    local_28 = piVar1;
                    /* try { // try from 006fc094 to 006fc0b5 has its CatchHandler @ 006fc0fb */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_28,&PTR_FUN_007132b0,
                 &PTR_s__work_vendor_tokio_util_0_7_20_s_007132d0);
  }
  uVar3 = *(undefined1 *)(param_1 + 0x48);
  if (((local_20 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
    *(undefined1 *)(param_1 + 0x14) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  return uVar3;
}

