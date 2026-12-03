// FUN_004f9a60

void FUN_004f9a60(long param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  long local_d8 [21];
  
  piVar1 = (int *)(param_1 + 0x358);
  LOCK();
  bVar5 = *(int *)(param_1 + 0x358) == 0;
  if (bVar5) {
    *(int *)(param_1 + 0x358) = 1;
  }
  UNLOCK();
  if (!bVar5) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    if (*(char *)(param_1 + 0x35c) == '\0') {
      bVar3 = 0;
LAB_004f9ac0:
      FUN_0021d260(local_d8,param_1 + 0x360,param_2,param_3);
      if (local_d8[0] != -1) {
        FUN_00278f50(local_d8);
      }
      if (bVar3 != 0) goto LAB_004f9afb;
    }
  }
  else {
    bVar3 = FUN_00694c00();
    if (*(char *)(param_1 + 0x35c) == '\0') {
      bVar3 = bVar3 ^ 1;
      goto LAB_004f9ac0;
    }
    if (bVar3 == 0) goto LAB_004f9afb;
  }
  if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
    *(undefined1 *)(param_1 + 0x35c) = 1;
  }
LAB_004f9afb:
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

