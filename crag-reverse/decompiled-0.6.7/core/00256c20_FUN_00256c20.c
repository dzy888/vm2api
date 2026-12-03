// FUN_00256c20

void FUN_00256c20(long param_1)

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
                    /* try { // try from 00256c39 to 00256c3d has its CatchHandler @ 00256cf5 */
    FUN_006d78f0(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00256c72 to 00256c76 has its CatchHandler @ 00256cda */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 00256c4e to 00256c52 has its CatchHandler @ 00256cf0 */
    FUN_002605c0(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x2e8) != 0) {
                    /* try { // try from 00256c9b to 00256c9d has its CatchHandler @ 00256d1c */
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

