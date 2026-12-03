// FUN_00247380

void FUN_00247380(long *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  
  lVar1 = *param_1;
  if (lVar1 == -2) {
    plVar4 = (long *)param_1[1];
    if (*plVar4 == 1) {
      uVar3 = plVar4[1];
      if ((((uint)uVar3 & 3) - 2 < 2) || ((uVar3 & 3) == 0)) goto LAB_002473ff;
                    /* try { // try from 00247431 to 00247433 has its CatchHandler @ 00247444 */
      (**(code **)(uVar3 + 0x17))(uVar3 - 1);
    }
    else {
      if ((*plVar4 != 0) || (plVar4[2] == 0)) goto LAB_002473ff;
      (*(code *)PTR_free_00713af8)(plVar4[1]);
    }
    (*(code *)PTR_free_00713af8)(plVar4);
    return;
  }
  lVar2 = param_1[7];
  if ((lVar2 != 0) && (lVar2 * 0x21 != -0x31)) {
    (*(code *)PTR_free_00713af8)(param_1[6] + lVar2 * -0x20 + -0x20);
  }
  if (0 < lVar1) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (param_1[3] < 1) {
    return;
  }
  plVar4 = (long *)param_1[4];
LAB_002473ff:
  (*(code *)PTR_free_00713af8)(plVar4);
  return;
}

