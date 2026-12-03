// FUN_003317e0

void FUN_003317e0(long *param_1)

{
  long *plVar1;
  long local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  plVar1 = (long *)FUN_006bd840();
  local_28 = *param_1;
  *param_1 = 0;
  if (local_28 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00706510);
  }
  local_20 = (undefined4)param_1[1];
  uStack_1c = *(undefined4 *)((long)param_1 + 0xc);
  uStack_18 = (undefined4)param_1[2];
  uStack_14 = *(undefined4 *)((long)param_1 + 0x14);
                    /* try { // try from 0033180f to 00331842 has its CatchHandler @ 00331845 */
  FUN_003a70d0(&local_28,plVar1);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006d9690(plVar1);
    return;
  }
  return;
}

