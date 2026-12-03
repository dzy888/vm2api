// FUN_006fb3e0

void FUN_006fb3e0(long *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  
  puVar1 = (undefined8 *)param_1[1];
  lVar3 = param_1[2];
  if (lVar3 != 0) {
    puVar4 = puVar1;
    do {
      lVar3 = lVar3 + -1;
      plVar2 = (long *)*puVar4;
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
                    /* try { // try from 006fb426 to 006fb42d has its CatchHandler @ 006fb45c */
        FUN_006fb280(puVar4);
      }
      puVar4 = puVar4 + 1;
    } while (lVar3 != 0);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(puVar1);
  return;
}

