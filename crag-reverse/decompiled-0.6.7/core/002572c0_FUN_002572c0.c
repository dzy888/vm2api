// FUN_002572c0

void FUN_002572c0(long param_1)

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
                    /* try { // try from 002572d9 to 002572dd has its CatchHandler @ 00257395 */
    FUN_006d78f0(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00257312 to 00257316 has its CatchHandler @ 0025737a */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 002572ee to 002572f2 has its CatchHandler @ 00257390 */
    FUN_00261230(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x378) != 0) {
                    /* try { // try from 0025733b to 0025733d has its CatchHandler @ 002573bc */
    (**(code **)(*(long *)(param_1 + 0x378) + 0x18))(*(undefined8 *)(param_1 + 0x380));
  }
  plVar1 = *(long **)(param_1 + 0x388);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x388),*(undefined8 *)(param_1 + 0x390));
      return;
    }
  }
  return;
}

