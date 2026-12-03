// FUN_0032a2d0

void FUN_0032a2d0(undefined4 *param_1,undefined8 *param_2)

{
  undefined2 local_20;
  undefined4 local_1e;
  undefined8 local_18;
  
  FUN_002cd610(&local_20);
  if ((char)local_20 != '\x01') {
    if (local_20._1_1_ == '\0') {
      *param_1 = 0x20000;
      return;
    }
    FUN_002f9680(&local_20,*param_2);
    if (local_20 != 1) {
      *(undefined4 *)((long)param_1 + 2) = local_1e;
      *(undefined2 *)param_1 = 0;
      return;
    }
  }
  *(undefined8 *)(param_1 + 2) = local_18;
  *(undefined2 *)param_1 = 1;
  return;
}

