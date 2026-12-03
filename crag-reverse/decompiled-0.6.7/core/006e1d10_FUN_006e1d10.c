// FUN_006e1d10

void FUN_006e1d10(undefined8 *param_1)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  byte bVar4;
  char cVar5;
  
  if (*(char *)(param_1 + 7) != '\x01') {
    return;
  }
  piVar2 = (int *)*param_1;
  LOCK();
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    *piVar2 = 1;
  }
  UNLOCK();
  if (iVar1 == 0) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006e1e13;
LAB_006e1d45:
    bVar4 = 0;
  }
  else {
    FUN_00694de0(piVar2);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006e1d45;
LAB_006e1e13:
    bVar4 = FUN_00694c00();
    bVar4 = bVar4 ^ 1;
  }
  if (param_1[3] == 0) {
    if (*(undefined8 **)(piVar2 + 2) != param_1 + 1) goto LAB_006e1d95;
    lVar3 = param_1[4];
    *(long *)(piVar2 + 2) = lVar3;
  }
  else {
    lVar3 = param_1[4];
    *(long *)(param_1[3] + 0x18) = lVar3;
  }
  if (lVar3 == 0) {
    if (*(undefined8 **)(piVar2 + 4) != param_1 + 1) goto LAB_006e1d95;
    *(undefined8 *)(piVar2 + 4) = param_1[3];
  }
  else {
    *(undefined8 *)(lVar3 + 0x10) = param_1[3];
  }
  param_1[3] = 0;
  param_1[4] = 0;
LAB_006e1d95:
  if (param_1[6] - param_1[5] != 0) {
    FUN_006e1790(*param_1,param_1[6] - param_1[5],piVar2,bVar4);
    return;
  }
  if (((bVar4 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
    *(undefined1 *)(piVar2 + 1) = 1;
  }
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar2,0x81,1);
    return;
  }
  return;
}

