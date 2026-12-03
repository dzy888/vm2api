// FUN_006bd690

void FUN_006bd690(undefined4 *param_1,ulong param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  undefined4 uVar5;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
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
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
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
  local_e8 = 0;
  uStack_e0 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  iVar1 = (*(code *)PTR_waitid_00713eb0)(3,param_2,&local_f8,param_3);
  if (iVar1 == -1) {
    piVar3 = (int *)(*(code *)PTR___errno_location_00713b48)();
    iVar1 = *piVar3;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    if (iVar1 == 10) {
      local_48 = 0;
      uStack_40 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_68 = 0;
      uStack_60 = 0;
      local_38 = 0;
      local_70 = 8;
      uVar5 = 0;
      iVar2 = (*(code *)PTR_ioctl_00713d20)(param_2 & 0xffffffff,0xc040ff0b,&local_70);
      if (iVar2 != -1) {
        param_1[1] = 1;
        param_1[2] = local_38._4_4_;
        goto LAB_006bd7fb;
      }
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
    }
    *(ulong *)(param_1 + 2) = (long)iVar1 << 0x20 | 2;
    uVar5 = 1;
    goto LAB_006bd7fb;
  }
  uVar5 = 0;
  if ((int)local_e8 == 0) {
    lVar4 = 4;
    uStack_e0._0_4_ = 0;
    goto LAB_006bd7f8;
  }
  switch((undefined4)uStack_f0) {
  case 1:
    uStack_e0._0_4_ = (uint)uStack_e0 << 8;
    goto LAB_006bd7e2;
  case 2:
    break;
  case 3:
    uStack_e0._0_4_ = (uint)uStack_e0 | 0x80;
    break;
  case 4:
  case 5:
    uStack_e0._0_4_ = (uint)uStack_e0 << 8 | 0x7f;
LAB_006bd7e2:
    uStack_e0._0_4_ = (uint)uStack_e0 & 0xffff;
    break;
  case 6:
    uStack_e0._0_4_ = 0xffff;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_0018d150,0xab,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711078);
  }
  param_1[1] = 1;
  lVar4 = 8;
LAB_006bd7f8:
  *(uint *)((long)param_1 + lVar4) = (uint)uStack_e0;
LAB_006bd7fb:
  *param_1 = uVar5;
  return;
}

