// FUN_00257e00

void FUN_00257e00(long param_1)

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
                    /* try { // try from 00257e19 to 00257e1d has its CatchHandler @ 00257ed5 */
    FUN_006d7950(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00257e52 to 00257e56 has its CatchHandler @ 00257eba */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 00257e2e to 00257e32 has its CatchHandler @ 00257ed0 */
    FUN_00270950(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x1210) != 0) {
                    /* try { // try from 00257e7b to 00257e7d has its CatchHandler @ 00257efc */
    (**(code **)(*(long *)(param_1 + 0x1210) + 0x18))(*(undefined8 *)(param_1 + 0x1218));
  }
  plVar1 = *(long **)(param_1 + 0x1220);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x1220),*(undefined8 *)(param_1 + 0x1228));
      return;
    }
  }
  return;
}

