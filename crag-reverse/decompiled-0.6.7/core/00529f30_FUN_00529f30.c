// FUN_00529f30

byte FUN_00529f30(long param_1)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  int *local_38;
  byte local_30;
  long local_28;
  
  FUN_004f3a20(&local_38,*(long *)(*(long *)(param_1 + 0x2f0) + 400) + 0x10);
  FUN_00249910(&local_38);
  if (local_28 == 0) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 800);
  LOCK();
  bVar5 = *(int *)(param_1 + 800) == 0;
  if (bVar5) {
    *(int *)(param_1 + 800) = 1;
  }
  UNLOCK();
  if (!bVar5) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_30 = 0;
    cVar4 = *(char *)(param_1 + 0x324);
  }
  else {
    local_30 = FUN_00694c00();
    local_30 = local_30 ^ 1;
    cVar4 = *(char *)(param_1 + 0x324);
  }
  if (cVar4 != '\0') {
    local_38 = piVar1;
                    /* try { // try from 0052a04a to 0052a06b has its CatchHandler @ 0052a08d */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("runtime registry poisoned",0x19,&local_38,&PTR_FUN_0070a3a8,
                 &PTR_s_src_server_rs_0070bfc8);
  }
  bVar3 = *(byte *)(param_1 + 0x3f8);
  if (((local_30 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
    *(undefined1 *)(param_1 + 0x324) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  return bVar3 ^ 1;
}

