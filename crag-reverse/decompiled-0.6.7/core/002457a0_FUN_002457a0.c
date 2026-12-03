// FUN_002457a0

void FUN_002457a0(long param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if ((param_1 != 0) && (param_2 != (long *)0x0)) {
    uVar3 = param_2[6];
    do {
      uVar2 = uVar3;
      if ((uVar2 & 4) != 0) break;
      LOCK();
      uVar1 = param_2[6];
      if (uVar2 == uVar1) {
        param_2[6] = uVar2 | 2;
        uVar3 = uVar2;
      }
      else {
        uVar3 = uVar1;
      }
      UNLOCK();
    } while (uVar2 != uVar1);
    if (((uint)uVar2 & 5) == 1) {
                    /* try { // try from 002457ea to 002457ec has its CatchHandler @ 0024580a */
      (**(code **)(param_2[4] + 0x10))(param_2[5]);
    }
    LOCK();
    *param_2 = *param_2 + -1;
    UNLOCK();
    if (*param_2 == 0) {
      FUN_006702a0(param_2);
      return;
    }
  }
  return;
}

