// FUN_006f2720

void FUN_006f2720(int *param_1)

{
  int *piVar1;
  long lVar2;
  undefined8 uVar3;
  int *unaff_R14;
  
  if (*param_1 == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_0018e467,0x43,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007130a0);
  }
  if (*(long *)(param_1 + 4) != 0) {
    uVar3 = FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_007130b8);
                    /* catch() { ... } // from try @ 006f275e with catch @ 006f27bd */
    if (*unaff_R14 != -1) {
      FUN_006d9210(unaff_R14 + 2);
    }
    (*(code *)PTR_free_00713af8)();
    *(long *)(param_1 + 4) = *(long *)(param_1 + 4) + 1;
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar3);
  }
  param_1[4] = -1;
  param_1[5] = -1;
  lVar2 = *(long *)(param_1 + 6);
  param_1[6] = 0;
  param_1[7] = 0;
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    LOCK();
    piVar1 = *(int **)(*(long *)(param_1 + 0x10) + 0x20);
    *(long *)(*(long *)(param_1 + 0x10) + 0x20) = lVar2;
    UNLOCK();
    if (piVar1 != (int *)0x0) {
                    /* try { // try from 006f275e to 006f2762 has its CatchHandler @ 006f27bd */
      FUN_006e4910(piVar1 + 0x16);
      if (*piVar1 != -1) {
        FUN_006d9210(piVar1 + 2);
      }
      (*(code *)PTR_free_00713af8)(piVar1);
    }
                    /* try { // try from 006f277f to 006f2783 has its CatchHandler @ 006f27e4 */
    FUN_006f2890(*(undefined8 *)(param_1 + 0x10));
    lVar2 = *(long *)(param_1 + 4) + 1;
  }
  *(long *)(param_1 + 4) = lVar2;
  return;
}

