// FUN_00213980

undefined1  [16] FUN_00213980(long param_1,undefined8 param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  char local_18 [8];
  undefined8 local_10;
  ulong local_8;
  
  if (param_1 == 0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_3;
    return auVar1 << 0x40;
  }
  FUN_0065a6a0(local_18,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
  if (local_18[0] == '\0') {
    auVar3._8_8_ = local_8;
    auVar3._0_8_ = local_10;
    return auVar3;
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = local_8;
  return auVar2 << 0x40;
}

