// FUN_006e6130

void FUN_006e6130(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar3 = param_1[6];
  do {
    uVar2 = uVar3;
    if ((uVar2 & 4) != 0) goto LAB_006e616a;
    LOCK();
    uVar1 = param_1[6];
    if (uVar2 == uVar1) {
      param_1[6] = uVar2 | 2;
      uVar3 = uVar2;
    }
    else {
      uVar3 = uVar1;
    }
    UNLOCK();
  } while (uVar2 != uVar1);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 006e6167 to 006e6169 has its CatchHandler @ 006e6187 */
    (**(code **)(param_1[4] + 0x10))(param_1[5]);
  }
LAB_006e616a:
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  if (*param_1 == 0) {
    FUN_006d93f0(param_1);
    return;
  }
  return;
}

