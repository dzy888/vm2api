// FUN_00668e05

void FUN_00668e05(undefined8 *param_1,long param_2,undefined8 param_3,ulong param_4,long param_5,
                 ulong param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long local_38;
  long local_30;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_6;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_4;
  uVar3 = SUB168(auVar1 * auVar2,0);
  uVar6 = 1;
  if (0x8000000000000000U - param_5 < uVar3 || SUB168(auVar1 * auVar2,8) != 0) {
    lVar4 = 8;
    uVar3 = 0;
    goto LAB_00668ec2;
  }
  if (param_2 == 0) {
    plVar5 = &local_30;
    param_2 = 0;
  }
  else {
    param_2 = param_2 * param_6;
    plVar5 = &local_38;
    local_30 = param_5;
  }
  *plVar5 = param_2;
  lVar4 = param_5;
  if (local_30 == 0) {
    if (uVar3 != 0) {
LAB_00668e9b:
      lVar4 = FUN_0064f820(uVar3,param_5);
      goto LAB_00668ea6;
    }
  }
  else {
    if (local_38 == 0) {
      if (uVar3 != 0) goto LAB_00668e9b;
    }
    else {
      lVar4 = FUN_0064f870(param_3,local_38,param_5,uVar3);
    }
LAB_00668ea6:
    if (lVar4 == 0) {
      param_1[1] = param_5;
      lVar4 = 0x10;
      goto LAB_00668ec2;
    }
  }
  param_1[1] = lVar4;
  lVar4 = 0x10;
  uVar6 = 0;
LAB_00668ec2:
  *(ulong *)((long)param_1 + lVar4) = uVar3;
  *param_1 = uVar6;
  return;
}

