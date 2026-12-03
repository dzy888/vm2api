// FUN_0067d3c0

ulong FUN_0067d3c0(undefined4 param_1,undefined4 param_2,undefined8 param_3,byte param_4)

{
  int iVar1;
  int *piVar2;
  int local_c;
  undefined8 local_8;
  
  local_c = -0x7fffdfff;
  if ((param_4 & 1) == 0) {
    local_c = -0x80000000;
  }
  local_c = local_c + (uint)(param_4 & 2) * 2;
  local_8 = param_3;
  iVar1 = (*(code *)PTR_epoll_ctl_00713b60)(param_2,1,param_1,&local_c);
  if (-1 < iVar1) {
    return 0;
  }
  piVar2 = (int *)(*(code *)PTR___errno_location_00713b48)();
  if ((undefined **)PTR_PTR_00715df0 == &PTR_LAB_0070fca8) {
    return (long)*piVar2 << 0x20 | 2;
  }
  PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
  return (long)*piVar2 << 0x20 | 2;
}

