// FUN_0025d850

void FUN_0025d850(short *param_1)

{
  ulong uVar1;
  
  if (((char)param_1[0x13] == '\x03') && (*param_1 == -1)) {
    uVar1 = *(ulong *)(param_1 + 4);
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0025d877. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
  }
  return;
}

