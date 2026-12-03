// FUN_002411a0

void FUN_002411a0(undefined8 *param_1,undefined8 param_2)

{
  undefined8 local_30;
  long lStack_28;
  undefined8 local_20;
  undefined8 *local_18;
  
  lStack_28 = (*(code *)PTR_malloc_00713ae0)(0x80);
  if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x80);
  }
  local_30 = 0x80;
  local_20 = 0;
  local_18 = &local_30;
                    /* try { // try from 002411de to 002411ea has its CatchHandler @ 00241213 */
  FUN_002cf050(param_2,&local_18);
  param_1[2] = local_20;
  *param_1 = local_30;
  param_1[1] = lStack_28;
  return;
}

