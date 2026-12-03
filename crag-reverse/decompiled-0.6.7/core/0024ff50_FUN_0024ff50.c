// FUN_0024ff50

void FUN_0024ff50(long *param_1)

{
  long *plVar1;
  
  if ((char)param_1[0x20] == '\x03') {
    if (param_1[0x1a] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x1b]);
    }
    if (param_1[0x17] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x18]);
    }
  }
  if (*param_1 == 2) {
    return;
  }
  if (*param_1 == 0) {
    plVar1 = (long *)param_1[1];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d78f0(param_1[1]);
    }
  }
  else {
    plVar1 = (long *)param_1[1];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0024ffb2 to 0024ffcb has its CatchHandler @ 0024ffdf */
      FUN_006d7950(param_1[1]);
    }
  }
  FUN_00245620(param_1 + 2);
  return;
}

