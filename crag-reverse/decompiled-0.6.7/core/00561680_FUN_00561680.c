// FUN_00561680

ulong FUN_00561680(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  ulong uVar2;
  uint uVar3;
  int local_c0 [2];
  ulong local_b8;
  uint local_88;
  
  FUN_006c1660(local_c0,param_1,param_2);
  if (local_c0[0] == 2) {
    uVar3 = (uint)local_b8 & 3;
    switch(uVar3) {
    case 0:
      cVar1 = *(char *)(local_b8 + 0x10);
      break;
    case 1:
      cVar1 = *(char *)(local_b8 + 0x1f);
      break;
    case 2:
                    /* try { // try from 00561722 to 00561724 has its CatchHandler @ 0056176d */
      cVar1 = (**(code **)(PTR_PTR_00715df0 + 8))(local_b8 >> 0x20);
      break;
    case 3:
      cVar1 = (char)(local_b8 >> 0x20);
    }
    if (cVar1 != '\0') {
      return local_b8;
    }
    uVar2 = 0;
    if ((1 < uVar3 - 2) && ((local_b8 & 3) != 0)) {
      (**(code **)(local_b8 + 0x17))(local_b8 - 1);
      return 0;
    }
  }
  else {
    if ((local_88 & 0xf000) != 0x4000) {
      uVar2 = FUN_006ce760(param_1,param_2);
      return uVar2;
    }
    uVar2 = FUN_006ba2c0(0x29,"rule path is a directory",0x18);
  }
  return uVar2;
}

