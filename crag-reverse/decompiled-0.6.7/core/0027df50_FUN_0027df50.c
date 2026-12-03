// FUN_0027df50

void FUN_0027df50(long param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
                    /* try { // try from 0027df5c to 0027df60 has its CatchHandler @ 0027dfcd */
  FUN_0024a420();
  if (*(long *)(param_1 + 0x18) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x20));
  }
  puVar2 = PTR_free_00713af8;
  lVar1 = *(long *)(param_1 + 0x38);
  lVar4 = *(long *)(param_1 + 0x40);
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
  if (*(long *)(param_1 + 0x30) == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

