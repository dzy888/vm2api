// FUN_00258670

void FUN_00258670(int *param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  
  if (*param_1 == 0) {
    if (0 < *(long *)(param_1 + 2)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 4));
      return;
    }
  }
  else if (*param_1 == 1) {
    if (*(long *)(param_1 + 2) == -1) {
      lVar2 = *(long *)(param_1 + 6);
      if (lVar2 != 0) {
        puVar3 = *(undefined8 **)(param_1 + 8);
        pcVar4 = (code *)*puVar3;
        if (pcVar4 != (code *)0x0) {
                    /* try { // try from 002586dc to 002586e0 has its CatchHandler @ 002586fc */
          (*pcVar4)(lVar2);
        }
        if (puVar3[1] != 0) {
          (*(code *)PTR_free_00713af8)(lVar2);
          return;
        }
      }
    }
    else if ((int)*(long *)(param_1 + 2) == 2) {
      uVar1 = *(ulong *)(param_1 + 4);
      if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x002586ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(uVar1 + 0x17))(uVar1 - 1);
        return;
      }
    }
  }
  return;
}

