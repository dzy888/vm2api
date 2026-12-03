// FUN_0025c590

void FUN_0025c590(long param_1)

{
  long *plVar1;
  long *plVar2;
  
                    /* try { // try from 0025c597 to 0025c59b has its CatchHandler @ 0025c627 */
  FUN_00282350();
  plVar2 = *(long **)(param_1 + 0xb0);
  if (((ulong)plVar2 & 1) == 0) {
    LOCK();
    plVar1 = plVar2 + 4;
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 != 0) goto LAB_0025c5f2;
    if (*plVar2 != 0) {
      (*(code *)PTR_free_00713af8)(plVar2[1]);
    }
  }
  else {
    if (*(long *)(param_1 + 0xa8) + ((ulong)plVar2 >> 5) == 0) goto LAB_0025c5f2;
    plVar2 = (long *)(*(long *)(param_1 + 0x98) - ((ulong)plVar2 >> 5));
  }
  (*(code *)PTR_free_00713af8)(plVar2);
LAB_0025c5f2:
  if (*(long *)(param_1 + 0x30) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x38));
  }
                    /* try { // try from 0025c607 to 0025c60b has its CatchHandler @ 0025c622 */
  FUN_00253a00(param_1 + 0x50);
  FUN_00284020(param_1 + 0xc0);
  return;
}

