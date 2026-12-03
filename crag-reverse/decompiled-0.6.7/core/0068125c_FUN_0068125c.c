// FUN_0068125c

undefined1  [16] FUN_0068125c(char param_1,undefined8 param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  byte bVar2;
  undefined1 auVar3 [16];
  
  bVar2 = param_1 + 0x9f;
  if (bVar2 < 0x1a) {
    auVar3._8_8_ = *(undefined8 *)(&DAT_001948f8 + (ulong)bVar2 * 8);
    auVar3._0_8_ = (&PTR_s_i8_00713818)[bVar2];
    return auVar3;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_3;
  return auVar1 << 0x40;
}

