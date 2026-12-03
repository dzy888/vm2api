// FUN_006ce760

undefined ** FUN_006ce760(undefined8 param_1,ulong param_2)

{
  ulong uVar1;
  int iVar2;
  int *piVar3;
  undefined **ppuVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong local_198 [48];
  
  if (0x17f < param_2) {
    ppuVar4 = (undefined **)FUN_006c2fc0(param_1,param_2,1,&LAB_006ce920);
    return ppuVar4;
  }
  (*(code *)PTR_memcpy_00713ae8)(local_198,param_1,param_2);
  *(undefined1 *)((long)local_198 + param_2) = 0;
  uVar1 = param_2 + 1;
  if (param_2 < 0xf) {
    uVar6 = 0;
    while (*(char *)((long)local_198 + uVar6) != '\0') {
      uVar6 = uVar6 + 1;
      if (uVar1 == uVar6) {
        return &PTR_s_file_name_contained_an_unexpecte_00710a00;
      }
    }
LAB_006ce893:
    if (uVar6 != param_2) {
      return &PTR_s_file_name_contained_an_unexpecte_00710a00;
    }
    iVar2 = (*(code *)PTR_unlink_00713ff8)(local_198);
    if (iVar2 != -1) {
      return (undefined **)0x0;
    }
    piVar3 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    return (undefined **)((long)*piVar3 << 0x20 | 2);
  }
  uVar5 = (long)local_198 - (long)local_198;
  if (uVar5 == 0) {
    uVar5 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (*(char *)((long)local_198 + uVar6) == '\0') goto LAB_006ce893;
      uVar6 = uVar6 + 1;
    } while (uVar5 != uVar6);
    if (param_2 - 0xf < uVar5) goto LAB_006ce85b;
  }
  do {
    uVar6 = *(ulong *)((long)local_198 + uVar5 + 8);
    if (((0x101010101010100 - *(ulong *)((long)local_198 + uVar5) |
         *(ulong *)((long)local_198 + uVar5)) & 0x8080808080808080 &
        (0x101010101010100 - uVar6 | uVar6)) != 0x8080808080808080) break;
    uVar5 = uVar5 + 0x10;
  } while (uVar5 <= param_2 - 0xf);
LAB_006ce85b:
  if (uVar1 != uVar5) {
    lVar7 = 0;
    do {
      if (*(char *)((long)local_198 + lVar7 + uVar5) == '\0') {
        uVar6 = lVar7 + uVar5;
        goto LAB_006ce893;
      }
      lVar7 = lVar7 + 1;
    } while (uVar1 - uVar5 != lVar7);
  }
  return &PTR_s_file_name_contained_an_unexpecte_00710a00;
}

