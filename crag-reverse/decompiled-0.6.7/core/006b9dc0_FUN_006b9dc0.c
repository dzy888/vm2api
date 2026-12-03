// FUN_006b9dc0

bool FUN_006b9dc0(undefined4 param_1)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  ulong uVar4;
  long local_c8;
  ulong uStack_c0;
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
  undefined8 local_48;
  undefined8 uStack_40;
  
  FUN_006b81c0(&local_c8,param_1,"",0x1000);
  if (local_c8 == -1) {
    local_48 = 0;
    uStack_40 = 0;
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
    iVar1 = (*(code *)PTR_fstat64_00713bb8)(param_1,&local_c8);
    if (iVar1 != -1) goto LAB_006b9e5c;
    piVar3 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    uVar4 = (long)*piVar3 << 0x20 | 2;
  }
  else {
    if ((int)local_c8 != 2) {
LAB_006b9e5c:
      lVar2 = (*(code *)PTR_lseek64_00713c80)(param_1,0,1);
      if ((lVar2 == -1) &&
         ((*(code *)PTR___errno_location_00713b48)(),
         (undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8)) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      return lVar2 != -1;
    }
    uVar4 = uStack_c0;
  }
  if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
    (**(code **)(uVar4 + 0x17))(uVar4 - 1);
  }
  return false;
}

