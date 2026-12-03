// FUN_0027de40

void FUN_0027de40(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (param_1[3] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  FUN_0024a380(param_1 + 6);
                    /* try { // try from 0027de7a to 0027de7e has its CatchHandler @ 0027df2d */
  FUN_0024a420(param_1 + 9);
  puVar2 = PTR_free_00713af8;
  lVar1 = param_1[0xd];
  lVar4 = param_1[0xe];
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
  if (param_1[0xc] != 0) {
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  puVar2 = PTR_free_00713af8;
  lVar1 = param_1[0x10];
  lVar4 = param_1[0x11];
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
  if (param_1[0xf] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

