// FUN_00279630

void FUN_00279630(ulong *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  
  uVar1 = *param_1;
  uVar3 = 3;
  if ((long)uVar1 < 0) {
    uVar3 = uVar1 ^ 0x8000000000000000;
  }
  if (uVar3 != 0) {
    if (uVar3 == 1) {
      lVar2 = 0x10;
      uVar1 = param_1[1];
      goto joined_r0x002796d9;
    }
    if (uVar3 != 2) {
      if (uVar1 != 0) {
        (*(code *)PTR_free_00713af8)(param_1[1]);
      }
      if (param_1[3] != 0) {
        (*(code *)PTR_free_00713af8)(param_1[4]);
      }
                    /* try { // try from 002796ca to 002796ce has its CatchHandler @ 002796dd */
      FUN_00281130(param_1 + 9);
      lVar2 = 0x38;
      uVar1 = param_1[6];
      goto joined_r0x002796d9;
    }
  }
  if (param_1[1] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[2]);
  }
  lVar2 = 0x28;
  uVar1 = param_1[4];
joined_r0x002796d9:
  if (uVar1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)param_1 + lVar2));
  return;
}

