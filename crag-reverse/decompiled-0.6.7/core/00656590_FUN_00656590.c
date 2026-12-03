// FUN_00656590

void FUN_00656590(undefined8 *param_1,long param_2,long param_3)

{
  long *plVar1;
  undefined1 local_11;
  
  if (((ulong)param_1 & 1) == 0) {
    LOCK();
    plVar1 = param_1 + 2;
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 != 0) {
      return;
    }
    if ((long)param_1[1] < 0) {
                    /* try { // try from 00656601 to 00656624 has its CatchHandler @ 00656627 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_11,&DAT_0070e6c8,
                   &PTR_s__work_vendor_bytes_1_12_1_src_by_0070e770);
    }
    (*(code *)PTR_free_00713af8)(*param_1);
  }
  else {
    param_1 = (undefined8 *)((ulong)param_1 & 0xfffffffffffffffe);
    if ((param_2 - (long)param_1) + param_3 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_11,&DAT_0070e6c8,
                   &PTR_s__work_vendor_bytes_1_12_1_src_by_0070e758);
    }
  }
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

