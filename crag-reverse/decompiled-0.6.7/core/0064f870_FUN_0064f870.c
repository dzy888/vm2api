// FUN_0064f870

long FUN_0064f870(undefined8 param_1,ulong param_2,ulong param_3,ulong param_4)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long local_28;
  
  if (param_3 < 0x11 && param_3 <= param_4) {
    lVar2 = (*(code *)PTR_realloc_00713ba0)(param_1,param_4);
    return lVar2;
  }
  local_28 = 0;
  uVar3 = 8;
  if (8 < param_3) {
    uVar3 = param_3;
  }
  iVar1 = (*(code *)PTR_posix_memalign_00713b28)(&local_28,uVar3,param_4);
  lVar2 = local_28;
  if (local_28 == 0 || iVar1 != 0) {
    lVar2 = 0;
  }
  else {
    if (param_4 < param_2) {
      param_2 = param_4;
    }
    (*(code *)PTR_memcpy_00713ae8)(local_28,param_1,param_2);
    (*(code *)PTR_free_00713af8)(param_1);
  }
  return lVar2;
}

