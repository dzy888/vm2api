// FUN_00242c10

void FUN_00242c10(undefined1 *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  
  if (param_3 == 0) {
    lVar1 = 1;
  }
  else {
    lVar1 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar1,param_2,param_3);
  }
  *param_1 = 3;
  *(long *)(param_1 + 8) = param_3;
  *(long *)(param_1 + 0x10) = lVar1;
  *(long *)(param_1 + 0x18) = param_3;
  return;
}

