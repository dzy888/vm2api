// FUN_006d24e0

void FUN_006d24e0(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  int *piVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined **ppuVar9;
  undefined1 auVar10 [16];
  ulong local_1e8 [48];
  undefined8 *local_68;
  undefined8 local_5c;
  undefined4 local_54;
  undefined2 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_5c = 0x1b600000000;
  local_50 = 0;
  local_54 = 1;
  local_68 = &local_5c;
  if (param_3 < 0x180) {
    (*(code *)PTR_memcpy_00713ae8)(local_1e8,param_2,param_3);
    *(undefined1 *)((long)local_1e8 + param_3) = 0;
    uVar3 = param_3 + 1;
    if (param_3 < 0xf) {
      uVar5 = 0;
      do {
        if (*(char *)((long)local_1e8 + uVar5) == '\0') goto LAB_006d2643;
        uVar5 = uVar5 + 1;
      } while (uVar3 != uVar5);
    }
    else {
      uVar4 = (long)local_1e8 - (long)local_1e8;
      if (uVar4 == 0) {
        uVar4 = 0;
LAB_006d2591:
        do {
          uVar5 = *(ulong *)((long)local_1e8 + uVar4 + 8);
          if (((0x101010101010100 - *(ulong *)((long)local_1e8 + uVar4) |
               *(ulong *)((long)local_1e8 + uVar4)) & 0x8080808080808080 &
              (0x101010101010100 - uVar5 | uVar5)) != 0x8080808080808080) break;
          uVar4 = uVar4 + 0x10;
        } while (uVar4 <= param_3 - 0xf);
      }
      else {
        uVar5 = 0;
        do {
          if (*(char *)((long)local_1e8 + uVar5) == '\0') goto LAB_006d2643;
          uVar5 = uVar5 + 1;
        } while (uVar4 != uVar5);
        if (uVar4 <= param_3 - 0xf) goto LAB_006d2591;
      }
      if (uVar3 != uVar4) {
        lVar6 = 0;
LAB_006d2630:
        if (*(char *)((long)local_1e8 + lVar6 + uVar4) != '\0') goto code_r0x006d2636;
        uVar5 = lVar6 + uVar4;
LAB_006d2643:
        if (uVar5 != param_3) goto LAB_006d26a7;
        FUN_00699ef0(&local_48,local_1e8,&local_5c);
        goto joined_r0x006d2660;
      }
    }
LAB_006d26a7:
    uStack_40 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
LAB_006d26bf:
    param_1[1] = uStack_40;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  FUN_006b95b0(&local_48,param_2,param_3,&local_68);
joined_r0x006d2660:
  if ((int)local_48 == 1) goto LAB_006d26bf;
  local_48._4_4_ = (undefined4)((ulong)local_48 >> 0x20);
  uVar8 = local_48._4_4_;
  FUN_006b81c0(local_1e8,local_48._4_4_,"",0x1000);
  local_4c = local_48._4_4_;
  if (local_1e8[0] == 0xffffffffffffffff) {
    local_1e8[0x10] = 0;
    local_1e8[0x11] = 0;
    local_1e8[0xe] = 0;
    local_1e8[0xf] = 0;
    local_1e8[0xc] = 0;
    local_1e8[0xd] = 0;
    local_1e8[10] = 0;
    local_1e8[0xb] = 0;
    local_1e8[8] = 0;
    local_1e8[9] = 0;
    local_1e8[6] = 0;
    local_1e8[7] = 0;
    local_1e8[4] = 0;
    local_1e8[5] = 0;
    local_1e8[2] = 0;
    local_1e8[3] = 0;
    local_1e8[0] = 0;
    local_1e8[1] = 0;
    iVar1 = (*(code *)PTR_fstat64_00713bb8)(local_48._4_4_,local_1e8);
    if (iVar1 != -1) {
      uVar3 = local_1e8[6];
      goto LAB_006d273a;
    }
    piVar2 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    uVar3 = (long)*piVar2 << 0x20 | 2;
LAB_006d27c0:
    if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
                    /* try { // try from 006d27d6 to 006d27d8 has its CatchHandler @ 006d28e3 */
      (**(code **)(uVar3 + 0x17))(uVar3 - 1);
    }
    local_48 = 0;
    uStack_40 = (undefined **)0x1;
    local_38 = 0;
    uVar7 = 0;
LAB_006d27f3:
                    /* try { // try from 006d27f3 to 006d2801 has its CatchHandler @ 006d28f7 */
    auVar10 = FUN_006d2920(uVar8,&local_48,uVar7);
    uVar7 = local_38;
    uVar3 = (ulong)uStack_40;
    ppuVar9 = auVar10._8_8_;
    FUN_0065a6a0(local_1e8,uStack_40,local_38);
    uVar8 = local_4c;
    if (local_1e8[0] != 0) {
      if ((auVar10._0_8_ & 1) == 0) {
        ppuVar9 = &PTR_s_stream_did_not_contain_valid_UTF_00710808;
      }
      auVar10._8_8_ = ppuVar9;
      auVar10._0_8_ = 1;
      uVar7 = 0;
    }
    local_38 = uVar7;
    if (auVar10._0_8_ != 1) {
      param_1[2] = uVar7;
      *(int *)param_1 = (int)local_48;
      *(undefined4 *)((long)param_1 + 4) = local_48._4_4_;
      *(undefined4 *)(param_1 + 1) = (undefined4)uStack_40;
      *(undefined4 *)((long)param_1 + 0xc) = uStack_40._4_4_;
      goto LAB_006d2884;
    }
    param_1[1] = auVar10._8_8_;
    *param_1 = 0xffffffffffffffff;
    if (local_48 != 0) {
      (*(code *)PTR_free_00713af8)(uVar3);
    }
  }
  else {
    if ((int)local_1e8[0] == 2) {
      uVar3 = local_1e8[1];
      goto LAB_006d27c0;
    }
    uVar3 = local_1e8[10];
LAB_006d273a:
    local_48 = 0;
    uStack_40 = (undefined **)0x1;
    local_38 = 0;
    uVar7 = 1;
    if (uVar3 == 0) goto LAB_006d27f3;
    FUN_00651730(local_1e8,0,1);
    if ((char)local_1e8[0] == '\0') {
      uStack_40 = (undefined **)local_1e8[1];
      uVar7 = 1;
      local_48 = uVar3;
      goto LAB_006d27f3;
    }
    param_1[1] = 0x2600000003;
    *param_1 = 0xffffffffffffffff;
  }
LAB_006d2884:
  (*(code *)PTR_close_00713b10)(uVar8);
  return;
code_r0x006d2636:
  lVar6 = lVar6 + 1;
  if (uVar3 - uVar4 == lVar6) goto LAB_006d26a7;
  goto LAB_006d2630;
}

