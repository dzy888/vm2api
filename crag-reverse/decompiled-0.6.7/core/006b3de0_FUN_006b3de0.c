// FUN_006b3de0

void FUN_006b3de0(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x170);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 006b3dfe to 006b3e02 has its CatchHandler @ 006b3e6e */
    FUN_006a4100(*(undefined8 *)(param_1 + 0x170));
  }
  if (*(int *)(param_1 + 0x60) != -2) {
    if (*(long *)(param_1 + 0xb8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xc0));
    }
    if (*(long *)(param_1 + 0xd0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xd8));
    }
    if (*(long *)(param_1 + 0xe8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xf0));
    }
    if (*(long *)(param_1 + 0x100) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x108));
      return;
    }
  }
  return;
}

