// FUN_006d30a0

void FUN_006d30a0(long *param_1)

{
  long lVar1;
  long local_40;
  long local_38;
  long local_30;
  
  FUN_006d1930(&local_40);
  lVar1 = local_40;
  if (local_40 == -1) {
    local_40 = 1;
    lVar1 = -1;
  }
  else {
    FUN_0065a6a0(&local_40,local_38,local_30);
    param_1[2] = local_38;
    param_1[3] = local_30;
  }
  param_1[1] = lVar1;
  *param_1 = local_40;
  return;
}

