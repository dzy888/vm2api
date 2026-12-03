// FUN_006eb1d0

void FUN_006eb1d0(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x10);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 006eb1e6 to 006eb1ea has its CatchHandler @ 006eb229 */
    FUN_006d7950(*(undefined8 *)(param_1 + 0x10));
  }
  LOCK();
  lVar1 = *(long *)(param_1 + 0x20);
  *(long *)(param_1 + 0x20) = 0;
  UNLOCK();
  if (lVar1 != 0) {
                    /* try { // try from 006eb1f7 to 006eb1fe has its CatchHandler @ 006eb23c */
    FUN_006d8f80(lVar1);
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  if (param_1 != -1) {
    LOCK();
    plVar2 = (long *)(param_1 + 8);
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      (*(code *)PTR_free_00713af8)(param_1);
      return;
    }
  }
  return;
}

