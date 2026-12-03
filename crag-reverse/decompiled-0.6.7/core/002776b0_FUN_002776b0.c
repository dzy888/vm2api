// FUN_002776b0

void FUN_002776b0(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[6];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_00555140(param_1[6]);
  }
  plVar1 = (long *)param_1[7];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_00553e40(param_1[7]);
  }
                    /* try { // try from 002776e1 to 002776e5 has its CatchHandler @ 00277719 */
  FUN_00281130(param_1 + 2);
                    /* try { // try from 002776ed to 002776f1 has its CatchHandler @ 00277714 */
  FUN_002529b0(*param_1,param_1[1]);
  plVar1 = (long *)param_1[8];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_00553ed0(param_1[8]);
    return;
  }
  return;
}

