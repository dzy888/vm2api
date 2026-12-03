// FUN_002497d0

void FUN_002497d0(long *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  if (lVar2 != 0) {
    lVar4 = 0;
    do {
      plVar3 = *(long **)(lVar1 + lVar4 * 8);
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_00554c00(*(undefined8 *)(lVar1 + lVar4 * 8));
      }
      lVar4 = lVar4 + 1;
    } while (lVar2 != lVar4);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

