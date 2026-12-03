// FUN_00256ea0

void FUN_00256ea0(long param_1)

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
                    /* try { // try from 00256eb9 to 00256ebd has its CatchHandler @ 00256f75 */
    FUN_006d78f0(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00256ef2 to 00256ef6 has its CatchHandler @ 00256f5a */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 00256ece to 00256ed2 has its CatchHandler @ 00256f70 */
    FUN_00260770(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x1bc0) != 0) {
                    /* try { // try from 00256f1b to 00256f1d has its CatchHandler @ 00256f9c */
    (**(code **)(*(long *)(param_1 + 0x1bc0) + 0x18))(*(undefined8 *)(param_1 + 0x1bc8));
  }
  plVar1 = *(long **)(param_1 + 0x1bd0);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x1bd0),*(undefined8 *)(param_1 + 0x1bd8));
      return;
    }
  }
  return;
}

