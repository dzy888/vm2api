// FUN_00293560

void FUN_00293560(ulong *param_1)

{
  ulong uVar1;
  
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 - 0x40;
  UNLOCK();
  if (uVar1 >> 6 == 1) {
                    /* try { // try from 00293587 to 0029358e has its CatchHandler @ 002935b7 */
    FUN_00255720();
    (*(code *)PTR_free_00713af8)(param_1);
    return;
  }
  if (uVar1 >> 6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
  }
  return;
}

