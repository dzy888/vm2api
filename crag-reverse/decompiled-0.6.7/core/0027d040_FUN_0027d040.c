// FUN_0027d040

void FUN_0027d040(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  if (0 < param_1[3]) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  if (0 < param_1[6]) {
    (*(code *)PTR_free_00713af8)(param_1[7]);
  }
  if (0 < param_1[9]) {
    (*(code *)PTR_free_00713af8)(param_1[10]);
  }
  if (0 < param_1[0xc]) {
    (*(code *)PTR_free_00713af8)(param_1[0xd]);
  }
  puVar2 = PTR_free_00713af8;
  lVar1 = param_1[1];
  lVar4 = param_1[2];
  if (lVar4 != 0) {
    puVar3 = (undefined8 *)(lVar1 + 0x38);
    do {
      if (puVar3[-7] != 0) {
        (*(code *)puVar2)(puVar3[-6]);
      }
      if (puVar3[-4] != 0) {
        (*(code *)puVar2)(puVar3[-3]);
      }
      if (0 < (long)puVar3[-1]) {
        (*(code *)puVar2)(*puVar3);
      }
      puVar3 = puVar3 + 9;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

