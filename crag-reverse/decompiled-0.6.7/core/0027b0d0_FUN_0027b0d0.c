// FUN_0027b0d0

void FUN_0027b0d0(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  long lVar5;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x28));
  }
  if (*(long *)(param_1 + 0x38) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x40));
  }
  if (*(long *)(param_1 + 0x50) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x58));
  }
  if (*(long *)(param_1 + 0x68) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x70));
  }
  puVar3 = PTR_free_00713af8;
  lVar1 = *(long *)(param_1 + 0x88);
  lVar5 = *(long *)(param_1 + 0x90);
  if (lVar5 != 0) {
    puVar4 = (undefined8 *)(lVar1 + 8);
    do {
      if (puVar4[-1] != 0) {
        (*(code *)puVar3)(*puVar4);
      }
      puVar4 = puVar4 + 3;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  if (*(long *)(param_1 + 0x80) != 0) {
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  if (0 < *(long *)(param_1 + 0xb0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xb8));
  }
  if (0 < *(long *)(param_1 + 200)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xd0));
  }
  if (*(long *)(param_1 + 0x98) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa0));
  }
  plVar2 = *(long **)(param_1 + 0x148);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_00554860(*(undefined8 *)(param_1 + 0x148));
    return;
  }
  return;
}

