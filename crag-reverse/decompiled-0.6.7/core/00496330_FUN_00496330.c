// FUN_00496330

undefined1  [16] FUN_00496330(int *param_1)

{
  undefined1 auVar1 [16];
  undefined8 local_18;
  undefined1 local_10;
  
  if (*param_1 == 1) {
    local_18 = *(undefined8 *)(param_1 + 2);
    local_10 = (undefined1)param_1[4];
                    /* try { // try from 00496358 to 00496379 has its CatchHandler @ 0049637c */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("shm_ring poisoned",0x11,&local_18,&PTR_FUN_0070a1c8,&PTR_s_src_server_rs_00706720)
    ;
  }
  auVar1._9_7_ = 0;
  auVar1._0_9_ = *(unkuint9 *)(param_1 + 2);
  return auVar1;
}

