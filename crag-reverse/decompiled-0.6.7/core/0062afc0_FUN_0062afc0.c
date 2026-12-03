// FUN_0062afc0

undefined1  [16] FUN_0062afc0(long param_1,ulong param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  
  if (param_3 == 0) {
LAB_0062afde:
    auVar1._8_8_ = param_2 - param_3;
    auVar1._0_8_ = param_1 + param_3;
    return auVar1;
  }
  if (param_3 < param_2) {
    if (-0x41 < *(char *)(param_1 + param_3)) goto LAB_0062afde;
  }
  else if (param_2 == param_3) goto LAB_0062afde;
                    /* WARNING: Subroutine does not return */
  FUN_0065c2e0();
}

