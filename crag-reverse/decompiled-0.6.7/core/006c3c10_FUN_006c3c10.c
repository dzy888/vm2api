// FUN_006c3c10

void FUN_006c3c10(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  code *pcVar5;
  undefined *puVar6;
  
  plVar1 = (long *)*param_1;
  *param_1 = 0;
  puVar6 = PTR_free_00713af8;
  while( true ) {
    if (plVar1 == (long *)0x0) {
      return;
    }
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 != 0) break;
    lVar2 = plVar1[2];
    puVar3 = (undefined8 *)plVar1[3];
    plVar4 = (long *)plVar1[4];
    if (plVar1 != (long *)0xffffffffffffffff) {
      LOCK();
      plVar1 = plVar1 + 1;
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        (*(code *)puVar6)();
      }
    }
    if (lVar2 == 0) {
      return;
    }
    pcVar5 = (code *)*puVar3;
    if (pcVar5 != (code *)0x0) {
                    /* try { // try from 006c3c7c to 006c3c80 has its CatchHandler @ 006c3c9e */
      (*pcVar5)(lVar2);
    }
    plVar1 = plVar4;
    if (puVar3[1] != 0) {
      (*(code *)puVar6)(lVar2);
    }
  }
  return;
}

