// FUN_006c2210

ulong FUN_006c2210(undefined4 param_1,long param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  ulong uVar5;
  
  puVar1 = PTR___errno_location_00713b48;
  if (param_2 < 0) {
    uVar5 = FUN_006bc100();
    return uVar5;
  }
  do {
    iVar3 = (*(code *)PTR_ftruncate64_00713c78)(param_1,param_2);
    if (iVar3 != -1) {
      return 0;
    }
    piVar4 = (int *)(*(code *)puVar1)();
    iVar3 = *piVar4;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    cVar2 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar3);
  } while (cVar2 != '\0');
  return (long)iVar3 << 0x20 | 2;
}

