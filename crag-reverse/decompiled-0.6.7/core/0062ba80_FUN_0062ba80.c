// FUN_0062ba80

undefined1  [16] FUN_0062ba80(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  lVar2 = param_2 + -1;
  lVar1 = param_1;
  if ((param_2 != 0) && (*(char *)(param_1 + lVar2) == '\n')) {
    param_2 = param_2 + -2;
    lVar1 = 0;
    if ((lVar2 != 0) && (*(char *)(param_1 + param_2) == '\r')) {
      lVar1 = param_1;
    }
    if (lVar1 == 0) {
      lVar1 = param_1;
      param_2 = lVar2;
    }
  }
  auVar3._8_8_ = param_2;
  auVar3._0_8_ = lVar1;
  return auVar3;
}

