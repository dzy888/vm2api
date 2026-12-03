// FUN_002458b0

void FUN_002458b0(int *param_1)

{
  long *plVar1;
  undefined *puVar2;
  
  if (*param_1 != -1) {
    if (*(long *)(param_1 + 2) == -1) {
      plVar1 = *(long **)(param_1 + 4);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_006d8670(*(undefined8 *)(param_1 + 4));
        return;
      }
    }
    else {
      if (*(long *)(param_1 + 2) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 4));
      }
      if (0 < *(long *)(param_1 + 8)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 10));
      }
      puVar2 = PTR_close_00713b10;
      (*(code *)PTR_close_00713b10)(param_1[0xe]);
      (*(code *)puVar2)(param_1[0x12]);
      plVar1 = *(long **)(param_1 + 0x10);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_00553ed0(*(undefined8 *)(param_1 + 0x10));
      }
      if (*(long *)(param_1 + 0x14) != -1) {
        LOCK();
        plVar1 = (long *)(*(long *)(param_1 + 0x14) + 8);
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          (*(code *)PTR_free_00713af8)();
          return;
        }
      }
    }
  }
  return;
}

