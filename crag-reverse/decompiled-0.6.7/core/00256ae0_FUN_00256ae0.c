// FUN_00256ae0

void FUN_00256ae0(long param_1)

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
                    /* try { // try from 00256af9 to 00256afd has its CatchHandler @ 00256bb5 */
    FUN_006d7950(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00256b32 to 00256b36 has its CatchHandler @ 00256b9a */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 00256b0e to 00256b12 has its CatchHandler @ 00256bb0 */
    FUN_00260240(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x140) != 0) {
                    /* try { // try from 00256b5b to 00256b5d has its CatchHandler @ 00256bdc */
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

