// FUN_002466b0

void FUN_002466b0(long *param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  
  if (*param_1 == 0) {
    plVar3 = (long *)param_1[1];
    if (*plVar3 == 1) {
      uVar2 = plVar3[1];
      if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* try { // try from 0024673c to 0024673e has its CatchHandler @ 0024674f */
        (**(code **)(uVar2 + 0x17))(uVar2 - 1);
        goto LAB_0024673f;
      }
    }
    else if ((*plVar3 == 0) && (plVar3[2] != 0)) {
      (*(code *)PTR_free_00713af8)(plVar3[1]);
LAB_0024673f:
      (*(code *)PTR_free_00713af8)(plVar3);
      return;
    }
  }
  else {
    lVar1 = param_1[1];
    if ((lVar1 == 0) || (lVar1 * 0x21 == -0x31)) {
      return;
    }
    plVar3 = (long *)(*param_1 + lVar1 * -0x20 + -0x20);
  }
  (*(code *)PTR_free_00713af8)(plVar3);
  return;
}

