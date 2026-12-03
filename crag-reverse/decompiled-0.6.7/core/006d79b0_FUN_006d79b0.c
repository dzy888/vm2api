// FUN_006d79b0

void FUN_006d79b0(long param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  
  if (0 < *(long *)(param_1 + 0x350)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x358));
  }
  lVar5 = *(long *)(param_1 + 0x148);
  if (lVar5 != 0) {
    lVar2 = *(long *)(param_1 + 0x140);
    puVar4 = (undefined8 *)(lVar2 + 8);
    do {
      plVar3 = (long *)puVar4[-1];
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_006d8d50(puVar4[-1]);
        plVar3 = (long *)*puVar4;
        LOCK();
        *plVar3 = *plVar3 + -1;
        lVar1 = *plVar3;
        UNLOCK();
      }
      else {
        plVar3 = (long *)*puVar4;
        LOCK();
        *plVar3 = *plVar3 + -1;
        lVar1 = *plVar3;
        UNLOCK();
      }
      if (lVar1 == 0) {
        FUN_006d8d80(*puVar4);
      }
      puVar4 = puVar4 + 2;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  if (*(long *)(param_1 + 0x178) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x170));
  }
  if (*(long *)(param_1 + 0x108) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x110));
  }
                    /* try { // try from 006d7a6d to 006d7a71 has its CatchHandler @ 006d7b61 */
  FUN_006d8db0(param_1 + 0x128);
                    /* try { // try from 006d7a79 to 006d7a7d has its CatchHandler @ 006d7b5c */
  FUN_006d8e80(param_1 + 0x1a8);
  if (*(long *)(param_1 + 0x158) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x150));
  }
                    /* try { // try from 006d7a9c to 006d7aa0 has its CatchHandler @ 006d7b57 */
  FUN_006d7bd0(param_1 + 0x2b8);
  plVar3 = *(long **)(param_1 + 0x2b0);
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
                    /* try { // try from 006d7ab5 to 006d7ab9 has its CatchHandler @ 006d7b52 */
    FUN_006d7c90(*(undefined8 *)(param_1 + 0x2b0));
  }
  plVar3 = *(long **)(param_1 + 0x280);
  if (plVar3 != (long *)0x0) {
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
                    /* try { // try from 006d7ada to 006d7ade has its CatchHandler @ 006d7b1b */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x280),*(undefined8 *)(param_1 + 0x288));
    }
  }
  plVar3 = *(long **)(param_1 + 0x290);
  if (plVar3 != (long *)0x0) {
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x290),*(undefined8 *)(param_1 + 0x298));
      return;
    }
  }
  return;
}

