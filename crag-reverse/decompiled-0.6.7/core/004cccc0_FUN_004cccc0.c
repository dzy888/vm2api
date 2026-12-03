// FUN_004cccc0

/* WARNING: Type propagation algorithm not settling */

void FUN_004cccc0(long *param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  undefined1 auVar6 [12];
  
  LOCK();
  *(long *)(param_2 + 0x438) = *(long *)(param_2 + 0x438) + 1;
  UNLOCK();
  piVar1 = (int *)(param_2 + 0x2b8);
  LOCK();
  bVar5 = *(int *)(param_2 + 0x2b8) == 0;
  if (bVar5) {
    *(int *)(param_2 + 0x2b8) = 1;
  }
  UNLOCK();
  if (!bVar5) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar3 = 0;
    cVar4 = *(char *)(param_2 + 700);
  }
  else {
    bVar3 = FUN_00694c00();
    bVar3 = bVar3 ^ 1;
    cVar4 = *(char *)(param_2 + 700);
  }
  if (cVar4 == '\0') {
                    /* try { // try from 004ccd54 to 004ccd5d has its CatchHandler @ 004ccdd7 */
    auVar6 = FUN_006bd480(1);
    *(undefined1 (*) [12])(param_2 + 0x2c0) = auVar6;
  }
  if (((bVar3 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
    *(undefined1 *)(param_2 + 700) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  *param_1 = param_2 + 0x438;
  param_1[1] = param_2 + 0x448;
  param_1[2] = (long)piVar1;
  return;
}

