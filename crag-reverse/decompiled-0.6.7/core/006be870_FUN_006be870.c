// FUN_006be870

long FUN_006be870(char param_1,undefined8 param_2,undefined8 param_3,undefined **param_4)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  long local_88;
  ulong uStack_80;
  ulong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  int local_44;
  long local_40;
  ulong *local_38;
  code *local_30;
  ulong local_28;
  
  if (DAT_00715f00 == '\0') {
    return 0;
  }
  if (param_1 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_58 = 0;
    uVar2 = (*(code *)PTR_pthread_self_00713da0)();
    iVar1 = (*(code *)PTR_pthread_getattr_np_00713da8)(uVar2,&local_88);
    if (iVar1 != 0) goto LAB_006be94c;
    local_40 = 0;
    iVar1 = (*(code *)PTR_pthread_attr_getguardsize_00713ed8)(&local_88,&local_40);
    local_38 = (ulong *)CONCAT44(local_38._4_4_,iVar1);
    if (iVar1 != 0) {
      FUN_006bc967(&local_38,"",&PTR_s__rustc_48a229ceaefd4985c50990b14_007115e8);
LAB_006beace:
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018d9af,0x2d,&PTR_s__rustc_48a229ceaefd4985c50990b14_007115a0);
    }
    if (local_40 == 0) goto LAB_006beace;
    local_28 = 0;
    local_38 = (ulong *)0x0;
    local_44 = (*(code *)PTR_pthread_attr_getstack_00713db0)(&local_88,&local_28,&local_38);
    uVar7 = local_28;
    lVar5 = local_40;
    if (local_44 == 0) {
      iVar1 = (*(code *)PTR_pthread_attr_destroy_00713db8)(&local_88);
      local_38 = (ulong *)CONCAT44(local_38._4_4_,iVar1);
      if (iVar1 == 0) {
        FUN_006c0480(uVar7 - lVar5,lVar5 + uVar7);
        goto LAB_006be94c;
      }
    }
    else {
      FUN_006bc967(&local_44,"",&PTR_s__rustc_48a229ceaefd4985c50990b14_007115d0);
    }
    lVar5 = FUN_006bc967(&local_38,"",&PTR_s__rustc_48a229ceaefd4985c50990b14_007115b8);
  }
  else {
LAB_006be94c:
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    (*(code *)PTR_sigaltstack_00713ee0)(0,&local_88);
    if ((uStack_80 & 2) == 0) {
      return 0;
    }
    uVar3 = (*(code *)PTR_getauxval_00713ee8)(0x33);
    lVar5 = DAT_00715f08;
    uVar7 = 0x2000;
    if (0x2000 < uVar3) {
      uVar7 = uVar3;
    }
    lVar4 = (*(code *)PTR_mmap64_00713e40)(0,uVar7 + DAT_00715f08,3,0x20022,0xffffffff,0);
    if (lVar4 != -1) {
      iVar1 = (*(code *)PTR_mprotect_00713ef0)(lVar4,lVar5,0);
      if (iVar1 == 0) {
        local_88 = lVar4 + lVar5;
        uStack_80 = uStack_80 & 0xffffffff00000000;
        local_78 = uVar7;
        (*(code *)PTR_sigaltstack_00713ee0)(&local_88,0);
        return local_88;
      }
      piVar6 = (int *)(*(code *)PTR___errno_location_00713b48)();
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      local_28 = (long)*piVar6 << 0x20 | 2;
      local_38 = &local_28;
      local_30 = FUN_0065fef0;
                    /* try { // try from 006bea9e to 006beab4 has its CatchHandler @ 006beb2c */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_00167833,&local_38,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711648);
    }
    piVar6 = (int *)(*(code *)PTR___errno_location_00713b48)();
    lVar5 = (long)*piVar6;
    param_4 = &PTR_LAB_007109e8;
    if ((undefined **)PTR_PTR_00715df0 == &PTR_LAB_007109e8) goto LAB_006bea27;
  }
  PTR_PTR_00715df0 = (undefined *)param_4;
LAB_006bea27:
  local_28 = lVar5 << 0x20 | 2;
  local_38 = &local_28;
  local_30 = FUN_0065fef0;
                    /* try { // try from 006bea46 to 006bea5c has its CatchHandler @ 006beb4e */
                    /* WARNING: Subroutine does not return */
  FUN_00658950(&DAT_00162c6d,&local_38,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711660);
}

