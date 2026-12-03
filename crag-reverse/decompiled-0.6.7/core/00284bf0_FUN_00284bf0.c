// FUN_00284bf0

void FUN_00284bf0(undefined8 *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  
  if (param_2 != 0) {
    lVar2 = 1;
    do {
      plVar1 = (long *)*param_1;
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 00284c42 to 00284c46 has its CatchHandler @ 00284c66 */
        FUN_00554f70(*param_1);
      }
      plVar1 = (long *)param_1[1];
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 00284c55 to 00284c59 has its CatchHandler @ 00284c83 */
        FUN_00554d90(param_1[1]);
      }
      param_1 = param_1 + 2;
      bVar3 = lVar2 != param_2;
      lVar2 = lVar2 + 1;
    } while (bVar3);
  }
  return;
}

