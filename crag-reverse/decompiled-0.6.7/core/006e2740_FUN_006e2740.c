// FUN_006e2740

void FUN_006e2740(int *param_1,byte param_2)

{
  int iVar1;
  char cVar2;
  
  if (param_2 != 2) {
    if (((param_2 & 1) == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
      cVar2 = FUN_00694c00();
      if (cVar2 == '\0') {
        *(undefined1 *)(param_1 + 1) = 1;
      }
    }
    LOCK();
    iVar1 = *param_1;
    *param_1 = 0;
    UNLOCK();
    if (iVar1 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x81,1);
      return;
    }
  }
  return;
}

