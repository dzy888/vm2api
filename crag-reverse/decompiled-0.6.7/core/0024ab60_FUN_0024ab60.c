// FUN_0024ab60

void FUN_0024ab60(long *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  
  puVar1 = (undefined8 *)param_1[1];
  lVar4 = param_1[2];
  if (lVar4 != 0) {
    puVar3 = puVar1;
    do {
      plVar2 = (long *)*puVar3;
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
        FUN_006d9690(*puVar3);
      }
      puVar3 = puVar3 + 3;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(puVar1);
  return;
}

