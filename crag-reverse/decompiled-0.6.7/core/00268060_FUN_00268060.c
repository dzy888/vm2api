// FUN_00268060

void FUN_00268060(long param_1)

{
  int iVar1;
  long *plVar2;
  int *piVar3;
  ulong uVar4;
  byte bVar5;
  
  switch(*(undefined1 *)(param_1 + 0x1a0)) {
  case 3:
    if (((*(char *)(param_1 + 0x218) == '\x03') && (*(char *)(param_1 + 0x210) == '\x03')) &&
       (*(char *)(param_1 + 0x1c8) == '\x04')) {
                    /* try { // try from 002680b8 to 002680bc has its CatchHandler @ 00268436 */
      FUN_006e1d10(param_1 + 0x1d0);
      if (*(long *)(param_1 + 0x1d8) != 0) {
                    /* try { // try from 002680d4 to 002680d6 has its CatchHandler @ 002683fa */
        (**(code **)(*(long *)(param_1 + 0x1d8) + 0x18))(*(undefined8 *)(param_1 + 0x1e0));
      }
    }
    break;
  case 4:
    if (*(long *)(param_1 + 0x1a8) != 2) {
      if (*(long *)(param_1 + 0x1a8) == 0) {
        plVar2 = *(long **)(param_1 + 0x1b0);
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
                    /* try { // try from 0026833d to 00268341 has its CatchHandler @ 00268484 */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0x1b0));
        }
      }
      else {
        plVar2 = *(long **)(param_1 + 0x1b0);
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
                    /* try { // try from 002681d3 to 002681d7 has its CatchHandler @ 00268484 */
          FUN_006d7950(*(undefined8 *)(param_1 + 0x1b0));
        }
      }
                    /* try { // try from 00268349 to 0026834d has its CatchHandler @ 002684b0 */
      FUN_00245620(param_1 + 0x1b8);
    }
    goto LAB_0026834e;
  case 5:
    if (*(long *)(param_1 + 0x1a8) != 2) {
      if (*(long *)(param_1 + 0x1a8) == 0) {
        plVar2 = *(long **)(param_1 + 0x1b0);
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
                    /* try { // try from 002682ed to 002682f1 has its CatchHandler @ 0026849a */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0x1b0));
        }
      }
      else {
        plVar2 = *(long **)(param_1 + 0x1b0);
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
                    /* try { // try from 00268160 to 00268164 has its CatchHandler @ 0026849a */
          FUN_006d7950(*(undefined8 *)(param_1 + 0x1b0));
        }
      }
                    /* try { // try from 002682f9 to 002682fd has its CatchHandler @ 002684b2 */
      FUN_00245620(param_1 + 0x1b8);
    }
    if (*(int *)(param_1 + 0x188) == 1) {
      uVar4 = *(ulong *)(param_1 + 400);
      if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
                    /* try { // try from 00268324 to 00268326 has its CatchHandler @ 0026840a */
        (**(code **)(uVar4 + 0x17))(uVar4 - 1);
      }
    }
    goto LAB_0026834e;
  case 6:
    if (*(char *)(param_1 + 0x1a8) == '\0') {
      plVar2 = *(long **)(param_1 + 0x1b0);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
                    /* try { // try from 0026826c to 00268270 has its CatchHandler @ 002684e0 */
        FUN_006d78f0(*(undefined8 *)(param_1 + 0x1b0));
      }
    }
    else {
      plVar2 = *(long **)(param_1 + 0x1b0);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
                    /* try { // try from 0026818f to 00268193 has its CatchHandler @ 002684e0 */
        FUN_006d7950(*(undefined8 *)(param_1 + 0x1b0));
      }
    }
                    /* try { // try from 00268278 to 0026827c has its CatchHandler @ 0026850c */
    FUN_00245620(param_1 + 0x1b8);
LAB_0026834e:
                    /* try { // try from 00268355 to 00268359 has its CatchHandler @ 00268522 */
    FUN_00281630(param_1 + 0xe0);
    piVar3 = *(int **)(param_1 + 0xd8);
    LOCK();
    iVar1 = *piVar3;
    if (iVar1 == 0) {
      *piVar3 = 1;
    }
    UNLOCK();
    if (iVar1 == 0) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_002683c2;
LAB_0026837e:
      bVar5 = 0;
    }
    else {
      FUN_00694de0(piVar3);
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0026837e;
LAB_002683c2:
      bVar5 = FUN_00694c00();
      bVar5 = bVar5 ^ 1;
    }
                    /* try { // try from 00268385 to 00268397 has its CatchHandler @ 0026851d */
    FUN_006e1790(piVar3,1,piVar3,bVar5);
    break;
  case 7:
    if (((*(char *)(param_1 + 0x218) == '\x03') && (*(char *)(param_1 + 0x210) == '\x03')) &&
       (*(char *)(param_1 + 0x1c8) == '\x04')) {
                    /* try { // try from 0026810a to 0026810e has its CatchHandler @ 0026845d */
      FUN_006e1d10(param_1 + 0x1d0);
      if (*(long *)(param_1 + 0x1d8) != 0) {
                    /* try { // try from 00268126 to 00268128 has its CatchHandler @ 00268402 */
        (**(code **)(*(long *)(param_1 + 0x1d8) + 0x18))(*(undefined8 *)(param_1 + 0x1e0));
      }
    }
    break;
  case 8:
    if (*(char *)(param_1 + 0x690) == '\x03') {
                    /* try { // try from 00268289 to 0026828d has its CatchHandler @ 002684f6 */
      FUN_002613c0(param_1 + 0x2a8);
    }
    else if (*(char *)(param_1 + 0x690) == '\0') {
                    /* try { // try from 002681fc to 00268200 has its CatchHandler @ 002684f6 */
      FUN_0027bdf0(param_1 + 0x1a8);
    }
    piVar3 = *(int **)(param_1 + 0x198);
    LOCK();
    iVar1 = *piVar3;
    if (iVar1 == 0) {
      *piVar3 = 1;
    }
    UNLOCK();
    if (iVar1 == 0) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_002683e6;
LAB_002682ba:
      bVar5 = 0;
    }
    else {
      FUN_00694de0(piVar3);
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_002682ba;
LAB_002683e6:
      bVar5 = FUN_00694c00();
      bVar5 = bVar5 ^ 1;
    }
                    /* try { // try from 002682c1 to 002682d3 has its CatchHandler @ 00268507 */
    FUN_006e1790(piVar3,1,piVar3,bVar5);
    break;
  case 9:
    if (((*(char *)(param_1 + 0x218) == '\x03') && (*(char *)(param_1 + 0x210) == '\x03')) &&
       (*(char *)(param_1 + 0x1c8) == '\x04')) {
                    /* try { // try from 00268234 to 00268238 has its CatchHandler @ 0026840f */
      FUN_006e1d10(param_1 + 0x1d0);
      if (*(long *)(param_1 + 0x1d8) != 0) {
                    /* try { // try from 00268250 to 00268252 has its CatchHandler @ 002683f2 */
        (**(code **)(*(long *)(param_1 + 0x1d8) + 0x18))(*(undefined8 *)(param_1 + 0x1e0));
      }
    }
    break;
  default:
    return;
  }
  FUN_00281130(param_1 + 0x10);
  return;
}

