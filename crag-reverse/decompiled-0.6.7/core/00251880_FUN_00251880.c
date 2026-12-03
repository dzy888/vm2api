// FUN_00251880

void FUN_00251880(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  
  lVar2 = param_1[1];
  uVar4 = param_1[3] - lVar2;
  if (uVar4 != 0) {
    uVar5 = 1;
    do {
      plVar3 = *(long **)(lVar2 + -8 + uVar5 * 8);
      LOCK();
      lVar1 = *plVar3;
      if (lVar1 == 0xcc) {
        *plVar3 = 0x84;
      }
      UNLOCK();
      if (lVar1 != 0xcc) {
                    /* try { // try from 002518e5 to 002518e7 has its CatchHandler @ 00251917 */
        (**(code **)(plVar3[2] + 0x20))();
      }
      bVar6 = uVar5 != uVar4 >> 3;
      uVar5 = uVar5 + 1;
    } while (bVar6);
  }
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

