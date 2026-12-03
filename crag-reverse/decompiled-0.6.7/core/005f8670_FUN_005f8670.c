// FUN_005f8670

ulong FUN_005f8670(char *param_1,long param_2)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  uint uVar7;
  int local_d8;
  undefined1 local_d4;
  ulong local_d0;
  uint local_a0;
  int local_9c;
  
  if ((param_2 == 0) || (*param_1 != '/')) {
    uVar3 = FUN_006ba2c0(0x14,&DAT_00175e2a,0x1f);
    return uVar3;
  }
  FUN_006c1660(&local_d8,param_1,param_2);
  if (local_d8 != 2) {
    if ((local_a0 & 0xf000) == 0x4000) {
      iVar2 = (*(code *)PTR_geteuid_00713be8)();
      if (local_9c == iVar2) {
        if ((local_a0 & 0xfff) == 0x1c0) {
          return 0;
        }
        uVar3 = FUN_006cf280(param_1,param_2,0x1c0);
        return uVar3;
      }
      puVar5 = &DAT_00175e49;
      uVar4 = 0x2d;
      uVar6 = 1;
    }
    else {
      puVar5 = &DAT_00175e76;
      uVar4 = 0x2a;
      uVar6 = 0x15;
    }
    uVar3 = FUN_006ba2c0(uVar6,puVar5,uVar4);
    return uVar3;
  }
  uVar7 = (uint)local_d0 & 3;
  switch(uVar7) {
  case 0:
    if (*(char *)(local_d0 + 0x10) != '\0') goto LAB_005f875f;
    goto LAB_005f8793;
  case 1:
    cVar1 = *(char *)(local_d0 + 0x1f);
    break;
  case 2:
                    /* try { // try from 005f874f to 005f8751 has its CatchHandler @ 005f8820 */
    cVar1 = (**(code **)(PTR_PTR_00715df0 + 8))(local_d0 >> 0x20);
    break;
  case 3:
    cVar1 = (char)(local_d0 >> 0x20);
  }
  if (cVar1 == '\0') {
LAB_005f8793:
    local_d8 = 0x1ff;
    local_d4 = 1;
                    /* try { // try from 005f879f to 005f87c1 has its CatchHandler @ 005f8840 */
    uVar3 = FUN_006c2660(&local_d8,param_1,param_2);
    if ((uVar3 == 0) && (uVar3 = FUN_006cf280(param_1,param_2,0x1c0), uVar3 == 0)) {
      uVar3 = 0;
      if ((1 < uVar7 - 2) && ((local_d0 & 3) != 0)) {
        (**(code **)(local_d0 + 0x17))(local_d0 - 1);
        uVar3 = 0;
      }
    }
    else if ((1 < uVar7 - 2) && ((local_d0 & 3) != 0)) {
      (**(code **)(local_d0 + 0x17))(local_d0 - 1);
    }
  }
  else {
LAB_005f875f:
    uVar3 = local_d0;
  }
  return uVar3;
}

