// FUN_00268c30

void FUN_00268c30(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  if (*(char *)(param_1 + 0x208) == '\0') {
    plVar2 = *(long **)(param_1 + 0x40);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_00554eb0(*(undefined8 *)(param_1 + 0x40));
      return;
    }
  }
  else if (*(char *)(param_1 + 0x208) == '\x03') {
                    /* try { // try from 00268c59 to 00268c5d has its CatchHandler @ 00268d10 */
    FUN_00285060(param_1 + 0xa8);
    *(undefined1 *)(param_1 + 0x20c) = 0;
    lVar1 = *(long *)(param_1 + 0x98);
    lVar3 = lVar1;
    for (lVar4 = *(long *)(param_1 + 0xa0) + 1; lVar4 != 1; lVar4 = lVar4 + -1) {
                    /* try { // try from 00268c90 to 00268c94 has its CatchHandler @ 00268d28 */
      FUN_0027b630(lVar3);
      lVar3 = lVar3 + 0x858;
    }
    if (*(long *)(param_1 + 0x90) != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
    }
    *(undefined1 *)(param_1 + 0x20a) = 0;
    plVar2 = *(long **)(param_1 + 0x78);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 00268ce3 to 00268ce7 has its CatchHandler @ 00268cfe */
      FUN_00554eb0(*(undefined8 *)(param_1 + 0x78));
    }
    *(undefined1 *)(param_1 + 0x20b) = 0;
  }
  return;
}

