// FUN_0027a910

void FUN_0027a910(long *param_1)

{
  long *plVar1;
  
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (0 < param_1[9]) {
    (*(code *)PTR_free_00713af8)(param_1[10]);
  }
  if (0 < param_1[0xc]) {
    (*(code *)PTR_free_00713af8)(param_1[0xd]);
  }
  if (param_1[3] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  plVar1 = (long *)param_1[0x11];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 0027a96e to 0027a972 has its CatchHandler @ 0027a993 */
    FUN_00554eb0(param_1[0x11]);
  }
  if (param_1[6] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[7]);
  return;
}

