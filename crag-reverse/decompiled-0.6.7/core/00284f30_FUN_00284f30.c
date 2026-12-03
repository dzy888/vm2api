// FUN_00284f30

void FUN_00284f30(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[3];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00284f45 to 00284f49 has its CatchHandler @ 00284f7a */
    FUN_00554ca0(param_1[3]);
  }
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (param_1[4] < 1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[5]);
  return;
}

