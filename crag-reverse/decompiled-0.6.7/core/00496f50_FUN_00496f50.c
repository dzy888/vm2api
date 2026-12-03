// FUN_00496f50

ulong FUN_00496f50(void)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  undefined4 uVar7;
  long local_d8;
  ulong uStack_d0;
  long local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  long local_a8;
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
  
  uVar5 = FUN_006247c0();
  if ((uVar5 & 1) != 0) {
    return (ulong)((uint)uVar5 & 0xff01);
  }
  uVar7 = (undefined4)(uVar5 >> 0x20);
  FUN_006b81c0(&local_d8,uVar7,"",0x1000);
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
    iVar3 = (*(code *)PTR_fstat64_00713bb8)(uVar7,&local_d8);
    if (iVar3 == -1) {
      piVar6 = (int *)(*(code *)PTR___errno_location_00713b48)();
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      uVar5 = (long)*piVar6 << 0x20 | 2;
      goto LAB_00497082;
    }
    uVar1 = (uint)uStack_c0;
    iVar3 = uStack_c0._4_4_;
    lVar2 = local_c8;
  }
  else {
    if ((int)local_d8 == 2) {
      uVar5 = uStack_d0;
LAB_00497082:
      if ((1 < ((uint)uVar5 & 3) - 2) && ((uVar5 & 3) != 0)) {
                    /* try { // try from 00497098 to 0049709a has its CatchHandler @ 004970c1 */
        (**(code **)(uVar5 + 0x17))(uVar5 - 1);
      }
      goto LAB_0049709b;
    }
    uVar1 = (uint)uStack_a0;
    iVar3 = uStack_a0._4_4_;
    lVar2 = local_a8;
  }
  if (((((uVar1 & 0xf000) == 0x8000) && (iVar4 = (*(code *)PTR_geteuid_00713be8)(), lVar2 == 1)) &&
      ((uVar1 & 0xfff) == 0x180)) && (iVar3 == iVar4)) {
    return uVar5 & 0xffffffff00000000;
  }
LAB_0049709b:
  (*(code *)PTR_close_00713b10)(uVar7);
  return 0x301;
}

