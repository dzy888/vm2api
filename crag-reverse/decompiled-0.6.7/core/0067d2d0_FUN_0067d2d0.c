// FUN_0067d2d0

ulong FUN_0067d2d0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  undefined8 local_38;
  undefined8 local_30;
  
  local_38 = 1;
  uVar1 = *param_1;
  lVar4 = (*(code *)PTR_write_00713ba8)(uVar1,&local_38,8);
  if (lVar4 != -1) {
    return 0;
  }
  piVar5 = (int *)(*(code *)PTR___errno_location_00713b48)();
  iVar2 = *piVar5;
  if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
    PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
  }
  cVar3 = (**(code **)(PTR_PTR_00715df0 + 8))();
  if (cVar3 == '\r') {
    local_30 = 0;
    lVar4 = (*(code *)PTR_read_00713b40)(uVar1,&local_30,8);
    if (lVar4 == -1) {
      iVar2 = *piVar5;
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
      }
      cVar3 = (**(code **)(PTR_PTR_00715df0 + 8))();
      if (cVar3 != '\r') goto LAB_0067d384;
    }
    uVar6 = FUN_0067d2d0(param_1);
  }
  else {
LAB_0067d384:
    uVar6 = (long)iVar2 << 0x20 | 2;
  }
  return uVar6;
}

