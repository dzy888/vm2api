// FUN_0046fcd0

bool FUN_0046fcd0(long *param_1,long param_2)

{
  if (param_2 == 8) {
    return *param_1 == 0x64656c6261736964;
  }
  if (param_2 == 4) {
    return (int)*param_1 == 0x6f747561;
  }
  return false;
}

