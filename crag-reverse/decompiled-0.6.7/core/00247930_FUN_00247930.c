// FUN_00247930

void FUN_00247930(long *param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  
  lVar1 = *param_1;
  if (lVar1 == -1) {
    plVar3 = (long *)param_1[1];
    if (*plVar3 == 1) {
      uVar2 = plVar3[1];
      if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* try { // try from 002479b7 to 002479b9 has its CatchHandler @ 002479ca */
        (**(code **)(uVar2 + 0x17))(uVar2 - 1);
        goto LAB_002479ba;
      }
    }
    else if ((*plVar3 == 0) && (plVar3[2] != 0)) {
      (*(code *)PTR_free_00713af8)(plVar3[1]);
LAB_002479ba:
      (*(code *)PTR_free_00713af8)(plVar3);
      return;
    }
  }
  else {
    if (0 < param_1[3]) {
      (*(code *)PTR_free_00713af8)(param_1[4]);
    }
    if (lVar1 == 0) {
      return;
    }
    plVar3 = (long *)param_1[1];
  }
  (*(code *)PTR_free_00713af8)(plVar3);
  return;
}

