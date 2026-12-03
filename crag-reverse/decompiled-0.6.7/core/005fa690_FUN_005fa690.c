// FUN_005fa690

void FUN_005fa690(undefined8 *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  int local_58;
  undefined4 uStack_54;
  ulong local_50;
  undefined8 local_48;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  FUN_006d2cd0(&local_58);
  uVar2 = local_50;
  lVar1 = CONCAT44(uStack_54,local_58);
  if (lVar1 == -1) {
    if ((1 < ((uint)local_50 & 3) - 2) && ((local_50 & 3) != 0)) {
      (**(code **)(local_50 + 0x17))(local_50 - 1);
    }
    *(undefined1 *)(param_1 + 1) = 3;
    *param_1 = 0xffffffffffffffff;
  }
  else {
    FUN_0065a6a0(&local_58,local_50,local_48);
    if (local_58 != 1) {
      auVar3 = FUN_00212ad0(local_50,local_48);
      if (auVar3._8_8_ != 0) {
        FUN_002cd9d0(&local_58,auVar3._0_8_);
                    /* try { // try from 005fa6f1 to 005fa6fd has its CatchHandler @ 005fa76f */
        FUN_00603cc0(&local_38,&local_58);
        param_1[2] = local_28;
        *(undefined4 *)param_1 = local_38;
        *(undefined4 *)((long)param_1 + 4) = uStack_34;
        *(undefined4 *)(param_1 + 1) = uStack_30;
        *(undefined4 *)((long)param_1 + 0xc) = uStack_2c;
        if (lVar1 == 0) {
          return;
        }
        goto LAB_005fa726;
      }
    }
    *(undefined1 *)(param_1 + 1) = 3;
    *param_1 = 0xffffffffffffffff;
    if (lVar1 != 0) {
LAB_005fa726:
      (*(code *)PTR_free_00713af8)(uVar2);
      return;
    }
  }
  return;
}

