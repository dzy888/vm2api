// FUN_0025f430

long * FUN_0025f430(long *param_1)

{
  long *plVar1;
  byte bVar2;
  long *plVar3;
  long *plVar4;
  
  bVar2 = *(byte *)(param_1 + 2);
  plVar4 = (long *)(ulong)bVar2;
  if (bVar2 == 0) {
    plVar4 = (long *)*param_1;
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
      plVar4 = (long *)FUN_006f5c50(*param_1);
      return plVar4;
    }
  }
  else if (bVar2 == 3) {
    plVar3 = (long *)param_1[1];
    plVar4 = (long *)0xcc;
    LOCK();
    plVar1 = (long *)*plVar3;
    if (plVar1 == (long *)0xcc) {
      *plVar3 = 0x84;
    }
    else {
      plVar4 = plVar1;
    }
    UNLOCK();
    if (plVar1 != (long *)0xcc) {
                    /* WARNING: Could not recover jumptable at 0x0025f456. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar4 = (long *)(**(code **)(plVar3[2] + 0x20))();
      return plVar4;
    }
  }
  return plVar4;
}

