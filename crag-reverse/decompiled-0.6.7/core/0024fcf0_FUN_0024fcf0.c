// FUN_0024fcf0

void FUN_0024fcf0(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  long *plVar4;
  
  if ((char)param_1[0x24] == '\x03') {
                    /* try { // try from 0024fd3b to 0024fd3f has its CatchHandler @ 0024fdc5 */
    FUN_00253c20(param_1 + 0x11);
  }
  else if ((char)param_1[0x24] == '\0') {
    lVar1 = param_1[0xe];
    puVar2 = (undefined8 *)param_1[0xf];
    pcVar3 = (code *)*puVar2;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 0024fd1c to 0024fd20 has its CatchHandler @ 0024fd99 */
      (*pcVar3)(lVar1);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
    }
  }
  if (*param_1 == 2) {
    return;
  }
  if (*param_1 == 0) {
    plVar4 = (long *)param_1[1];
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
      FUN_006d78f0(param_1[1]);
    }
  }
  else {
    plVar4 = (long *)param_1[1];
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
                    /* try { // try from 0024fd68 to 0024fd81 has its CatchHandler @ 0024fdaf */
      FUN_006d7950(param_1[1]);
    }
  }
  FUN_00245620(param_1 + 2);
  return;
}

