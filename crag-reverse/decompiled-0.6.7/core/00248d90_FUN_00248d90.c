// FUN_00248d90

void FUN_00248d90(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  
  plVar1 = (long *)*param_1;
  if (plVar1 == (long *)0x0) {
    uVar3 = param_1[1];
    if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00248df1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar3 + 0x17))(uVar3 - 1);
      return;
    }
  }
  else {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00248da8 to 00248dac has its CatchHandler @ 00248df4 */
      FUN_006cd300(*param_1);
    }
    lVar2 = param_1[2];
    *(undefined1 *)param_1[1] = 0;
    if (lVar2 != 0) {
      (*(code *)PTR_free_00713af8)();
      return;
    }
  }
  return;
}

