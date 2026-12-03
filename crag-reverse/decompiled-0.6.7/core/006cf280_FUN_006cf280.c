// FUN_006cf280

undefined ** FUN_006cf280(undefined8 param_1,ulong param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined **ppuVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong local_1c0 [48];
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 local_34;
  
  local_40 = &local_38;
  local_38 = param_3;
  local_34 = param_3;
  if (0x17f < param_2) {
    ppuVar7 = (undefined **)FUN_006c2fc0(param_1,param_2,&local_40,&LAB_006cf480);
    return ppuVar7;
  }
  (*(code *)PTR_memcpy_00713ae8)(local_1c0,param_1,param_2);
  puVar3 = PTR_chmod_00714020;
  puVar2 = PTR___errno_location_00713b48;
  *(undefined1 *)((long)local_1c0 + param_2) = 0;
  uVar1 = param_2 + 1;
  if (param_2 < 0xf) {
    uVar9 = 0;
    while (*(char *)((long)local_1c0 + uVar9) != '\0') {
      uVar9 = uVar9 + 1;
      if (uVar1 == uVar9) {
        return &PTR_s_file_name_contained_an_unexpecte_00710a00;
      }
    }
    goto LAB_006cf3d6;
  }
  uVar8 = (long)local_1c0 - (long)local_1c0;
  if (uVar8 == 0) {
    uVar8 = 0;
LAB_006cf321:
    do {
      uVar9 = *(ulong *)((long)local_1c0 + uVar8 + 8);
      if (((0x101010101010100 - *(ulong *)((long)local_1c0 + uVar8) |
           *(ulong *)((long)local_1c0 + uVar8)) & 0x8080808080808080 &
          (0x101010101010100 - uVar9 | uVar9)) != 0x8080808080808080) break;
      uVar8 = uVar8 + 0x10;
    } while (uVar8 <= param_2 - 0xf);
  }
  else {
    uVar9 = 0;
    do {
      if (*(char *)((long)local_1c0 + uVar9) == '\0') goto LAB_006cf3d6;
      uVar9 = uVar9 + 1;
    } while (uVar8 != uVar9);
    if (uVar8 <= param_2 - 0xf) goto LAB_006cf321;
  }
  if (uVar1 == uVar8) {
    return &PTR_s_file_name_contained_an_unexpecte_00710a00;
  }
  lVar10 = 0;
  while (*(char *)((long)local_1c0 + lVar10 + uVar8) != '\0') {
    lVar10 = lVar10 + 1;
    if (uVar1 - uVar8 == lVar10) {
      return &PTR_s_file_name_contained_an_unexpecte_00710a00;
    }
  }
  uVar9 = lVar10 + uVar8;
LAB_006cf3d6:
  if (uVar9 == param_2) {
    while (iVar5 = (*(code *)puVar3)(local_1c0,local_34), iVar5 == -1) {
      piVar6 = (int *)(*(code *)puVar2)();
      iVar5 = *piVar6;
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      cVar4 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar5);
      if (cVar4 == '\0') {
        return (undefined **)((long)iVar5 << 0x20 | 2);
      }
    }
    ppuVar7 = (undefined **)0x0;
  }
  else {
    ppuVar7 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
  }
  return ppuVar7;
}

