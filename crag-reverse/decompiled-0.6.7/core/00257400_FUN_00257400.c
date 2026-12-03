// FUN_00257400

void FUN_00257400(long param_1)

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
                    /* try { // try from 00257419 to 0025741d has its CatchHandler @ 002574d5 */
    FUN_006d7950(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00257452 to 00257456 has its CatchHandler @ 002574ba */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 0025742e to 00257432 has its CatchHandler @ 002574d0 */
    FUN_00261230(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x378) != 0) {
                    /* try { // try from 0025747b to 0025747d has its CatchHandler @ 002574fc */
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

