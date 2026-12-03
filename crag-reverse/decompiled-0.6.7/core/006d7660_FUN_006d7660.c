// FUN_006d7660

void FUN_006d7660(long param_1)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  
  plVar2 = *(long **)(param_1 + 0x10);
  if (plVar2 != (long *)0x0) {
    uVar4 = plVar2[6];
    do {
      uVar3 = uVar4;
      if ((uVar3 & 4) != 0) goto LAB_006d76aa;
      LOCK();
      uVar1 = plVar2[6];
      if (uVar3 == uVar1) {
        plVar2[6] = uVar3 | 2;
        uVar4 = uVar3;
      }
      else {
        uVar4 = uVar1;
      }
      UNLOCK();
    } while (uVar3 != uVar1);
    if ((uVar3 & 1) != 0) {
                    /* try { // try from 006d76a7 to 006d76a9 has its CatchHandler @ 006d76da */
      (**(code **)(plVar2[4] + 0x10))(plVar2[5]);
    }
LAB_006d76aa:
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 006d76b4 to 006d76b8 has its CatchHandler @ 006d76f3 */
      FUN_006d93f0(*(undefined8 *)(param_1 + 0x10));
    }
  }
  if (param_1 != -1) {
    LOCK();
    plVar2 = (long *)(param_1 + 8);
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      (*(code *)PTR_free_00713af8)(param_1);
      return;
    }
  }
  return;
}

