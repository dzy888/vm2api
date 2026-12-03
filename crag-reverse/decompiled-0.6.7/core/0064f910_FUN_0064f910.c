// FUN_0064f910

long FUN_0064f910(ulong param_1,ulong param_2)

{
  int iVar1;
  long lVar2;
  long local_18;
  
  if (param_2 <= param_1) {
    lVar2 = (*(code *)PTR_calloc_00713b38)(param_1,1);
    return lVar2;
  }
  local_18 = 0;
  iVar1 = (*(code *)PTR_posix_memalign_00713b28)(&local_18,8,param_1);
  lVar2 = local_18;
  if (local_18 == 0 || iVar1 != 0) {
    lVar2 = 0;
  }
  else {
    (*(code *)PTR_memset_00713b30)(local_18,0,param_1);
  }
  return lVar2;
}

