// FUN_006480a0

void FUN_006480a0(long *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  
  if (param_3 == 0) {
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
  }
  else {
    lVar2 = param_3 << 4;
    lVar1 = (*(code *)PTR_malloc_00713ae0)(lVar2);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar2);
    }
    *param_1 = param_3;
    param_1[1] = lVar1;
    (*(code *)PTR_memcpy_00713ae8)(lVar1,param_2,lVar2);
    param_1[2] = param_3;
  }
  return;
}

