// FUN_006d7df0

void FUN_006d7df0(long param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  
  if (param_1 != -1) {
    LOCK();
    plVar1 = (long *)(param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      uVar2 = 8;
      if (8 < *(ulong *)(param_2 + 0x10)) {
        uVar2 = *(ulong *)(param_2 + 0x10);
      }
      if ((*(long *)(param_2 + 8) + uVar2 + 0xf & -uVar2) != 0) {
        (*(code *)PTR_free_00713af8)();
        return;
      }
    }
  }
  return;
}

