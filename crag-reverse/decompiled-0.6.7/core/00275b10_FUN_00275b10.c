// FUN_00275b10

void FUN_00275b10(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  
  cVar1 = *(char *)(param_1 + 0x272);
  if (cVar1 == '\0') {
                    /* try { // try from 00275c3b to 00275c42 has its CatchHandler @ 00275cc1 */
    FUN_00281bf0(param_1);
    uVar2 = *(undefined8 *)(param_1 + 0xe0);
    puVar3 = *(undefined8 **)(param_1 + 0xe8);
    pcVar4 = (code *)*puVar3;
    if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00275c5a to 00275c5e has its CatchHandler @ 00275ca9 */
      (*pcVar4)(uVar2);
    }
    if (puVar3[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar2);
    }
    if (0 < *(long *)(param_1 + 0xf0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xf8));
    }
    if (0 < *(long *)(param_1 + 0x108)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x110));
      return;
    }
  }
  else {
    if (cVar1 == '\x03') {
                    /* try { // try from 00275b4d to 00275b51 has its CatchHandler @ 00275d16 */
      FUN_0025e5b0(param_1 + 0x2f8);
    }
    else {
      if (cVar1 != '\x04') {
        return;
      }
                    /* try { // try from 00275b3f to 00275b43 has its CatchHandler @ 00275cbf */
      FUN_002745d0(param_1 + 0x280);
    }
    *(undefined1 *)(param_1 + 0x27c) = 0;
    if ((*(char *)(param_1 + 0x277) != '\0') && (0 < *(long *)(param_1 + 0x2e0))) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2e8));
    }
    *(undefined1 *)(param_1 + 0x277) = 0;
    if ((*(char *)(param_1 + 0x278) != '\0') && (0 < *(long *)(param_1 + 0x2c8))) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2d0));
    }
    *(undefined1 *)(param_1 + 0x278) = 0;
    if ((*(char *)(param_1 + 0x279) != '\0') && (0 < *(long *)(param_1 + 0x2b0))) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2b8));
    }
    *(undefined1 *)(param_1 + 0x279) = 0;
    FUN_002799a0(param_1 + 0x220);
    if ((*(char *)(param_1 + 0x27a) != '\0') && (0 < *(long *)(param_1 + 0x298))) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2a0));
    }
    *(undefined1 *)(param_1 + 0x27a) = 0;
    if ((*(char *)(param_1 + 0x27b) != '\0') && (0 < *(long *)(param_1 + 0x280))) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x288));
    }
    *(undefined1 *)(param_1 + 0x27b) = 0;
    *(undefined1 *)(param_1 + 0x276) = 0;
  }
  return;
}

