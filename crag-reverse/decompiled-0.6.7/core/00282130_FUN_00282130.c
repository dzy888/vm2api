// FUN_00282130

long FUN_00282130(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = (long *)*param_1;
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_006f5c50(*param_1);
  }
  lVar3 = param_1[6];
  plVar2 = (long *)param_1[7];
  if (lVar3 == -2) {
    lVar3 = 0xcc;
    LOCK();
    lVar1 = *plVar2;
    if (lVar1 == 0xcc) {
      *plVar2 = 0x84;
    }
    else {
      lVar3 = lVar1;
    }
    UNLOCK();
    if (lVar1 != 0xcc) {
                    /* WARNING: Could not recover jumptable at 0x00282169. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar3 = (**(code **)(plVar2[2] + 0x20))();
      return lVar3;
    }
  }
  else if (0 < lVar3) {
    lVar3 = (*(code *)PTR_free_00713af8)();
    return lVar3;
  }
  return lVar3;
}

