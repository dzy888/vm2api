// FUN_0026c360

void FUN_0026c360(undefined8 *param_1)

{
  long *plVar1;
  
  switch(*(undefined1 *)(param_1 + 0x16)) {
  case 3:
    if (*(char *)(param_1 + 0x65) == '\x03') {
      if (*(char *)(param_1 + 100) == '\x03') {
                    /* try { // try from 0026c4b0 to 0026c4b4 has its CatchHandler @ 0026c5a8 */
        FUN_0024f120(param_1 + 0x55);
        *(undefined1 *)((long)param_1 + 0x321) = 0;
      }
      else if (*(char *)(param_1 + 100) == '\0') {
                    /* try { // try from 0026c3b6 to 0026c3ba has its CatchHandler @ 0026c5b4 */
        FUN_00281130(param_1 + 0x48);
      }
    }
    if (0 < (long)param_1[0x22]) {
      (*(code *)PTR_free_00713af8)(param_1[0x23]);
    }
    if (param_1[0x1f] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x20]);
    }
    plVar1 = (long *)param_1[0x1e];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026c4fe to 0026c502 has its CatchHandler @ 0026c623 */
      FUN_00554ca0(param_1[0x1e]);
    }
                    /* try { // try from 0026c50a to 0026c50e has its CatchHandler @ 0026c6ba */
    FUN_00252300(param_1 + 0x66);
    break;
  case 4:
                    /* try { // try from 0026c408 to 0026c40c has its CatchHandler @ 0026c6bc */
    FUN_00268060(param_1 + 0x1b);
    if (0 < (long)param_1[0x18]) {
      (*(code *)PTR_free_00713af8)(param_1[0x19]);
    }
    *(undefined1 *)((long)param_1 + 0xae) = 0;
    plVar1 = (long *)param_1[0x17];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026c443 to 0026c447 has its CatchHandler @ 0026c619 */
      FUN_00554ca0(param_1[0x17]);
    }
    break;
  case 5:
    if (*(char *)(param_1 + 0x24) == '\x04') {
                    /* try { // try from 0026c454 to 0026c458 has its CatchHandler @ 0026c647 */
      FUN_00268060(param_1 + 0x25);
    }
    else if (*(char *)(param_1 + 0x24) == '\x03') {
                    /* try { // try from 0026c3e9 to 0026c3ed has its CatchHandler @ 0026c647 */
      FUN_00250000(param_1 + 0x27);
    }
    if (param_1[0x1b] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x1c]);
    }
    if (0 < (long)param_1[0x18]) {
      (*(code *)PTR_free_00713af8)(param_1[0x19]);
    }
    *(undefined1 *)((long)param_1 + 0xad) = 0;
    plVar1 = (long *)param_1[0x17];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026c4a2 to 0026c4a6 has its CatchHandler @ 0026c61e */
      FUN_00554ca0(param_1[0x17]);
    }
    break;
  case 6:
                    /* try { // try from 0026c3f7 to 0026c3fb has its CatchHandler @ 0026c6f8 */
    FUN_0026e810(param_1 + 0x17);
    break;
  case 7:
                    /* try { // try from 0026c3c7 to 0026c3cb has its CatchHandler @ 0026c6fa */
    FUN_0026e810(param_1 + 0x17);
    break;
  default:
    goto switchD_0026c388_default;
  }
  *(undefined1 *)((long)param_1 + 0xaf) = 0;
  if (param_1[5] != -2) {
    if (*(char *)((long)param_1 + 0xaa) != '\0') {
      plVar1 = (long *)param_1[4];
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 0026c534 to 0026c538 has its CatchHandler @ 0026c63f */
        FUN_00554ca0(param_1[4]);
      }
    }
    if ((*(char *)((long)param_1 + 0xa9) != '\0') && (0 < (long)param_1[5])) {
      (*(code *)PTR_free_00713af8)(param_1[6]);
    }
  }
  *(undefined2 *)((long)param_1 + 0xa9) = 0;
  if (param_1[1] != -2) {
    if (*(char *)((long)param_1 + 0xac) != '\0') {
      plVar1 = (long *)*param_1;
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 0026c578 to 0026c57c has its CatchHandler @ 0026c637 */
        FUN_00554ca0(*param_1);
      }
    }
    if ((*(char *)((long)param_1 + 0xab) != '\0') && (0 < (long)param_1[1])) {
      (*(code *)PTR_free_00713af8)(param_1[2]);
    }
  }
  *(undefined2 *)((long)param_1 + 0xab) = 0;
switchD_0026c388_default:
  return;
}

