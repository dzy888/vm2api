// FUN_00259260

void FUN_00259260(int *param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  
  if (*param_1 == 1) {
    if (*(long *)(param_1 + 2) == -1) {
      lVar3 = *(long *)(param_1 + 6);
      if (lVar3 != 0) {
        puVar4 = *(undefined8 **)(param_1 + 8);
        pcVar5 = (code *)*puVar4;
        if (pcVar5 != (code *)0x0) {
                    /* try { // try from 002592d3 to 002592d7 has its CatchHandler @ 002592f3 */
          (*pcVar5)(lVar3);
        }
        if (puVar4[1] != 0) {
          (*(code *)PTR_free_00713af8)(lVar3);
          return;
        }
      }
    }
    else if ((int)*(long *)(param_1 + 2) == 2) {
      uVar2 = *(ulong *)(param_1 + 4);
      if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x002592bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(uVar2 + 0x17))(uVar2 - 1);
        return;
      }
    }
  }
  else if ((*param_1 == 0) && (plVar1 = *(long **)(param_1 + 2), plVar1 != (long *)0x0)) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006f5c50(*(undefined8 *)(param_1 + 2));
      return;
    }
  }
  return;
}

