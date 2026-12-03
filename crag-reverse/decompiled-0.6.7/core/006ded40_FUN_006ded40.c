// FUN_006ded40

void FUN_006ded40(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  
  plVar2 = (long *)*param_1;
  LOCK();
  plVar1 = plVar2 + 0x28;
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    LOCK();
    plVar2[0x26] = plVar2[0x26] | 1;
    UNLOCK();
                    /* try { // try from 006ded62 to 006ded66 has its CatchHandler @ 006deda2 */
    FUN_006dedf0(plVar2 + 2);
  }
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_00553ed0(*param_1);
  }
  if ((1 < *(int *)(param_1 + 3) - 2U) && (*(int *)(param_1 + 3) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_0018e093,0x79,&PTR_s__rustc_48a229ceaefd4985c50990b14_007123b0);
  }
  return;
}

