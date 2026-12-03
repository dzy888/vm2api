// FUN_00243260

void FUN_00243260(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_calloc_00713b38)(param_2,1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,param_2);
  }
  *param_1 = param_2;
  param_1[1] = lVar1;
  param_1[2] = param_2;
  return;
}

