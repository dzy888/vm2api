// FUN_005d3890

void FUN_005d3890(ulong *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  auVar4 = FUN_00212ad0(param_2,param_3);
  uVar2 = auVar4._8_8_;
  if (uVar2 != 0) {
    uVar1 = *param_1;
    uVar3 = param_1[2];
    if (uVar3 == 0) {
      uVar3 = 0;
    }
    else {
      if (uVar1 == uVar3) {
        FUN_002ca600(param_1,uVar3,1,1,1);
        uVar1 = *param_1;
      }
      *(undefined1 *)(param_1[1] + uVar3) = 10;
      uVar3 = uVar3 + 1;
      param_1[2] = uVar3;
      uVar1 = uVar1 - uVar3;
    }
    if (uVar1 < uVar2) {
      FUN_002ca600(param_1,uVar3,uVar2,1,1);
      uVar3 = param_1[2];
    }
    (*(code *)PTR_memcpy_00713ae8)(param_1[1] + uVar3,auVar4._0_8_);
    param_1[2] = uVar2 + uVar3;
  }
  return;
}

