// FUN_006fbeb0

void FUN_006fbeb0(undefined8 *param_1)

{
  long *plVar1;
  ulong uVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)param_1[1];
  if (param_1[3] - (long)puVar3 != 0) {
    uVar2 = (ulong)(param_1[3] - (long)puVar3) >> 3;
    do {
      uVar2 = uVar2 - 1;
      plVar1 = (long *)*puVar3;
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 006fbef6 to 006fbefd has its CatchHandler @ 006fbf2d */
        FUN_006fb280(puVar3);
      }
      puVar3 = puVar3 + 1;
    } while (uVar2 != 0);
  }
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

