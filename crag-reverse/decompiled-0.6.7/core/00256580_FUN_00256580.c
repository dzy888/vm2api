// FUN_00256580

void FUN_00256580(long param_1)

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
                    /* try { // try from 00256599 to 0025659d has its CatchHandler @ 00256655 */
    FUN_006d78f0(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 002565d2 to 002565d6 has its CatchHandler @ 0025663a */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 002565ae to 002565b2 has its CatchHandler @ 00256650 */
    FUN_00260170(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0xe8) != 0) {
                    /* try { // try from 002565fb to 002565fd has its CatchHandler @ 0025667c */
    (**(code **)(*(long *)(param_1 + 0xe8) + 0x18))(*(undefined8 *)(param_1 + 0xf0));
  }
  plVar1 = *(long **)(param_1 + 0xf8);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0xf8),*(undefined8 *)(param_1 + 0x100));
      return;
    }
  }
  return;
}

