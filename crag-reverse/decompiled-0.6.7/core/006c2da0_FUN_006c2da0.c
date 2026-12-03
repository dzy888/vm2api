// FUN_006c2da0

undefined ** FUN_006c2da0(undefined4 *param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  int iVar2;
  int *piVar3;
  undefined **ppuVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong local_1a8 [48];
  undefined4 *local_28;
  
  local_28 = param_1;
  if (0x17f < param_3) {
    ppuVar4 = (undefined **)FUN_006c2fc0(param_2,param_3,&local_28,&LAB_006c2f60);
    return ppuVar4;
  }
  (*(code *)PTR_memcpy_00713ae8)(local_1a8,param_2,param_3);
  *(undefined1 *)((long)local_1a8 + param_3) = 0;
  uVar1 = param_3 + 1;
  if (param_3 < 0xf) {
    uVar6 = 0;
    while (*(char *)((long)local_1a8 + uVar6) != '\0') {
      uVar6 = uVar6 + 1;
      if (uVar1 == uVar6) {
        return &PTR_s_file_name_contained_an_unexpecte_00710a00;
      }
    }
LAB_006c2ee3:
    if (uVar6 != param_3) {
      return &PTR_s_file_name_contained_an_unexpecte_00710a00;
    }
    iVar2 = (*(code *)PTR_mkdir_00713f00)(local_1a8,*param_1);
    if (iVar2 != -1) {
      return (undefined **)0x0;
    }
    piVar3 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    return (undefined **)((long)*piVar3 << 0x20 | 2);
  }
  uVar5 = (long)local_1a8 - (long)local_1a8;
  if (uVar5 == 0) {
    uVar5 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (*(char *)((long)local_1a8 + uVar6) == '\0') goto LAB_006c2ee3;
      uVar6 = uVar6 + 1;
    } while (uVar5 != uVar6);
    if (param_3 - 0xf < uVar5) goto LAB_006c2eab;
  }
  do {
    uVar6 = *(ulong *)((long)local_1a8 + uVar5 + 8);
    if (((0x101010101010100 - *(ulong *)((long)local_1a8 + uVar5) |
         *(ulong *)((long)local_1a8 + uVar5)) & 0x8080808080808080 &
        (0x101010101010100 - uVar6 | uVar6)) != 0x8080808080808080) break;
    uVar5 = uVar5 + 0x10;
  } while (uVar5 <= param_3 - 0xf);
LAB_006c2eab:
  if (uVar1 != uVar5) {
    lVar7 = 0;
    do {
      if (*(char *)((long)local_1a8 + lVar7 + uVar5) == '\0') {
        uVar6 = lVar7 + uVar5;
        goto LAB_006c2ee3;
      }
      lVar7 = lVar7 + 1;
    } while (uVar1 - uVar5 != lVar7);
  }
  return &PTR_s_file_name_contained_an_unexpecte_00710a00;
}

