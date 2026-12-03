// FUN_0025fcd0

void FUN_0025fcd0(long param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  if (*(char *)(param_1 + 0x81) == '\0') {
    uVar3 = *(undefined8 *)(param_1 + 0x60);
    puVar2 = *(undefined8 **)(param_1 + 0x68);
    pcVar1 = (code *)*puVar2;
    if (pcVar1 != (code *)0x0) {
                    /* try { // try from 0025fd3e to 0025fd42 has its CatchHandler @ 0025fdad */
      (*pcVar1)(uVar3);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar3);
    }
    uVar3 = *(undefined8 *)(param_1 + 0x70);
    puVar2 = *(undefined8 **)(param_1 + 0x78);
    if ((code *)*puVar2 != (code *)0x0) {
                    /* try { // try from 0025fd64 to 0025fd68 has its CatchHandler @ 0025fd90 */
      (*(code *)*puVar2)(uVar3);
    }
  }
  else {
    if (*(char *)(param_1 + 0x81) != '\x03') {
      return;
    }
    uVar3 = *(undefined8 *)(param_1 + 0x60);
    puVar2 = *(undefined8 **)(param_1 + 0x68);
    pcVar1 = (code *)*puVar2;
    if (pcVar1 != (code *)0x0) {
                    /* try { // try from 0025fd00 to 0025fd04 has its CatchHandler @ 0025fdd0 */
      (*pcVar1)(uVar3);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar3);
    }
    uVar3 = *(undefined8 *)(param_1 + 0x70);
    puVar2 = *(undefined8 **)(param_1 + 0x78);
    if ((code *)*puVar2 != (code *)0x0) {
                    /* try { // try from 0025fd26 to 0025fd2a has its CatchHandler @ 0025fd92 */
      (*(code *)*puVar2)(uVar3);
    }
  }
  if (puVar2[1] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(uVar3);
  return;
}

