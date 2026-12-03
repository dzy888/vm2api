// FUN_00660120

void FUN_00660120(undefined1 *param_1,undefined8 param_2,long param_3)

{
  undefined1 uVar1;
  byte local_31;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long local_18;
  
  local_20 = param_2;
  local_18 = param_3;
  FUN_0065afe0(&local_31,&local_20);
  if ((local_18 == 0) && ((local_31 & 1) != 0)) {
    *(undefined8 *)(param_1 + 1) = local_30;
    *(undefined8 *)(param_1 + 9) = uStack_28;
    uVar1 = 0;
  }
  else {
    param_1[1] = 2;
    uVar1 = 1;
  }
  *param_1 = uVar1;
  return;
}

