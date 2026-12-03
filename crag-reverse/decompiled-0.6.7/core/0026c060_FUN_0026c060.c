// FUN_0026c060

void FUN_0026c060(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x23) == '\x03') {
                    /* try { // try from 0026c097 to 0026c09b has its CatchHandler @ 0026c0e2 */
    FUN_00268060(param_1 + 0x48);
    if (0 < *(long *)(param_1 + 0x30)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x38));
    }
    *(undefined1 *)(param_1 + 0x22) = 0;
    plVar1 = *(long **)(param_1 + 0x28);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_00554ca0(*(undefined8 *)(param_1 + 0x28));
      return;
    }
  }
  else if (*(char *)(param_1 + 0x23) == '\x04') {
                    /* try { // try from 0026c07c to 0026c080 has its CatchHandler @ 0026c115 */
    FUN_00269370(param_1 + 0x8c0);
                    /* try { // try from 0026c088 to 0026c08c has its CatchHandler @ 0026c0d3 */
    FUN_00251b40(param_1 + 0x8a0);
    *(undefined1 *)(param_1 + 0x21) = 0;
  }
  return;
}

