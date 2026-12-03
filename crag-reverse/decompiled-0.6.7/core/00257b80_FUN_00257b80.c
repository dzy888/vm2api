// FUN_00257b80

void FUN_00257b80(long param_1)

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
                    /* try { // try from 00257b99 to 00257b9d has its CatchHandler @ 00257c55 */
    FUN_006d7950(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00257bd2 to 00257bd6 has its CatchHandler @ 00257c3a */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 00257bae to 00257bb2 has its CatchHandler @ 00257c50 */
    FUN_0026c200(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x860) != 0) {
                    /* try { // try from 00257bfb to 00257bfd has its CatchHandler @ 00257c7c */
    (**(code **)(*(long *)(param_1 + 0x860) + 0x18))(*(undefined8 *)(param_1 + 0x868));
  }
  plVar1 = *(long **)(param_1 + 0x870);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x878));
      return;
    }
  }
  return;
}

