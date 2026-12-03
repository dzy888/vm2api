// FUN_0026ed20

void FUN_0026ed20(long param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  cVar1 = *(char *)(param_1 + 0x1168);
  if (cVar1 == '\x03') {
    if (*(char *)(param_1 + 9000) == '\x03') {
                    /* try { // try from 0026edba to 0026edbe has its CatchHandler @ 0026ee2d */
      FUN_002631e0(param_1 + 0x1198);
    }
    LOCK();
    **(long **)(param_1 + 0x98) = **(long **)(param_1 + 0x98) + -1;
    UNLOCK();
    lVar2 = *(long *)(param_1 + 0x68);
  }
  else {
    if (cVar1 == '\x04') {
                    /* try { // try from 0026ed69 to 0026ed6d has its CatchHandler @ 0026ee45 */
      FUN_00269370(param_1 + 0x1170);
    }
    else {
      if (cVar1 != '\x05') {
        return;
      }
                    /* try { // try from 0026ed4f to 0026ed53 has its CatchHandler @ 0026ee34 */
      FUN_00269370(param_1 + 0x19e8);
                    /* try { // try from 0026ed5b to 0026ed5f has its CatchHandler @ 0026ee32 */
      FUN_00251b40(param_1 + 0x19c8);
    }
    if (*(char *)(param_1 + 0x1169) != '\0') {
      lVar2 = *(long *)(param_1 + 0x1158);
      lVar3 = lVar2;
      for (lVar4 = *(long *)(param_1 + 0x1160) + 1; lVar4 != 1; lVar4 = lVar4 + -1) {
                    /* try { // try from 0026eda0 to 0026eda4 has its CatchHandler @ 0026ee64 */
        FUN_0027b630(lVar3);
        lVar3 = lVar3 + 0x858;
      }
      if (*(long *)(param_1 + 0x1150) != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
    *(undefined2 *)(param_1 + 0x1169) = 0;
    *(undefined1 *)(param_1 + 0x116b) = 0;
    LOCK();
    **(long **)(param_1 + 0x98) = **(long **)(param_1 + 0x98) + -1;
    UNLOCK();
    lVar2 = *(long *)(param_1 + 0x68);
  }
  if (lVar2 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x70));
  return;
}

