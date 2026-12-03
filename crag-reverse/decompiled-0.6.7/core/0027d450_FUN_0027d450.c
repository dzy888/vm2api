// FUN_0027d450

void FUN_0027d450(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  
                    /* try { // try from 0027d462 to 0027d466 has its CatchHandler @ 0027d5e4 */
  FUN_002451c0(param_1 + 3);
  if (param_1[0x11] != -1) {
    FUN_0027d110(param_1 + 0x11);
  }
  if (param_1[0x1c] != -1) {
    FUN_0027d040(param_1 + 0x1c);
  }
  puVar2 = PTR_free_00713af8;
  lVar1 = param_1[0x2c];
  if (lVar1 != -1) {
    lVar3 = param_1[0x2d];
    lVar4 = param_1[0x2e];
    if (lVar4 != 0) {
      puVar5 = (undefined8 *)(lVar3 + 8);
      do {
        if (puVar5[-1] != 0) {
          (*(code *)puVar2)(*puVar5);
        }
        puVar5 = puVar5 + 3;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(lVar3);
    }
    if (0 < param_1[0x32]) {
      (*(code *)PTR_free_00713af8)(param_1[0x33]);
    }
    FUN_0024a700(param_1 + 0x2f);
  }
  lVar1 = param_1[1];
  lVar3 = lVar1;
  for (lVar4 = param_1[2] + 1; lVar4 != 1; lVar4 = lVar4 + -1) {
                    /* try { // try from 0027d530 to 0027d534 has its CatchHandler @ 0027d629 */
    FUN_0027cee0(lVar3);
    lVar3 = lVar3 + 0xd8;
  }
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  if ((param_1[0x41] < -0x7ffffffffffffffd) || (param_1[0x41] + 1U < 2)) {
    lVar1 = param_1[0x37];
  }
  else {
    (*(code *)PTR_free_00713af8)(param_1[0x42]);
    lVar1 = param_1[0x37];
  }
  if (lVar1 < -1) {
    return;
  }
  if (0 < lVar1) {
    (*(code *)PTR_free_00713af8)(param_1[0x38]);
  }
  if (0 < param_1[0x3a]) {
    (*(code *)PTR_free_00713af8)(param_1[0x3b]);
  }
  FUN_00281130(param_1 + 0x3d);
  return;
}

