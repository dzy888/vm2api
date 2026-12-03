// FUN_00257680

void FUN_00257680(long param_1)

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
                    /* try { // try from 00257699 to 0025769d has its CatchHandler @ 00257755 */
    FUN_006d7950(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 002576d2 to 002576d6 has its CatchHandler @ 0025773a */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 002576ae to 002576b2 has its CatchHandler @ 00257750 */
    FUN_00268d90(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x208) != 0) {
                    /* try { // try from 002576fb to 002576fd has its CatchHandler @ 0025777c */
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

