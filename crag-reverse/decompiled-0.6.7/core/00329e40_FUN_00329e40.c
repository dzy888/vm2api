// FUN_00329e40

void FUN_00329e40(long *param_1,undefined8 *param_2)

{
  long lVar1;
  char local_28;
  char cStack_27;
  undefined6 uStack_26;
  long local_20;
  long local_18;
  
  FUN_002cd610(&local_28);
  if (local_28 != '\x01') {
    if (cStack_27 == '\0') {
      *param_1 = -2;
      return;
    }
    FUN_003232a0(&local_28,*param_2);
    lVar1 = CONCAT62(uStack_26,CONCAT11(cStack_27,local_28));
    if (lVar1 != -1) {
      *param_1 = lVar1;
      param_1[1] = local_20;
      param_1[2] = local_18;
      return;
    }
  }
  param_1[1] = local_20;
  *param_1 = -3;
  return;
}

