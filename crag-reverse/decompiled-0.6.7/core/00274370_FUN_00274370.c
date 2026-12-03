// FUN_00274370

void FUN_00274370(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  
  cVar1 = *(char *)(param_1 + 0x209);
  if (cVar1 == '\0') {
                    /* try { // try from 00274468 to 0027446f has its CatchHandler @ 002744d7 */
    FUN_00281bf0(param_1);
    uVar2 = *(undefined8 *)(param_1 + 0xe0);
    puVar3 = *(undefined8 **)(param_1 + 0xe8);
    pcVar4 = (code *)*puVar3;
    if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00274487 to 0027448b has its CatchHandler @ 002744bf */
      (*pcVar4)(uVar2);
    }
    if (puVar3[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar2);
    }
    if (0 < *(long *)(param_1 + 0xf0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xf8));
      return;
    }
  }
  else {
    if (cVar1 == '\x03') {
                    /* try { // try from 002743ad to 002743b1 has its CatchHandler @ 00274515 */
      FUN_0025e5b0(param_1 + 0x278);
    }
    else {
      if (cVar1 != '\x04') {
        return;
      }
                    /* try { // try from 0027439f to 002743a3 has its CatchHandler @ 002744d5 */
      FUN_00273730(param_1 + 0x218);
    }
    *(undefined1 *)(param_1 + 0x214) = 0;
    if ((*(char *)(param_1 + 0x210) != '\0') && (0 < *(long *)(param_1 + 0x260))) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x268));
    }
    *(undefined1 *)(param_1 + 0x210) = 0;
    if ((*(char *)(param_1 + 0x211) != '\0') && (0 < *(long *)(param_1 + 0x248))) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x250));
    }
    *(undefined1 *)(param_1 + 0x211) = 0;
    if ((*(char *)(param_1 + 0x212) != '\0') && (0 < *(long *)(param_1 + 0x230))) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x238));
    }
    *(undefined1 *)(param_1 + 0x212) = 0;
    if ((*(char *)(param_1 + 0x213) != '\0') && (0 < *(long *)(param_1 + 0x218))) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x220));
    }
    *(undefined1 *)(param_1 + 0x213) = 0;
    *(undefined1 *)(param_1 + 0x20f) = 0;
  }
  return;
}

