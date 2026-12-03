// FUN_002748c0

void FUN_002748c0(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  
  cVar1 = *(char *)(param_1 + 0x100);
  if (cVar1 == '\0') {
                    /* try { // try from 00274931 to 00274938 has its CatchHandler @ 00274984 */
    FUN_00281bf0(param_1);
    uVar2 = *(undefined8 *)(param_1 + 0xe0);
    puVar3 = *(undefined8 **)(param_1 + 0xe8);
    pcVar4 = (code *)*puVar3;
    if (pcVar4 != (code *)0x0) {
                    /* try { // try from 0027494f to 00274953 has its CatchHandler @ 00274969 */
      (*pcVar4)(uVar2);
    }
    if (puVar3[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar2);
      return;
    }
  }
  else {
    if (cVar1 == '\x03') {
                    /* try { // try from 0027491f to 00274923 has its CatchHandler @ 002749a7 */
      FUN_0025e5b0(param_1 + 0x108);
LAB_00274924:
      *(undefined1 *)(param_1 + 0x101) = 0;
      return;
    }
    if (cVar1 == '\x04') {
      if (*(long *)(param_1 + 0x170) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x178));
      }
      if (*(long *)(param_1 + 0x188) < 1) goto LAB_00274924;
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 400));
      *(undefined1 *)(param_1 + 0x101) = 0;
    }
  }
  return;
}

