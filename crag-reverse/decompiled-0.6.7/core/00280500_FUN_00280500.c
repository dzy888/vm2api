// FUN_00280500

void FUN_00280500(ulong *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  
  uVar2 = *param_1;
  uVar4 = 2;
  if ((long)uVar2 < 0) {
    uVar4 = uVar2 ^ 0x8000000000000000;
  }
  switch(uVar4) {
  case 0:
    if (param_1[1] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[2]);
    }
    if (param_1[4] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[5]);
    }
    puVar1 = PTR_free_00713af8;
    uVar2 = param_1[8];
    uVar4 = param_1[9];
    if (uVar4 != 0) {
      puVar3 = (undefined8 *)(uVar2 + 8);
      do {
        if (puVar3[-1] != 0) {
          (*(code *)puVar1)(*puVar3);
        }
        puVar3 = puVar3 + 3;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    if (param_1[7] != 0) {
LAB_002806c4:
      (*(code *)PTR_free_00713af8)(uVar2);
    }
    goto LAB_002806ca;
  case 1:
  case 0xb:
    if (param_1[1] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[2]);
    }
    if ((long)param_1[4] < 1) {
      return;
    }
    goto LAB_002807e5;
  case 2:
    if (uVar2 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    if (param_1[3] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[4]);
    }
    if (param_1[6] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[7]);
    }
    if (0 < (long)param_1[9]) {
      (*(code *)PTR_free_00713af8)(param_1[10]);
    }
    if (0 < (long)param_1[0xc]) {
      (*(code *)PTR_free_00713af8)(param_1[0xd]);
    }
    if (0 < (long)param_1[0xf]) {
      (*(code *)PTR_free_00713af8)(param_1[0x10]);
    }
    if (param_1[0x12] != 0xfffffffffffffffe) {
      FUN_002808d0(param_1 + 0x12);
      return;
    }
    break;
  case 3:
  case 4:
  case 5:
  case 6:
    if (param_1[1] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[2]);
    }
    if (param_1[4] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[5]);
    }
    if (param_1[7] == 0) {
      return;
    }
    goto LAB_0028056f;
  case 7:
    if (param_1[1] != 0) {
      uVar2 = param_1[2];
LAB_002807d8:
      (*(code *)PTR_free_00713af8)(uVar2);
    }
    goto LAB_002807de;
  case 8:
    if (0 < (long)param_1[7]) {
      (*(code *)PTR_free_00713af8)(param_1[8]);
    }
    if (param_1[1] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[2]);
    }
    if (0 < (long)param_1[10]) {
      (*(code *)PTR_free_00713af8)(param_1[0xb]);
    }
    if (param_1[4] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[5]);
    }
    if (0 < (long)param_1[0xd]) {
      (*(code *)PTR_free_00713af8)(param_1[0xe]);
    }
    if ((long)param_1[0x10] < 1) {
      return;
    }
    uVar2 = param_1[0x11];
    goto LAB_002807e9;
  case 9:
    if (param_1[1] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[2]);
    }
    if (0 < (long)param_1[7]) {
      (*(code *)PTR_free_00713af8)(param_1[8]);
    }
    if (param_1[4] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[5]);
    }
    if (0 < (long)param_1[10]) {
      (*(code *)PTR_free_00713af8)(param_1[0xb]);
    }
    if (0 < (long)param_1[0xd]) {
      uVar2 = param_1[0xe];
      goto LAB_002807e9;
    }
    break;
  case 10:
    if (param_1[1] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[2]);
    }
    if (0 < (long)param_1[7]) {
      uVar2 = param_1[8];
      goto LAB_002807d8;
    }
LAB_002807de:
    if (param_1[4] == 0) {
      return;
    }
LAB_002807e5:
    uVar2 = param_1[5];
    goto LAB_002807e9;
  case 0xc:
    if (param_1[1] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[2]);
    }
    if (param_1[4] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[5]);
    }
    if (0 < (long)param_1[7]) {
      uVar2 = param_1[8];
      goto LAB_002806c4;
    }
LAB_002806ca:
    if (0 < (long)param_1[10]) {
      uVar2 = param_1[0xb];
LAB_002807e9:
      (*(code *)PTR_free_00713af8)(uVar2);
      return;
    }
    break;
  case 0xd:
    if (param_1[5] != 0) {
      uVar2 = param_1[6];
      goto LAB_002807e9;
    }
    break;
  default:
    if (param_1[1] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[2]);
    }
    if (0 < (long)param_1[4]) {
      (*(code *)PTR_free_00713af8)(param_1[5]);
    }
    if ((long)param_1[7] < 1) {
      return;
    }
LAB_0028056f:
    uVar2 = param_1[8];
    goto LAB_002807e9;
  }
  return;
}

