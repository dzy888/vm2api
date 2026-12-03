// FUN_006cf220

void FUN_006cf220(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 006cf236 to 006cf23a has its CatchHandler @ 006cf258 */
    FUN_006cd300(*param_1);
  }
  *(undefined1 *)param_1[1] = 0;
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)();
  return;
}

