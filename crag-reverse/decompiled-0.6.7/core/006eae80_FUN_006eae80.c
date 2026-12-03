// FUN_006eae80

void FUN_006eae80(long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  if (param_2 == 0) {
    return;
  }
  lVar3 = 0;
  do {
    plVar2 = *(long **)(param_1 + lVar3);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_006d8d50(*(undefined8 *)(param_1 + lVar3));
      plVar2 = *(long **)(param_1 + 8 + lVar3);
      LOCK();
      *plVar2 = *plVar2 + -1;
      lVar1 = *plVar2;
      UNLOCK();
    }
    else {
      plVar2 = *(long **)(param_1 + 8 + lVar3);
      LOCK();
      *plVar2 = *plVar2 + -1;
      lVar1 = *plVar2;
      UNLOCK();
    }
    if (lVar1 == 0) {
      FUN_006d8d80(*(undefined8 *)(param_1 + 8 + lVar3));
    }
    lVar3 = lVar3 + 0x10;
  } while (param_2 * 0x10 != lVar3);
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

