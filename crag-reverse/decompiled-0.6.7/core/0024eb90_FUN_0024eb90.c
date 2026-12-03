// FUN_0024eb90

void FUN_0024eb90(undefined8 *param_1)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  bool bVar8;
  
  plVar2 = (long *)*param_1;
  if (plVar2 != (long *)0x0) {
    uVar7 = plVar2[0x12];
    do {
      LOCK();
      uVar1 = plVar2[0x12];
      bVar8 = uVar7 == uVar1;
      if (bVar8) {
        plVar2[0x12] = uVar7 | 4;
      }
      else {
        uVar7 = uVar1;
      }
      UNLOCK();
    } while (!bVar8);
    if (((uint)uVar7 & 10) == 8) {
                    /* try { // try from 0024ebd7 to 0024ec0c has its CatchHandler @ 0024eca3 */
      (**(code **)(plVar2[0xe] + 0x10))(plVar2[0xf]);
    }
    if (((uint)uVar7 & 3) == 1) {
      LOCK();
      plVar2[0x12] = plVar2[0x12] & 0xfffffffffffffffe;
      UNLOCK();
      (**(code **)(plVar2[0x10] + 0x18))(plVar2[0x11]);
    }
    if ((uVar7 & 2) != 0) {
      lVar3 = plVar2[2];
      lVar4 = plVar2[9];
      lVar5 = plVar2[10];
      lVar6 = plVar2[0xc];
      plVar2[2] = -1;
      if ((lVar3 != -1) && (lVar3 != 2)) {
        if (0 < plVar2[6]) {
          (*(code *)PTR_free_00713af8)(plVar2[7]);
        }
        if (0 < lVar4) {
          (*(code *)PTR_free_00713af8)(lVar5);
        }
        if (lVar6 != 0) {
                    /* try { // try from 0024ec62 to 0024ec69 has its CatchHandler @ 0024ec95 */
          FUN_00280a50(lVar6);
          (*(code *)PTR_free_00713af8)(lVar6);
        }
      }
    }
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_005542e0(*param_1);
      return;
    }
  }
  return;
}

