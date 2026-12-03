// FUN_005356b0

void FUN_005356b0(long *param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  
  lVar1 = param_1[2];
  if ((ulong)(*param_1 - lVar1) < param_3) {
    FUN_002ca600(param_1,lVar1,param_3,1,1);
    lVar1 = param_1[2];
  }
  else if (param_3 == 0) goto LAB_005356e2;
  (*(code *)PTR_memcpy_00713ae8)(param_1[1] + lVar1,param_2,param_3);
LAB_005356e2:
  param_1[2] = lVar1 + param_3;
  return;
}

