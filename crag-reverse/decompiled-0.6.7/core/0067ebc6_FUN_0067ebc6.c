// FUN_0067ebc6

void FUN_0067ebc6(undefined1 *param_1,long *param_2,char param_3)

{
  ulong uVar1;
  undefined1 uVar2;
  char local_28;
  undefined1 local_27;
  long local_20;
  
  uVar1 = param_2[2];
  if ((uVar1 < (ulong)param_2[1]) && (*(char *)(*param_2 + uVar1) == param_3)) {
    param_2[2] = uVar1 + 1;
    FUN_0067f919(&local_28);
    if (local_28 == '\0') {
      if (local_20 != -1) {
        *(long *)(param_1 + 8) = local_20 + 1;
        goto LAB_0067ec11;
      }
      param_1[1] = 0;
    }
    else {
      param_1[1] = local_27;
    }
    uVar2 = 1;
  }
  else {
    *(undefined8 *)(param_1 + 8) = 0;
LAB_0067ec11:
    uVar2 = 0;
  }
  *param_1 = uVar2;
  return;
}

