// FUN_0062ca00

void FUN_0062ca00(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (*param_2 == -1) {
    *param_1 = -1;
  }
  else {
    lVar1 = param_2[2];
    if (lVar1 == 0) {
      lVar3 = 1;
    }
    else {
      lVar2 = param_2[1];
      lVar3 = (*(code *)PTR_malloc_00713ae0)(lVar1);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar1);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar3,lVar2,lVar1);
    }
    *param_1 = lVar1;
    param_1[1] = lVar3;
    param_1[2] = lVar1;
  }
  return;
}

