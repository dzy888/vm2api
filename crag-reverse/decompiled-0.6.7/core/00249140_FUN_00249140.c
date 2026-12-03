// FUN_00249140

void FUN_00249140(char *param_1)

{
  long *plVar1;
  ulong uVar2;
  
  if (*param_1 != -1) {
    FUN_00283980();
    return;
  }
  plVar1 = *(long **)(param_1 + 8);
  if (*plVar1 == 1) {
    uVar2 = plVar1[1];
    if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* try { // try from 00249194 to 00249196 has its CatchHandler @ 002491a7 */
      (**(code **)(uVar2 + 0x17))(uVar2 - 1);
    }
  }
  else if ((*plVar1 == 0) && (plVar1[2] != 0)) {
    (*(code *)PTR_free_00713af8)(plVar1[1]);
  }
  (*(code *)PTR_free_00713af8)(plVar1);
  return;
}

