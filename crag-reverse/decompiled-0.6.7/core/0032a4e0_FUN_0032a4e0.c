// FUN_0032a4e0

void FUN_0032a4e0(undefined8 *param_1,undefined8 *param_2)

{
  char local_30;
  char cStack_2f;
  undefined6 uStack_2e;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  FUN_002cd610(&local_30);
  if (local_30 != '\x01') {
    if (cStack_2f == '\0') {
      *(undefined1 *)param_1 = 0xff;
      return;
    }
    FUN_002cdba0(&local_30,*param_2);
    if (local_30 != -1) {
      param_1[2] = local_20;
      param_1[3] = uStack_18;
      *param_1 = CONCAT62(uStack_2e,CONCAT11(cStack_2f,local_30));
      param_1[1] = uStack_28;
      return;
    }
  }
  param_1[1] = uStack_28;
  *(undefined1 *)param_1 = 0xfe;
  return;
}

