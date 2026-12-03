// FUN_00212a50

void FUN_00212a50(long *param_1,long param_2,long param_3,undefined4 param_4)

{
  int local_60 [2];
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  undefined8 local_38;
  long local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  
  local_38 = 0;
  local_20 = 1;
  local_48 = param_2;
  local_40 = param_3;
  local_30 = param_3;
  local_28 = param_4;
  local_24 = param_4;
  FUN_00627610(local_60,&local_48);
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

