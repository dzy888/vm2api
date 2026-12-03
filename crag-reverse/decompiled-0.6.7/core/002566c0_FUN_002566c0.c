// FUN_002566c0

void FUN_002566c0(long param_1)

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
                    /* try { // try from 002566d9 to 002566dd has its CatchHandler @ 00256795 */
    FUN_006d7950(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00256712 to 00256716 has its CatchHandler @ 0025677a */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 002566ee to 002566f2 has its CatchHandler @ 00256790 */
    FUN_00260170(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0xe8) != 0) {
                    /* try { // try from 0025673b to 0025673d has its CatchHandler @ 002567bc */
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

