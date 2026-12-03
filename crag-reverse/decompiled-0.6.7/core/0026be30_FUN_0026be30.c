// FUN_0026be30

void FUN_0026be30(long param_1)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  int *piVar4;
  byte bVar5;
  
  cVar2 = *(char *)(param_1 + 0x4f);
  if (cVar2 == '\x03') {
    if (((*(char *)(param_1 + 0xc0) == '\x03') && (*(char *)(param_1 + 0xb8) == '\x03')) &&
       (*(char *)(param_1 + 0x70) == '\x04')) {
                    /* try { // try from 0026bf3e to 0026bf42 has its CatchHandler @ 0026bf8b */
      FUN_006e1d10(param_1 + 0x78);
      if (*(long *)(param_1 + 0x80) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0026bf5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(long *)(param_1 + 0x80) + 0x18))(*(undefined8 *)(param_1 + 0x88));
        return;
      }
    }
    return;
  }
  if (cVar2 == '\x04') {
                    /* try { // try from 0026bedd to 0026bee1 has its CatchHandler @ 0026c042 */
    FUN_0026c910(param_1 + 0x50);
  }
  else {
    if (cVar2 != '\x05') {
      return;
    }
                    /* try { // try from 0026be5d to 0026be61 has its CatchHandler @ 0026bfc8 */
    FUN_00268060(param_1 + 0xb8);
    if (*(long *)(param_1 + 0xa0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa8));
    }
                    /* try { // try from 0026be7d to 0026be81 has its CatchHandler @ 0026bfc3 */
    FUN_0027b330(param_1 + 0x78);
    *(undefined2 *)(param_1 + 0x49) = 0;
    if ((*(char *)(param_1 + 0x48) != '\0') && (*(long *)(param_1 + 0x60) != 0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x68));
    }
    *(undefined1 *)(param_1 + 0x48) = 0;
    *(undefined2 *)(param_1 + 0x4b) = 0;
    plVar3 = *(long **)(param_1 + 0x58);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
                    /* try { // try from 0026beb7 to 0026bebb has its CatchHandler @ 0026bfbe */
      FUN_00554d00(*(undefined8 *)(param_1 + 0x58));
    }
    *(undefined1 *)(param_1 + 0x4d) = 0;
    plVar3 = *(long **)(param_1 + 0x50);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
                    /* try { // try from 0026bece to 0026bed2 has its CatchHandler @ 0026bfb2 */
      FUN_00554ca0(*(undefined8 *)(param_1 + 0x50));
    }
    *(undefined1 *)(param_1 + 0x4e) = 0;
  }
  piVar4 = *(int **)(param_1 + 0x28);
  LOCK();
  iVar1 = *piVar4;
  if (iVar1 == 0) {
    *piVar4 = 1;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_00694de0(piVar4);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar5 = 0;
  }
  else {
    bVar5 = FUN_00694c00();
    bVar5 = bVar5 ^ 1;
  }
  FUN_006e1790(piVar4,1,piVar4,bVar5);
  return;
}

