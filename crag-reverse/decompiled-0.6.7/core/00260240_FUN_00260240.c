// FUN_00260240

void FUN_00260240(long param_1)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  bool bVar6;
  
  if (*(char *)(param_1 + 0xf0) == '\0') {
                    /* try { // try from 00260369 to 00260370 has its CatchHandler @ 002604fd */
    FUN_00282350(param_1);
    plVar2 = *(long **)(param_1 + 0x20);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 0026037f to 00260383 has its CatchHandler @ 0026047e */
      FUN_00554ac0(*(undefined8 *)(param_1 + 0x20));
    }
    plVar2 = *(long **)(param_1 + 0x28);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 00260392 to 00260396 has its CatchHandler @ 00260471 */
      FUN_005548c0(*(undefined8 *)(param_1 + 0x28));
    }
    plVar2 = *(long **)(param_1 + 0x30);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_005549d0(*(undefined8 *)(param_1 + 0x30));
    }
    plVar3 = *(long **)(param_1 + 0x38);
    LOCK();
    plVar2 = plVar3 + 0x3e;
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      LOCK();
      plVar2 = plVar3 + 0x11;
      lVar4 = *plVar2;
      *plVar2 = *plVar2 + 1;
      UNLOCK();
                    /* try { // try from 002603d1 to 00260430 has its CatchHandler @ 002604bd */
      lVar4 = FUN_00497a80(plVar3 + 0x10,lVar4);
      LOCK();
      *(ulong *)(lVar4 + 0x310) = *(ulong *)(lVar4 + 0x310) | 0x200000000;
      UNLOCK();
      uVar5 = plVar3[0x22];
      do {
        LOCK();
        uVar1 = plVar3[0x22];
        bVar6 = uVar5 == uVar1;
        if (bVar6) {
          plVar3[0x22] = uVar5 | 2;
        }
        else {
          uVar5 = uVar1;
        }
        UNLOCK();
      } while (!bVar6);
      if (uVar5 == 0) {
        lVar4 = plVar3[0x20];
        plVar3[0x20] = 0;
        LOCK();
        plVar3[0x22] = 0;
        UNLOCK();
        if (lVar4 != 0) {
          (**(code **)(lVar4 + 8))(plVar3[0x21]);
        }
      }
    }
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
                    /* try { // try from 0026043b to 0026043f has its CatchHandler @ 00260461 */
      FUN_005545b0(*(undefined8 *)(param_1 + 0x38));
    }
  }
  else {
    if (*(char *)(param_1 + 0xf0) != '\x03') {
      return;
    }
    if (*(long *)(param_1 + 0x98) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa0));
    }
                    /* try { // try from 0026027b to 0026027f has its CatchHandler @ 00260544 */
    FUN_00282350(param_1 + 0x48);
    if (*(long *)(param_1 + 0x80) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x78));
    }
    plVar2 = *(long **)(param_1 + 0x20);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 002602a2 to 002602a6 has its CatchHandler @ 00260486 */
      FUN_00554ac0(*(undefined8 *)(param_1 + 0x20));
    }
    plVar2 = *(long **)(param_1 + 0x28);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 002602b5 to 002602b9 has its CatchHandler @ 00260479 */
      FUN_005548c0(*(undefined8 *)(param_1 + 0x28));
    }
    plVar2 = *(long **)(param_1 + 0x30);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_005549d0(*(undefined8 *)(param_1 + 0x30));
    }
    plVar3 = *(long **)(param_1 + 0x38);
    LOCK();
    plVar2 = plVar3 + 0x3e;
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      LOCK();
      plVar2 = plVar3 + 0x11;
      lVar4 = *plVar2;
      *plVar2 = *plVar2 + 1;
      UNLOCK();
                    /* try { // try from 002602f0 to 00260350 has its CatchHandler @ 002604dd */
      lVar4 = FUN_00497a80(plVar3 + 0x10,lVar4);
      LOCK();
      *(ulong *)(lVar4 + 0x310) = *(ulong *)(lVar4 + 0x310) | 0x200000000;
      UNLOCK();
      uVar5 = plVar3[0x22];
      do {
        LOCK();
        uVar1 = plVar3[0x22];
        bVar6 = uVar5 == uVar1;
        if (bVar6) {
          plVar3[0x22] = uVar5 | 2;
        }
        else {
          uVar5 = uVar1;
        }
        UNLOCK();
      } while (!bVar6);
      if (uVar5 == 0) {
        lVar4 = plVar3[0x20];
        plVar3[0x20] = 0;
        LOCK();
        plVar3[0x22] = 0;
        UNLOCK();
        if (lVar4 != 0) {
          (**(code **)(lVar4 + 8))(plVar3[0x21]);
        }
      }
    }
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
                    /* try { // try from 0026035f to 00260363 has its CatchHandler @ 00260469 */
      FUN_005545b0(*(undefined8 *)(param_1 + 0x38));
    }
  }
  plVar2 = *(long **)(param_1 + 0x40);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_00553ed0(*(undefined8 *)(param_1 + 0x40));
    return;
  }
  return;
}

