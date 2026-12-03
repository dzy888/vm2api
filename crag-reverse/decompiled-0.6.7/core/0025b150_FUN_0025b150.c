// FUN_0025b150

void FUN_0025b150(undefined8 *param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  
  if (param_1[1] != 0) {
    (*(code *)PTR_free_00713af8)(*param_1);
  }
  piVar2 = (int *)param_1[5];
  if ((*(char *)(param_1 + 6) == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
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

