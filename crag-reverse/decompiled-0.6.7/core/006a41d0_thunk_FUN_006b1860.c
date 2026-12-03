// thunk_FUN_006b1860

void thunk_FUN_006b1860(char param_1,long param_2)

{
  long *plVar1;
  
  if (param_2 == 0 || param_1 != -1) {
    return;
  }
  plVar1 = *(long **)(param_2 + 0x1c0);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006a10f0(param_2 + 0x1c0);
  }
  plVar1 = *(long **)(param_2 + 0x170);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006a4100(*(undefined8 *)(param_2 + 0x170));
  }
  if (*(int *)(param_2 + 0x60) != -2) {
    if (*(long *)(param_2 + 0xb8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_2 + 0xc0));
    }
    if (*(long *)(param_2 + 0xd0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_2 + 0xd8));
    }
    if (*(long *)(param_2 + 0xe8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_2 + 0xf0));
    }
    if (*(long *)(param_2 + 0x100) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_2 + 0x108));
    }
  }
  (*(code *)PTR_free_00713af8)(param_2);
  return;
}

