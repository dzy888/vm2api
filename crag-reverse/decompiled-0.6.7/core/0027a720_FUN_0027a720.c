// FUN_0027a720

void FUN_0027a720(int *param_1)

{
  int iVar1;
  char cVar2;
  
  LOCK();
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = 1;
  }
  UNLOCK();
  if (iVar1 == 0) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0027a740;
LAB_0027a79f:
    cVar2 = FUN_00694c00();
    *(ulong *)(param_1 + 0x40) =
         *(long *)(param_1 + 0x40) + -1 + (ulong)(*(long *)(param_1 + 0x40) == 0);
    if (cVar2 == '\0') goto LAB_0027a774;
  }
  else {
    FUN_00694de0();
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0027a79f;
LAB_0027a740:
    *(ulong *)(param_1 + 0x40) =
         *(long *)(param_1 + 0x40) + -1 + (ulong)(*(long *)(param_1 + 0x40) == 0);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
    cVar2 = FUN_00694c00();
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 1) = 1;
    }
  }
LAB_0027a774:
  LOCK();
  iVar1 = *param_1;
  *param_1 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x81,1);
    return;
  }
  return;
}

