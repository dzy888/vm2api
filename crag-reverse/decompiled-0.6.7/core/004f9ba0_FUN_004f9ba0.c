// FUN_004f9ba0

undefined8 FUN_004f9ba0(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  bool bVar5;
  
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
      uVar4 = *(undefined8 *)(param_1 + 0x378);
      goto LAB_004f9c03;
    }
LAB_004f9be8:
    if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar3 = FUN_00694c00(), cVar3 == '\0')) {
      *(undefined1 *)(param_1 + 0x35c) = 1;
    }
  }
  else {
    cVar3 = FUN_00694c00();
    if (*(char *)(param_1 + 0x35c) == '\0') {
      uVar4 = *(undefined8 *)(param_1 + 0x378);
      if (cVar3 == '\0') goto LAB_004f9c13;
LAB_004f9c03:
      if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar3 = FUN_00694c00(), cVar3 == '\0')) {
        *(undefined1 *)(param_1 + 0x35c) = 1;
      }
      goto LAB_004f9c13;
    }
    if (cVar3 != '\0') goto LAB_004f9be8;
  }
  uVar4 = 0;
LAB_004f9c13:
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    return uVar4;
  }
  return uVar4;
}

