// FUN_00256300

void FUN_00256300(long param_1)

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
                    /* try { // try from 00256319 to 0025631d has its CatchHandler @ 002563d5 */
    FUN_006d78f0(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00256352 to 00256356 has its CatchHandler @ 002563ba */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 0025632e to 00256332 has its CatchHandler @ 002563d0 */
    FUN_0025ff20(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x1e0) != 0) {
                    /* try { // try from 0025637b to 0025637d has its CatchHandler @ 002563fc */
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

