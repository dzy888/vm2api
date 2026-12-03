// FUN_00248160

void FUN_00248160(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  
  if (*param_1 == -1) {
    plVar2 = (long *)param_1[1];
    if (*plVar2 == 1) {
      uVar1 = plVar2[1];
      if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 002481f8 to 002481fa has its CatchHandler @ 0024820b */
        (**(code **)(uVar1 + 0x17))(uVar1 - 1);
        goto LAB_002481fb;
      }
    }
    else if ((*plVar2 == 0) && (plVar2[2] != 0)) {
      (*(code *)PTR_free_00713af8)(plVar2[1]);
LAB_002481fb:
      (*(code *)PTR_free_00713af8)(plVar2);
      return;
    }
  }
  else {
    if (*param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    if (0 < param_1[3]) {
      (*(code *)PTR_free_00713af8)(param_1[4]);
    }
    if (param_1[6] < 1) {
      return;
    }
    plVar2 = (long *)param_1[7];
  }
  (*(code *)PTR_free_00713af8)(plVar2);
  return;
}

