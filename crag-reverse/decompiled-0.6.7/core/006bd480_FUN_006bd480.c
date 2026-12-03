// FUN_006bd480

undefined8 FUN_006bd480(undefined8 param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 local_28;
  ulong local_20;
  undefined **local_18;
  
  iVar1 = (*(code *)PTR_clock_gettime_00713ea8)(param_1,&local_28);
  if (iVar1 == -1) {
    piVar2 = (int *)(*(code *)PTR___errno_location_00713b48)();
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    local_18 = (undefined **)((long)*piVar2 << 0x20 | 2);
                    /* try { // try from 006bd508 to 006bd52a has its CatchHandler @ 006bd536 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_18,&PTR_LAB_00710c70,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_00710d90);
  }
  if (999999999 < local_20) {
    local_18 = &PTR_DAT_00710d78;
                    /* try { // try from 006bd4bb to 006bd4dd has its CatchHandler @ 006bd568 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_18,&PTR_LAB_00710c70,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_00710da8);
  }
  return local_28;
}

