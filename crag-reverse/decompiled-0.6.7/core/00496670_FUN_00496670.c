// FUN_00496670

ulong FUN_00496670(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  undefined4 uVar6;
  long local_d8;
  ulong uStack_d0;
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
  undefined8 local_58;
  undefined8 uStack_50;
  
  uVar4 = FUN_006248c0();
  if ((uVar4 & 1) != 0) {
    return (ulong)((uint)uVar4 & 0xff01);
  }
  uVar6 = (undefined4)(uVar4 >> 0x20);
  FUN_006b81c0(&local_d8,uVar6,"",0x1000);
  if (local_d8 == -1) {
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
    local_d8 = 0;
    uStack_d0 = 0;
    iVar3 = (*(code *)PTR_fstat64_00713bb8)(uVar6,&local_d8);
    if (iVar3 == -1) {
      piVar5 = (int *)(*(code *)PTR___errno_location_00713b48)();
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      uVar4 = (long)*piVar5 << 0x20 | 2;
      goto LAB_004967ab;
    }
    uVar2 = (uint)uStack_c0;
    iVar1 = uStack_c0._4_4_;
    iVar3 = (*(code *)PTR_geteuid_00713be8)();
  }
  else {
    if ((int)local_d8 == 2) {
      uVar4 = uStack_d0;
LAB_004967ab:
      if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
                    /* try { // try from 004967c1 to 004967c3 has its CatchHandler @ 004967e8 */
        (**(code **)(uVar4 + 0x17))(uVar4 - 1);
      }
      goto LAB_004967c4;
    }
    uVar2 = (uint)uStack_a0;
    iVar1 = uStack_a0._4_4_;
    iVar3 = (*(code *)PTR_geteuid_00713be8)();
  }
  if (((((uVar2 & 0xfff) == 0x1c0) && (iVar1 == iVar3)) &&
      (iVar3 = (*(code *)PTR_fstatfs_00713c90)(uVar6,&local_d8), iVar3 == 0)) &&
     ((local_d8 != 0x1021997 && (local_d8 != 0x53464846)))) {
    return uVar4 & 0xffffffff00000000;
  }
LAB_004967c4:
  (*(code *)PTR_close_00713b10)(uVar6);
  return 0x301;
}

