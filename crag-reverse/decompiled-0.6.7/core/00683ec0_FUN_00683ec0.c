// FUN_00683ec0

void FUN_00683ec0(undefined8 param_1,ulong param_2)

{
  long lVar1;
  ulong local_30;
  long local_28;
  ulong local_20;
  
  if ((param_2 & 1) == 0) {
    FUN_00651c70(&local_30,param_1,param_2);
  }
  else {
    param_2 = param_2 >> 1;
    if (param_2 == 0) {
      lVar1 = 1;
    }
    else {
      lVar1 = (*(code *)PTR_malloc_00713ae0)(param_2);
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_2);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar1,param_1,param_2);
    }
    local_30 = param_2;
    local_28 = lVar1;
    local_20 = param_2;
  }
  FUN_00683f50(&local_30);
  return;
}

