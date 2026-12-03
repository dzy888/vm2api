// FUN_004956b0

void FUN_004956b0(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_malloc_00713ae0)(param_2);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,param_2);
  }
  *param_1 = param_2;
  param_1[1] = lVar1;
  param_1[2] = 0;
  return;
}

