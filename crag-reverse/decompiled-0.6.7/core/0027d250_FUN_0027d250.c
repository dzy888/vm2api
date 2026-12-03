// FUN_0027d250

void FUN_0027d250(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  
  lVar1 = param_1[3];
  if (lVar1 != -1) {
    lVar5 = param_1[4];
                    /* try { // try from 0027d26e to 0027d295 has its CatchHandler @ 0027d2fc */
    uVar3 = FUN_006ce970(lVar5,param_1[5]);
    if (uVar3 != 0) {
      if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
        (**(code **)(uVar3 + 0x17))(uVar3 - 1);
      }
    }
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(lVar5);
    }
  }
  puVar2 = PTR_free_00713af8;
  lVar1 = param_1[1];
  lVar5 = param_1[2];
  if (lVar5 != 0) {
    puVar4 = (undefined8 *)(lVar1 + 8);
    do {
      if (puVar4[-1] != 0) {
        (*(code *)puVar2)(*puVar4);
      }
      puVar4 = puVar4 + 3;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

