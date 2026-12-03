// FUN_00265040

void FUN_00265040(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x191) == '\x03') {
    if (*(long *)(param_1 + 0x110) != 2) {
      if (*(long *)(param_1 + 0x110) == 0) {
        plVar1 = *(long **)(param_1 + 0x118);
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          FUN_006d78f0(*(undefined8 *)(param_1 + 0x118));
        }
      }
      else {
        plVar1 = *(long **)(param_1 + 0x118);
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
                    /* try { // try from 00265076 to 00265095 has its CatchHandler @ 002650bd */
          FUN_006d7950(*(undefined8 *)(param_1 + 0x118));
        }
      }
                    /* try { // try from 0026509d to 002650a1 has its CatchHandler @ 002650d3 */
      FUN_00245620(param_1 + 0x120);
    }
                    /* try { // try from 002650a9 to 002650ad has its CatchHandler @ 002650e9 */
    FUN_0024e980(param_1 + 0x108);
    *(undefined1 *)(param_1 + 400) = 0;
  }
  return;
}

