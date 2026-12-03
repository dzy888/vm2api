// FUN_00554bb0

void FUN_00554bb0(long param_1)

{
  long *plVar1;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x20));
  }
  FUN_0024d0c0(param_1 + 0x30);
  FUN_0024cfb0(param_1 + 0x60);
  FUN_0024d0c0(param_1 + 0x90);
  if (param_1 != -1) {
    LOCK();
    plVar1 = (long *)(param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      (*(code *)PTR_free_00713af8)(param_1);
      return;
    }
  }
  return;
}

