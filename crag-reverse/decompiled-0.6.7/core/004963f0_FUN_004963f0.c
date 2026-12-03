// FUN_004963f0

undefined1  [16] FUN_004963f0(int *param_1)

{
  undefined1 auVar1 [16];
  undefined8 local_18;
  undefined1 local_10;
  
  if (*param_1 == 1) {
    local_18 = *(undefined8 *)(param_1 + 2);
    local_10 = (undefined1)param_1[4];
                    /* try { // try from 00496418 to 00496439 has its CatchHandler @ 0049643c */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("replenish err lock poisoned",0x1b,&local_18,&PTR_FUN_0070a228,
                 &PTR_s_src_pool_rs_00709098);
  }
  auVar1._9_7_ = 0;
  auVar1._0_9_ = *(unkuint9 *)(param_1 + 2);
  return auVar1;
}

