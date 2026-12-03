// FUN_006cf5f0

undefined ** FUN_006cf5f0(ulong *param_1,ulong param_2,ulong *param_3,ulong param_4)

{
  int iVar1;
  int *piVar2;
  undefined **ppuVar3;
  undefined1 *puVar4;
  ulong uVar5;
  ulong **ppuVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong local_348 [48];
  ulong local_1c8 [48];
  ulong *local_48;
  ulong local_40;
  ulong *local_38;
  ulong local_30;
  
  local_38 = param_3;
  local_30 = param_4;
  if (0x17f < param_2) {
    puVar4 = &LAB_006cf970;
    ppuVar6 = &local_38;
    goto LAB_006cf8f3;
  }
  (*(code *)PTR_memcpy_00713ae8)(local_1c8,param_1,param_2);
  *(undefined1 *)((long)local_1c8 + param_2) = 0;
  local_40 = param_2 + 1;
  if (param_2 < 0xf) {
    uVar7 = 0;
    while (*(char *)((long)local_1c8 + uVar7) != '\0') {
      uVar7 = uVar7 + 1;
      if (local_40 == uVar7) {
        return &PTR_s_file_name_contained_an_unexpecte_00710a00;
      }
    }
  }
  else {
    uVar8 = (long)local_1c8 - (long)local_1c8;
    if (uVar8 == 0) {
      uVar8 = 0;
LAB_006cf691:
      do {
        uVar7 = *(ulong *)((long)local_1c8 + uVar8 + 8);
        if (((0x101010101010100 - *(ulong *)((long)local_1c8 + uVar8) |
             *(ulong *)((long)local_1c8 + uVar8)) & 0x8080808080808080 &
            (0x101010101010100 - uVar7 | uVar7)) != 0x8080808080808080) break;
        uVar8 = uVar8 + 0x10;
      } while (uVar8 <= param_2 - 0xf);
    }
    else {
      uVar7 = 0;
      do {
        if (*(char *)((long)local_1c8 + uVar7) == '\0') goto LAB_006cf747;
        uVar7 = uVar7 + 1;
      } while (uVar8 != uVar7);
      if (uVar8 <= param_2 - 0xf) goto LAB_006cf691;
    }
    if (local_40 == uVar8) {
      return &PTR_s_file_name_contained_an_unexpecte_00710a00;
    }
    lVar9 = 0;
    while (*(char *)((long)local_1c8 + lVar9 + uVar8) != '\0') {
      lVar9 = lVar9 + 1;
      if (local_40 - uVar8 == lVar9) {
        return &PTR_s_file_name_contained_an_unexpecte_00710a00;
      }
    }
    uVar7 = lVar9 + uVar8;
  }
LAB_006cf747:
  if (uVar7 != param_2) goto LAB_006cf8a5;
  local_48 = local_1c8;
  if (0x17f < param_4) {
    puVar4 = &LAB_006cf920;
    ppuVar6 = &local_48;
    param_2 = param_4;
    param_1 = param_3;
LAB_006cf8f3:
    ppuVar3 = (undefined **)FUN_006c2fc0(param_1,param_2,ppuVar6,puVar4);
    return ppuVar3;
  }
  (*(code *)PTR_memcpy_00713ae8)(local_348,param_3,param_4);
  *(undefined1 *)((long)local_348 + param_4) = 0;
  uVar7 = param_4 + 1;
  if (param_4 < 0xf) {
    uVar8 = 0;
    while (*(char *)((long)local_348 + uVar8) != '\0') {
      uVar8 = uVar8 + 1;
      if (uVar7 == uVar8) {
        return &PTR_s_file_name_contained_an_unexpecte_00710a00;
      }
    }
  }
  else {
    uVar5 = (long)local_348 - (long)local_348;
    if (uVar5 == 0) {
      uVar5 = 0;
LAB_006cf7d1:
      do {
        uVar8 = *(ulong *)((long)local_348 + uVar5 + 8);
        if (((0x101010101010100 - *(ulong *)((long)local_348 + uVar5) |
             *(ulong *)((long)local_348 + uVar5)) & 0x8080808080808080 &
            (0x101010101010100 - uVar8 | uVar8)) != 0x8080808080808080) break;
        uVar5 = uVar5 + 0x10;
      } while (uVar5 <= param_4 - 0xf);
    }
    else {
      uVar8 = 0;
      do {
        if (*(char *)((long)local_348 + uVar8) == '\0') goto LAB_006cf883;
        uVar8 = uVar8 + 1;
      } while (uVar5 != uVar8);
      if (uVar5 <= param_4 - 0xf) goto LAB_006cf7d1;
    }
    if (uVar7 == uVar5) {
      return &PTR_s_file_name_contained_an_unexpecte_00710a00;
    }
    lVar9 = 0;
    while (*(char *)((long)local_348 + lVar9 + uVar5) != '\0') {
      lVar9 = lVar9 + 1;
      if (uVar7 - uVar5 == lVar9) {
        return &PTR_s_file_name_contained_an_unexpecte_00710a00;
      }
    }
    uVar8 = lVar9 + uVar5;
  }
LAB_006cf883:
  if (uVar8 == param_4) {
    iVar1 = (*(code *)PTR_rename_00714028)(local_1c8,local_348);
    if (iVar1 != -1) {
      return (undefined **)0x0;
    }
    piVar2 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    return (undefined **)((long)*piVar2 << 0x20 | 2);
  }
LAB_006cf8a5:
  return &PTR_s_file_name_contained_an_unexpecte_00710a00;
}

