// FUN_00257cc0

void FUN_00257cc0(long param_1)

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
                    /* try { // try from 00257cd9 to 00257cdd has its CatchHandler @ 00257d95 */
    FUN_006d78f0(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00257d12 to 00257d16 has its CatchHandler @ 00257d7a */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 00257cee to 00257cf2 has its CatchHandler @ 00257d90 */
    FUN_00270950(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x1210) != 0) {
                    /* try { // try from 00257d3b to 00257d3d has its CatchHandler @ 00257dbc */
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

