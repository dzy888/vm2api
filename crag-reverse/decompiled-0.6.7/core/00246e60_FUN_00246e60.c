// FUN_00246e60

void FUN_00246e60(long param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  
  piVar2 = *(int **)(param_1 + 8);
  if ((*(char *)(param_1 + 0x10) == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
    cVar3 = FUN_00694c00();
    if (cVar3 == '\0') {
      *(undefined1 *)(piVar2 + 1) = 1;
    }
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

