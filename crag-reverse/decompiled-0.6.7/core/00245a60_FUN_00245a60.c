// FUN_00245a60

void FUN_00245a60(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = param_1[1];
  if (lVar1 != -2) {
    plVar2 = (long *)*param_1;
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 00245a7e to 00245a82 has its CatchHandler @ 00245a9d */
      FUN_00554ca0(*param_1);
    }
    if (0 < lVar1) {
      (*(code *)PTR_free_00713af8)(param_1[2]);
      return;
    }
  }
  return;
}

