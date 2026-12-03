// FUN_00624b50

void FUN_00624b50(undefined2 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  int *piVar4;
  ulong uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int local_d8;
  undefined4 local_d4;
  ulong local_d0;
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
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  local_c8 = 0x1b600000000;
  uVar5 = uStack_c0 >> 8;
  uStack_c0 = CONCAT71((uint7)uVar5 & 0xffff0000000000,1);
  FUN_006cd150(&local_d8,&local_c8,param_2,param_3);
  if (local_d8 == 1) {
    if ((1 < ((uint)local_d0 & 3) - 2) && ((local_d0 & 3) != 0)) {
      (**(code **)(local_d0 + 0x17))(local_d0 - 1);
    }
    *param_1 = 0x301;
    return;
  }
  FUN_006b81c0(&local_c8,local_d4,"",0x1000);
  if (local_c8 == -1) {
    uStack_48 = 0;
    local_40 = 0;
    uStack_58 = 0;
    local_50 = 0;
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
    iVar2 = (*(code *)PTR_fstat64_00713bb8)(local_d4,&local_c8);
    if (iVar2 != -1) {
      uVar3 = local_98;
      uVar6 = (undefined4)local_c8;
      uVar7 = local_c8._4_4_;
      uVar8 = (undefined4)uStack_c0;
      uVar9 = uStack_c0._4_4_;
      uVar10 = (undefined4)uStack_70;
      uVar11 = uStack_70._4_4_;
      uVar12 = (undefined4)local_68;
      uVar13 = local_68._4_4_;
      uVar14 = (undefined4)uStack_60;
      uVar15 = uStack_60._4_4_;
      uStack_38 = (undefined4)uStack_58;
      uStack_34 = uStack_58._4_4_;
      goto LAB_00624c73;
    }
    piVar4 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    uVar5 = (long)*piVar4 << 0x20 | 2;
  }
  else {
    if ((int)local_c8 != 2) {
      uVar3 = local_78;
      uVar6 = (undefined4)local_a8;
      uVar7 = local_a8._4_4_;
      uVar8 = (undefined4)uStack_a0;
      uVar9 = uStack_a0._4_4_;
      uVar10 = (undefined4)local_50;
      uVar11 = local_50._4_4_;
      uVar12 = (undefined4)uStack_48;
      uVar13 = uStack_48._4_4_;
      uVar14 = (undefined4)local_40;
      uVar15 = local_40._4_4_;
LAB_00624c73:
      *(undefined4 *)(param_1 + 4) = uVar6;
      *(undefined4 *)(param_1 + 6) = uVar7;
      *(undefined4 *)(param_1 + 8) = uVar8;
      *(undefined4 *)(param_1 + 10) = uVar9;
      *(undefined8 *)(param_1 + 0xc) = uVar3;
      *(undefined4 *)(param_1 + 0x10) = uVar10;
      *(undefined4 *)(param_1 + 0x12) = uVar11;
      *(undefined4 *)(param_1 + 0x14) = uVar12;
      *(undefined4 *)(param_1 + 0x16) = uVar13;
      *(undefined4 *)(param_1 + 0x18) = uVar14;
      *(undefined4 *)(param_1 + 0x1a) = uVar15;
      *(undefined4 *)(param_1 + 0x1c) = uStack_38;
      *(undefined4 *)(param_1 + 0x1e) = uStack_34;
      uVar1 = 0;
      goto LAB_00624cca;
    }
    uVar5 = uStack_c0;
  }
  if ((1 < ((uint)uVar5 & 3) - 2) && ((uVar5 & 3) != 0)) {
                    /* try { // try from 00624cc1 to 00624cc3 has its CatchHandler @ 00624ce7 */
    (**(code **)(uVar5 + 0x17))(uVar5 - 1);
  }
  *(undefined1 *)((long)param_1 + 1) = 3;
  uVar1 = 1;
LAB_00624cca:
  *(undefined1 *)param_1 = uVar1;
  (*(code *)PTR_close_00713b10)(local_d4);
  return;
}

