// FUN_0024f8d0

void FUN_0024f8d0(long *param_1)

{
  char cVar1;
  long *plVar2;
  
  cVar1 = (char)param_1[0x11];
  if (cVar1 == '\x05') {
    FUN_0025d720(param_1 + 0x12);
  }
  else if (cVar1 == '\x04') {
    FUN_00277230(param_1 + 0x12);
  }
  else if (cVar1 == '\x03') {
                    /* try { // try from 0024f8f4 to 0024f914 has its CatchHandler @ 0024f97c */
    FUN_002773f0(param_1 + 0x12);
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
                    /* try { // try from 0024f939 to 0024f952 has its CatchHandler @ 0024f966 */
      FUN_006d7950(param_1[1]);
    }
  }
  FUN_00245620(param_1 + 2);
  return;
}

