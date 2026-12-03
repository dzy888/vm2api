// FUN_002799f0

void FUN_002799f0(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  FUN_002799a0(param_1 + 0x22);
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (0 < param_1[0x15]) {
    (*(code *)PTR_free_00713af8)(param_1[0x16]);
  }
  if (param_1[3] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  if (0 < param_1[0x18]) {
    (*(code *)PTR_free_00713af8)(param_1[0x19]);
  }
  if (0 < param_1[0x1b]) {
    (*(code *)PTR_free_00713af8)(param_1[0x1c]);
  }
  if ((char)param_1[0x2c] != -1) {
                    /* try { // try from 00279a77 to 00279a82 has its CatchHandler @ 00279b7d */
    FUN_00281130(param_1 + 0x2c);
  }
  if (param_1[6] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[7]);
  }
  puVar2 = PTR_free_00713af8;
  lVar1 = param_1[10];
  lVar4 = param_1[0xb];
  if (lVar4 != 0) {
    puVar3 = (undefined8 *)(lVar1 + 0x20);
    do {
      if (puVar3[-4] != 0) {
        (*(code *)puVar2)(puVar3[-3]);
      }
      if (puVar3[-1] != 0) {
        (*(code *)puVar2)(*puVar3);
      }
      puVar3 = puVar3 + 6;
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
  if (param_1[0xf] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[0x10]);
  }
  if (param_1[0x12] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[0x13]);
  }
  FUN_0024c9d0(param_1 + 0x35);
  return;
}

