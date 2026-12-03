// FUN_0027f9a0

void FUN_0027f9a0(long *param_1)

{
  long lVar1;
  long *plVar2;
  
                    /* try { // try from 0027f9a8 to 0027f9ac has its CatchHandler @ 0027fb4b */
  FUN_004dbdf0();
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (param_1[3] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  if (param_1[6] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[7]);
  }
  if (0 < param_1[0xf]) {
    (*(code *)PTR_free_00713af8)(param_1[0x10]);
  }
  if (0 < param_1[0x12]) {
    (*(code *)PTR_free_00713af8)(param_1[0x13]);
  }
  if (param_1[9] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[10]);
  }
  if (param_1[0xc] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[0xd]);
  }
                    /* try { // try from 0027fa3a to 0027fa3e has its CatchHandler @ 0027fb30 */
  FUN_006facb0(param_1[0x1a]);
  plVar2 = (long *)param_1[0x1a];
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 0027fa48 to 0027fa4f has its CatchHandler @ 0027fb2b */
    FUN_006fb280(param_1 + 0x1a);
  }
  plVar2 = (long *)param_1[0x1b];
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_00553ed0(param_1[0x1b]);
  }
  plVar2 = (long *)param_1[0x21];
  if (plVar2 != (long *)0x0) {
    LOCK();
    lVar1 = *plVar2;
    if (lVar1 == 0xcc) {
      *plVar2 = 0x84;
    }
    UNLOCK();
    if (lVar1 != 0xcc) {
                    /* try { // try from 0027fa8a to 0027fa8c has its CatchHandler @ 0027fb23 */
      (**(code **)(plVar2[2] + 0x20))();
    }
  }
  plVar2 = (long *)param_1[0x1c];
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_00553ed0(param_1[0x1c]);
    plVar2 = (long *)param_1[0x1d];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  else {
    plVar2 = (long *)param_1[0x1d];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  if (lVar1 == 0) {
    FUN_00553ed0(param_1[0x1d]);
    plVar2 = (long *)param_1[0x1e];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  else {
    plVar2 = (long *)param_1[0x1e];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  if (lVar1 == 0) {
    FUN_00553ed0(param_1[0x1e]);
    plVar2 = (long *)param_1[0x1f];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  else {
    plVar2 = (long *)param_1[0x1f];
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar1 = *plVar2;
    UNLOCK();
  }
  if (lVar1 == 0) {
    FUN_00553ed0(param_1[0x1f]);
    return;
  }
  return;
}

