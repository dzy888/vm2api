// FUN_006dd470

void FUN_006dd470(long *param_1,undefined4 param_2,undefined8 param_3)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  long local_c8;
  long local_c0;
  undefined1 local_30;
  
  auVar4 = FUN_006dcf10(param_3);
  plVar3 = auVar4._8_8_;
  plVar1 = plVar3 + 0x48;
  if ((auVar4._0_8_ & 1) != 0) {
    plVar1 = plVar3 + 0x67;
  }
  if (plVar1[9] == 0) {
                    /* try { // try from 006dd594 to 006dd5a7 has its CatchHandler @ 006dd5cf */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018e4ca,0x68,param_3);
  }
                    /* try { // try from 006dd4c1 to 006dd4cc has its CatchHandler @ 006dd5cf */
  FUN_006dd620(&local_c8,param_2);
  if (local_c8 == 0) {
    param_1[1] = local_c0;
    *param_1 = 0;
    LOCK();
    *plVar3 = *plVar3 + -1;
    lVar2 = *plVar3;
    UNLOCK();
  }
  else {
    local_30 = 0;
    lVar2 = (*(code *)PTR_malloc_00713ae0)(0xa0);
    if (lVar2 == 0) {
                    /* try { // try from 006dd5aa to 006dd5b8 has its CatchHandler @ 006dd5bb */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0xa0);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar2,&local_c8,0xa0);
    *param_1 = lVar2;
    param_1[1] = (long)&PTR_FUN_00711a80;
    LOCK();
    *plVar3 = *plVar3 + -1;
    lVar2 = *plVar3;
    UNLOCK();
  }
  if (auVar4._0_8_ == 0) {
    if (lVar2 == 0) {
      FUN_006d78f0(plVar3);
      return;
    }
  }
  else if (lVar2 == 0) {
    FUN_006d7950(plVar3);
    return;
  }
  return;
}

