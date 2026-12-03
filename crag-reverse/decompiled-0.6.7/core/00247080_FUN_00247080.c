// FUN_00247080

void FUN_00247080(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  
  if (*param_1 == -1) {
    plVar2 = (long *)param_1[1];
    if (*plVar2 == 1) {
      uVar1 = plVar2[1];
      if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 00247118 to 0024711a has its CatchHandler @ 0024712b */
        (**(code **)(uVar1 + 0x17))(uVar1 - 1);
        goto LAB_0024711b;
      }
    }
    else if ((*plVar2 == 0) && (plVar2[2] != 0)) {
      (*(code *)PTR_free_00713af8)(plVar2[1]);
LAB_0024711b:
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
    if (param_1[6] == 0) {
      return;
    }
    plVar2 = (long *)param_1[7];
  }
  (*(code *)PTR_free_00713af8)(plVar2);
  return;
}

