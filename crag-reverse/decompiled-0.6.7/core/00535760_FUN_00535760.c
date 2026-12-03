// FUN_00535760

void FUN_00535760(undefined1 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  int *piVar5;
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
  undefined4 uVar16;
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
  
  uVar3 = FUN_006247c0(param_2,param_3,param_4);
  if ((uVar3 & 1) != 0) {
    param_1[1] = (char)(uVar3 >> 8);
    *param_1 = 1;
    return;
  }
  uVar6 = (undefined4)(uVar3 >> 0x20);
  FUN_006b81c0(&local_c8,uVar6,"",0x1000);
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
    iVar2 = (*(code *)PTR_fstat64_00713bb8)(uVar6,&local_c8);
    if (iVar2 != -1) {
      uVar4 = local_98;
      uVar7 = (undefined4)local_c8;
      uVar8 = local_c8._4_4_;
      uVar9 = (undefined4)uStack_c0;
      uVar10 = uStack_c0._4_4_;
      uVar11 = (undefined4)uStack_70;
      uVar12 = uStack_70._4_4_;
      uVar13 = (undefined4)local_68;
      uVar14 = local_68._4_4_;
      uVar15 = (undefined4)uStack_60;
      uVar16 = uStack_60._4_4_;
      uStack_38 = (undefined4)uStack_58;
      uStack_34 = uStack_58._4_4_;
      goto LAB_00535837;
    }
    piVar5 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    uVar3 = (long)*piVar5 << 0x20 | 2;
  }
  else {
    if ((int)local_c8 != 2) {
      uVar4 = local_78;
      uVar7 = (undefined4)local_a8;
      uVar8 = local_a8._4_4_;
      uVar9 = (undefined4)uStack_a0;
      uVar10 = uStack_a0._4_4_;
      uVar11 = (undefined4)local_50;
      uVar12 = local_50._4_4_;
      uVar13 = (undefined4)uStack_48;
      uVar14 = uStack_48._4_4_;
      uVar15 = (undefined4)local_40;
      uVar16 = local_40._4_4_;
LAB_00535837:
      *(undefined4 *)(param_1 + 8) = uVar7;
      *(undefined4 *)(param_1 + 0xc) = uVar8;
      *(undefined4 *)(param_1 + 0x10) = uVar9;
      *(undefined4 *)(param_1 + 0x14) = uVar10;
      *(undefined8 *)(param_1 + 0x18) = uVar4;
      *(undefined4 *)(param_1 + 0x20) = uVar11;
      *(undefined4 *)(param_1 + 0x24) = uVar12;
      *(undefined4 *)(param_1 + 0x28) = uVar13;
      *(undefined4 *)(param_1 + 0x2c) = uVar14;
      *(undefined4 *)(param_1 + 0x30) = uVar15;
      *(undefined4 *)(param_1 + 0x34) = uVar16;
      *(undefined4 *)(param_1 + 0x38) = uStack_38;
      *(undefined4 *)(param_1 + 0x3c) = uStack_34;
      uVar1 = 0;
      goto LAB_0053588e;
    }
    uVar3 = uStack_c0;
  }
  if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
                    /* try { // try from 00535885 to 00535887 has its CatchHandler @ 005358ad */
    (**(code **)(uVar3 + 0x17))(uVar3 - 1);
  }
  param_1[1] = 3;
  uVar1 = 1;
LAB_0053588e:
  *param_1 = uVar1;
  (*(code *)PTR_close_00713b10)(uVar6);
  return;
}

