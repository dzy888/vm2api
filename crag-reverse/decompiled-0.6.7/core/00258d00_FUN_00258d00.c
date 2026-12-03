// FUN_00258d00

void FUN_00258d00(int *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  long *plVar4;
  
  if (*param_1 == 0) {
    if ((char)param_1[0xc48] == '\0') {
      plVar4 = *(long **)(param_1 + 2);
      LOCK();
      *plVar4 = *plVar4 + -1;
      lVar1 = *plVar4;
      UNLOCK();
    }
    else {
      if ((char)param_1[0xc48] != '\x03') {
        return;
      }
                    /* try { // try from 00258d5d to 00258d61 has its CatchHandler @ 00258da8 */
      FUN_0026eee0(param_1 + 4);
      plVar4 = *(long **)(param_1 + 2);
      LOCK();
      *plVar4 = *plVar4 + -1;
      lVar1 = *plVar4;
      UNLOCK();
    }
    if (lVar1 == 0) {
      FUN_00554d90(*(undefined8 *)(param_1 + 2));
      return;
    }
  }
  else if (((*param_1 == 1) && (*(long *)(param_1 + 2) != 0)) &&
          (lVar1 = *(long *)(param_1 + 4), lVar1 != 0)) {
    puVar2 = *(undefined8 **)(param_1 + 6);
    pcVar3 = (code *)*puVar2;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 00258d2c to 00258d30 has its CatchHandler @ 00258d8d */
      (*pcVar3)(lVar1);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
      return;
    }
  }
  return;
}

