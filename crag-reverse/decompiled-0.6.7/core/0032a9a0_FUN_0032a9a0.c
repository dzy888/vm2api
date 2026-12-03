// FUN_0032a9a0

void FUN_0032a9a0(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  
  FUN_002cd610(&local_20);
  if ((char)local_20 != '\x01') {
    if (local_20._1_1_ == '\0') {
      *param_1 = 0;
      return;
    }
    FUN_00311e20(&local_20,*param_2);
    if (local_20 != 1) {
      *(undefined4 *)(param_1 + 1) = local_1c;
      *param_1 = 0x100000000;
      return;
    }
  }
  param_1[1] = local_18;
  *(undefined4 *)param_1 = 1;
  return;
}

