// FUN_0024a380

void FUN_0024a380(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  puVar2 = PTR_free_00713af8;
  lVar1 = param_1[1];
  lVar4 = param_1[2];
  if (lVar4 != 0) {
    puVar3 = (undefined8 *)(lVar1 + 0x50);
    do {
      if (0 < (long)puVar3[-4]) {
        (*(code *)puVar2)(puVar3[-3]);
      }
      if (puVar3[-10] != 0) {
        (*(code *)puVar2)(puVar3[-9]);
      }
      if (puVar3[-7] != 0) {
        (*(code *)puVar2)(puVar3[-6]);
      }
      if (0 < (long)puVar3[-1]) {
        (*(code *)puVar2)(*puVar3);
      }
      puVar3 = puVar3 + 0xc;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

