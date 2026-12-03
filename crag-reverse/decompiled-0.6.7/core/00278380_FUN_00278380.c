// FUN_00278380

void FUN_00278380(long param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  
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
  if (*(long *)(param_1 + 0x70) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x78));
  }
  if (*(long *)(param_1 + 0x88) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x90));
  }
  puVar2 = PTR_free_00713af8;
  lVar1 = *(long *)(param_1 + 0xa8);
  lVar5 = *(long *)(param_1 + 0xb0);
  if (lVar5 != 0) {
    puVar3 = (undefined8 *)(lVar1 + 0x20);
    do {
      if (puVar3[-4] != 0) {
        (*(code *)puVar2)(puVar3[-3]);
      }
      if (puVar3[-1] != 0) {
        (*(code *)puVar2)(*puVar3);
      }
      puVar3 = puVar3 + 6;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  if (*(long *)(param_1 + 0xa0) != 0) {
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  if (0 < *(long *)(param_1 + 0xd0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xd8));
  }
  if (*(long *)(param_1 + 0xe8) != -1) {
    FUN_00278e60(param_1 + 0xe8);
  }
  if (0 < *(long *)(param_1 + 0x148)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x150));
  }
  puVar2 = PTR_free_00713af8;
  lVar1 = *(long *)(param_1 + 0xc0);
  lVar5 = *(long *)(param_1 + 200);
  if (lVar5 != 0) {
    puVar3 = (undefined8 *)(lVar1 + 8);
    do {
      if (puVar3[-1] != 0) {
        (*(code *)puVar2)(*puVar3);
      }
      puVar3 = puVar3 + 3;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  if (*(long *)(param_1 + 0xb8) != 0) {
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  puVar2 = PTR_free_00713af8;
  lVar1 = *(long *)(param_1 + 0x160);
  if (lVar1 != -1) {
    lVar5 = *(long *)(param_1 + 0x168);
    lVar4 = *(long *)(param_1 + 0x170);
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)(lVar5 + 8);
      do {
        if (puVar3[-1] != 0) {
          (*(code *)puVar2)(*puVar3);
        }
        puVar3 = puVar3 + 3;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(lVar5);
    }
  }
  if (0 < *(long *)(param_1 + 0x178)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x180));
  }
  if (0 < *(long *)(param_1 + 400)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x198));
  }
  if (0 < *(long *)(param_1 + 0x1a8)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1b0));
  }
  if (*(long *)(param_1 + 0x1c0) < 1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1c8));
  return;
}

