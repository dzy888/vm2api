// FUN_002694d0

void FUN_002694d0(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x3a) == '\x03') {
    if (*(char *)(param_1 + 0xa8) == '\x04') {
      FUN_00268060(param_1 + 0xb0);
    }
    else if (*(char *)(param_1 + 0xa8) == '\x03') {
                    /* try { // try from 0026951f to 00269531 has its CatchHandler @ 0026957a */
      FUN_00250000(param_1 + 0xc0);
    }
    if (*(long *)(param_1 + 0x60) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x68));
    }
    if (0 < *(long *)(param_1 + 0x48)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x50));
    }
    *(undefined1 *)(param_1 + 0x39) = 0;
    plVar1 = *(long **)(param_1 + 0x40);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_00554ca0(*(undefined8 *)(param_1 + 0x40));
      return;
    }
  }
  else if (*(char *)(param_1 + 0x3a) == '\x04') {
                    /* try { // try from 002694f0 to 002694f4 has its CatchHandler @ 002695d4 */
    FUN_00269370(param_1 + 0x8d0);
                    /* try { // try from 002694fc to 00269500 has its CatchHandler @ 002695cf */
    FUN_00251b40(param_1 + 0x8b0);
    *(undefined1 *)(param_1 + 0x38) = 0;
  }
  return;
}

