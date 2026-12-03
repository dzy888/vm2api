// FUN_0026fa10

void FUN_0026fa10(long param_1)

{
  char cVar1;
  long *plVar2;
  
  cVar1 = *(char *)(param_1 + 0x479);
  if (cVar1 == '\0') {
    FUN_0027fc70(param_1);
    return;
  }
  if (cVar1 == '\x03') {
    if (*(char *)(param_1 + 0x22d1) == '\x03') {
                    /* try { // try from 0026faf4 to 0026faf8 has its CatchHandler @ 0026fb3a */
      FUN_002644d0(param_1 + 0x980);
      *(undefined2 *)(param_1 + 0x22d2) = 0;
      *(undefined1 *)(param_1 + 0x22d4) = 0;
      plVar2 = *(long **)(param_1 + 0x470);
      goto joined_r0x0026fb13;
    }
    if (*(char *)(param_1 + 0x22d1) == '\0') {
      FUN_0027fc70(param_1 + 0x480);
    }
  }
  else {
    if (cVar1 != '\x04') {
      return;
    }
                    /* try { // try from 0026fa3b to 0026fa3f has its CatchHandler @ 0026fb63 */
    FUN_0026eee0(param_1 + 0x498);
    plVar2 = *(long **)(param_1 + 0x490);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 0026fa54 to 0026fa58 has its CatchHandler @ 0026fb59 */
      FUN_00554d90(*(undefined8 *)(param_1 + 0x490));
    }
    plVar2 = *(long **)(param_1 + 0x488);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 0026fa6d to 0026fa71 has its CatchHandler @ 0026fb54 */
      FUN_00554d90(*(undefined8 *)(param_1 + 0x488));
    }
                    /* try { // try from 0026fa79 to 0026fa7d has its CatchHandler @ 0026fb5e */
    FUN_0027b0d0(param_1 + 0x35a8);
    plVar2 = *(long **)(param_1 + 0x480);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 0026fa92 to 0026fa96 has its CatchHandler @ 0026fb4f */
      FUN_00554f70(*(undefined8 *)(param_1 + 0x480));
    }
  }
  plVar2 = *(long **)(param_1 + 0x470);
joined_r0x0026fb13:
  if ((plVar2 != (long *)0x0) && (*(char *)(param_1 + 0x47b) != '\0')) {
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 0026fad7 to 0026fadb has its CatchHandler @ 0026fb26 */
      FUN_00554d90(*(undefined8 *)(param_1 + 0x470));
    }
  }
  *(undefined2 *)(param_1 + 0x47a) = 0;
  return;
}

