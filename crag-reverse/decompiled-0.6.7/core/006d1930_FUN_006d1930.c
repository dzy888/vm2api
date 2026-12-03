// FUN_006d1930

void FUN_006d1930(long *param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong local_1b8 [48];
  long local_38;
  undefined **local_30;
  long lStack_28;
  
  (*(code *)PTR_memcpy_00713ae8)(local_1b8);
  *(undefined1 *)((long)local_1b8 + param_3) = 0;
  uVar1 = param_3 + 1;
  if (param_3 < 0xf) {
    uVar3 = 0;
    do {
      if (*(char *)((long)local_1b8 + uVar3) == '\0') goto LAB_006d1a43;
      uVar3 = uVar3 + 1;
    } while (uVar1 != uVar3);
    goto LAB_006d1a68;
  }
  uVar2 = (long)local_1b8 - (long)local_1b8;
  if (uVar2 == 0) {
    uVar2 = 0;
LAB_006d19a1:
    do {
      uVar3 = *(ulong *)((long)local_1b8 + uVar2 + 8);
      if (((0x101010101010100 - *(ulong *)((long)local_1b8 + uVar2) |
           *(ulong *)((long)local_1b8 + uVar2)) & 0x8080808080808080 &
          (0x101010101010100 - uVar3 | uVar3)) != 0x8080808080808080) break;
      uVar2 = uVar2 + 0x10;
    } while (uVar2 <= param_3 - 0xf);
  }
  else {
    uVar3 = 0;
    do {
      if (*(char *)((long)local_1b8 + uVar3) == '\0') goto LAB_006d1a43;
      uVar3 = uVar3 + 1;
    } while (uVar2 != uVar3);
    if (uVar2 <= param_3 - 0xf) goto LAB_006d19a1;
  }
  if (uVar1 != uVar2) {
    lVar4 = 0;
LAB_006d1a30:
    if (*(char *)((long)local_1b8 + lVar4 + uVar2) != '\0') goto code_r0x006d1a36;
    uVar3 = lVar4 + uVar2;
LAB_006d1a43:
    if (uVar3 != param_3) goto LAB_006d1a68;
    FUN_006bbc40(&local_38,local_1b8);
    if (local_38 != -2) {
      param_1[1] = (long)local_30;
      param_1[2] = lStack_28;
      lVar4 = local_38;
      goto LAB_006d1aa4;
    }
    goto LAB_006d1a77;
  }
LAB_006d1a68:
  local_38 = -2;
  local_30 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
LAB_006d1a77:
  lVar4 = -1;
  if ((1 < ((uint)local_30 & 3) - 2) && (((ulong)local_30 & 3) != 0)) {
    (**(code **)((long)local_30 + 0x17))((long)local_30 + -1);
  }
LAB_006d1aa4:
  *param_1 = lVar4;
  return;
code_r0x006d1a36:
  lVar4 = lVar4 + 1;
  if (uVar1 - uVar2 == lVar4) goto LAB_006d1a68;
  goto LAB_006d1a30;
}

