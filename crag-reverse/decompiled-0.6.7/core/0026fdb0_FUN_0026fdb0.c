// FUN_0026fdb0

void FUN_0026fdb0(long param_1)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  cVar1 = *(char *)(param_1 + 0x3ba);
  if (cVar1 != '\0') {
    if (cVar1 == '\x03') {
                    /* try { // try from 0026fe7e to 0026fe82 has its CatchHandler @ 002701d1 */
      FUN_00264330(param_1 + 0x4e8);
    }
    else {
      if (cVar1 != '\x04') {
        return;
      }
      if (*(char *)(param_1 + 0x35d0) == '\x03') {
                    /* try { // try from 0026fdec to 0026fdf0 has its CatchHandler @ 002700c0 */
        FUN_00269020(param_1 + 0x428);
      }
      plVar2 = *(long **)(param_1 + 1000);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
                    /* try { // try from 0026fe05 to 0026fe09 has its CatchHandler @ 002700bb */
        FUN_00554d90(*(undefined8 *)(param_1 + 1000));
      }
      plVar2 = *(long **)(param_1 + 0x3d8);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
                    /* try { // try from 0026fe1e to 0026fe22 has its CatchHandler @ 002700b6 */
        FUN_00554f70(*(undefined8 *)(param_1 + 0x3d8));
      }
                    /* try { // try from 0026fe2a to 0026fe2e has its CatchHandler @ 0027013f */
      FUN_00251690(param_1 + 0x35d8);
      plVar2 = *(long **)(param_1 + 0x3c8);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
                    /* try { // try from 0026fe43 to 0026fe47 has its CatchHandler @ 002700ae */
        FUN_00554df0(*(undefined8 *)(param_1 + 0x3c8));
      }
                    /* try { // try from 0026fe56 to 0026fe5a has its CatchHandler @ 00270124 */
      FUN_006facb0(*(undefined8 *)(param_1 + 0x3b0));
      plVar2 = *(long **)(param_1 + 0x3b0);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
                    /* try { // try from 0026fe64 to 0026fe6b has its CatchHandler @ 00270095 */
        FUN_006fb280((undefined8 *)(param_1 + 0x3b0));
      }
      *(undefined2 *)(param_1 + 0x3c3) = 0;
    }
    if (*(char *)(param_1 + 0x3be) != '\0') {
      plVar2 = *(long **)(param_1 + 0x378);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
                    /* try { // try from 0026fea0 to 0026fea4 has its CatchHandler @ 002700a6 */
        FUN_00554fd0(*(undefined8 *)(param_1 + 0x378));
      }
    }
    *(undefined1 *)(param_1 + 0x3be) = 0;
    if (*(char *)(param_1 + 0x3bf) == '\0') {
      *(undefined1 *)(param_1 + 0x3bf) = 0;
      cVar1 = *(char *)(param_1 + 0x3c0);
    }
    else {
      FUN_0027aeb0(param_1 + 0x460);
      *(undefined1 *)(param_1 + 0x3bf) = 0;
      cVar1 = *(char *)(param_1 + 0x3c0);
    }
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x3c0) = 0;
      cVar1 = *(char *)(param_1 + 0x3c1);
    }
    else {
      if (*(long *)(param_1 + 0x2180) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2188));
      }
      FUN_0024d0c0(param_1 + 0x2198);
      FUN_0024cfb0(param_1 + 0x21c8);
      FUN_0024d0c0(param_1 + 0x21f8);
      *(undefined1 *)(param_1 + 0x3c0) = 0;
      cVar1 = *(char *)(param_1 + 0x3c1);
    }
    if (cVar1 != '\0') {
      if (*(long *)(param_1 + 0x3c8) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x3d0));
      }
      FUN_0024ce90(param_1 + 0x3e0);
      FUN_0024cd70(param_1 + 0x410);
    }
    *(undefined1 *)(param_1 + 0x3c1) = 0;
                    /* try { // try from 00270047 to 0027004b has its CatchHandler @ 0027025f */
    FUN_006facb0(*(undefined8 *)(param_1 + 0x370));
    plVar2 = *(long **)(param_1 + 0x370);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 00270055 to 0027005c has its CatchHandler @ 0027011c */
      FUN_006fb280((undefined8 *)(param_1 + 0x370));
    }
    *(undefined2 *)(param_1 + 0x3bb) = 0;
    if (*(char *)(param_1 + 0x3c2) != '\0') {
                    /* try { // try from 00270076 to 0027007a has its CatchHandler @ 00270103 */
      FUN_0027b0d0(param_1 + 0x1d8);
    }
    *(undefined1 *)(param_1 + 0x3c2) = 0;
    *(undefined1 *)(param_1 + 0x3bd) = 0;
    return;
  }
  if (*(long *)(param_1 + 0x180) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x188));
  }
                    /* try { // try from 0026fefd to 0026ff04 has its CatchHandler @ 0027018d */
  FUN_0027b0d0(param_1);
  lVar3 = *(long *)(param_1 + 0x1a0);
  lVar4 = *(long *)(param_1 + 0x1a8);
  if (lVar4 != 0) {
    lVar5 = lVar3;
    do {
      FUN_0027fc70(lVar5);
      lVar5 = lVar5 + 0x230;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  if (*(long *)(param_1 + 0x198) != 0) {
    (*(code *)PTR_free_00713af8)(lVar3);
  }
  plVar2 = *(long **)(param_1 + 0x1b8);
  if (plVar2 != (long *)0x0) {
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_005550d0(*(undefined8 *)(param_1 + 0x1b8));
    }
  }
                    /* try { // try from 0026ff73 to 0026ff77 has its CatchHandler @ 00270172 */
  FUN_006facb0(*(undefined8 *)(param_1 + 0x1b0));
  plVar2 = *(long **)(param_1 + 0x1b0);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_006fb280((undefined8 *)(param_1 + 0x1b0));
    return;
  }
  return;
}

