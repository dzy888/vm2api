// FUN_00702890

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double FUN_00702890(double param_1)

{
  ulong uVar1;
  uint uVar2;
  
  param_1 = (double)(_s__001552c0 & (ulong)param_1 | (ulong)DAT_00153210) + param_1;
  uVar2 = (uint)((ulong)param_1 >> 0x34) & 0x7ff;
  if (uVar2 < 0x433) {
    uVar1 = 0x8000000000000000;
    if (0x3fe < uVar2) {
      uVar1 = -0x10000000000000 >> ((char)uVar2 + 1U & 0x3f);
    }
    param_1 = (double)(uVar1 & (ulong)param_1);
  }
  return param_1;
}

