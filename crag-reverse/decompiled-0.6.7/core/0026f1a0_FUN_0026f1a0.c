// FUN_0026f1a0

void FUN_0026f1a0(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x79b8) == '\0') {
    plVar1 = *(long **)(param_1 + 0x6b0);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026f22b to 0026f22f has its CatchHandler @ 0026f2eb */
      FUN_00554d90(*(undefined8 *)(param_1 + 0x6b0));
    }
    plVar1 = *(long **)(param_1 + 0x6b8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026f244 to 0026f248 has its CatchHandler @ 0026f2e6 */
      FUN_00554f70(*(undefined8 *)(param_1 + 0x6b8));
    }
                    /* try { // try from 0026f249 to 0026f250 has its CatchHandler @ 0026f385 */
    FUN_0027b0d0(param_1);
    if (*(long *)(param_1 + 0x698) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x6a0));
    }
                    /* try { // try from 0026f26f to 0026f273 has its CatchHandler @ 0026f355 */
    FUN_0027eee0(param_1 + 0x180);
    plVar1 = *(long **)(param_1 + 0x6c0);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_00554b80(*(undefined8 *)(param_1 + 0x6c0));
    }
    plVar1 = *(long **)(param_1 + 0x6c8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_00554bb0(*(undefined8 *)(param_1 + 0x6c8));
    }
                    /* try { // try from 0026f2b4 to 0026f2b8 has its CatchHandler @ 0026f311 */
    FUN_006facb0(*(undefined8 *)(param_1 + 0x6d0));
  }
  else {
    if (*(char *)(param_1 + 0x79b8) != '\x03') {
      return;
    }
                    /* try { // try from 0026f1c2 to 0026f1c6 has its CatchHandler @ 0026f3f4 */
    FUN_0026d100(param_1 + 0x6e8);
    plVar1 = *(long **)(param_1 + 0x6b0);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026f1db to 0026f1df has its CatchHandler @ 0026f2d9 */
      FUN_00554d90(*(undefined8 *)(param_1 + 0x6b0));
    }
                    /* try { // try from 0026f1e0 to 0026f1e7 has its CatchHandler @ 0026f35a */
    FUN_0027b0d0(param_1);
    if (*(long *)(param_1 + 0x698) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x6a0));
    }
                    /* try { // try from 0026f20d to 0026f211 has its CatchHandler @ 0026f333 */
    FUN_006facb0(*(undefined8 *)(param_1 + 0x6d0));
  }
  plVar1 = *(long **)(param_1 + 0x6d0);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006fb280((undefined8 *)(param_1 + 0x6d0));
    return;
  }
  return;
}

