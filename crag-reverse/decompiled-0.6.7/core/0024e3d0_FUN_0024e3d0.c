// FUN_0024e3d0

void FUN_0024e3d0(undefined8 *param_1)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  
  plVar2 = (long *)*param_1;
  if (plVar2 != (long *)0x0) {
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
                    /* try { // try from 0024e423 to 0024e425 has its CatchHandler @ 0024e43f */
      (**(code **)(plVar2[0x10] + 0x10))(plVar2[0x11]);
    }
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_00554230(*param_1);
      return;
    }
  }
  return;
}

