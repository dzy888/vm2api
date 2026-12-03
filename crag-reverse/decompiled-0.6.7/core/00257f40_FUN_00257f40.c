// FUN_00257f40

void FUN_00257f40(long param_1)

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
                    /* try { // try from 00257f59 to 00257f5d has its CatchHandler @ 00258015 */
    FUN_006d78f0(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00257f92 to 00257f96 has its CatchHandler @ 00257ffa */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 00257f6e to 00257f72 has its CatchHandler @ 00258010 */
    FUN_00270bf0(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x290) != 0) {
                    /* try { // try from 00257fbb to 00257fbd has its CatchHandler @ 0025803c */
    (**(code **)(*(long *)(param_1 + 0x290) + 0x18))(*(undefined8 *)(param_1 + 0x298));
  }
  plVar1 = *(long **)(param_1 + 0x2a0);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x2a0),*(undefined8 *)(param_1 + 0x2a8));
      return;
    }
  }
  return;
}

