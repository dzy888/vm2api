// FUN_006cdaf0

void FUN_006cdaf0(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)((long)param_1 + 0xc);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *param_1 = 0;
    LOCK();
    iVar2 = *(int *)(param_1 + 1);
    *(int *)(param_1 + 1) = 0;
    UNLOCK();
    if (iVar2 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,param_1 + 1,0x81,1);
      return;
    }
  }
  return;
}

