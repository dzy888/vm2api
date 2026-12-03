// FUN_006cbef0

void FUN_006cbef0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_38 = 0;
  local_70 = 1;
  uVar3 = 0;
  iVar1 = (*(code *)PTR_ioctl_00713d20)(param_2,0xc040ff0b,&local_70);
  if (iVar1 == -1) {
    piVar2 = (int *)(*(code *)PTR___errno_location_00713b48)();
    iVar1 = *piVar2;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    if (((iVar1 == 0x16) || (iVar1 == 0x19)) && (PTR_pidfd_getpid_00713fa8 != (undefined *)0x0)) {
      uStack_60._0_4_ = (*(code *)PTR_pidfd_getpid_00713fa8)(param_2);
      if ((int)uStack_60 != -1) goto LAB_006cbf45;
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      *(ulong *)(param_1 + 2) = (long)*piVar2 << 0x20 | 2;
    }
    else {
      *(ulong *)(param_1 + 2) = (long)iVar1 << 0x20 | 2;
    }
    uVar3 = 1;
  }
  else {
LAB_006cbf45:
    param_1[1] = (int)uStack_60;
  }
  *param_1 = uVar3;
  return;
}

