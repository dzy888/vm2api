// FUN_00293480

void FUN_00293480(ulong *param_1)

{
  ulong uVar1;
  
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 - 0x40;
  UNLOCK();
  if (uVar1 >> 6 == 1) {
                    /* try { // try from 002934a7 to 002934ae has its CatchHandler @ 002934d7 */
    FUN_002555a0();
    (*(code *)PTR_free_00713af8)(param_1);
    return;
  }
  if (uVar1 >> 6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
  }
  return;
}

