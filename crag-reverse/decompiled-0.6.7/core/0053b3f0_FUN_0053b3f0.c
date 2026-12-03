// FUN_0053b3f0

void FUN_0053b3f0(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int *local_20;
  byte local_18;
  
  *(undefined8 *)(param_1 + 0xe0) = 0;
  piVar1 = (int *)(param_1 + 0xe8);
  LOCK();
  bVar4 = *(int *)(param_1 + 0xe8) == 0;
  if (bVar4) {
    *(int *)(param_1 + 0xe8) = 1;
  }
  UNLOCK();
  if (!bVar4) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_18 = 0;
    cVar3 = *(char *)(param_1 + 0xec);
  }
  else {
    local_18 = FUN_00694c00();
    local_18 = local_18 ^ 1;
    cVar3 = *(char *)(param_1 + 0xec);
  }
  if (cVar3 != '\0') {
                    /* try { // try from 0053b4ad to 0053b4d0 has its CatchHandler @ 0053b511 */
    local_20 = piVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("circuit lock poisoned",0x15,&local_20,&PTR_FUN_0070a208,
                 &PTR_s_src_pool_rs_0070c190);
  }
  *(undefined4 *)(param_1 + 0xf8) = 0xffffffff;
  if (((local_18 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar3 = FUN_00694c00(), cVar3 == '\0')) {
    *(undefined1 *)(param_1 + 0xec) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    return;
  }
  return;
}

