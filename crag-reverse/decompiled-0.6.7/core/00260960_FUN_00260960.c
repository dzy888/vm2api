// FUN_00260960

void FUN_00260960(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x43d8) == '\0') {
    plVar1 = *(long **)(param_1 + 0x198);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00260a01 to 00260a05 has its CatchHandler @ 00260aa1 */
      FUN_00554d90(*(undefined8 *)(param_1 + 0x198));
    }
    plVar1 = *(long **)(param_1 + 0x1a0);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00260a1a to 00260a1e has its CatchHandler @ 00260a9c */
      FUN_00554f70(*(undefined8 *)(param_1 + 0x1a0));
    }
                    /* try { // try from 00260a1f to 00260a26 has its CatchHandler @ 00260b28 */
    FUN_0027b0d0(param_1);
    if (*(long *)(param_1 + 0x180) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x188));
    }
                    /* try { // try from 00260a4c to 00260a50 has its CatchHandler @ 00260ae2 */
    FUN_006facb0(*(undefined8 *)(param_1 + 0x1a8));
  }
  else {
    if (*(char *)(param_1 + 0x43d8) != '\x03') {
      return;
    }
                    /* try { // try from 00260982 to 00260986 has its CatchHandler @ 00260b59 */
    FUN_0026cf70(param_1 + 0x1b0);
    plVar1 = *(long **)(param_1 + 0x198);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026099b to 0026099f has its CatchHandler @ 00260a76 */
      FUN_00554d90(*(undefined8 *)(param_1 + 0x198));
    }
    plVar1 = *(long **)(param_1 + 0x1a0);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 002609b4 to 002609b8 has its CatchHandler @ 00260a71 */
      FUN_00554f70(*(undefined8 *)(param_1 + 0x1a0));
    }
                    /* try { // try from 002609b9 to 002609c0 has its CatchHandler @ 00260afd */
    FUN_0027b0d0(param_1);
    if (*(long *)(param_1 + 0x180) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x188));
    }
                    /* try { // try from 002609e6 to 002609ea has its CatchHandler @ 00260ac7 */
    FUN_006facb0(*(undefined8 *)(param_1 + 0x1a8));
  }
  plVar1 = *(long **)(param_1 + 0x1a8);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006fb280((undefined8 *)(param_1 + 0x1a8));
    return;
  }
  return;
}

