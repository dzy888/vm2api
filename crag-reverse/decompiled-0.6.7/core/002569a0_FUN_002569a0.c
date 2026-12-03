// FUN_002569a0

void FUN_002569a0(long param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  
  plVar1 = *(long **)(param_1 + 0x20);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 002569b9 to 002569bd has its CatchHandler @ 00256a75 */
    FUN_006d78f0(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 002569f2 to 002569f6 has its CatchHandler @ 00256a5a */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 002569ce to 002569d2 has its CatchHandler @ 00256a70 */
    FUN_00260240(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x140) != 0) {
                    /* try { // try from 00256a1b to 00256a1d has its CatchHandler @ 00256a9c */
    (**(code **)(*(long *)(param_1 + 0x140) + 0x18))(*(undefined8 *)(param_1 + 0x148));
  }
  plVar1 = *(long **)(param_1 + 0x150);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x158));
      return;
    }
  }
  return;
}

