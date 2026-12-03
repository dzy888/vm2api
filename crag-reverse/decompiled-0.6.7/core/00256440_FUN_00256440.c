// FUN_00256440

void FUN_00256440(long param_1)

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
                    /* try { // try from 00256459 to 0025645d has its CatchHandler @ 00256515 */
    FUN_006d7950(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00256492 to 00256496 has its CatchHandler @ 002564fa */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 0025646e to 00256472 has its CatchHandler @ 00256510 */
    FUN_0025ff20(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x1e0) != 0) {
                    /* try { // try from 002564bb to 002564bd has its CatchHandler @ 0025653c */
    (**(code **)(*(long *)(param_1 + 0x1e0) + 0x18))(*(undefined8 *)(param_1 + 0x1e8));
  }
  plVar1 = *(long **)(param_1 + 0x1f0);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x1f0),*(undefined8 *)(param_1 + 0x1f8));
      return;
    }
  }
  return;
}

