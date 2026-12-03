// FUN_00245ac0

void FUN_00245ac0(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = param_1[1];
  if (lVar1 != -1) {
    plVar2 = (long *)*param_1;
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 00245ade to 00245ae2 has its CatchHandler @ 00245afd */
      FUN_00554ca0(*param_1);
    }
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[2]);
      return;
    }
  }
  return;
}

