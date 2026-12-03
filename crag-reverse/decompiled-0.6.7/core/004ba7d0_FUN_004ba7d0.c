// FUN_004ba7d0

void FUN_004ba7d0(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = 0;
  puVar1 = PTR_free_00713af8;
  if (lVar3 != 0) {
    puVar2 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    do {
      if (puVar2[-1] != 0) {
        (*(code *)puVar1)(*puVar2);
      }
      puVar2 = puVar2 + 5;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return;
}

