// FUN_00254710

void FUN_00254710(undefined8 *param_1)

{
  long *plVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  bool bVar6;
  
  plVar3 = (long *)*param_1;
  LOCK();
  plVar1 = plVar3 + 0x3e;
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    LOCK();
    plVar1 = plVar3 + 0x11;
    lVar4 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
                    /* try { // try from 0025473a to 002547a0 has its CatchHandler @ 002547ba */
    lVar4 = FUN_00497740(plVar3 + 0x10,lVar4);
    LOCK();
    *(ulong *)(lVar4 + 0xd10) = *(ulong *)(lVar4 + 0xd10) | 0x200000000;
    UNLOCK();
    uVar5 = plVar3[0x22];
    do {
      LOCK();
      uVar2 = plVar3[0x22];
      bVar6 = uVar5 == uVar2;
      if (bVar6) {
        plVar3[0x22] = uVar5 | 2;
      }
      else {
        uVar5 = uVar2;
      }
      UNLOCK();
    } while (!bVar6);
    if (uVar5 == 0) {
      lVar4 = plVar3[0x20];
      plVar3[0x20] = 0;
      LOCK();
      plVar3[0x22] = 0;
      UNLOCK();
      if (lVar4 != 0) {
        (**(code **)(lVar4 + 8))(plVar3[0x21]);
      }
    }
  }
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_00554610(*param_1);
    return;
  }
  return;
}

