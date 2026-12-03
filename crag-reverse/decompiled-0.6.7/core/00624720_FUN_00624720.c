// FUN_00624720

void FUN_00624720(ulong *param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  
  if ((param_3 & 1) == 0) {
    FUN_00651c70(param_1,param_2,param_3);
    return;
  }
  param_3 = param_3 >> 1;
  if (param_3 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (uVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    (*(code *)PTR_memcpy_00713ae8)(uVar1,param_2,param_3);
  }
  *param_1 = param_3;
  param_1[1] = uVar1;
  param_1[2] = param_3;
  return;
}

