// FUN_006f0e80

long FUN_006f0e80(long *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = param_1 + 1;
  if (*param_1 == 0) {
    lVar2 = FUN_006f0fa0(plVar1,param_2,0);
    return lVar2;
  }
  if (*plVar1 != -1) {
    if (*(int *)(param_2 + 0x44) == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_0018e4ca,0x68,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712440);
    }
    FUN_006f14c0(plVar1,param_2,0,0);
    FUN_006f1950(plVar1);
    lVar2 = FUN_006f1c30(param_1[10]);
    return lVar2;
  }
  lVar3 = 2;
  LOCK();
  lVar2 = *(long *)(param_1[2] + 0x10);
  if (lVar2 == 2) {
    *(long *)(param_1[2] + 0x10) = 0;
  }
  else {
    lVar3 = lVar2;
  }
  UNLOCK();
  return lVar3;
}

