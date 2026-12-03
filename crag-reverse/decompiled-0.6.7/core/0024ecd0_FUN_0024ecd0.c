// FUN_0024ecd0

void FUN_0024ecd0(undefined8 *param_1)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  
  plVar2 = (long *)*param_1;
  if (plVar2 != (long *)0x0) {
    uVar5 = plVar2[10];
    do {
      LOCK();
      uVar1 = plVar2[10];
      bVar8 = uVar5 == uVar1;
      if (bVar8) {
        plVar2[10] = uVar5 | 4;
      }
      else {
        uVar5 = uVar1;
      }
      UNLOCK();
    } while (!bVar8);
    if (((uint)uVar5 & 10) == 8) {
                    /* try { // try from 0024ed21 to 0024ed4a has its CatchHandler @ 0024edc1 */
      (**(code **)(plVar2[6] + 0x10))(plVar2[7]);
    }
    if (((uint)uVar5 & 3) == 1) {
      LOCK();
      plVar2[10] = plVar2[10] & 0xfffffffffffffffe;
      UNLOCK();
      (**(code **)(plVar2[8] + 0x18))(plVar2[9]);
    }
    if ((uVar5 & 2) != 0) {
      lVar3 = plVar2[2];
      lVar4 = plVar2[3];
      plVar2[2] = -1;
      if (lVar3 != -1) {
        lVar6 = lVar4;
        for (lVar7 = plVar2[4] + 1; lVar7 != 1; lVar7 = lVar7 + -1) {
                    /* try { // try from 0024ed7d to 0024ed81 has its CatchHandler @ 0024edc8 */
          FUN_00281130(lVar6);
          lVar6 = lVar6 + 0x20;
        }
        if (lVar3 != 0) {
          (*(code *)PTR_free_00713af8)(lVar4);
        }
      }
    }
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_005543d0(*param_1);
      return;
    }
  }
  return;
}

