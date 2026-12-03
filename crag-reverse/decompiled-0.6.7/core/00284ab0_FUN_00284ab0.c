// FUN_00284ab0

void FUN_00284ab0(undefined8 *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  undefined *puVar3;
  
  puVar3 = PTR_free_00713af8;
  if (param_2 != 0) {
    do {
      plVar1 = (long *)*param_1;
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 00284ae5 to 00284ae9 has its CatchHandler @ 00284b09 */
        FUN_006cd300(*param_1);
      }
      lVar2 = param_1[2];
      *(undefined1 *)param_1[1] = 0;
      if (lVar2 != 0) {
        (*(code *)puVar3)();
      }
      param_1 = param_1 + 5;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

