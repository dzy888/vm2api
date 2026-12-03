// FUN_006eadf0

void FUN_006eadf0(long *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  
  lVar2 = param_1[1];
  lVar5 = param_1[2];
  if (lVar5 != 0) {
    puVar4 = (undefined8 *)(lVar2 + 8);
    do {
      plVar3 = (long *)puVar4[-1];
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_006d8d50(puVar4[-1]);
        plVar3 = (long *)*puVar4;
        LOCK();
        *plVar3 = *plVar3 + -1;
        lVar1 = *plVar3;
        UNLOCK();
      }
      else {
        plVar3 = (long *)*puVar4;
        LOCK();
        *plVar3 = *plVar3 + -1;
        lVar1 = *plVar3;
        UNLOCK();
      }
      if (lVar1 == 0) {
        FUN_006d8d80(*puVar4);
      }
      puVar4 = puVar4 + 2;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar2);
  return;
}

