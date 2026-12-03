// FUN_00246170

void FUN_00246170(long *param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  lVar1 = *param_1;
  if (lVar1 == -1) {
    plVar3 = (long *)param_1[1];
    if (*plVar3 == 1) {
      uVar2 = plVar3[1];
      if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* try { // try from 00246204 to 00246206 has its CatchHandler @ 0024621b */
        (**(code **)(uVar2 + 0x17))(uVar2 - 1);
      }
    }
    else if ((*plVar3 == 0) && (plVar3[2] != 0)) {
      (*(code *)PTR_free_00713af8)(plVar3[1]);
    }
  }
  else {
    plVar3 = (long *)param_1[1];
    lVar4 = param_1[2];
    if (lVar4 != 0) {
      plVar5 = plVar3;
      do {
        FUN_0027e190(plVar5);
        plVar5 = plVar5 + 0x1b;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    if (lVar1 == 0) {
      return;
    }
  }
  (*(code *)PTR_free_00713af8)(plVar3);
  return;
}

