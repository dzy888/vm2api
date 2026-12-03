// FUN_002449c0

void FUN_002449c0(char *param_1)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  
  if ((*param_1 != '\0') && (plVar2 = *(long **)(param_1 + 8), plVar2 != (long *)0x0)) {
    uVar4 = plVar2[6];
    do {
      uVar3 = uVar4;
      if ((uVar3 & 4) != 0) break;
      LOCK();
      uVar1 = plVar2[6];
      if (uVar3 == uVar1) {
        plVar2[6] = uVar3 | 2;
        uVar4 = uVar3;
      }
      else {
        uVar4 = uVar1;
      }
      UNLOCK();
    } while (uVar3 != uVar1);
    if (((uint)uVar3 & 5) == 1) {
                    /* try { // try from 00244a0a to 00244a0c has its CatchHandler @ 00244a27 */
      (**(code **)(plVar2[4] + 0x10))(plVar2[5]);
    }
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_00553ef0(*(undefined8 *)(param_1 + 8));
      return;
    }
  }
  return;
}

