// FUN_006aeb80

undefined8 FUN_006aeb80(long *param_1)

{
  undefined7 uVar1;
  ulong uVar2;
  
  uVar1 = (undefined7)((ulong)(&DAT_001606a8 + *(int *)(&DAT_001606a8 + (*param_1 + -2) * 4)) >> 8);
  switch(*param_1) {
  case 2:
    return CONCAT71(uVar1,(ulong)*(byte *)(param_1 + 1) < 0x100);
  case 3:
    return CONCAT71(uVar1,*(ushort *)(param_1 + 1) < 0x100);
  case 4:
    return CONCAT71(uVar1,*(uint *)(param_1 + 1) < 0x100);
  case 5:
  case 7:
    uVar2 = param_1[1];
    break;
  case 6:
    uVar2 = param_1[1];
    if ((long)uVar2 < 0) {
      return 0;
    }
    break;
  default:
    return 0;
  }
  return CONCAT71(uVar1,uVar2 < 0x100);
}

