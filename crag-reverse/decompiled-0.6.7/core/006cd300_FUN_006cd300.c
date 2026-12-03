// FUN_006cd300

void FUN_006cd300(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 006cd30e to 006cd312 has its CatchHandler @ 006cd343 */
  FUN_006cd380(*(undefined8 *)(param_1 + 0x28));
  if (*(long *)(param_1 + 0x10) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x18));
  }
  if (param_1 != -1) {
    LOCK();
    plVar1 = (long *)(param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      (*(code *)PTR_free_00713af8)(param_1);
      return;
    }
  }
  return;
}

