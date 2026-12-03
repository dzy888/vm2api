// FUN_00559820

void FUN_00559820(undefined8 *param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  long local_128;
  long local_120;
  undefined8 local_118;
  int local_110;
  undefined4 uStack_10c;
  ulong local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulong local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  ulong local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  ulong local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_f8 = 0x1b600000000;
  uVar6 = uStack_f0 >> 8;
  uStack_f0 = CONCAT71((uint7)uVar6 & 0xffff0000000000,1);
  FUN_006cd150(&local_110,&local_f8,param_2,param_3);
  uVar1 = uStack_10c;
  if (local_110 == 1) {
    if ((1 < ((uint)local_108 & 3) - 2) && ((local_108 & 3) != 0)) {
      (**(code **)(local_108 + 0x17))(local_108 - 1);
    }
    *param_1 = 0xffffffffffffffff;
    return;
  }
  FUN_006b81c0(&local_f8,uStack_10c,"",0x1000);
  if (local_f8 == -1) {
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
    local_e8 = 0;
    uStack_e0 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    iVar2 = (*(code *)PTR_fstat64_00713bb8)(uVar1,&local_f8);
    if (iVar2 == -1) {
      piVar5 = (int *)(*(code *)PTR___errno_location_00713b48)();
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      uVar6 = (long)*piVar5 << 0x20 | 2;
      goto LAB_005599af;
    }
    uVar3 = local_c8 - param_4;
    uVar6 = local_c8;
    if (local_c8 < param_4 || uVar3 == 0) goto LAB_005599e7;
  }
  else {
    if ((int)local_f8 == 2) {
      uVar6 = uStack_f0;
LAB_005599af:
      if ((1 < ((uint)uVar6 & 3) - 2) && ((uVar6 & 3) != 0)) {
        (**(code **)(uVar6 + 0x17))(uVar6 - 1);
      }
      goto LAB_005599e7;
    }
    uVar3 = local_a8 - param_4;
    uVar6 = local_a8;
    if (local_a8 < param_4 || uVar3 == 0) goto LAB_005599e7;
  }
  if (0x4000 < uVar3) {
    param_4 = uVar6 - 0x4000;
  }
  lVar4 = (*(code *)PTR_lseek64_00713c80)(uVar1,param_4,0);
  if (lVar4 == -1) {
    (*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
LAB_005599e7:
    *param_1 = 0xffffffffffffffff;
    (*(code *)PTR_close_00713b10)(uVar1);
    return;
  }
  lVar4 = uVar6 - param_4;
  if (lVar4 < 0) {
    uVar7 = 0;
LAB_0055997a:
                    /* try { // try from 0055997a to 005599c7 has its CatchHandler @ 00559bf7 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar7,lVar4);
  }
  local_120 = 1;
  if (lVar4 != 0) {
    uVar7 = 1;
    local_120 = FUN_0064f820(lVar4,1);
    if (local_120 == 0) goto LAB_0055997a;
  }
  local_118 = 0;
  local_e8 = CONCAT44(local_e8._4_4_,uVar1);
  local_f8 = 0x4000;
  uStack_f0 = 0x4000;
                    /* try { // try from 00559a53 to 00559a7e has its CatchHandler @ 00559bd0 */
  local_128 = lVar4;
  auVar8 = FUN_002432a0(&local_f8,&local_128);
  uVar6 = auVar8._8_8_;
  if (auVar8._0_8_ == 1) {
    if ((1 < (auVar8._8_4_ & 3) - 2) && ((uVar6 & 3) != 0)) {
      (**(code **)(uVar6 + 0x17))(uVar6 - 1);
    }
    *param_1 = 0xffffffffffffffff;
    (*(code *)PTR_close_00713b10)(local_e8 & 0xffffffff);
  }
  else {
    (*(code *)PTR_close_00713b10)(local_e8 & 0xffffffff);
    lVar4 = local_120;
                    /* try { // try from 00559ab9 to 00559ac8 has its CatchHandler @ 00559bcb */
    FUN_006517f0(&local_48,local_120,local_118);
                    /* try { // try from 00559ae1 to 00559aed has its CatchHandler @ 00559bb8 */
    FUN_00559480(&local_110,local_40,local_38);
    auVar8 = FUN_00212ad0(local_108,local_100);
    if (auVar8._8_8_ != 0) {
                    /* try { // try from 00559b05 to 00559b11 has its CatchHandler @ 00559ba2 */
      FUN_0060c150(&local_f8,auVar8._0_8_);
      param_1[2] = local_e8;
      *(undefined4 *)param_1 = (undefined4)local_f8;
      *(undefined4 *)((long)param_1 + 4) = local_f8._4_4_;
      *(undefined4 *)(param_1 + 1) = (undefined4)uStack_f0;
      *(undefined4 *)((long)param_1 + 0xc) = uStack_f0._4_4_;
      if (CONCAT44(uStack_10c,local_110) != 0) {
        (*(code *)PTR_free_00713af8)(local_108);
      }
      if (0 < local_48) {
        (*(code *)PTR_free_00713af8)(local_40);
      }
      if (local_128 == 0) {
        return;
      }
      goto LAB_00559b50;
    }
    *param_1 = 0xffffffffffffffff;
    if (CONCAT44(uStack_10c,local_110) != 0) {
      (*(code *)PTR_free_00713af8)(local_108);
    }
    if (0 < local_48) {
      (*(code *)PTR_free_00713af8)(local_40);
    }
  }
  if (local_128 == 0) {
    return;
  }
  lVar4 = local_120;
LAB_00559b50:
  (*(code *)PTR_free_00713af8)(lVar4);
  return;
}

