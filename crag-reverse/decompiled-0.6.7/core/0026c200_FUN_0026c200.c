// FUN_0026c200

void FUN_0026c200(long *param_1)

{
  long *plVar1;
  
  if ((char)param_1[0x102] == '\0') {
    plVar1 = (long *)param_1[6];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026c245 to 0026c249 has its CatchHandler @ 0026c2e0 */
      FUN_00554ca0(param_1[6]);
    }
    plVar1 = (long *)param_1[7];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026c258 to 0026c25c has its CatchHandler @ 0026c2db */
      FUN_00554d90(param_1[7]);
    }
  }
  else {
    if ((char)param_1[0x102] != '\x03') {
      return;
    }
    if ((char)param_1[0xe] == '\x04') {
                    /* try { // try from 0026c263 to 0026c267 has its CatchHandler @ 0026c2f8 */
      FUN_00268060(param_1 + 0xf);
    }
    else if ((char)param_1[0xe] == '\x03') {
                    /* try { // try from 0026c230 to 0026c234 has its CatchHandler @ 0026c2f8 */
      FUN_00250000(param_1 + 0x11);
    }
    plVar1 = (long *)param_1[6];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026c276 to 0026c27a has its CatchHandler @ 0026c2c3 */
      FUN_00554ca0(param_1[6]);
    }
    plVar1 = (long *)param_1[7];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026c289 to 0026c28d has its CatchHandler @ 0026c2be */
      FUN_00554d90(param_1[7]);
    }
  }
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (param_1[3] < 1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[4]);
  return;
}

