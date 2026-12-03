// FUN_0024bee0

void FUN_0024bee0(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0024bef8 to 0024befc has its CatchHandler @ 0024bf0d */
      FUN_00670720(*param_1);
    }
  }
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

