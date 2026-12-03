// FUN_00256d60

void FUN_00256d60(long param_1)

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
                    /* try { // try from 00256d79 to 00256d7d has its CatchHandler @ 00256e35 */
    FUN_006d7950(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00256db2 to 00256db6 has its CatchHandler @ 00256e1a */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 00256d8e to 00256d92 has its CatchHandler @ 00256e30 */
    FUN_002605c0(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x2e8) != 0) {
                    /* try { // try from 00256ddb to 00256ddd has its CatchHandler @ 00256e5c */
    (**(code **)(*(long *)(param_1 + 0x2e8) + 0x18))(*(undefined8 *)(param_1 + 0x2f0));
  }
  plVar1 = *(long **)(param_1 + 0x2f8);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x2f8),*(undefined8 *)(param_1 + 0x300));
      return;
    }
  }
  return;
}

