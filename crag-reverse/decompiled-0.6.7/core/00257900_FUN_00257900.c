// FUN_00257900

void FUN_00257900(long param_1)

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
                    /* try { // try from 00257919 to 0025791d has its CatchHandler @ 002579d5 */
    FUN_006d7950(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00257952 to 00257956 has its CatchHandler @ 002579ba */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 0025792e to 00257932 has its CatchHandler @ 002579d0 */
    FUN_00268e40(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x2070) != 0) {
                    /* try { // try from 0025797b to 0025797d has its CatchHandler @ 002579fc */
    (**(code **)(*(long *)(param_1 + 0x2070) + 0x18))(*(undefined8 *)(param_1 + 0x2078));
  }
  plVar1 = *(long **)(param_1 + 0x2080);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x2080),*(undefined8 *)(param_1 + 0x2088));
      return;
    }
  }
  return;
}

