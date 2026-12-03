// FUN_00244790

void FUN_00244790(char *param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((*param_1 != '\0') && (plVar1 = *(long **)(param_1 + 8), plVar1 != (long *)0x0)) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 002447af to 002447b3 has its CatchHandler @ 002447d7 */
      FUN_006cd300(*(undefined8 *)(param_1 + 8));
    }
    lVar2 = *(long *)(param_1 + 0x18);
    **(undefined1 **)(param_1 + 0x10) = 0;
    if (lVar2 != 0) {
      (*(code *)PTR_free_00713af8)();
      return;
    }
  }
  return;
}

