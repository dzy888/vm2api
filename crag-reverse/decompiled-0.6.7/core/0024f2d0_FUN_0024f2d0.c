// FUN_0024f2d0

void FUN_0024f2d0(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[0xe];
  LOCK();
  lVar1 = *plVar2;
  if (lVar1 == 0xcc) {
    *plVar2 = 0x84;
  }
  UNLOCK();
  if (lVar1 != 0xcc) {
                    /* try { // try from 0024f2f0 to 0024f2f2 has its CatchHandler @ 0024f35a */
    (**(code **)(plVar2[2] + 0x20))();
  }
  if (*param_1 == 2) {
    return;
  }
  if (*param_1 == 0) {
    plVar2 = (long *)param_1[1];
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_006d78f0(param_1[1]);
    }
  }
  else {
    plVar2 = (long *)param_1[1];
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 0024f317 to 0024f330 has its CatchHandler @ 0024f344 */
      FUN_006d7950(param_1[1]);
    }
  }
  FUN_00245620(param_1 + 2);
  return;
}

