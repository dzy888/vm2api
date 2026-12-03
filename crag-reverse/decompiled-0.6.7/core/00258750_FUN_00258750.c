// FUN_00258750

void FUN_00258750(int *param_1)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  
  if (*param_1 == 0) {
    plVar2 = *(long **)(param_1 + 2);
    if (plVar2 != (long *)0x0) {
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
        FUN_006f5c50(*(undefined8 *)(param_1 + 2));
        return;
      }
    }
  }
  else if (*param_1 == 1) {
    if (*(long *)(param_1 + 2) == -1) {
      lVar3 = *(long *)(param_1 + 6);
      if (lVar3 != 0) {
        puVar4 = *(undefined8 **)(param_1 + 8);
        pcVar5 = (code *)*puVar4;
        if (pcVar5 != (code *)0x0) {
                    /* try { // try from 002587c3 to 002587c7 has its CatchHandler @ 002587e3 */
          (*pcVar5)(lVar3);
        }
        if (puVar4[1] != 0) {
          (*(code *)PTR_free_00713af8)(lVar3);
          return;
        }
      }
    }
    else if ((int)*(long *)(param_1 + 2) == 2) {
      uVar1 = *(ulong *)(param_1 + 4);
      if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0025878e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(uVar1 + 0x17))(uVar1 - 1);
        return;
      }
    }
  }
  return;
}

