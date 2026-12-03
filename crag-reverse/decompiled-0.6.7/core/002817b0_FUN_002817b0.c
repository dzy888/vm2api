// FUN_002817b0

void FUN_002817b0(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)*param_1;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 002817c3 to 002817c7 has its CatchHandler @ 002817eb */
    FUN_006cd300(*param_1);
  }
  lVar2 = param_1[2];
  *(undefined1 *)param_1[1] = 0;
  if (lVar2 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)();
  return;
}

