// FUN_00496450

undefined1  [16] FUN_00496450(int *param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  undefined8 local_18;
  undefined1 local_10;
  
  if (*param_1 == 1) {
    local_18 = *(undefined8 *)(param_1 + 2);
    local_10 = (undefined1)param_1[4];
                    /* try { // try from 0049647b to 00496495 has its CatchHandler @ 00496498 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("acp pool state poisoned",0x17,&local_18,&PTR_FUN_0070a2e8,param_2);
  }
  auVar1._9_7_ = 0;
  auVar1._0_9_ = *(unkuint9 *)(param_1 + 2);
  return auVar1;
}

