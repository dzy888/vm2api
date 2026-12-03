// FUN_006e4ab0

void FUN_006e4ab0(undefined8 *param_1)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  bool bVar4;
  
                    /* try { // try from 006e4ab8 to 006e4abc has its CatchHandler @ 006e4b6c */
  FUN_006e4ba0();
  plVar2 = (long *)*param_1;
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 006e4ac9 to 006e4acd has its CatchHandler @ 006e4b4e */
    FUN_006d7c90(*param_1);
  }
  plVar2 = (long *)param_1[1];
  if (plVar2 != (long *)0x0) {
    uVar3 = plVar2[6];
    do {
      LOCK();
      uVar1 = plVar2[6];
      bVar4 = uVar3 == uVar1;
      if (bVar4) {
        plVar2[6] = uVar3 | 4;
      }
      else {
        uVar3 = uVar1;
      }
      UNLOCK();
    } while (!bVar4);
    if (((uint)uVar3 & 10) == 8) {
                    /* try { // try from 006e4b01 to 006e4b2a has its CatchHandler @ 006e4b53 */
      (**(code **)(plVar2[2] + 0x10))(plVar2[3]);
    }
    if (((uint)uVar3 & 3) == 1) {
      LOCK();
      plVar2[6] = plVar2[6] & 0xfffffffffffffffe;
      UNLOCK();
      (**(code **)(plVar2[4] + 0x18))(plVar2[5]);
    }
    if ((uVar3 & 2) != 0) {
      *(undefined1 *)(plVar2 + 7) = 0;
    }
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_006d93f0(param_1[1]);
      return;
    }
  }
  return;
}

