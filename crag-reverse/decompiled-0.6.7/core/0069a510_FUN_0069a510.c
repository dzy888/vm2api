// FUN_0069a510

void FUN_0069a510(ulong *param_1,undefined8 param_2,ulong param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong local_1d8 [49];
  undefined8 *local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined2 local_3c;
  int local_38;
  undefined4 local_34;
  undefined **local_30;
  
  local_48 = 0x1b600000000;
  local_3c = 0;
  local_40 = 1;
  local_50 = &local_48;
  if (0x17f < param_3) {
    FUN_006b95b0(&local_38,param_2,param_3,&local_50);
    uVar1 = local_34;
joined_r0x0069a680:
    if (local_38 == 1) goto LAB_0069a69c;
    FUN_006b81c0(local_1d8,uVar1,"",0x1000);
    if (local_1d8[0] == 0xffffffffffffffff) {
      local_1d8[0x10] = 0;
      local_1d8[0x11] = 0;
      local_1d8[0xe] = 0;
      local_1d8[0xf] = 0;
      local_1d8[0xc] = 0;
      local_1d8[0xd] = 0;
      local_1d8[10] = 0;
      local_1d8[0xb] = 0;
      local_1d8[8] = 0;
      local_1d8[9] = 0;
      local_1d8[6] = 0;
      local_1d8[7] = 0;
      local_1d8[4] = 0;
      local_1d8[5] = 0;
      local_1d8[2] = 0;
      local_1d8[3] = 0;
      local_1d8[0] = 0;
      local_1d8[1] = 0;
      iVar2 = (*(code *)PTR_fstat64_00713bb8)(uVar1,local_1d8);
      if (iVar2 != -1) {
        uVar4 = local_1d8[6];
        goto LAB_0069a77f;
      }
      piVar3 = (int *)(*(code *)PTR___errno_location_00713b48)();
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      uVar4 = (long)*piVar3 << 0x20 | 2;
    }
    else {
      if ((int)local_1d8[0] != 2) {
        uVar4 = local_1d8[10];
LAB_0069a77f:
        uVar6 = (*(code *)PTR_mmap64_00713e40)(0,uVar4,1,2,uVar1,0);
        if (uVar6 != 0xffffffffffffffff) {
          param_1[1] = uVar6;
          param_1[2] = uVar4;
        }
        *param_1 = (ulong)(uVar6 != 0xffffffffffffffff);
        goto LAB_0069a7fa;
      }
      uVar4 = local_1d8[1];
    }
    if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
                    /* try { // try from 0069a7f0 to 0069a7f2 has its CatchHandler @ 0069a81c */
      (**(code **)(uVar4 + 0x17))(uVar4 - 1);
    }
    *param_1 = 0;
LAB_0069a7fa:
    (*(code *)PTR_close_00713b10)(uVar1);
    return;
  }
  (*(code *)PTR_memcpy_00713ae8)(local_1d8,param_2,param_3);
  *(undefined1 *)((long)local_1d8 + param_3) = 0;
  uVar4 = param_3 + 1;
  if (param_3 < 0xf) {
    uVar6 = 0;
    do {
      if (*(char *)((long)local_1d8 + uVar6) == '\0') goto LAB_0069a663;
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
  }
  else {
    uVar5 = (long)local_1d8 - (long)local_1d8;
    if (uVar5 == 0) {
      uVar5 = 0;
LAB_0069a5c1:
      do {
        uVar6 = *(ulong *)((long)local_1d8 + uVar5 + 8);
        if (((0x101010101010100 - *(ulong *)((long)local_1d8 + uVar5) |
             *(ulong *)((long)local_1d8 + uVar5)) & 0x8080808080808080 &
            (0x101010101010100 - uVar6 | uVar6)) != 0x8080808080808080) break;
        uVar5 = uVar5 + 0x10;
      } while (uVar5 <= param_3 - 0xf);
    }
    else {
      uVar6 = 0;
      do {
        if (*(char *)((long)local_1d8 + uVar6) == '\0') goto LAB_0069a663;
        uVar6 = uVar6 + 1;
      } while (uVar5 != uVar6);
      if (uVar5 <= param_3 - 0xf) goto LAB_0069a5c1;
    }
    if (uVar4 != uVar5) {
      lVar7 = 0;
LAB_0069a650:
      if (*(char *)((long)local_1d8 + lVar7 + uVar5) != '\0') goto code_r0x0069a656;
      uVar6 = lVar7 + uVar5;
LAB_0069a663:
      if (uVar6 != param_3) goto LAB_0069a684;
      FUN_00699ef0(&local_38,local_1d8,&local_48);
      uVar1 = local_34;
      goto joined_r0x0069a680;
    }
  }
LAB_0069a684:
  local_30 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
  local_38 = 1;
LAB_0069a69c:
  if ((1 < ((uint)local_30 & 3) - 2) && (((ulong)local_30 & 3) != 0)) {
    (**(code **)((long)local_30 + 0x17))((long)local_30 + -1);
  }
  *param_1 = 0;
  return;
code_r0x0069a656:
  lVar7 = lVar7 + 1;
  if (uVar4 - uVar5 == lVar7) goto LAB_0069a684;
  goto LAB_0069a650;
}

