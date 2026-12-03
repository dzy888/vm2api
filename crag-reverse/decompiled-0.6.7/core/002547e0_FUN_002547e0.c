// FUN_002547e0

void FUN_002547e0(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  bool bVar5;
  
  LOCK();
  plVar1 = param_1 + 0x3e;
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    LOCK();
    plVar1 = param_1 + 0x11;
    lVar3 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
                    /* try { // try from 0025480a to 00254870 has its CatchHandler @ 0025488e */
    lVar3 = FUN_004978e0(param_1 + 0x10,lVar3);
    LOCK();
    *(ulong *)(lVar3 + 0x410) = *(ulong *)(lVar3 + 0x410) | 0x200000000;
    UNLOCK();
    uVar4 = param_1[0x22];
    do {
      LOCK();
      uVar2 = param_1[0x22];
      bVar5 = uVar4 == uVar2;
      if (bVar5) {
        param_1[0x22] = uVar4 | 2;
      }
      else {
        uVar4 = uVar2;
      }
      UNLOCK();
    } while (!bVar5);
    if (uVar4 == 0) {
      lVar3 = param_1[0x20];
      param_1[0x20] = 0;
      LOCK();
      param_1[0x22] = 0;
      UNLOCK();
      if (lVar3 != 0) {
        (**(code **)(lVar3 + 8))(param_1[0x21]);
      }
    }
  }
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  if (*param_1 == 0) {
    FUN_00554770(param_1);
    return;
  }
  return;
}

