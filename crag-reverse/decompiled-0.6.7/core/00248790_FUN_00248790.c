// FUN_00248790

void FUN_00248790(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  
  if (*param_1 != -1) {
    if (*param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    if (param_1[3] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[4]);
    }
    if (param_1[6] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[7]);
    }
    FUN_002802d0(param_1 + 0xc);
    FUN_002803a0(param_1 + 0x15);
    return;
  }
  plVar1 = (long *)param_1[1];
  if (*plVar1 == 1) {
    uVar2 = plVar1[1];
    if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* try { // try from 0024882f to 00248831 has its CatchHandler @ 00248842 */
      (**(code **)(uVar2 + 0x17))(uVar2 - 1);
    }
  }
  else if ((*plVar1 == 0) && (plVar1[2] != 0)) {
    (*(code *)PTR_free_00713af8)(plVar1[1]);
  }
  (*(code *)PTR_free_00713af8)(plVar1);
  return;
}

