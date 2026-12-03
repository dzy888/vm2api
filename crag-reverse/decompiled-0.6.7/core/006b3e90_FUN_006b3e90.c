// FUN_006b3e90

void FUN_006b3e90(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
  plVar3 = *(long **)(param_1 + 0x170);
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
                    /* try { // try from 006b3eb5 to 006b3eb9 has its CatchHandler @ 006b409e */
    FUN_006a4100(*(undefined8 *)(param_1 + 0x170));
  }
  if (*(int *)(param_1 + 0x60) != -2) {
    if (*(long *)(param_1 + 0xb8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xc0));
    }
    if (*(long *)(param_1 + 0xd0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xd8));
    }
    if (*(long *)(param_1 + 0xe8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xf0));
    }
    if (*(long *)(param_1 + 0x100) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x108));
    }
  }
  puVar1 = PTR_free_00713af8;
  if ((*(long *)(param_1 + 0x1c8) != 0) && (lVar5 = *(long *)(param_1 + 0x1d0), lVar5 != 0)) {
    lVar4 = *(long *)(param_1 + 0x1d8);
    if (lVar4 != 0) {
      puVar2 = (undefined8 *)(lVar5 + 8);
      do {
        if (puVar2[-1] != 0) {
          (*(code *)puVar1)(*puVar2);
        }
        puVar2 = puVar2 + 3;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      (*(code *)PTR_free_00713af8)(lVar5);
    }
    puVar1 = PTR_free_00713af8;
    lVar5 = *(long *)(param_1 + 0x1e8);
    if (lVar5 != 0) {
      lVar4 = *(long *)(param_1 + 0x1e0);
      plVar3 = (long *)(lVar4 + 8);
      do {
        if (*plVar3 != 0) {
          (*(code *)puVar1)(plVar3[-1]);
        }
        plVar3 = plVar3 + 4;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
      (*(code *)PTR_free_00713af8)(lVar4);
    }
  }
  puVar1 = PTR_free_00713af8;
  if ((*(long *)(param_1 + 0x1f0) != 0) && (lVar5 = *(long *)(param_1 + 0x1f8), lVar5 != 0)) {
    lVar4 = *(long *)(param_1 + 0x200);
    if (lVar4 != 0) {
      plVar3 = (long *)(lVar5 + 0x20);
      do {
        if ((plVar3[-4] != 0) && (plVar3[-3] != 0)) {
          if (plVar3[-2] != 0) {
            (*(code *)puVar1)();
          }
          if (*plVar3 != 0) {
            (*(code *)puVar1)(plVar3[-1]);
          }
        }
        plVar3 = plVar3 + 9;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      (*(code *)PTR_free_00713af8)(lVar5);
    }
    if (*(long *)(param_1 + 0x210) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x208));
    }
  }
  if (*(char *)(param_1 + 0x218) == -2) {
    return;
  }
  FUN_006b1860(*(char *)(param_1 + 0x218),*(undefined8 *)(param_1 + 0x220));
  return;
}

