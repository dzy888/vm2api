// FUN_006f0f10

void FUN_006f0f10(long *param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  
  plVar1 = param_1 + 1;
  if (*param_1 == 0) {
    FUN_006f0fa0(plVar1,param_2,0xffffffff);
    return;
  }
  if (*plVar1 == -1) {
    FUN_006e2490(param_1[2] + 0x10);
    return;
  }
  if (*(int *)(param_2 + 0x44) == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018e4ca,0x68,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712458);
  }
  FUN_006f14c0(plVar1,param_2,param_3,0xffffffff);
  FUN_006f1950(plVar1);
  FUN_006f1c30(param_1[10]);
  return;
}

