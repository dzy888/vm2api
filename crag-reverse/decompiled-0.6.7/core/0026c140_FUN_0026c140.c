// FUN_0026c140

void FUN_0026c140(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x210) == '\0') {
    plVar1 = *(long **)(param_1 + 0x38);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_00554eb0(*(undefined8 *)(param_1 + 0x38));
      return;
    }
  }
  else if (*(char *)(param_1 + 0x210) == '\x03') {
                    /* try { // try from 0026c15e to 0026c162 has its CatchHandler @ 0026c1c0 */
    FUN_00285260(param_1 + 0xb0);
    *(undefined1 *)(param_1 + 0x213) = 0;
    plVar1 = *(long **)(param_1 + 0x90);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026c17e to 0026c182 has its CatchHandler @ 0026c1ae */
      FUN_00554eb0(*(undefined8 *)(param_1 + 0x90));
    }
    *(undefined1 *)(param_1 + 0x212) = 0;
  }
  return;
}

