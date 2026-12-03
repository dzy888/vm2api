// FUN_005550d0

void FUN_005550d0(long param_1)

{
  long *plVar1;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x18));
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x30));
  }
  if (*(long *)(param_1 + 0x40) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x48));
  }
  if (*(long *)(param_1 + 0x58) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x60));
  }
  FUN_002453d0(param_1 + 0x78);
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

