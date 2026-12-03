// FUN_00244ae0

void FUN_00244ae0(char *param_1)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  
  if ((*param_1 != '\0') && (plVar2 = *(long **)(param_1 + 8), plVar2 != (long *)0x0)) {
    uVar4 = plVar2[0x12];
    do {
      uVar3 = uVar4;
      if ((uVar3 & 4) != 0) break;
      LOCK();
      uVar1 = plVar2[0x12];
      if (uVar3 == uVar1) {
        plVar2[0x12] = uVar3 | 2;
        uVar4 = uVar3;
      }
      else {
        uVar4 = uVar1;
      }
      UNLOCK();
    } while (uVar3 != uVar1);
    if (((uint)uVar3 & 5) == 1) {
                    /* try { // try from 00244b33 to 00244b35 has its CatchHandler @ 00244b50 */
      (**(code **)(plVar2[0x10] + 0x10))(plVar2[0x11]);
    }
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_005540e0(*(undefined8 *)(param_1 + 8));
      return;
    }
  }
  return;
}

