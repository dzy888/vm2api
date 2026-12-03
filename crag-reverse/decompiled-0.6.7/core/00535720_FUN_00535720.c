// FUN_00535720

byte FUN_00535720(undefined8 param_1)

{
  ulong uVar1;
  
  uVar1 = FUN_006247c0(param_1,"sync-pending",0xc);
  if ((char)uVar1 == '\0') {
    (*(code *)PTR_close_00713b10)(uVar1 >> 0x20);
  }
  return -(((uint)uVar1 & 0xff01) == 1) | 3;
}

