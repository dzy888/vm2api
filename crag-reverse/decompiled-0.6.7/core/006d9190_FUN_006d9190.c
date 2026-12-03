// FUN_006d9190

void FUN_006d9190(ulong *param_1)

{
  ulong uVar1;
  
  if (param_1 != (ulong *)0x0) {
    LOCK();
    uVar1 = *param_1;
    *param_1 = *param_1 - 0x40;
    UNLOCK();
    if (uVar1 >> 6 == 1) {
                    /* WARNING: Could not recover jumptable at 0x006d91b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1[2] + 0x10))();
      return;
    }
    if (uVar1 >> 6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
    }
  }
  return;
}

