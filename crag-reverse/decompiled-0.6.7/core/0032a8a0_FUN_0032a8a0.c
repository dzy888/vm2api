// FUN_0032a8a0

void FUN_0032a8a0(undefined8 *param_1,undefined8 *param_2)

{
  char local_28;
  char cStack_27;
  undefined6 uStack_26;
  undefined8 uStack_20;
  undefined8 local_18;
  
  FUN_002cd610(&local_28);
  if (local_28 != '\x01') {
    if (cStack_27 == '\0') {
      *param_1 = 0xffffffffffffffff;
      return;
    }
    FUN_003232a0(&local_28,*param_2);
    if (CONCAT62(uStack_26,CONCAT11(cStack_27,local_28)) != -1) {
      param_1[2] = local_18;
      *param_1 = CONCAT62(uStack_26,CONCAT11(cStack_27,local_28));
      param_1[1] = uStack_20;
      return;
    }
  }
  param_1[1] = uStack_20;
  *param_1 = 0xfffffffffffffffe;
  return;
}

