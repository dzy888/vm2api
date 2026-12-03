// FUN_00246080

void FUN_00246080(long *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  
  puVar3 = PTR_free_00713af8;
  lVar1 = *param_1;
  if (lVar1 == -1) {
    plVar4 = (long *)param_1[1];
    if (*plVar4 == 1) {
      uVar2 = plVar4[1];
      if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* try { // try from 00246138 to 0024613a has its CatchHandler @ 0024614d */
        (**(code **)(uVar2 + 0x17))(uVar2 - 1);
      }
    }
    else if ((*plVar4 == 0) && (plVar4[2] != 0)) {
      (*(code *)PTR_free_00713af8)(plVar4[1]);
    }
  }
  else {
    plVar4 = (long *)param_1[1];
    lVar6 = param_1[2];
    if (lVar6 != 0) {
      plVar5 = plVar4 + 7;
      do {
        if (plVar5[-7] != 0) {
          (*(code *)puVar3)(plVar5[-6]);
        }
        if (plVar5[-4] != 0) {
          (*(code *)puVar3)(plVar5[-3]);
        }
        if (plVar5[-1] != 0) {
          (*(code *)puVar3)(*plVar5);
        }
        plVar5 = plVar5 + 9;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    if (lVar1 == 0) {
      return;
    }
  }
  (*(code *)PTR_free_00713af8)(plVar4);
  return;
}

