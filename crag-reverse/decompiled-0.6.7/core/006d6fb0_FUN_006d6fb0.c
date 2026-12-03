// FUN_006d6fb0

void FUN_006d6fb0(ulong *param_1)

{
  ulong uVar1;
  
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 - 0x80;
  UNLOCK();
  if (uVar1 < 0x80) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018e12f,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007124b8);
  }
  if (uVar1 < 0xc0) {
                    /* WARNING: Could not recover jumptable at 0x006d6fce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1[2] + 0x10))();
    return;
  }
  return;
}

