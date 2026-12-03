// FUN_00284ed0

void FUN_00284ed0(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00284ee3 to 00284ee7 has its CatchHandler @ 00284f08 */
    FUN_00554ca0(*param_1);
  }
  if ((long)param_1[1] < 1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[2]);
  return;
}

