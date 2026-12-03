// FUN_00249b70

void FUN_00249b70(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  bool bVar6;
  
  lVar2 = param_1[1];
  lVar3 = param_1[2];
  if (lVar3 != 0) {
    lVar5 = 1;
    do {
      plVar4 = *(long **)(lVar2 + -8 + lVar5 * 8);
      LOCK();
      lVar1 = *plVar4;
      if (lVar1 == 0xcc) {
        *plVar4 = 0x84;
      }
      UNLOCK();
      if (lVar1 != 0xcc) {
                    /* try { // try from 00249bc5 to 00249bc7 has its CatchHandler @ 00249bf6 */
        (**(code **)(plVar4[2] + 0x20))();
      }
      bVar6 = lVar5 != lVar3;
      lVar5 = lVar5 + 1;
    } while (bVar6);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar2);
  return;
}

