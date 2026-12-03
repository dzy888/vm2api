// FUN_00248c50

void FUN_00248c50(char *param_1)

{
  long *plVar1;
  ulong uVar2;
  
  if (*param_1 != -1) {
    FUN_00281130();
    return;
  }
  plVar1 = *(long **)(param_1 + 8);
  if (*plVar1 == 1) {
    uVar2 = plVar1[1];
    if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* try { // try from 00248ca4 to 00248ca6 has its CatchHandler @ 00248cb7 */
      (**(code **)(uVar2 + 0x17))(uVar2 - 1);
    }
  }
  else if ((*plVar1 == 0) && (plVar1[2] != 0)) {
    (*(code *)PTR_free_00713af8)(plVar1[1]);
  }
  (*(code *)PTR_free_00713af8)(plVar1);
  return;
}

