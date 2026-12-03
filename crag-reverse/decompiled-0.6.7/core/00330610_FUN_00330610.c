// FUN_00330610

void FUN_00330610(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 local_29;
  undefined1 local_28 [24];
  
  local_28[0] = 9;
                    /* try { // try from 00330622 to 00330637 has its CatchHandler @ 00330653 */
  uVar1 = FUN_00683b80(local_28,&local_29,&DAT_00706410);
  param_1[1] = uVar1;
  *param_1 = 0xffffffffffffffff;
  FUN_00283980(param_2);
  return;
}

