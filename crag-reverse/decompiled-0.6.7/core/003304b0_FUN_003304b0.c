// FUN_003304b0

void FUN_003304b0(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 local_29;
  undefined1 local_28 [24];
  
  local_28[0] = 8;
                    /* try { // try from 003304c2 to 003304d7 has its CatchHandler @ 003304f3 */
  uVar1 = FUN_00683b80(local_28,&local_29,&DAT_00706410);
  param_1[1] = uVar1;
  *param_1 = 0xffffffffffffffff;
  FUN_00283980(param_2);
  return;
}

