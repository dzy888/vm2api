// FUN_006bd620

void FUN_006bd620(long *param_1,int param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  
  if (param_2 != 0) {
    *(undefined1 *)(param_1 + 2) = 1;
  }
  LOCK();
  plVar1 = param_1 + 1;
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    lVar4 = *param_1;
    LOCK();
    piVar2 = (int *)(lVar4 + 0x28);
    iVar3 = *piVar2;
    *piVar2 = 1;
    UNLOCK();
    if (iVar3 == -1) {
      (*(code *)PTR_syscall_00713b00)(0xca,lVar4 + 0x28,0x81,1);
      return;
    }
  }
  return;
}

