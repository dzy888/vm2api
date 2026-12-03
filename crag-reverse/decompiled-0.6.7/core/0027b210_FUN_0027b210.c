// FUN_0027b210

void FUN_0027b210(long *param_1)

{
  long *plVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  long lVar5;
  
  plVar1 = (long *)param_1[0xb];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 0027b22a to 0027b22e has its CatchHandler @ 0027b2cc */
    FUN_00554ca0(param_1[0xb]);
  }
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  plVar1 = (long *)param_1[0xc];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 0027b24d to 0027b251 has its CatchHandler @ 0027b2c7 */
    FUN_00554d00(param_1[0xc]);
  }
  puVar3 = PTR_free_00713af8;
  lVar2 = param_1[4];
  lVar5 = param_1[5];
  if (lVar5 != 0) {
    puVar4 = (undefined8 *)(lVar2 + 8);
    do {
      if (puVar4[-1] != 0) {
        (*(code *)puVar3)(*puVar4);
      }
      puVar4 = puVar4 + 3;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  if (param_1[3] != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  FUN_0024c9d0(param_1 + 0xd);
  if (param_1[6] < 1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[7]);
  return;
}

