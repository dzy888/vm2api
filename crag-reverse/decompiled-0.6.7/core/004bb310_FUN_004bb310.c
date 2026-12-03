// FUN_004bb310

void FUN_004bb310(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_malloc_00713ae0)(0x1000);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x1000);
  }
  *param_1 = 0x1000;
  param_1[1] = lVar1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x4000;
  return;
}

