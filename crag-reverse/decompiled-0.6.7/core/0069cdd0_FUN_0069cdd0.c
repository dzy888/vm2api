// FUN_0069cdd0

void FUN_0069cdd0(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  int iVar2;
  undefined **ppuVar3;
  int *piVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong local_258 [48];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  if (0x17f < param_3) {
    FUN_006b85d0(param_1,param_2,param_3,&LAB_006b84d0);
    return;
  }
  (*(code *)PTR_memcpy_00713ae8)(local_258,param_2,param_3);
  *(undefined1 *)((long)local_258 + param_3) = 0;
  uVar1 = param_3 + 1;
  if (param_3 < 0xf) {
    uVar6 = 0;
    do {
      if (*(char *)((long)local_258 + uVar6) == '\0') goto LAB_0069cef3;
      uVar6 = uVar6 + 1;
    } while (uVar1 != uVar6);
    goto LAB_0069cf32;
  }
  uVar5 = (long)local_258 - (long)local_258;
  if (uVar5 == 0) {
    uVar5 = 0;
LAB_0069ce51:
    do {
      uVar6 = *(ulong *)((long)local_258 + uVar5 + 8);
      if (((0x101010101010100 - *(ulong *)((long)local_258 + uVar5) |
           *(ulong *)((long)local_258 + uVar5)) & 0x8080808080808080 &
          (0x101010101010100 - uVar6 | uVar6)) != 0x8080808080808080) break;
      uVar5 = uVar5 + 0x10;
    } while (uVar5 <= param_3 - 0xf);
  }
  else {
    uVar6 = 0;
    do {
      if (*(char *)((long)local_258 + uVar6) == '\0') goto LAB_0069cef3;
      uVar6 = uVar6 + 1;
    } while (uVar5 != uVar6);
    if (uVar5 <= param_3 - 0xf) goto LAB_0069ce51;
  }
  if (uVar1 != uVar5) {
    lVar7 = 0;
LAB_0069cee0:
    if (*(char *)((long)local_258 + lVar7 + uVar5) != '\0') goto code_r0x0069cee6;
    uVar6 = lVar7 + uVar5;
LAB_0069cef3:
    if (uVar6 == param_3) {
      FUN_006b81c0(&local_d8,0xffffff9c,local_258,0);
      if ((int)local_d8 != -1) {
        (*(code *)PTR_memcpy_00713ae8)(param_1,&local_d8,0xb0);
        return;
      }
      local_58 = 0;
      uStack_50 = 0;
      local_68 = 0;
      uStack_60 = 0;
      local_78 = 0;
      uStack_70 = 0;
      local_88 = 0;
      uStack_80 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_b8 = 0;
      uStack_b0 = 0;
      local_c8 = 0;
      uStack_c0 = 0;
      local_d8 = 0;
      uStack_d0 = 0;
      iVar2 = (*(code *)PTR_stat64_00713e50)(local_258,&local_d8);
      if (iVar2 != -1) {
        (*(code *)PTR_memcpy_00713ae8)(param_1 + 4,&local_d8,0x90);
        *param_1 = 0;
        return;
      }
      piVar4 = (int *)(*(code *)PTR___errno_location_00713b48)();
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      ppuVar3 = (undefined **)((long)*piVar4 << 0x20 | 2);
      goto LAB_0069cf39;
    }
  }
LAB_0069cf32:
  ppuVar3 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
LAB_0069cf39:
  param_1[1] = ppuVar3;
  *param_1 = 2;
  return;
code_r0x0069cee6:
  lVar7 = lVar7 + 1;
  if (uVar1 - uVar5 == lVar7) goto LAB_0069cf32;
  goto LAB_0069cee0;
}

