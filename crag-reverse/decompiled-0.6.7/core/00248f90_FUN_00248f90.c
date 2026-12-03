// FUN_00248f90

void FUN_00248f90(long *param_1)

{
  ulong uVar1;
  undefined *puVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  if (*param_1 == -1) {
    plVar3 = (long *)param_1[1];
    if (*plVar3 == 1) {
      uVar1 = plVar3[1];
      if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 0024904a to 0024904c has its CatchHandler @ 0024905f */
        (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      }
    }
    else if ((*plVar3 == 0) && (plVar3[2] != 0)) {
      (*(code *)PTR_free_00713af8)(plVar3[1]);
    }
  }
  else {
    if (*param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    if (param_1[3] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[4]);
    }
    puVar2 = PTR_free_00713af8;
    plVar3 = (long *)param_1[7];
    lVar5 = param_1[8];
    if (lVar5 != 0) {
      plVar4 = plVar3 + 1;
      do {
        if (plVar4[-1] != 0) {
          (*(code *)puVar2)(*plVar4);
        }
        plVar4 = plVar4 + 4;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    if (param_1[6] == 0) {
      return;
    }
  }
  (*(code *)PTR_free_00713af8)(plVar3);
  return;
}

