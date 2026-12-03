// FUN_00248b00

void FUN_00248b00(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  
  if (*param_1 == -1) {
    plVar2 = (long *)param_1[1];
    if (*plVar2 == 1) {
      uVar1 = plVar2[1];
      if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 00248ba9 to 00248bab has its CatchHandler @ 00248bbc */
        (**(code **)(uVar1 + 0x17))(uVar1 - 1);
        goto LAB_00248bac;
      }
    }
    else if ((*plVar2 == 0) && (plVar2[2] != 0)) {
      (*(code *)PTR_free_00713af8)(plVar2[1]);
LAB_00248bac:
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
    if (param_1[6] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[7]);
    }
    if (param_1[9] < 1) {
      return;
    }
    plVar2 = (long *)param_1[10];
  }
  (*(code *)PTR_free_00713af8)(plVar2);
  return;
}

