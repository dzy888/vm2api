// FUN_00245620

void FUN_00245620(int *param_1)

{
  long *plVar1;
  
  if (*param_1 != 2) {
                    /* try { // try from 00245629 to 00245630 has its CatchHandler @ 00245682 */
    FUN_006e2f00();
    if ((char)*param_1 == '\0') {
      plVar1 = *(long **)(param_1 + 2);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_006d78f0(*(undefined8 *)(param_1 + 2));
      }
    }
    else {
      plVar1 = *(long **)(param_1 + 2);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 00245644 to 0024565d has its CatchHandler @ 0024567d */
        FUN_006d7950(*(undefined8 *)(param_1 + 2));
      }
    }
    if (*(long *)(param_1 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00245672. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + 0xc) + 0x18))(*(undefined8 *)(param_1 + 0xe));
      return;
    }
  }
  return;
}

