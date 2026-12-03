// FUN_006f08f0

void FUN_006f08f0(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  bool bVar5;
  
  lVar1 = param_1[1];
  lVar2 = param_1[3];
  if (lVar2 - lVar1 != 0) {
    uVar4 = 1;
    do {
      plVar3 = *(long **)(lVar1 + -8 + uVar4 * 8);
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
                    /* try { // try from 006f0940 to 006f0944 has its CatchHandler @ 006f096a */
        FUN_006d8690(*(undefined8 *)(lVar1 + -8 + uVar4 * 8));
      }
      bVar5 = uVar4 != (ulong)(lVar2 - lVar1) >> 3;
      uVar4 = uVar4 + 1;
    } while (bVar5);
  }
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

