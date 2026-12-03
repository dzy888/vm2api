// FUN_0024e460

void FUN_0024e460(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (param_1 != (long *)0x0) {
    uVar3 = param_1[0x12];
    do {
      uVar2 = uVar3;
      if ((uVar2 & 4) != 0) break;
      LOCK();
      uVar1 = param_1[0x12];
      if (uVar2 == uVar1) {
        param_1[0x12] = uVar2 | 2;
        uVar3 = uVar2;
      }
      else {
        uVar3 = uVar1;
      }
      UNLOCK();
    } while (uVar2 != uVar1);
    if (((uint)uVar2 & 5) == 1) {
                    /* try { // try from 0024e4b3 to 0024e4b5 has its CatchHandler @ 0024e4d3 */
      (**(code **)(param_1[0x10] + 0x10))(param_1[0x11]);
    }
    LOCK();
    *param_1 = *param_1 + -1;
    UNLOCK();
    if (*param_1 == 0) {
      FUN_005542e0(param_1);
      return;
    }
  }
  return;
}

