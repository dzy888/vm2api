// FUN_0034b390

ulong FUN_0034b390(int *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  ulong uVar2;
  int *piVar3;
  
  if (*param_1 == 1) {
    uVar2 = FUN_00598520(param_1[3],0,param_3,param_1[1],param_1[2]);
    return uVar2;
  }
  iVar1 = (*(code *)PTR_setsid_00713c18)();
  if (-1 < iVar1) {
    iVar1 = (*(code *)PTR_prctl_00713bf8)(1,9);
    if (iVar1 == 0) {
      iVar1 = (*(code *)PTR_getppid_00713c20)();
      if (iVar1 == param_1[3]) {
        return 0;
      }
      if ((undefined **)PTR_PTR_00715df0 == &PTR_LAB_00704150) {
        return 0x2000000002;
      }
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
      return 0x2000000002;
    }
  }
  piVar3 = (int *)(*(code *)PTR___errno_location_00713b48)();
  if ((undefined **)PTR_PTR_00715df0 == &PTR_LAB_00704150) {
    return (long)*piVar3 << 0x20 | 2;
  }
  PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
  return (long)*piVar3 << 0x20 | 2;
}

