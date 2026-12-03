// FUN_0032ab90

void FUN_0032ab90(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  char local_20;
  char local_1f;
  undefined8 local_18;
  
  FUN_002cd610(&local_20);
  if (local_20 == '\x01') {
    param_1[1] = local_18;
  }
  else {
    if (local_1f == '\0') {
      *param_1 = 0;
      return;
    }
    auVar1 = FUN_002f2db0(*param_2);
    if (auVar1._0_8_ != 1) {
      *param_1 = 1;
      param_1[1] = auVar1._8_8_;
      return;
    }
    param_1[1] = auVar1._8_8_;
  }
  *param_1 = 2;
  return;
}

