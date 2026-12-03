// FUN_0027aa50

void FUN_0027aa50(long *param_1)

{
  long *plVar1;
  
  if (0 < param_1[0xc]) {
    (*(code *)PTR_free_00713af8)(param_1[0xd]);
  }
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (param_1[3] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  if (param_1[6] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[7]);
  }
  if (param_1[9] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[10]);
  }
  if (0 < param_1[0xf]) {
    (*(code *)PTR_free_00713af8)(param_1[0x10]);
  }
  plVar1 = (long *)param_1[0x19];
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0027aad8 to 0027aadc has its CatchHandler @ 0027ab23 */
      FUN_00554d60(param_1[0x19]);
    }
  }
  plVar1 = (long *)param_1[0x1a];
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_00554c00(param_1[0x1a]);
    }
  }
  plVar1 = (long *)param_1[0x17];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_00554eb0(param_1[0x17]);
    return;
  }
  return;
}

