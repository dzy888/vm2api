// FUN_006eeb70

long FUN_006eeb70(int *param_1)

{
  int iVar1;
  long lVar2;
  byte bVar3;
  char cVar4;
  long lVar5;
  undefined8 in_R8;
  undefined8 in_R9;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 8);
  if (lVar6 == 0) {
    return 0;
  }
  LOCK();
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = 1;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_00694de0();
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar3 = 0;
  }
  else {
    bVar3 = FUN_00694c00();
    bVar3 = bVar3 ^ 1;
  }
  lVar5 = *(long *)(param_1 + 8);
  *(ulong *)(param_1 + 8) = lVar5 - (ulong)(lVar5 != 0);
  if ((lVar5 == 0) || (lVar5 = *(long *)(param_1 + 2), lVar5 == 0)) {
    lVar5 = 0;
  }
  else {
    lVar2 = *(long *)(lVar5 + 8);
    *(long *)(param_1 + 2) = lVar2;
    if (lVar2 == 0) {
      param_1[4] = 0;
      param_1[5] = 0;
    }
    *(undefined8 *)(lVar5 + 8) = 0;
  }
  if (((bVar3 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
    *(undefined1 *)(param_1 + 1) = 1;
  }
  LOCK();
  iVar1 = *param_1;
  *param_1 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x81,1,in_R8,in_R9,lVar6);
    return lVar5;
  }
  return lVar5;
}

