// FUN_004cc470

ulong FUN_004cc470(ulong param_1)

{
  ulong uVar1;
  
  switch((uint)param_1 & 3) {
  case 0:
    return (ulong)*(byte *)(param_1 + 0x10);
  case 1:
    return (ulong)*(byte *)(param_1 + 0x1f);
  case 2:
    uVar1 = (**(code **)(PTR_PTR_00715df0 + 8))(param_1 >> 0x20);
    return uVar1;
  case 3:
    return param_1 >> 0x20;
  }
}

