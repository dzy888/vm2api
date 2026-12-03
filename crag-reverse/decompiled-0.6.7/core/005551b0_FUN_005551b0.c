// FUN_005551b0

void FUN_005551b0(long param_1)

{
  long *plVar1;
  undefined4 uVar2;
  undefined *puVar3;
  
  puVar3 = PTR_close_00713b10;
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  (*(code *)PTR_close_00713b10)(*(undefined4 *)(param_1 + 0x10));
  (*(code *)puVar3)(uVar2);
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

