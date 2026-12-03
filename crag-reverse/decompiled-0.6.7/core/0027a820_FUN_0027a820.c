// FUN_0027a820

void FUN_0027a820(long *param_1)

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
  if (0 < param_1[6]) {
    (*(code *)PTR_free_00713af8)(param_1[7]);
  }
  plVar2 = (long *)param_1[0xb];
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 0027a868 to 0027a86c has its CatchHandler @ 0027a8e9 */
    FUN_00554eb0(param_1[0xb]);
  }
  plVar2 = (long *)param_1[0xc];
  if (plVar2 != (long *)0x0) {
    uVar4 = plVar2[0x112];
    do {
      uVar3 = uVar4;
      if ((uVar3 & 4) != 0) break;
      LOCK();
      uVar1 = plVar2[0x112];
      if (uVar3 == uVar1) {
        plVar2[0x112] = uVar3 | 2;
        uVar4 = uVar3;
      }
      else {
        uVar4 = uVar1;
      }
      UNLOCK();
    } while (uVar3 != uVar1);
    if (((uint)uVar3 & 5) == 1) {
                    /* try { // try from 0027a8b3 to 0027a8b5 has its CatchHandler @ 0027a8d0 */
      (**(code **)(plVar2[0x110] + 0x10))(plVar2[0x111]);
    }
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_00553f90(param_1[0xc]);
      return;
    }
  }
  return;
}

