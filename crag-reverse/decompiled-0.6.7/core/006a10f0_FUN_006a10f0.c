// FUN_006a10f0

void FUN_006a10f0(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = *param_1;
  plVar2 = *(long **)(lVar1 + 0x100);
  if (plVar2 != (long *)0x0) {
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 006a1113 to 006a1117 has its CatchHandler @ 006a1143 */
      FUN_006a10f0(lVar1 + 0x100);
    }
  }
                    /* try { // try from 006a111f to 006a1123 has its CatchHandler @ 006a1159 */
  FUN_006b36f0(lVar1 + 0x108);
  if (lVar1 != -1) {
    LOCK();
    plVar2 = (long *)(lVar1 + 8);
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
      return;
    }
  }
  return;
}

