// FUN_00249360

void FUN_00249360(char *param_1)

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
                    /* try { // try from 002493ba to 002493bc has its CatchHandler @ 002493cd */
      (**(code **)(uVar2 + 0x17))(uVar2 - 1);
    }
  }
  else if ((*plVar1 == 0) && (plVar1[2] != 0)) {
    (*(code *)PTR_free_00713af8)(plVar1[1]);
  }
  (*(code *)PTR_free_00713af8)(plVar1);
  return;
}

