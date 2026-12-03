// FUN_005988a0

void FUN_005988a0(undefined4 *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  int local_28;
  int local_24;
  undefined8 local_20;
  
  local_28 = -1;
  local_24 = -1;
  local_20 = 0xb40028;
  iVar4 = (*(code *)PTR_openpty_00713d30)(&local_28,&local_24,0,0,&local_20);
  iVar3 = local_24;
  iVar2 = local_28;
  if (iVar4 == 0) {
    if (local_28 == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_00159480,8,&PTR_s_src_guard_rs_0070cd78);
    }
    if (local_24 == -1) {
                    /* try { // try from 00598a17 to 00598a2e has its CatchHandler @ 00598a31 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_00159480,8,&PTR_s_src_guard_rs_0070cd90);
    }
    iVar4 = (*(code *)PTR_fcntl_00713bf0)(local_28,2,1);
    if ((((-1 < iVar4) && (iVar4 = (*(code *)PTR_fcntl_00713bf0)(iVar3,2,1), -1 < iVar4)) &&
        (uVar5 = (*(code *)PTR_fcntl_00713bf0)(iVar2,3), -1 < (int)uVar5)) &&
       (iVar4 = (*(code *)PTR_fcntl_00713bf0)(iVar2,4,uVar5 | 0x800), -1 < iVar4)) {
      param_1[1] = iVar2;
      param_1[2] = iVar3;
      *param_1 = 0;
      return;
    }
    puVar7 = (uint *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
    }
    *(ulong *)(param_1 + 2) = (ulong)*puVar7 << 0x20 | 2;
    *param_1 = 1;
    puVar1 = PTR_close_00713b10;
    (*(code *)PTR_close_00713b10)(iVar3);
    (*(code *)puVar1)(iVar2);
  }
  else {
    piVar6 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
    }
    *(ulong *)(param_1 + 2) = (long)*piVar6 << 0x20 | 2;
    *param_1 = 1;
  }
  return;
}

