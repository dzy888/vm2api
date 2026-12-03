// FUN_00277750

void FUN_00277750(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  LOCK();
  *(long *)(param_1[0xc] + 0x10) = *(long *)(param_1[0xc] + 0x10) + -1;
  UNLOCK();
  plVar2 = (long *)param_1[0xc];
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_00553ed0(param_1[0xc]);
  }
                    /* try { // try from 00277777 to 0027777b has its CatchHandler @ 002777ec */
  FUN_00281130(param_1 + 4);
                    /* try { // try from 00277780 to 00277784 has its CatchHandler @ 002777e7 */
  FUN_00281130(param_1 + 8);
  plVar2 = (long *)param_1[0xd];
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_00554830(param_1[0xd]);
    plVar2 = (long *)param_1[0xe];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  else {
    plVar2 = (long *)param_1[0xe];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  if (lVar1 == 0) {
    FUN_00555140(param_1[0xe]);
    plVar2 = (long *)param_1[0xf];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  else {
    plVar2 = (long *)param_1[0xf];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  if (lVar1 == 0) {
    FUN_00553e40(param_1[0xf]);
  }
  FUN_002529b0(*param_1,param_1[1]);
  return;
}

