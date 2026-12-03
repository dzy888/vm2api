// FUN_006ccb90

void FUN_006ccb90(uint *param_1)

{
  uint uVar1;
  
  if (*param_1 < 2) {
    uVar1 = param_1[2];
  }
  else {
    (*(code *)PTR_close_00713b10)(param_1[1]);
    uVar1 = param_1[2];
  }
  if (uVar1 < 2) {
    uVar1 = param_1[4];
  }
  else {
    (*(code *)PTR_close_00713b10)(param_1[3]);
    uVar1 = param_1[4];
  }
  if (uVar1 < 2) {
    return;
  }
  (*(code *)PTR_close_00713b10)(param_1[5]);
  return;
}

