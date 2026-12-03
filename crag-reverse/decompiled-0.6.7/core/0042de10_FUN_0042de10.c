// FUN_0042de10

void FUN_0042de10(long *param_1,long param_2,long param_3)

{
  int local_60 [2];
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  undefined8 local_38;
  long local_30;
  undefined8 local_28;
  undefined1 local_20;
  
  local_38 = 0;
  local_20 = 1;
  local_28 = 0x2c0000002c;
  local_48 = param_2;
  local_40 = param_3;
  local_30 = param_3;
  FUN_006367b0(local_60,&local_48);
  if (local_60[0] == 1) {
    param_1[1] = local_58;
    param_1[2] = local_50 + param_2;
    param_1[3] = param_3 - local_50;
  }
  else {
    param_2 = 0;
  }
  *param_1 = param_2;
  return;
}

