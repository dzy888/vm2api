// FUN_00671120

undefined1  [16] FUN_00671120(byte param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = &DAT_00194398 + *(int *)(&DAT_00194398 + (ulong)param_1 * 4);
  auVar1._8_8_ = *(undefined8 *)(&DAT_00194110 + (ulong)param_1 * 8);
  return auVar1;
}

