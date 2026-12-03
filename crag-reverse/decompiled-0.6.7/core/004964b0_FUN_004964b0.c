// FUN_004964b0

undefined1  [16] FUN_004964b0(int *param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  undefined8 local_18;
  undefined1 local_10;
  
  if (*param_1 == 1) {
    local_18 = *(undefined8 *)(param_1 + 2);
    local_10 = (undefined1)param_1[4];
                    /* try { // try from 004964db to 004964f5 has its CatchHandler @ 004964f8 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("account pool poisoned",0x15,&local_18,&PTR_FUN_0070a308,param_2);
  }
  auVar1._9_7_ = 0;
  auVar1._0_9_ = *(unkuint9 *)(param_1 + 2);
  return auVar1;
}

