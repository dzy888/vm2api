// FUN_0026f800

void FUN_0026f800(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x3390) == '\x03') {
                    /* try { // try from 0026f817 to 0026f81b has its CatchHandler @ 0026f864 */
    FUN_00269020(param_1 + 0x1e8);
                    /* try { // try from 0026f820 to 0026f824 has its CatchHandler @ 0026f85f */
    FUN_0027b0d0(param_1 + 0x68);
    plVar1 = *(long **)(param_1 + 0x60);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026f833 to 0026f837 has its CatchHandler @ 0026f85a */
      FUN_00554d90(*(undefined8 *)(param_1 + 0x60));
    }
    plVar1 = *(long **)(param_1 + 0x58);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_00554f70(*(undefined8 *)(param_1 + 0x58));
      return;
    }
  }
  return;
}

