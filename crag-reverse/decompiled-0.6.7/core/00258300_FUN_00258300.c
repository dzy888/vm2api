// FUN_00258300

void FUN_00258300(long param_1)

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
                    /* try { // try from 00258319 to 0025831d has its CatchHandler @ 002583d5 */
    FUN_006d7950(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    if ((*(long *)(param_1 + 0x38) != 0) && (lVar2 = *(long *)(param_1 + 0x40), lVar2 != 0)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00258352 to 00258356 has its CatchHandler @ 002583ba */
        (*pcVar4)(lVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
                    /* try { // try from 0025832e to 00258332 has its CatchHandler @ 002583d0 */
    FUN_002779e0(param_1 + 0x38);
  }
  if (*(long *)(param_1 + 0x188) != 0) {
                    /* try { // try from 0025837b to 0025837d has its CatchHandler @ 002583fc */
    (**(code **)(*(long *)(param_1 + 0x188) + 0x18))(*(undefined8 *)(param_1 + 400));
  }
  plVar1 = *(long **)(param_1 + 0x198);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x198),*(undefined8 *)(param_1 + 0x1a0));
      return;
    }
  }
  return;
}

