// FUN_006c2480

ulong FUN_006c2480(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  
  puVar2 = PTR_fdatasync_00713c88;
  puVar1 = PTR___errno_location_00713b48;
  do {
    iVar4 = (*(code *)puVar2)(param_1);
    if (iVar4 != -1) {
      return 0;
    }
    piVar5 = (int *)(*(code *)puVar1)();
    iVar4 = *piVar5;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    cVar3 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar4);
  } while (cVar3 != '\0');
  return (long)iVar4 << 0x20 | 2;
}

