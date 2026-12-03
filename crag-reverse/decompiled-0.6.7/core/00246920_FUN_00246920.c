// FUN_00246920

void FUN_00246920(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  
  if (*param_1 != 0) {
    FUN_0024cd70();
    return;
  }
  plVar1 = (long *)param_1[1];
  if (*plVar1 == 1) {
    uVar2 = plVar1[1];
    if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* try { // try from 00246975 to 00246977 has its CatchHandler @ 00246988 */
      (**(code **)(uVar2 + 0x17))(uVar2 - 1);
    }
  }
  else if ((*plVar1 == 0) && (plVar1[2] != 0)) {
    (*(code *)PTR_free_00713af8)(plVar1[1]);
  }
  (*(code *)PTR_free_00713af8)(plVar1);
  return;
}

