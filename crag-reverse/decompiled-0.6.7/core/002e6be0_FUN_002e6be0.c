// FUN_002e6be0

void FUN_002e6be0(undefined1 *param_1,int *param_2,long param_3)

{
  undefined8 uVar1;
  
  if (param_3 == 6) {
    if ((short)param_2[1] == 0x6564 && *param_2 == 0x75616c63) {
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    if ((short)param_2[1] == 0x616e && *param_2 == 0x616e6162) {
      param_1[1] = 1;
      *param_1 = 0;
      return;
    }
    if ((short)param_2[1] == 0x696e && *param_2 == 0x696d6567) {
      param_1[1] = 2;
      *param_1 = 0;
      return;
    }
  }
  else if ((param_3 == 5) && ((char)param_2[1] == 'r' && *param_2 == 0x6568746f)) {
    param_1[1] = 3;
    *param_1 = 0;
    return;
  }
  uVar1 = FUN_0064ed40(param_2,param_3,&PTR_s_claudebananageminiother_00704688,4);
  *(undefined8 *)(param_1 + 8) = uVar1;
  *param_1 = 1;
  return;
}

