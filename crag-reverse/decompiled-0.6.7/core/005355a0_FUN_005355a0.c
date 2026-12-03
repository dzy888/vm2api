// FUN_005355a0

void FUN_005355a0(long *param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  ulong local_30;
  ulong local_28;
  
  lVar1 = param_1[1];
  local_28 = param_1[2] - lVar1;
  if (local_28 < param_3) {
    FUN_00656d50(param_1,param_3);
    lVar1 = param_1[1];
    local_28 = param_1[2] - lVar1;
  }
  (*(code *)PTR_memcpy_00713ae8)(*param_1 + lVar1,param_2,param_3);
  if (local_28 < param_3) {
    local_30 = param_3;
                    /* WARNING: Subroutine does not return */
    FUN_006568e0(&local_30);
  }
  param_1[1] = lVar1 + param_3;
  return;
}

