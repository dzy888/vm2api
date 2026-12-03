// FUN_006d2cd0

void FUN_006d2cd0(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  long local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  long local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 *local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined2 local_34;
  int local_30;
  undefined4 local_2c;
  undefined **local_28;
  
  local_40 = 0x1b600000000;
  local_34 = 0;
  local_38 = 1;
  local_48 = &local_40;
  if (param_3 < 0x180) {
    (*(code *)PTR_memcpy_00713ae8)(&local_1c8,param_2,param_3);
    *(undefined1 *)((long)&local_1c8 + param_3) = 0;
    uVar4 = param_3 + 1;
    if (param_3 < 0xf) {
      uVar6 = 0;
      do {
        if (*(char *)((long)&local_1c8 + uVar6) == '\0') goto LAB_006d2e23;
        uVar6 = uVar6 + 1;
      } while (uVar4 != uVar6);
    }
    else {
      uVar5 = (long)&local_1c8 - (long)&local_1c8;
      if (uVar5 == 0) {
        uVar5 = 0;
LAB_006d2d81:
        do {
          if (((0x101010101010100 - *(ulong *)((long)&local_1c8 + uVar5) |
               *(ulong *)((long)&local_1c8 + uVar5)) & 0x8080808080808080 &
              (0x101010101010100 - *(ulong *)((long)&uStack_1c0 + uVar5) |
              *(ulong *)((long)&uStack_1c0 + uVar5))) != 0x8080808080808080) break;
          uVar5 = uVar5 + 0x10;
        } while (uVar5 <= param_3 - 0xf);
      }
      else {
        uVar6 = 0;
        do {
          if (*(char *)((long)&local_1c8 + uVar6) == '\0') goto LAB_006d2e23;
          uVar6 = uVar6 + 1;
        } while (uVar5 != uVar6);
        if (uVar5 <= param_3 - 0xf) goto LAB_006d2d81;
      }
      if (uVar4 != uVar5) {
        lVar7 = 0;
LAB_006d2e10:
        if (*(char *)((long)&local_1c8 + lVar7 + uVar5) != '\0') goto code_r0x006d2e16;
        uVar6 = lVar7 + uVar5;
LAB_006d2e23:
        if (uVar6 != param_3) goto LAB_006d2e44;
        FUN_00699ef0(&local_30,&local_1c8,&local_40);
        uVar1 = local_2c;
        goto joined_r0x006d2e40;
      }
    }
LAB_006d2e44:
    local_28 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
LAB_006d2e5c:
    param_1[1] = local_28;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  FUN_006b95b0(&local_30,param_2,param_3,&local_48);
  uVar1 = local_2c;
joined_r0x006d2e40:
  if (local_30 == 1) goto LAB_006d2e5c;
  FUN_006b81c0(&local_1c8,uVar1,"");
  if (local_1c8 == -1) {
    local_148 = 0;
    uStack_140 = 0;
    local_158 = 0;
    uStack_150 = 0;
    local_168 = 0;
    uStack_160 = 0;
    local_178 = 0;
    uStack_170 = 0;
    local_188 = 0;
    uStack_180 = 0;
    local_198 = 0;
    uStack_190 = 0;
    local_1a8 = 0;
    uStack_1a0 = 0;
    local_1b8 = 0;
    uStack_1b0 = 0;
    local_1c8 = 0;
    uStack_1c0 = 0;
    iVar2 = (*(code *)PTR_fstat64_00713bb8)(uVar1,&local_1c8);
    if (iVar2 != -1) {
      lVar7 = local_198;
      goto LAB_006d2f2a;
    }
    piVar3 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    uVar4 = (long)*piVar3 << 0x20 | 2;
LAB_006d2f75:
    if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
                    /* try { // try from 006d2f8b to 006d2f8d has its CatchHandler @ 006d3057 */
      (**(code **)(uVar4 + 0x17))(uVar4 - 1);
    }
    uVar4 = 1;
    uVar8 = 0;
    lVar7 = 0;
  }
  else {
    if ((int)local_1c8 == 2) {
      uVar4 = uStack_1c0;
      goto LAB_006d2f75;
    }
    lVar7 = local_178;
LAB_006d2f2a:
    if (lVar7 < 0) {
LAB_006d2f33:
      param_1[1] = 0x2600000003;
      *param_1 = 0xffffffffffffffff;
      goto LAB_006d2ffe;
    }
    if (lVar7 == 0) {
      uVar8 = 1;
      lVar7 = 0;
      uVar4 = 1;
    }
    else {
      uVar4 = FUN_0064f820(lVar7,1);
      if (uVar4 == 0) goto LAB_006d2f33;
      uVar8 = 1;
    }
  }
  local_1b8 = 0;
                    /* try { // try from 006d2fb0 to 006d2fbe has its CatchHandler @ 006d306b */
  local_1c8 = lVar7;
  uStack_1c0 = uVar4;
  auVar9 = FUN_006d2920(uVar1,&local_1c8,uVar8);
  if (auVar9._0_8_ == 1) {
    param_1[1] = auVar9._8_8_;
    *param_1 = 0xffffffffffffffff;
    if (local_1c8 != 0) {
      (*(code *)PTR_free_00713af8)(uStack_1c0);
    }
  }
  else {
    param_1[2] = local_1b8;
    *(undefined4 *)param_1 = (undefined4)local_1c8;
    *(undefined4 *)((long)param_1 + 4) = local_1c8._4_4_;
    *(undefined4 *)(param_1 + 1) = (undefined4)uStack_1c0;
    *(undefined4 *)((long)param_1 + 0xc) = uStack_1c0._4_4_;
  }
LAB_006d2ffe:
  (*(code *)PTR_close_00713b10)(uVar1);
  return;
code_r0x006d2e16:
  lVar7 = lVar7 + 1;
  if (uVar4 - uVar5 == lVar7) goto LAB_006d2e44;
  goto LAB_006d2e10;
}

