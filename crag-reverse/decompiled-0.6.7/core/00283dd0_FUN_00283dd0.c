// FUN_00283dd0

void FUN_00283dd0(long *param_1)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  bool bVar5;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    uVar4 = *(ulong *)(lVar2 + 0x30);
    do {
      LOCK();
      uVar1 = *(ulong *)(lVar2 + 0x30);
      bVar5 = uVar4 == uVar1;
      if (bVar5) {
        *(ulong *)(lVar2 + 0x30) = uVar4 | 4;
      }
      else {
        uVar4 = uVar1;
      }
      UNLOCK();
    } while (!bVar5);
    if (((uint)uVar4 & 10) == 8) {
                    /* try { // try from 00283e11 to 00283e3a has its CatchHandler @ 00283e65 */
      (**(code **)(*(long *)(lVar2 + 0x10) + 0x10))(*(undefined8 *)(lVar2 + 0x18));
    }
    if (((uint)uVar4 & 3) == 1) {
      LOCK();
      *(ulong *)(lVar2 + 0x30) = *(ulong *)(lVar2 + 0x30) & 0xfffffffffffffffe;
      UNLOCK();
      (**(code **)(*(long *)(lVar2 + 0x20) + 0x18))(*(undefined8 *)(lVar2 + 0x28));
    }
    if ((uVar4 & 2) != 0) {
      *(undefined1 *)(lVar2 + 0x38) = 0;
    }
    plVar3 = (long *)*param_1;
    if (plVar3 != (long *)0x0) {
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_006d93f0(*param_1);
        return;
      }
    }
  }
  return;
}

