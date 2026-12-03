// FUN_006eaf00

void FUN_006eaf00(long *param_1)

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
                    /* try { // try from 006eaf50 to 006eaf54 has its CatchHandler @ 006eaf79 */
        FUN_006eb1d0(*(undefined8 *)(lVar1 + -8 + lVar4 * 8));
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

