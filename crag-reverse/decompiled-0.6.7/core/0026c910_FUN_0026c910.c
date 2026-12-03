// FUN_0026c910

void FUN_0026c910(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x1877) == '\x03') {
                    /* try { // try from 0026c921 to 0026c928 has its CatchHandler @ 0026c9f9 */
    FUN_002678c0();
    *(undefined4 *)(param_1 + 0x1872) = 0;
    if (*(long *)(param_1 + 0x1828) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1830));
    }
                    /* try { // try from 0026c951 to 0026c955 has its CatchHandler @ 0026c9f4 */
    FUN_0027b330(param_1 + 0x1800);
    *(undefined1 *)(param_1 + 0x1876) = 0;
    plVar1 = *(long **)(param_1 + 0x17f8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026c971 to 0026c975 has its CatchHandler @ 0026c9ef */
      FUN_00554d00(*(undefined8 *)(param_1 + 0x17f8));
    }
    *(undefined1 *)(param_1 + 0x1870) = 0;
    if (*(long *)(param_1 + 0x17e0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x17e8));
    }
    *(undefined1 *)(param_1 + 0x1871) = 0;
    if (*(long *)(param_1 + 0x17c8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x17d0));
    }
    if (*(long *)(param_1 + 0x17b0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x17b8));
    }
    if (*(long *)(param_1 + 0x1798) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x17a0));
      return;
    }
  }
  return;
}

