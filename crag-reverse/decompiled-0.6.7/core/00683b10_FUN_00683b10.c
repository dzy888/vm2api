// FUN_00683b10

void FUN_00683b10(long *param_1)

{
  undefined1 local_18 [8];
  long local_10;
  
  if (*param_1 == 0) {
    local_10 = param_1[1];
    local_18[0] = 3;
    FUN_00683b80(local_18);
    return;
  }
  if ((int)*param_1 == 1) {
    local_10 = param_1[1];
    local_18[0] = 1;
    FUN_00683b80(local_18);
    return;
  }
  local_10 = param_1[1];
  local_18[0] = 2;
  FUN_00683b80(local_18);
  return;
}

