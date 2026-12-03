// FUN_005b87e0

void FUN_005b87e0(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  long lVar2;
  undefined1 uVar3;
  undefined1 auVar4 [16];
  long local_48;
  long lStack_40;
  long local_38;
  
  auVar4 = FUN_005cb7e0(param_4,param_5);
  lVar2 = auVar4._8_8_;
  if (DAT_00715260 != 0) {
    FUN_0021a409();
  }
  FUN_00528e10(&local_48,param_2,param_3,param_4,param_5);
  if (local_48 == -1) {
    uVar3 = lVar2 == 0;
    if (lVar2 < 0) {
      FUN_006517d0();
    }
    if ((bool)uVar3) {
      lVar1 = 1;
    }
    else {
      lVar1 = (*(code *)PTR_malloc_00713ae0)(lVar2);
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar2);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar1,auVar4._0_8_,lVar2);
    }
    *param_1 = lVar2;
    param_1[1] = lVar1;
    param_1[2] = lVar2;
  }
  else {
    param_1[2] = local_38;
    *param_1 = local_48;
    param_1[1] = lStack_40;
  }
  return;
}

