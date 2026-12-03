// FUN_006c37c0

ulong FUN_006c37c0(char *param_1)

{
  int iVar1;
  ulong uVar2;
  int *piVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (*param_1 != '\0') {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) == -1) {
    iVar1 = (*(code *)PTR_kill_00713b18)(*(undefined4 *)(param_1 + 8),9);
    if (iVar1 != -1) {
      return 0;
    }
    piVar3 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    return (long)*piVar3 << 0x20 | 2;
  }
  uVar2 = (*(code *)PTR_syscall_00713b00)(0x1a8,*(int *)(param_1 + 0xc),9,0,0);
  uVar5 = uVar2;
  if (uVar2 == 0xffffffffffffffff) {
    piVar3 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    uVar5 = (long)*piVar3 << 0x20 | 2;
  }
  uVar4 = 0;
  if (uVar2 == 0xffffffffffffffff) {
    uVar4 = uVar5;
  }
  return uVar4;
}

