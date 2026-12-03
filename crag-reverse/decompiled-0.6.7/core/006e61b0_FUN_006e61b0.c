// FUN_006e61b0

void FUN_006e61b0(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  
  uVar2 = param_1[6];
  do {
    LOCK();
    uVar1 = param_1[6];
    bVar3 = uVar2 == uVar1;
    if (bVar3) {
      param_1[6] = uVar2 | 4;
    }
    else {
      uVar2 = uVar1;
    }
    UNLOCK();
  } while (!bVar3);
  if (((uint)uVar2 & 10) == 8) {
                    /* try { // try from 006e61e1 to 006e620a has its CatchHandler @ 006e6230 */
    (**(code **)(param_1[2] + 0x10))(param_1[3]);
  }
  if (((uint)uVar2 & 3) == 1) {
    LOCK();
    param_1[6] = param_1[6] & 0xfffffffffffffffe;
    UNLOCK();
    (**(code **)(param_1[4] + 0x18))(param_1[5]);
  }
  if ((uVar2 & 2) != 0) {
    *(undefined1 *)(param_1 + 7) = 0;
  }
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  if (*param_1 == 0) {
    FUN_006d93f0(param_1);
    return;
  }
  return;
}

