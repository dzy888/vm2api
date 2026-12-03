// FUN_00257540

void FUN_00257540(long param_1)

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
                    /* try { // try from 00257559 to 0025755d has its CatchHandler @ 00257615 */
    FUN_006d78f0(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00257592 to 00257596 has its CatchHandler @ 002575fa */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 0025756e to 00257572 has its CatchHandler @ 00257610 */
    FUN_00268d90(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x208) != 0) {
                    /* try { // try from 002575bb to 002575bd has its CatchHandler @ 0025763c */
    (**(code **)(*(long *)(param_1 + 0x208) + 0x18))(*(undefined8 *)(param_1 + 0x210));
  }
  plVar1 = *(long **)(param_1 + 0x218);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x218),*(undefined8 *)(param_1 + 0x220));
      return;
    }
  }
  return;
}

