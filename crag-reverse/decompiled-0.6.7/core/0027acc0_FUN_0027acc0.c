// FUN_0027acc0

void FUN_0027acc0(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  plVar2 = (long *)param_1[5];
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 0027ace6 to 0027acea has its CatchHandler @ 0027ad69 */
    FUN_00554eb0(param_1[5]);
  }
  plVar2 = (long *)param_1[6];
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
                    /* try { // try from 0027ad33 to 0027ad35 has its CatchHandler @ 0027ad50 */
      (**(code **)(plVar2[0x10] + 0x10))(plVar2[0x11]);
    }
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_005542e0(param_1[6]);
      return;
    }
  }
  return;
}

