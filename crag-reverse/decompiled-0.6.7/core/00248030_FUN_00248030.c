// FUN_00248030

void FUN_00248030(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  
  lVar1 = *param_1;
  if (lVar1 != -1) {
    if (0 < param_1[3]) {
      (*(code *)PTR_free_00713af8)(param_1[4]);
    }
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    FUN_00281130(param_1 + 6);
    return;
  }
  plVar2 = (long *)param_1[1];
  if (*plVar2 == 1) {
    uVar3 = plVar2[1];
    if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
                    /* try { // try from 002480b2 to 002480b4 has its CatchHandler @ 002480c5 */
      (**(code **)(uVar3 + 0x17))(uVar3 - 1);
    }
  }
  else if ((*plVar2 == 0) && (plVar2[2] != 0)) {
    (*(code *)PTR_free_00713af8)(plVar2[1]);
  }
  (*(code *)PTR_free_00713af8)(plVar2);
  return;
}

