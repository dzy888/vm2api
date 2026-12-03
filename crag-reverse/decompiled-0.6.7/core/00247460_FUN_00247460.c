// FUN_00247460

void FUN_00247460(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  
  lVar1 = *param_1;
  if (lVar1 == -2) {
    if (0 < param_1[5]) {
      (*(code *)PTR_free_00713af8)(param_1[6]);
    }
    if (0 < param_1[8]) {
      (*(code *)PTR_free_00713af8)(param_1[9]);
    }
    lVar1 = param_1[0xb];
    if (lVar1 != 0) {
                    /* try { // try from 002474a4 to 002474ab has its CatchHandler @ 00247792 */
      FUN_00280a50(lVar1);
      (*(code *)PTR_free_00713af8)(lVar1);
      return;
    }
  }
  else {
    if (lVar1 != 0) {
      if (lVar1 == -1) {
        if (0 < param_1[10]) {
          (*(code *)PTR_free_00713af8)(param_1[0xb]);
        }
        puVar2 = PTR_free_00713af8;
        lVar1 = param_1[2];
        lVar4 = param_1[3];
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
        if (param_1[1] != 0) {
          (*(code *)PTR_free_00713af8)(lVar1);
        }
        lVar1 = param_1[5];
        lVar4 = param_1[6];
        if (lVar4 != 0) {
          lVar5 = lVar1;
          do {
            FUN_0027d320(lVar5);
            lVar5 = lVar5 + 0x48;
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
        }
        if (param_1[4] != 0) {
          (*(code *)PTR_free_00713af8)(lVar1);
        }
        puVar2 = PTR_free_00713af8;
        lVar1 = param_1[8];
        lVar4 = param_1[9];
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
        if (param_1[7] != 0) {
          (*(code *)PTR_free_00713af8)(lVar1);
        }
        if (param_1[0xd] == -1) {
          return;
        }
        param_1 = param_1 + 0xd;
        goto LAB_00247777;
      }
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    if (0 < param_1[0xf]) {
      (*(code *)PTR_free_00713af8)(param_1[0x10]);
    }
    puVar2 = PTR_free_00713af8;
    lVar1 = param_1[4];
    lVar4 = param_1[5];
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
    if (param_1[3] != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
    }
    lVar1 = param_1[7];
    lVar4 = param_1[8];
    if (lVar4 != 0) {
      lVar5 = lVar1;
      do {
        FUN_0027d320(lVar5);
        lVar5 = lVar5 + 0x48;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    if (param_1[6] != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
    }
    puVar2 = PTR_free_00713af8;
    lVar1 = param_1[10];
    lVar4 = param_1[0xb];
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
    if (param_1[9] != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
    }
    puVar2 = PTR_free_00713af8;
    lVar1 = param_1[0xd];
    lVar4 = param_1[0xe];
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
    if (param_1[0xc] != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
    }
    FUN_0024c9d0(param_1 + 0x24);
    if (param_1[0x12] != -1) {
      param_1 = param_1 + 0x12;
LAB_00247777:
      FUN_0027de40(param_1);
      return;
    }
  }
  return;
}

