// FUN_00240c00

void FUN_00240c00(undefined8 *param_1,undefined8 param_2)

{
  undefined8 local_50;
  long lStack_48;
  undefined8 local_40;
  undefined8 *local_38;
  char *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined1 local_18;
  
  lStack_48 = (*(code *)PTR_malloc_00713ae0)(0x80);
  if (lStack_48 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x80);
  }
  local_50 = 0x80;
  local_40 = 0;
  local_38 = &local_50;
  local_30 = "  ";
  local_28 = 2;
  local_20 = 0;
  local_18 = 0;
                    /* try { // try from 00240c61 to 00240c6d has its CatchHandler @ 00240c96 */
  FUN_002cf7d0(param_2,&local_38);
  param_1[2] = local_40;
  *param_1 = local_50;
  param_1[1] = lStack_48;
  return;
}

