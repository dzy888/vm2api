// FUN_002561c0

void FUN_002561c0(long param_1)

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
                    /* try { // try from 002561d9 to 002561dd has its CatchHandler @ 00256295 */
    FUN_006d7950(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00256212 to 00256216 has its CatchHandler @ 0025627a */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 002561ee to 002561f2 has its CatchHandler @ 00256290 */
    FUN_0025fa40(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x1640) != 0) {
                    /* try { // try from 0025623b to 0025623d has its CatchHandler @ 002562bc */
    (**(code **)(*(long *)(param_1 + 0x1640) + 0x18))(*(undefined8 *)(param_1 + 0x1648));
  }
  plVar1 = *(long **)(param_1 + 0x1650);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x1650),*(undefined8 *)(param_1 + 0x1658));
      return;
    }
  }
  return;
}

