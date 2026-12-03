// FUN_00656920

void FUN_00656920(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  undefined **ppuVar2;
  
  if (param_3 == 0) {
    param_1[1] = 1;
    param_1[2] = 0;
    param_1[3] = 0;
    ppuVar2 = &PTR_LAB_0070e640;
  }
  else {
    uVar1 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (uVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    (*(code *)PTR_memcpy_00713ae8)(uVar1,param_2,param_3);
    if ((uVar1 & 1) == 0) {
      param_1[1] = uVar1;
      param_1[2] = param_3;
      param_1[3] = uVar1 | 1;
      ppuVar2 = &PTR_LAB_0070ed68;
    }
    else {
      param_1[1] = uVar1;
      param_1[2] = param_3;
      param_1[3] = uVar1;
      ppuVar2 = &PTR_LAB_0070ed90;
    }
  }
  *param_1 = ppuVar2;
  return;
}

