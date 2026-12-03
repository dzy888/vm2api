// FUN_005639b0

ulong FUN_005639b0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined1 *local_e0;
  uint local_b0;
  undefined1 local_38 [24];
  
  FUN_006c1660(&local_e8,param_1,param_2);
  if ((int)local_e8 == 2) {
    uVar3 = (uint)local_e0 & 3;
    switch(uVar3) {
    case 0:
      cVar1 = *(char *)((long)local_e0 + 0x10);
      break;
    case 1:
      cVar1 = *(char *)((long)local_e0 + 0x1f);
      break;
    case 2:
                    /* try { // try from 00563a81 to 00563a83 has its CatchHandler @ 00563b11 */
      cVar1 = (**(code **)(PTR_PTR_00715df0 + 8))((ulong)local_e0 >> 0x20);
      break;
    case 3:
      cVar1 = (char)((ulong)local_e0 >> 0x20);
    }
    if (cVar1 != '\0') {
      return (ulong)local_e0;
    }
    uVar2 = (ulong)local_e8 >> 0x28;
    local_e8 = (undefined8 *)CONCAT35((int3)uVar2,0x1000001ff);
                    /* try { // try from 00563ab9 to 00563ac8 has its CatchHandler @ 00563b31 */
    uVar2 = FUN_006c2660(&local_e8,param_1,param_2);
    if (uVar2 != 0) {
      if (uVar3 - 2 < 2) {
        return uVar2;
      }
      if (((ulong)local_e0 & 3) == 0) {
        return uVar2;
      }
      (**(code **)((long)local_e0 + 0x17))((long)local_e0 - 1);
      return uVar2;
    }
    if ((1 < uVar3 - 2) && (((ulong)local_e0 & 3) != 0)) {
      (**(code **)((long)local_e0 + 0x17))((long)local_e0 - 1);
    }
  }
  else if ((local_b0 & 0xf000) != 0x4000) {
    local_e0 = &LAB_006d3130;
    local_f8 = param_1;
    local_f0 = param_2;
    local_e8 = &local_f8;
    FUN_00651c70(local_38,&DAT_00161b6f,&local_e8);
    uVar2 = FUN_006d4f60(0x29,local_38);
    return uVar2;
  }
  uVar2 = FUN_006cf280(param_1,param_2,0x1c0);
  return uVar2;
}

