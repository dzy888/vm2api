// FUN_0026e810

void FUN_0026e810(long param_1)

{
  int iVar1;
  long *plVar2;
  int *piVar3;
  byte bVar4;
  
  switch(*(undefined1 *)(param_1 + 0x14c)) {
  case 3:
    if (*(char *)(param_1 + 0x1c0) != '\x03') {
      return;
    }
    if (*(char *)(param_1 + 0x1b8) != '\x03') {
      return;
    }
    if (*(char *)(param_1 + 0x170) != '\x04') {
      return;
    }
                    /* try { // try from 0026e858 to 0026e85c has its CatchHandler @ 0026ea7d */
    FUN_006e1d10(param_1 + 0x178);
    if (*(long *)(param_1 + 0x180) == 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0026e877. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(param_1 + 0x180) + 0x18))(*(undefined8 *)(param_1 + 0x188));
    return;
  case 4:
                    /* try { // try from 0026e900 to 0026e904 has its CatchHandler @ 0026eb39 */
    FUN_0026c910(param_1 + 0x150);
    goto LAB_0026ea1a;
  case 5:
                    /* try { // try from 0026e889 to 0026e88d has its CatchHandler @ 0026eb41 */
    FUN_00268060(param_1 + 0x198);
    if (*(long *)(param_1 + 0x180) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x188));
    }
                    /* try { // try from 0026e8ac to 0026e8b0 has its CatchHandler @ 0026eb34 */
    FUN_0027b330(param_1 + 0x158);
    *(undefined1 *)(param_1 + 0x145) = 0;
    plVar2 = *(long **)(param_1 + 0x150);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 0026e8d0 to 0026e8d4 has its CatchHandler @ 0026eaac */
      FUN_00554ca0(*(undefined8 *)(param_1 + 0x150));
    }
    break;
  case 6:
    if (*(char *)(param_1 + 0x1b8) == '\x04') {
                    /* try { // try from 0026e911 to 0026e915 has its CatchHandler @ 0026eabe */
      FUN_00268060(param_1 + 0x1c0);
    }
    else if (*(char *)(param_1 + 0x1b8) == '\x03') {
                    /* try { // try from 0026e8f2 to 0026e8f6 has its CatchHandler @ 0026eabe */
      FUN_00250000(param_1 + 0x1d0);
    }
    if (*(long *)(param_1 + 0x170) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x178));
    }
    if (0 < *(long *)(param_1 + 0x158)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x160));
    }
    *(undefined1 *)(param_1 + 0x144) = 0;
    plVar2 = *(long **)(param_1 + 0x150);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 0026e95f to 0026e963 has its CatchHandler @ 0026eab6 */
      FUN_00554ca0(*(undefined8 *)(param_1 + 0x150));
    }
    break;
  default:
    return;
  }
  if (*(long *)(param_1 + 0x68) != -2) {
    if (*(char *)(param_1 + 0x143) != '\0') {
      plVar2 = *(long **)(param_1 + 0x60);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
                    /* try { // try from 0026e982 to 0026e986 has its CatchHandler @ 0026eaa4 */
        FUN_00554ca0(*(undefined8 *)(param_1 + 0x60));
      }
    }
    if ((*(char *)(param_1 + 0x142) != '\0') && (0 < *(long *)(param_1 + 0x68))) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x70));
    }
  }
  *(undefined2 *)(param_1 + 0x142) = 0;
  *(undefined2 *)(param_1 + 0x146) = 0;
  *(undefined1 *)(param_1 + 0x148) = 0;
  if ((*(char *)(param_1 + 0x140) != '\0') && (*(long *)(param_1 + 0xc0) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 200));
  }
  *(undefined1 *)(param_1 + 0x140) = 0;
  *(undefined2 *)(param_1 + 0x149) = 0;
  if (*(char *)(param_1 + 0x141) != '\0') {
    plVar2 = *(long **)(param_1 + 0xb8);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 0026ea07 to 0026ea0b has its CatchHandler @ 0026eaae */
      FUN_00554d00(*(undefined8 *)(param_1 + 0xb8));
    }
  }
  *(undefined1 *)(param_1 + 0x141) = 0;
  *(undefined1 *)(param_1 + 0x14b) = 0;
LAB_0026ea1a:
  piVar3 = *(int **)(param_1 + 0xa8);
  LOCK();
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    *piVar3 = 1;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_00694de0(piVar3);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar4 = 0;
  }
  else {
    bVar4 = FUN_00694c00();
    bVar4 = bVar4 ^ 1;
  }
  FUN_006e1790(piVar3,1,piVar3,bVar4);
  return;
}

