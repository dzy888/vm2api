// FUN_00247db0

void FUN_00247db0(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  
  if (*param_1 != 0) {
    FUN_0024ce90();
    FUN_0024cd70(param_1 + 6);
    return;
  }
  plVar1 = (long *)param_1[1];
  if (*plVar1 == 1) {
    uVar2 = plVar1[1];
    if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* try { // try from 00247e14 to 00247e16 has its CatchHandler @ 00247e27 */
      (**(code **)(uVar2 + 0x17))(uVar2 - 1);
    }
  }
  else if ((*plVar1 == 0) && (plVar1[2] != 0)) {
    (*(code *)PTR_free_00713af8)(plVar1[1]);
  }
  (*(code *)PTR_free_00713af8)(plVar1);
  return;
}

