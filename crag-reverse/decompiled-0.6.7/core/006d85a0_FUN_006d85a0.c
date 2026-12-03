// FUN_006d85a0

void FUN_006d85a0(long *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  bool bVar5;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  if (lVar2 != 0) {
    lVar4 = 1;
    do {
      plVar3 = *(long **)(lVar1 + -8 + lVar4 * 8);
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
                    /* try { // try from 006d85f0 to 006d85f4 has its CatchHandler @ 006d8619 */
        FUN_006d8690(*(undefined8 *)(lVar1 + -8 + lVar4 * 8));
      }
      bVar5 = lVar4 != lVar2;
      lVar4 = lVar4 + 1;
    } while (bVar5);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

