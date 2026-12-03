// FUN_00215250

undefined1  [16] FUN_00215250(long *param_1,long param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  if ((param_1 == (long *)0x0) || (param_3 = 0, param_2 == 0)) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_3;
    return auVar1 << 0x40;
  }
  if (param_2 == 0x18) {
    if ((param_1[2] == 0x4445494649434550 && *param_1 == s_BLOCK_REASON_UNS_00153230._0_8_) &&
        param_1[1] == s_BLOCK_REASON_UNS_00153230._8_8_) {
      param_1 = (long *)0x0;
    }
    param_2 = 0x18;
  }
  auVar2._8_8_ = param_2;
  auVar2._0_8_ = param_1;
  return auVar2;
}

