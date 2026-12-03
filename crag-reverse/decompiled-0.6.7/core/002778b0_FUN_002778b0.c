// FUN_002778b0

/* WARNING: Type propagation algorithm not settling */

void FUN_002778b0(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[4];
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_00553ed0(param_1[4]);
    plVar2 = (long *)param_1[5];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  else {
    plVar2 = (long *)param_1[5];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  if (lVar1 == 0) {
    FUN_00553ed0(param_1[5]);
    plVar2 = (long *)param_1[6];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  else {
    plVar2 = (long *)param_1[6];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  if (lVar1 == 0) {
    FUN_00553ed0(param_1[6]);
    plVar2 = (long *)param_1[7];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  else {
    plVar2 = (long *)param_1[7];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  if (lVar1 == 0) {
    FUN_00555140(param_1[7]);
    plVar2 = (long *)param_1[8];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  else {
    plVar2 = (long *)param_1[8];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  if (lVar1 == 0) {
    FUN_00553e40(param_1[8]);
  }
                    /* try { // try from 00277901 to 00277905 has its CatchHandler @ 00277994 */
  FUN_002529b0(*param_1,param_1[1]);
  plVar2 = (long *)param_1[9];
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_00553ed0(param_1[9]);
  }
  plVar2 = (long *)param_1[10];
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_005551b0(param_1[10]);
    return;
  }
  return;
}

