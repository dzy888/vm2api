// FUN_0062af90

undefined1  [16] FUN_0062af90(long param_1,ulong param_2,ulong param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  
  if (param_3 == 0) {
LAB_0062afb0:
    auVar1._8_8_ = param_3;
    auVar1._0_8_ = param_1;
    return auVar1;
  }
  if (param_3 < param_2) {
    if (-0x41 < *(char *)(param_1 + param_3)) goto LAB_0062afb0;
  }
  else if (param_3 == param_2) goto LAB_0062afb0;
                    /* WARNING: Subroutine does not return */
  FUN_0065c2e0(param_1,param_2,0,param_3,param_4);
}

