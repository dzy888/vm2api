// FUN_006ce970

undefined ** FUN_006ce970(undefined8 param_1,ulong param_2)

{
  ulong uVar1;
  undefined **ppuVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong local_198 [48];
  
  if (0x17f < param_2) {
    ppuVar2 = (undefined **)FUN_006c2fc0(param_1,param_2,1,&LAB_006cec10);
    return ppuVar2;
  }
  (*(code *)PTR_memcpy_00713ae8)(local_198,param_1,param_2);
  *(undefined1 *)((long)local_198 + param_2) = 0;
  uVar1 = param_2 + 1;
  if (param_2 < 0xf) {
    uVar4 = 0;
    while (*(char *)((long)local_198 + uVar4) != '\0') {
      uVar4 = uVar4 + 1;
      if (uVar1 == uVar4) {
        return &PTR_s_file_name_contained_an_unexpecte_00710a00;
      }
    }
LAB_006ceaa3:
    if (uVar4 == param_2) {
      ppuVar2 = (undefined **)FUN_006ceaf0(local_198);
      return ppuVar2;
    }
    return &PTR_s_file_name_contained_an_unexpecte_00710a00;
  }
  uVar3 = (long)local_198 - (long)local_198;
  if (uVar3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar4 = 0;
    do {
      if (*(char *)((long)local_198 + uVar4) == '\0') goto LAB_006ceaa3;
      uVar4 = uVar4 + 1;
    } while (uVar3 != uVar4);
    if (param_2 - 0xf < uVar3) goto LAB_006cea6b;
  }
  do {
    uVar4 = *(ulong *)((long)local_198 + uVar3 + 8);
    if (((0x101010101010100 - *(ulong *)((long)local_198 + uVar3) |
         *(ulong *)((long)local_198 + uVar3)) & 0x8080808080808080 &
        (0x101010101010100 - uVar4 | uVar4)) != 0x8080808080808080) break;
    uVar3 = uVar3 + 0x10;
  } while (uVar3 <= param_2 - 0xf);
LAB_006cea6b:
  if (uVar1 != uVar3) {
    lVar5 = 0;
    do {
      if (*(char *)((long)local_198 + lVar5 + uVar3) == '\0') {
        uVar4 = lVar5 + uVar3;
        goto LAB_006ceaa3;
      }
      lVar5 = lVar5 + 1;
    } while (uVar1 - uVar3 != lVar5);
  }
  return &PTR_s_file_name_contained_an_unexpecte_00710a00;
}

