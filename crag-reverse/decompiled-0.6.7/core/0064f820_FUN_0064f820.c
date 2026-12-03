// FUN_0064f820

undefined8 FUN_0064f820(ulong param_1,ulong param_2)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 local_8;
  
  if (param_2 < 0x11 && param_2 <= param_1) {
    uVar2 = (*(code *)PTR_malloc_00713ae0)(param_1);
    return uVar2;
  }
  local_8 = 0;
  uVar3 = 8;
  if (8 < param_2) {
    uVar3 = param_2;
  }
  iVar1 = (*(code *)PTR_posix_memalign_00713b28)(&local_8,uVar3);
  if (iVar1 == 0) {
    return local_8;
  }
  return 0;
}

