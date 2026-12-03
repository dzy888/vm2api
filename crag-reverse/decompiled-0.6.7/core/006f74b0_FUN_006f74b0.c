// FUN_006f74b0

void FUN_006f74b0(long *param_1)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  byte bVar5;
  char cVar6;
  long *plVar7;
  bool bVar8;
  
  lVar4 = *param_1;
  piVar1 = (int *)(lVar4 + 0x18);
  LOCK();
  bVar8 = *(int *)(lVar4 + 0x18) == 0;
  if (bVar8) {
    *(int *)(lVar4 + 0x18) = 1;
  }
  UNLOCK();
  if (bVar8) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006f757d;
LAB_006f74e2:
    bVar5 = 0;
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006f74e2;
LAB_006f757d:
    bVar5 = FUN_00694c00();
    bVar5 = bVar5 ^ 1;
  }
  plVar2 = param_1 + 1;
  if (param_1[1] == 0) {
    if (*(long **)(lVar4 + 0x20) != plVar2) goto LAB_006f752a;
    plVar7 = (long *)param_1[2];
    *(long **)(lVar4 + 0x20) = plVar7;
    if (plVar7 != (long *)0x0) goto LAB_006f7503;
LAB_006f7524:
    if (*(long **)(lVar4 + 0x28) != plVar2) goto LAB_006f752a;
    *(long *)(lVar4 + 0x28) = *plVar2;
  }
  else {
    plVar7 = (long *)param_1[2];
    *(long **)(param_1[1] + 8) = plVar7;
    if (plVar7 == (long *)0x0) goto LAB_006f7524;
LAB_006f7503:
    *plVar7 = *plVar2;
  }
  *plVar2 = 0;
  param_1[2] = 0;
LAB_006f752a:
  if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
    *(undefined1 *)(lVar4 + 0x1c) = 1;
  }
  LOCK();
  iVar3 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar3 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    return;
  }
  return;
}

