// FUN_006bd300

void FUN_006bd300(undefined8 param_1)

{
  ulong uVar1;
  
                    /* try { // try from 006bd304 to 006bd334 has its CatchHandler @ 006bd33a */
  uVar1 = FUN_006bb540(param_1,&DAT_0018cd47,0x44);
  if (uVar1 != 0) {
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006949b0();
}

