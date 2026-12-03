// FUN_00277d10

void FUN_00277d10(char *param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  if (*param_1 == '\0') {
    if (*(long *)(param_1 + 200) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xd0));
    }
    if (0 < *(long *)(param_1 + 0x20)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x28));
    }
    puVar2 = PTR_free_00713af8;
    lVar1 = *(long *)(param_1 + 0xe8);
    lVar4 = *(long *)(param_1 + 0xf0);
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)(lVar1 + 8);
      do {
        if (puVar3[-1] != 0) {
          (*(code *)puVar2)(*puVar3);
        }
        puVar3 = puVar3 + 3;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    if (*(long *)(param_1 + 0xe0) != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
    }
    if (*(long *)(param_1 + 0x38) == -1) {
      return;
    }
    param_1 = param_1 + 0x38;
  }
  else {
    if (*(long *)(param_1 + 0xe0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe8));
    }
    puVar2 = PTR_free_00713af8;
    lVar1 = *(long *)(param_1 + 0x100);
    lVar4 = *(long *)(param_1 + 0x108);
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)(lVar1 + 8);
      do {
        if (puVar3[-1] != 0) {
          (*(code *)puVar2)(*puVar3);
        }
        puVar3 = puVar3 + 3;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    if (*(long *)(param_1 + 0xf8) != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
    }
    puVar2 = PTR_free_00713af8;
    lVar1 = *(long *)(param_1 + 0x118);
    lVar4 = *(long *)(param_1 + 0x120);
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)(lVar1 + 0x38);
      do {
        if (puVar3[-7] != 0) {
          (*(code *)puVar2)(puVar3[-6]);
        }
        if (puVar3[-4] != 0) {
          (*(code *)puVar2)(puVar3[-3]);
        }
        if (puVar3[-1] != 0) {
          (*(code *)puVar2)(*puVar3);
        }
        puVar3 = puVar3 + 9;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    if (*(long *)(param_1 + 0x110) != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
    }
    FUN_0024c9d0(param_1 + 0x20);
    if (*(long *)(param_1 + 0x50) == -1) {
      return;
    }
    param_1 = param_1 + 0x50;
  }
  FUN_0027de40(param_1);
  return;
}

