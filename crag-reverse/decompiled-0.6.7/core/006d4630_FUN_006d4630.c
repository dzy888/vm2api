// FUN_006d4630

void FUN_006d4630(undefined8 *param_1)

{
  int local_58 [2];
  long local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  FUN_006cf0a0(local_58);
  if (local_58[0] != 1) {
    *param_1 = 0;
    return;
  }
  if (local_50 != 0) {
    local_18 = local_30;
    local_28 = local_40;
    uStack_20 = uStack_38;
  }
  param_1[1] = local_50;
  param_1[2] = local_48;
  param_1[3] = local_28;
  param_1[4] = uStack_20;
  param_1[5] = local_18;
  *param_1 = 1;
  return;
}

