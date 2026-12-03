// FUN_002644d0

void FUN_002644d0(long param_1)

{
  char cVar1;
  long *plVar2;
  ulong uVar3;
  
  cVar1 = *(char *)(param_1 + 0x5a1);
  if (cVar1 == '\0') {
    FUN_0027fc70(param_1);
    if (*(long *)(param_1 + 0x230) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x238));
    }
    if (0 < *(long *)(param_1 + 0x278)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x280));
    }
    if (0 < *(long *)(param_1 + 0x290)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x298));
    }
    if (*(long *)(param_1 + 0x248) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x250));
    }
    if (*(long *)(param_1 + 0x260) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x268));
    }
    if (*(long *)(param_1 + 0x2b0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2b8));
      return;
    }
  }
  else {
    if (cVar1 == '\x03') {
      if (*(char *)(param_1 + 0x6d0) == '\x03') {
        if ((*(char *)(param_1 + 0x6ce) == '\x03') && (*(short *)(param_1 + 0x6a8) == -1)) {
          uVar3 = *(ulong *)(param_1 + 0x6b0);
          if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
                    /* try { // try from 0026468c to 0026468e has its CatchHandler @ 002647c3 */
            (**(code **)(uVar3 + 0x17))(uVar3 - 1);
          }
        }
        if (*(long *)(param_1 + 0x628) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x630));
        }
        if (0 < *(long *)(param_1 + 0x670)) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x678));
        }
        if (0 < *(long *)(param_1 + 0x688)) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x690));
        }
        if (*(long *)(param_1 + 0x640) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x648));
        }
        if (*(long *)(param_1 + 0x658) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x660));
        }
        *(undefined1 *)(param_1 + 0x6d1) = 0;
      }
      else if (*(char *)(param_1 + 0x6d0) == '\0') {
        if (*(long *)(param_1 + 0x5a8) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x5b0));
        }
        if (0 < *(long *)(param_1 + 0x5f0)) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x5f8));
        }
        if (0 < *(long *)(param_1 + 0x608)) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x610));
        }
        if (*(long *)(param_1 + 0x5c0) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x5c8));
        }
        if (*(long *)(param_1 + 0x5d8) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x5e0));
        }
      }
    }
    else {
      if (cVar1 != '\x04') {
        return;
      }
                    /* try { // try from 002644fb to 002644ff has its CatchHandler @ 002647e0 */
      FUN_00277490(param_1 + 0x5b0);
      plVar2 = *(long **)(param_1 + 0x5a8);
      if (plVar2 != (long *)0x0) {
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
                    /* try { // try from 00264521 to 00264525 has its CatchHandler @ 002647db */
          FUN_00555070(*(undefined8 *)(param_1 + 0x5a8));
        }
      }
    }
    *(undefined1 *)(param_1 + 0x5a3) = 0;
    if (*(long *)(param_1 + 0x588) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x590));
    }
    *(undefined1 *)(param_1 + 0x5a4) = 0;
    if (*(long *)(param_1 + 0x508) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x510));
    }
    if (0 < *(long *)(param_1 + 0x550)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x558));
    }
    if (0 < *(long *)(param_1 + 0x568)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x570));
    }
    if (*(long *)(param_1 + 0x520) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x528));
    }
    if (*(long *)(param_1 + 0x538) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x540));
    }
    *(undefined1 *)(param_1 + 0x5a5) = 0;
    FUN_0027fc70(param_1 + 0x2d8);
    *(undefined1 *)(param_1 + 0x5a6) = 0;
  }
  return;
}

