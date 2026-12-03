// FUN_00254240

void FUN_00254240(long *param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((char)param_1[0xd] != '\x02') {
    plVar1 = (long *)param_1[0xc];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0025425b to 0025425f has its CatchHandler @ 0025430c */
      FUN_006cd300(param_1[0xc]);
    }
  }
  if ((*param_1 != 0) && (plVar1 = (long *)param_1[1], plVar1 != (long *)0x0)) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00254279 to 0025427d has its CatchHandler @ 002542f3 */
      FUN_006cd300(param_1[1]);
    }
    lVar2 = param_1[3];
    *(undefined1 *)param_1[2] = 0;
    if (lVar2 != 0) {
      (*(code *)PTR_free_00713af8)();
    }
  }
  if ((param_1[6] != 0) && (plVar1 = (long *)param_1[7], plVar1 != (long *)0x0)) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 002542ac to 002542b0 has its CatchHandler @ 002542d4 */
      FUN_006cd300(param_1[7]);
    }
    lVar2 = param_1[9];
    *(undefined1 *)param_1[8] = 0;
    if (lVar2 != 0) {
      (*(code *)PTR_free_00713af8)();
      return;
    }
  }
  return;
}

