// FUN_0032f030

void FUN_0032f030(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 local_29;
  undefined1 local_28 [24];
  
  local_28[0] = 8;
                    /* try { // try from 0032f042 to 0032f057 has its CatchHandler @ 0032f073 */
  uVar1 = FUN_00683b80(local_28,&local_29,&DAT_00706310);
  param_1[1] = uVar1;
  *param_1 = 0xffffffffffffffff;
  FUN_00283980(param_2);
  return;
}

