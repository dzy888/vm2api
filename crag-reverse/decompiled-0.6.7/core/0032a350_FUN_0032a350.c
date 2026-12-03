// FUN_0032a350

void FUN_0032a350(long *param_1,undefined8 *param_2)

{
  long lVar1;
  char local_20;
  char cStack_1f;
  undefined6 uStack_1e;
  long local_18;
  
  FUN_002cd610(&local_20);
  if (local_20 != '\x01') {
    if (cStack_1f == '\0') {
      *param_1 = 2;
      return;
    }
    FUN_002f99e0(&local_20,*param_2);
    lVar1 = CONCAT62(uStack_1e,CONCAT11(cStack_1f,local_20));
    if (lVar1 != 2) {
      *param_1 = lVar1;
      param_1[1] = local_18;
      return;
    }
  }
  param_1[1] = local_18;
  *param_1 = -1;
  return;
}

