// FUN_006fb2e0

void FUN_006fb2e0(long *param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  
  plVar1 = (long *)param_1[3];
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 006fb301 to 006fb305 has its CatchHandler @ 006fb36d */
      FUN_006fb280(param_1 + 3);
    }
  }
  lVar2 = param_1[2];
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)param_1[1];
    do {
      lVar2 = lVar2 + -1;
      plVar1 = (long *)*puVar3;
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 006fb336 to 006fb33d has its CatchHandler @ 006fb37f */
        FUN_006fb280(puVar3);
      }
      puVar3 = puVar3 + 1;
    } while (lVar2 != 0);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[1]);
  return;
}

