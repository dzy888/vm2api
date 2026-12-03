// FUN_006bd2a0

void FUN_006bd2a0(undefined8 param_1)

{
  ulong uVar1;
  
                    /* try { // try from 006bd2a4 to 006bd2d4 has its CatchHandler @ 006bd2da */
  uVar1 = FUN_006bb540(param_1,&DAT_0018cd0b,0x3c);
  if (uVar1 != 0) {
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006949b0();
}

