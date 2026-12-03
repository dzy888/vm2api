// FUN_006df2b0

void FUN_006df2b0(long param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  
  piVar1 = (int *)(param_1 + 0x98);
  LOCK();
  bVar6 = *(int *)(param_1 + 0x98) == 0;
  if (bVar6) {
    *(int *)(param_1 + 0x98) = 1;
  }
  UNLOCK();
  if (!bVar6) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar4 = 0;
  }
  else {
    bVar4 = FUN_00694c00();
    bVar4 = bVar4 ^ 1;
  }
  lVar3 = *(long *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  if (lVar3 != 0) {
                    /* try { // try from 006df30e to 006df331 has its CatchHandler @ 006df3b7 */
    (**(code **)(lVar3 + 0x18))(*(undefined8 *)(param_1 + 0xb8));
  }
  lVar3 = *(long *)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 0xc0) = 0;
  if (lVar3 != 0) {
    (**(code **)(lVar3 + 0x18))(*(undefined8 *)(param_1 + 200));
  }
  if (((bVar4 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
    *(undefined1 *)(param_1 + 0x9c) = 1;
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

