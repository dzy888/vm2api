// FUN_00284b50

void FUN_00284b50(undefined8 *param_1,long param_2)

{
  long *plVar1;
  undefined *puVar2;
  
  puVar2 = PTR_free_00713af8;
  if (param_2 != 0) {
    do {
      plVar1 = (long *)*param_1;
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 00284b85 to 00284b89 has its CatchHandler @ 00284ba6 */
        FUN_00554ca0(*param_1);
      }
      if (0 < (long)param_1[1]) {
        (*(code *)puVar2)(param_1[2]);
      }
      param_1 = param_1 + 4;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

