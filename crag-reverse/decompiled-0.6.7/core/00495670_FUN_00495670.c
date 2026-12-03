// FUN_00495670

void FUN_00495670(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_malloc_00713ae0)(0x18);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(8,0x18);
  }
  *param_1 = 3;
  param_1[1] = lVar1;
  param_1[2] = 0;
  return;
}

