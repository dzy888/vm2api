// FUN_0026e390

void FUN_0026e390(undefined8 *param_1)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long lVar6;
  
  cVar1 = *(char *)((long)param_1 + 0x1b6);
  if (cVar1 == '\x03') {
                    /* try { // try from 0026e41a to 0026e41e has its CatchHandler @ 0026e6d6 */
    FUN_00265040(param_1 + 0x37);
  }
  else {
    if (cVar1 != '\x04') {
      if (cVar1 != '\x05') {
        return;
      }
      if (*(char *)(param_1 + 0x7b) == '\x03') {
        if (*(char *)(param_1 + 0x7a) == '\x03') {
                    /* try { // try from 0026e529 to 0026e52d has its CatchHandler @ 0026e5f1 */
          FUN_0024f120(param_1 + 0x6b);
          *(undefined1 *)((long)param_1 + 0x3d1) = 0;
        }
        else if (*(char *)(param_1 + 0x7a) == '\0') {
                    /* try { // try from 0026e3e2 to 0026e3e6 has its CatchHandler @ 0026e62c */
          FUN_00281130(param_1 + 0x5e);
        }
      }
      if (param_1[0x38] != 0) {
        (*(code *)PTR_free_00713af8)(param_1[0x39]);
      }
      plVar3 = (long *)param_1[0x37];
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
                    /* try { // try from 0026e560 to 0026e564 has its CatchHandler @ 0026e670 */
        FUN_00554ca0(param_1[0x37]);
      }
      goto LAB_0026e565;
    }
    if (*(char *)(param_1 + 0x7a) == '\x03') {
      if (*(char *)(param_1 + 0x79) == '\x03') {
                    /* try { // try from 0026e428 to 0026e42c has its CatchHandler @ 0026e5fd */
        FUN_0024f120(param_1 + 0x6a);
        *(undefined1 *)((long)param_1 + 0x3c9) = 0;
      }
      else if (*(char *)(param_1 + 0x79) == '\0') {
                    /* try { // try from 0026e40c to 0026e410 has its CatchHandler @ 0026e609 */
        FUN_00281130(param_1 + 0x5d);
      }
    }
    if (0 < (long)param_1[0x37]) {
      (*(code *)PTR_free_00713af8)(param_1[0x38]);
    }
  }
  plVar3 = (long *)param_1[0x2d];
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
                    /* try { // try from 0026e45f to 0026e463 has its CatchHandler @ 0026e67d */
    FUN_00554ca0(param_1[0x2d]);
  }
  if (param_1[0x22] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[0x23]);
  }
  plVar3 = (long *)param_1[0x2e];
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
                    /* try { // try from 0026e48f to 0026e493 has its CatchHandler @ 0026e678 */
    FUN_00554d00(param_1[0x2e]);
  }
  puVar4 = PTR_free_00713af8;
  lVar2 = param_1[0x26];
  lVar6 = param_1[0x27];
  if (lVar6 != 0) {
    puVar5 = (undefined8 *)(lVar2 + 8);
    do {
      if (puVar5[-1] != 0) {
        (*(code *)puVar4)(*puVar5);
      }
      puVar5 = puVar5 + 3;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  if (param_1[0x25] != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  FUN_0024c9d0(param_1 + 0x2f);
  if ((*(char *)(param_1 + 0x36) != '\0') && (0 < (long)param_1[0x28])) {
    (*(code *)PTR_free_00713af8)(param_1[0x29]);
  }
  *(undefined1 *)(param_1 + 0x36) = 0;
LAB_0026e565:
  if (0 < (long)param_1[0x1f]) {
    (*(code *)PTR_free_00713af8)(param_1[0x20]);
  }
  if (0 < (long)param_1[0x1c]) {
    (*(code *)PTR_free_00713af8)(param_1[0x1d]);
  }
  *(undefined2 *)((long)param_1 + 0x1b3) = 0;
  if (param_1[1] != -1) {
    if (*(char *)((long)param_1 + 0x1b2) != '\0') {
      plVar3 = (long *)*param_1;
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
                    /* try { // try from 0026e5b8 to 0026e5bc has its CatchHandler @ 0026e668 */
        FUN_00554ca0(*param_1);
      }
    }
    if ((*(char *)((long)param_1 + 0x1b1) != '\0') && (param_1[1] != 0)) {
      (*(code *)PTR_free_00713af8)(param_1[2]);
    }
  }
  *(undefined2 *)((long)param_1 + 0x1b1) = 0;
  *(undefined1 *)((long)param_1 + 0x1b5) = 0;
  return;
}

