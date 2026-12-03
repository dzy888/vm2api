// FUN_00248320

void FUN_00248320(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  
  if (*param_1 == -1) {
    plVar2 = (long *)param_1[1];
    if (*plVar2 == 1) {
      uVar1 = plVar2[1];
      if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 002483da to 002483dc has its CatchHandler @ 002483ed */
        (**(code **)(uVar1 + 0x17))(uVar1 - 1);
        goto LAB_002483dd;
      }
    }
    else if ((*plVar2 == 0) && (plVar2[2] != 0)) {
      (*(code *)PTR_free_00713af8)(plVar2[1]);
LAB_002483dd:
      (*(code *)PTR_free_00713af8)(plVar2);
      return;
    }
  }
  else {
    if (*param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    if (param_1[3] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[4]);
    }
    if (0 < param_1[6]) {
      (*(code *)PTR_free_00713af8)(param_1[7]);
    }
    if (0 < param_1[9]) {
      (*(code *)PTR_free_00713af8)(param_1[10]);
    }
    if (param_1[0xc] < 1) {
      return;
    }
    plVar2 = (long *)param_1[0xd];
  }
  (*(code *)PTR_free_00713af8)(plVar2);
  return;
}

