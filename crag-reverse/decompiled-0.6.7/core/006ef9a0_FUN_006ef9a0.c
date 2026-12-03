// FUN_006ef9a0

void FUN_006ef9a0(char *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  int *piVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  
  if (*param_1 == '\0') {
    plVar1 = *(long **)(param_1 + 8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 006efa1c to 006efa20 has its CatchHandler @ 006efaa7 */
      FUN_006d78f0(*(undefined8 *)(param_1 + 8));
    }
    piVar3 = *(int **)(param_1 + 0x18);
    if (piVar3 != (int *)0x0) {
                    /* try { // try from 006efa2e to 006efa32 has its CatchHandler @ 006efab5 */
      FUN_006e4910(piVar3 + 0x16);
      if (*piVar3 != -1) {
        FUN_006d9210(piVar3 + 2);
      }
      (*(code *)PTR_free_00713af8)(piVar3);
    }
    lVar6 = *(long *)(param_1 + 0x30);
    puVar5 = (undefined8 *)(lVar6 + 8);
    for (lVar4 = *(long *)(param_1 + 0x38) + 1; lVar4 != 1; lVar4 = lVar4 + -1) {
      plVar1 = puVar5 + -1;
      uVar2 = *puVar5;
      puVar5 = puVar5 + 2;
                    /* try { // try from 006efa75 to 006efa77 has its CatchHandler @ 006efb13 */
      (**(code **)(*plVar1 + 0x18))(uVar2);
    }
  }
  else {
    plVar1 = *(long **)(param_1 + 8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 006ef9c1 to 006ef9c5 has its CatchHandler @ 006efae6 */
      FUN_006eb1d0(*(undefined8 *)(param_1 + 8));
    }
    lVar6 = *(long *)(param_1 + 0x18);
    if (lVar6 != 0) {
                    /* try { // try from 006ef9cf to 006ef9d6 has its CatchHandler @ 006efaf4 */
      FUN_006d8f80(lVar6);
      (*(code *)PTR_free_00713af8)(lVar6);
    }
    lVar6 = *(long *)(param_1 + 0x30);
    puVar5 = (undefined8 *)(lVar6 + 8);
    for (lVar4 = *(long *)(param_1 + 0x38) + 1; lVar4 != 1; lVar4 = lVar4 + -1) {
      plVar1 = puVar5 + -1;
      uVar2 = *puVar5;
      puVar5 = puVar5 + 2;
                    /* try { // try from 006efa09 to 006efa0b has its CatchHandler @ 006efb3e */
      (**(code **)(*plVar1 + 0x18))(uVar2);
    }
  }
  if (*(long *)(param_1 + 0x28) == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar6);
  return;
}

