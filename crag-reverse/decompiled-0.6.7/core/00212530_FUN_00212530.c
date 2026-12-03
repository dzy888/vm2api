// FUN_00212530

void FUN_00212530(long *param_1,long param_2,long param_3)

{
  int local_a0 [2];
  long local_98;
  long local_90;
  undefined1 local_88 [104];
  
  FUN_0065bc80(local_88);
  FUN_0064cee0(local_a0,local_88);
  if (local_a0[0] == 1) {
    param_1[1] = local_98;
    param_1[2] = local_90 + param_2;
    param_1[3] = param_3 - local_90;
  }
  else {
    param_2 = 0;
  }
  *param_1 = param_2;
  return;
}

