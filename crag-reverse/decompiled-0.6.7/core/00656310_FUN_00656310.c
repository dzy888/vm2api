// FUN_00656310

void FUN_00656310(undefined8 *param_1)

{
  long *plVar1;
  undefined *puVar2;
  undefined1 local_11;
  
  LOCK();
  plVar1 = param_1 + 2;
  *plVar1 = *plVar1 + -1;
  puVar2 = PTR_free_00713af8;
  UNLOCK();
  if (*plVar1 != 0) {
    return;
  }
  if ((long)param_1[1] < 0) {
                    /* try { // try from 0065634d to 00656370 has its CatchHandler @ 00656373 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_11,&DAT_0070e6c8,
                 &PTR_s__work_vendor_bytes_1_12_1_src_by_0070e770);
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  (*(code *)puVar2)(param_1);
  return;
}

