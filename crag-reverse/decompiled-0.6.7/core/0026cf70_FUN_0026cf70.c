// FUN_0026cf70

void FUN_0026cf70(long param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  cVar1 = *(char *)(param_1 + 0x112b);
  if (cVar1 == '\x03') {
    if (*(char *)(param_1 + 0x22e8) == '\x03') {
                    /* try { // try from 0026d00a to 0026d00e has its CatchHandler @ 0026d04b */
      FUN_002631e0(param_1 + 0x1158);
    }
  }
  else {
    if (cVar1 == '\x04') {
                    /* try { // try from 0026cfb9 to 0026cfbd has its CatchHandler @ 0026d071 */
      FUN_00269370(param_1 + 0x1130);
    }
    else {
      if (cVar1 != '\x05') {
        return;
      }
                    /* try { // try from 0026cf9f to 0026cfa3 has its CatchHandler @ 0026d060 */
      FUN_00269370(param_1 + 0x19a8);
                    /* try { // try from 0026cfab to 0026cfaf has its CatchHandler @ 0026d05e */
      FUN_00251b40(param_1 + 0x1988);
    }
    if (*(char *)(param_1 + 0x1128) != '\0') {
      lVar2 = *(long *)(param_1 + 0x10f0);
      lVar3 = lVar2;
      for (lVar4 = *(long *)(param_1 + 0x10f8) + 1; lVar4 != 1; lVar4 = lVar4 + -1) {
                    /* try { // try from 0026cff0 to 0026cff4 has its CatchHandler @ 0026d090 */
        FUN_0027b630(lVar3);
        lVar3 = lVar3 + 0x858;
      }
      if (*(long *)(param_1 + 0x10e8) != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
    *(undefined2 *)(param_1 + 0x1128) = 0;
    *(undefined1 *)(param_1 + 0x112a) = 0;
  }
  LOCK();
  **(long **)(param_1 + 0x30) = **(long **)(param_1 + 0x30) + -1;
  UNLOCK();
  return;
}

