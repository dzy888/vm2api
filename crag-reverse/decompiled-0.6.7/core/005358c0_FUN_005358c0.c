// FUN_005358c0

ulong FUN_005358c0(void)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  undefined4 uVar5;
  long local_c8;
  ulong uStack_c0;
  undefined8 local_b8;
  ulong uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulong uStack_90;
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
  
  uVar3 = FUN_006248c0();
  if ((uVar3 & 1) != 0) {
    return (ulong)((uint)uVar3 & 0xff01);
  }
  uVar5 = (undefined4)(uVar3 >> 0x20);
  FUN_006b81c0(&local_c8,uVar5,"",0x1000);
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
    iVar2 = (*(code *)PTR_fstat64_00713bb8)(uVar5,&local_c8);
    uVar1 = uStack_b0;
    if (iVar2 != -1) goto joined_r0x00535964;
    piVar4 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    uVar3 = (long)*piVar4 << 0x20 | 2;
  }
  else {
    uVar1 = uStack_90;
    if ((int)local_c8 != 2) {
joined_r0x00535964:
      if ((uVar1 & 0x12) == 0) {
        return uVar3 & 0xffffffff00000000;
      }
      goto LAB_005359c8;
    }
    uVar3 = uStack_c0;
  }
  if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
                    /* try { // try from 005359c5 to 005359c7 has its CatchHandler @ 005359e9 */
    (**(code **)(uVar3 + 0x17))(uVar3 - 1);
  }
LAB_005359c8:
  (*(code *)PTR_close_00713b10)(uVar5);
  return 0x301;
}

