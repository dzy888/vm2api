// FUN_00258ab0

void FUN_00258ab0(int *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  long *plVar4;
  
  if (*param_1 == 0) {
    if ((char)param_1[0x412] == '\0') {
                    /* try { // try from 00258b14 to 00258b18 has its CatchHandler @ 00258b55 */
      FUN_00282350(param_1 + 2);
    }
    else {
      if ((char)param_1[0x412] != '\x03') {
        return;
      }
                    /* try { // try from 00258b0d to 00258b11 has its CatchHandler @ 00258b57 */
      FUN_00282350(param_1 + 2);
    }
    plVar4 = *(long **)(param_1 + 10);
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
      FUN_00554b20(*(undefined8 *)(param_1 + 10));
      return;
    }
  }
  else if (((*param_1 == 1) && (*(long *)(param_1 + 2) != 0)) &&
          (lVar1 = *(long *)(param_1 + 4), lVar1 != 0)) {
    puVar2 = *(undefined8 **)(param_1 + 6);
    pcVar3 = (code *)*puVar2;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 00258adf to 00258ae3 has its CatchHandler @ 00258b3a */
      (*pcVar3)(lVar1);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
      return;
    }
  }
  return;
}

