// FUN_006ef1e0

bool FUN_006ef1e0(ulong *param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  
  LOCK();
  UNLOCK();
  if (((short)*param_1 != 0) || (param_1[1] <= *param_1 >> 0x10)) {
    return false;
  }
  piVar1 = (int *)(param_2 + 0x100);
  LOCK();
  bVar5 = *(int *)(param_2 + 0x100) == 0;
  if (bVar5) {
    *(int *)(param_2 + 0x100) = 1;
  }
  UNLOCK();
  if (!bVar5) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar3 = 0;
  }
  else {
    bVar3 = FUN_00694c00();
    bVar3 = bVar3 ^ 1;
  }
  LOCK();
  UNLOCK();
  if (((short)*param_1 == 0) && (*param_1 >> 0x10 < param_1[1])) {
    LOCK();
    *param_1 = *param_1 + 0x10001;
    UNLOCK();
    bVar5 = *(long *)(param_2 + 0x118) != 0;
    if (bVar5) {
      *(long *)(param_2 + 0x118) = *(long *)(param_2 + 0x118) + -1;
    }
    if (((bVar3 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
      *(undefined1 *)(param_2 + 0x104) = 1;
    }
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
  }
  else {
    if ((bVar3 == 0) &&
       (((DAT_00715f68 & 0x7fffffffffffffff) != 0 && (cVar4 = FUN_00694c00(), cVar4 == '\0')))) {
      *(undefined1 *)(param_2 + 0x104) = 1;
    }
    bVar5 = false;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
  }
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  return bVar5;
}

