// FUN_0024c7b0

void FUN_0024c7b0(long param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 *puVar3;
  
  puVar1 = PTR_free_00713af8;
  if (param_1 != 0) {
    puVar3 = (undefined8 *)(param_2 + -0x20);
    lVar2 = 0;
    do {
      if (-1 < *(char *)(param_2 + lVar2)) {
        if (puVar3[-7] != 0) {
          (*(code *)puVar1)(puVar3[-6]);
        }
        if (puVar3[-4] != 0) {
          (*(code *)puVar1)(puVar3[-3]);
        }
        if (0 < (long)puVar3[-1]) {
          (*(code *)puVar1)(*puVar3);
        }
      }
      lVar2 = lVar2 + 1;
      puVar3 = puVar3 + -0xb;
    } while (param_1 != lVar2);
  }
  return;
}

