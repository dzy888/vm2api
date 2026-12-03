// FUN_00246640

void FUN_00246640(undefined8 *param_1)

{
  long *plVar1;
  ulong uVar2;
  
  plVar1 = (long *)*param_1;
  if (plVar1 == (long *)0x0) {
    uVar2 = param_1[1];
    if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x002466aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar2 + 0x17))(uVar2 - 1);
      return;
    }
  }
  else {
    (*(code *)PTR_pthread_detach_00713b58)(param_1[2]);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006bbbf0(*param_1);
    }
    plVar1 = (long *)param_1[1];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d9470(param_1[1]);
      return;
    }
  }
  return;
}

