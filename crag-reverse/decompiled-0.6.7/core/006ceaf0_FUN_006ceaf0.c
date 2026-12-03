// FUN_006ceaf0

ulong FUN_006ceaf0(undefined8 param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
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
  
  FUN_006b81c0(&local_c8,0xffffff9c,param_1,0x100);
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
    iVar2 = (*(code *)PTR_lstat64_00713ef8)(param_1,&local_c8);
    if (iVar2 == -1) goto LAB_006cebd4;
    uVar1 = (uint)uStack_b0;
  }
  else {
    if ((int)local_c8 == 2) {
      return uStack_c0;
    }
    uVar1 = (uint)uStack_90;
  }
  if ((uVar1 & 0xf000) != 0xa000) {
    uVar3 = FUN_006cec20(0);
    return uVar3;
  }
  iVar2 = (*(code *)PTR_unlink_00713ff8)(param_1);
  if (iVar2 != -1) {
    return 0;
  }
LAB_006cebd4:
  piVar4 = (int *)(*(code *)PTR___errno_location_00713b48)();
  if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
    PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
  }
  return (long)*piVar4 << 0x20 | 2;
}

