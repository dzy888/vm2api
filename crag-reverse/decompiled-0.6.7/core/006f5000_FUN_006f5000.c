// FUN_006f5000

void FUN_006f5000(long param_1,ulong *param_2)

{
  ulong uVar1;
  
  if (param_1 != 0) {
    LOCK();
    uVar1 = *param_2;
    *param_2 = *param_2 - 0x40;
    UNLOCK();
    if (uVar1 >> 6 == 1) {
                    /* WARNING: Could not recover jumptable at 0x006f5028. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_2[2] + 0x10))(param_2);
      return;
    }
    if (uVar1 >> 6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
    }
  }
  return;
}

