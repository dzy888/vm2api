// FUN_006aebf0

bool FUN_006aebf0(undefined8 *param_1)

{
  ulong uVar1;
  
  switch(*param_1) {
  case 2:
    return (ulong)*(byte *)(param_1 + 1) < 0x10000;
  case 3:
    return (ulong)*(ushort *)(param_1 + 1) < 0x10000;
  case 4:
    return *(uint *)(param_1 + 1) < 0x10000;
  case 5:
  case 7:
    uVar1 = param_1[1];
    break;
  case 6:
    uVar1 = param_1[1];
    if ((long)uVar1 < 0) {
      return false;
    }
    break;
  default:
    return false;
  }
  return uVar1 < 0x10000;
}

