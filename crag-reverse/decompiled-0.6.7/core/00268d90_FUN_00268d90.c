// FUN_00268d90

void FUN_00268d90(long *param_1)

{
  long *plVar1;
  
  if ((char)param_1[0x37] == '\0') {
    plVar1 = (long *)param_1[3];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00268dd3 to 00268dd7 has its CatchHandler @ 00268dfc */
      FUN_00554ca0(param_1[3]);
    }
  }
  else {
    if ((char)param_1[0x37] != '\x03') {
      return;
    }
                    /* try { // try from 00268dab to 00268daf has its CatchHandler @ 00268e01 */
    FUN_00265040(param_1 + 4);
    plVar1 = (long *)param_1[3];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00268dbe to 00268dc2 has its CatchHandler @ 00268df7 */
      FUN_00554ca0(param_1[3]);
    }
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[1]);
  return;
}

