// FUN_006d2920

undefined1  [16] FUN_006d2920(undefined4 param_1,ulong *param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  int local_78 [2];
  ulong local_70;
  ulong local_60;
  ulong *local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  
  uVar11 = *param_2;
  uVar12 = param_2[2];
  uVar9 = 0x2000;
  uVar7 = uVar12;
  local_50 = uVar11;
  if (param_3 == 1) {
    if (0xfffffffffffffbff < param_4) goto LAB_006d29ed;
    uVar1 = param_4 + 0x400;
    uVar10 = (ulong)((uint)uVar1 & 0x1fff);
    uVar8 = (param_4 - uVar10) + 0x2400;
    if (uVar1 <= uVar8) {
      uVar9 = uVar8;
    }
    if (uVar10 == 0) {
      uVar9 = uVar1;
    }
    if (param_4 != 0) goto LAB_006d29ed;
  }
  if (0x1f < uVar11 - uVar12) {
LAB_006d29ed:
    local_38 = param_3 & 0xffffffffffffff01;
    local_58 = param_2;
    local_48 = uVar12;
    if (uVar7 != uVar11) goto LAB_006d2a33;
    do {
      param_2 = local_58;
      if (uVar11 == local_50) {
        auVar13 = FUN_006d2bb0(param_1,local_58);
        uVar11 = auVar13._8_8_;
        if (auVar13._0_8_ == 1) goto LAB_006d29bb;
        uVar7 = param_2[2];
        if (uVar11 == 0) goto LAB_006d2b8b;
        uVar11 = *param_2;
      }
LAB_006d2a33:
      do {
        local_60 = uVar9;
        if (uVar7 == uVar11) {
          local_40 = uVar11 * 2;
          if (uVar11 * 2 < uVar11 + 0x20) {
            local_40 = uVar11 + 0x20;
          }
          FUN_00694c90(local_78,uVar11,param_2[1],local_40,1,1);
          if (local_78[0] == 1) {
            uVar4 = 1;
            uVar11 = 0x2600000003;
            goto LAB_006d2b75;
          }
          param_2[1] = local_70;
          *param_2 = local_40;
          uVar11 = local_70;
        }
        else {
          local_40 = *param_2;
          uVar11 = param_2[1];
        }
        uVar12 = local_40 - uVar7;
        if (local_60 < local_40 - uVar7) {
          uVar12 = local_60;
        }
        if (0x7ffffffffffffffe < uVar12) {
          uVar12 = 0x7fffffffffffffff;
        }
        while (lVar5 = (*(code *)PTR_read_00713b40)(param_1,uVar11 + uVar7,uVar12), lVar5 == -1) {
          piVar6 = (int *)(*(code *)PTR___errno_location_00713b48)();
          iVar2 = *piVar6;
          if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
            PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
          }
          cVar3 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar2);
          if (cVar3 == '\0') {
            uVar11 = (long)iVar2 << 0x20 | 2;
            local_58[2] = uVar7;
            uVar4 = 1;
            goto LAB_006d2b75;
          }
        }
        uVar7 = uVar7 + lVar5;
        local_58[2] = uVar7;
        if (lVar5 == 0) goto LAB_006d2b8b;
        uVar9 = local_60 | -(ulong)((char)local_38 == '\0');
        uVar11 = local_40;
        param_2 = local_58;
      } while (uVar7 != local_40);
    } while( true );
  }
  local_38 = param_3;
  auVar13 = FUN_006d2bb0(param_1,param_2);
  uVar11 = auVar13._8_8_;
  if (auVar13._0_8_ == 1) {
LAB_006d29bb:
    uVar4 = 1;
    goto LAB_006d2b75;
  }
  if (uVar11 != 0) {
    uVar11 = *param_2;
    uVar7 = param_2[2];
    param_3 = local_38;
    goto LAB_006d29ed;
  }
  uVar11 = 0;
  goto LAB_006d2b8f;
LAB_006d2b8b:
  uVar11 = uVar7 - local_48;
LAB_006d2b8f:
  uVar4 = 0;
LAB_006d2b75:
  auVar13._8_8_ = uVar11;
  auVar13._0_8_ = uVar4;
  return auVar13;
}

