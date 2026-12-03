// FUN_0032a450

void FUN_0032a450(undefined8 *param_1,undefined8 *param_2)

{
  char local_40;
  char cStack_3f;
  undefined6 uStack_3e;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  FUN_002cd610(&local_40);
  if (local_40 != '\x01') {
    if (cStack_3f == '\0') {
      *param_1 = 0;
      param_1[1] = 0;
      return;
    }
    FUN_0030aaa0(&local_40,*param_2);
    if (CONCAT62(uStack_3e,CONCAT11(cStack_3f,local_40)) != 0) {
      param_1[5] = local_20;
      param_1[6] = uStack_18;
      param_1[3] = local_30;
      param_1[4] = uStack_28;
      param_1[1] = CONCAT62(uStack_3e,CONCAT11(cStack_3f,local_40));
      param_1[2] = uStack_38;
      *param_1 = 0;
      return;
    }
  }
  param_1[1] = uStack_38;
  *param_1 = 1;
  return;
}

