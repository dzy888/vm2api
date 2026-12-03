// FUN_00284cd0

void FUN_00284cd0(undefined8 *param_1,long param_2)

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
                    /* try { // try from 00284d22 to 00284d26 has its CatchHandler @ 00284d46 */
        FUN_00554f70(*param_1);
      }
      plVar1 = (long *)param_1[2];
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 00284d35 to 00284d39 has its CatchHandler @ 00284d63 */
        FUN_00554d90(param_1[2]);
      }
      param_1 = param_1 + 3;
      bVar3 = lVar2 != param_2;
      lVar2 = lVar2 + 1;
    } while (bVar3);
  }
  return;
}

