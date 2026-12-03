// FUN_0026ce40

void FUN_0026ce40(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x5a) == '\x03') {
    if (*(char *)(param_1 + 200) == '\x04') {
      FUN_00268060(param_1 + 0xd0);
    }
    else if (*(char *)(param_1 + 200) == '\x03') {
                    /* try { // try from 0026ce8f to 0026cea1 has its CatchHandler @ 0026cef0 */
      FUN_00250000(param_1 + 0xe0);
    }
    if (*(long *)(param_1 + 0x80) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x88));
    }
    if (0 < *(long *)(param_1 + 0x68)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x70));
    }
    *(undefined1 *)(param_1 + 0x59) = 0;
    plVar1 = *(long **)(param_1 + 0x60);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_00554ca0(*(undefined8 *)(param_1 + 0x60));
      return;
    }
  }
  else if (*(char *)(param_1 + 0x5a) == '\x04') {
                    /* try { // try from 0026ce60 to 0026ce64 has its CatchHandler @ 0026cf50 */
    FUN_00269370(param_1 + 0x8f0);
                    /* try { // try from 0026ce6c to 0026ce70 has its CatchHandler @ 0026cf4b */
    FUN_00251b40(param_1 + 0x8d0);
    *(undefined1 *)(param_1 + 0x58) = 0;
  }
  return;
}

