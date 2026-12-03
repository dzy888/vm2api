// FUN_00273840

void FUN_00273840(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  
  if (*(char *)(param_1 + 0x490) == '\0') {
                    /* try { // try from 00273886 to 0027388d has its CatchHandler @ 002738f1 */
    FUN_00281bf0(param_1);
    uVar2 = *(undefined8 *)(param_1 + 0xe0);
    puVar3 = *(undefined8 **)(param_1 + 0xe8);
    pcVar4 = (code *)*puVar3;
    if (pcVar4 != (code *)0x0) {
                    /* try { // try from 002738a4 to 002738a8 has its CatchHandler @ 002738d6 */
      (*pcVar4)(uVar2);
    }
    if (puVar3[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar2);
      return;
    }
  }
  else if (*(char *)(param_1 + 0x490) == '\x03') {
                    /* try { // try from 0027385f to 00273863 has its CatchHandler @ 00273914 */
    FUN_0025e5b0(param_1 + 0x200);
    plVar1 = *(long **)(param_1 + 0x1f8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00273878 to 0027387c has its CatchHandler @ 002738c4 */
      FUN_00554d00(*(undefined8 *)(param_1 + 0x1f8));
    }
    *(undefined1 *)(param_1 + 0x491) = 0;
  }
  return;
}

