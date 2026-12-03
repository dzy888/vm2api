// FUN_00279bf0

void FUN_00279bf0(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (param_1[3] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  if (param_1[6] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[7]);
  }
  plVar2 = (long *)param_1[9];
  if (plVar2 != (long *)0x0) {
    uVar4 = plVar2[10];
    do {
      uVar3 = uVar4;
      if ((uVar3 & 4) != 0) break;
      LOCK();
      uVar1 = plVar2[10];
      if (uVar3 == uVar1) {
        plVar2[10] = uVar3 | 2;
        uVar4 = uVar3;
      }
      else {
        uVar4 = uVar1;
      }
      UNLOCK();
    } while (uVar3 != uVar1);
    if (((uint)uVar3 & 5) == 1) {
                    /* try { // try from 00279c6a to 00279c6c has its CatchHandler @ 00279c87 */
      (**(code **)(plVar2[8] + 0x10))(plVar2[9]);
    }
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_005543d0(param_1[9]);
      return;
    }
  }
  return;
}

