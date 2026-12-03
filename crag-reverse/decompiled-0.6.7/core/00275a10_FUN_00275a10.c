// FUN_00275a10

void FUN_00275a10(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  
  cVar1 = *(char *)(param_1 + 0x100);
  if (cVar1 == '\0') {
                    /* try { // try from 00275a81 to 00275a88 has its CatchHandler @ 00275ad4 */
    FUN_00281bf0(param_1);
    uVar2 = *(undefined8 *)(param_1 + 0xe0);
    puVar3 = *(undefined8 **)(param_1 + 0xe8);
    pcVar4 = (code *)*puVar3;
    if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00275a9f to 00275aa3 has its CatchHandler @ 00275ab9 */
      (*pcVar4)(uVar2);
    }
    if (puVar3[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar2);
      return;
    }
  }
  else {
    if (cVar1 == '\x03') {
                    /* try { // try from 00275a6f to 00275a73 has its CatchHandler @ 00275af7 */
      FUN_0025e5b0(param_1 + 0x108);
LAB_00275a74:
      *(undefined1 *)(param_1 + 0x101) = 0;
      return;
    }
    if (cVar1 == '\x04') {
      if (*(long *)(param_1 + 0x108) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x110));
      }
      if (*(long *)(param_1 + 0x120) < 1) goto LAB_00275a74;
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x128));
      *(undefined1 *)(param_1 + 0x101) = 0;
    }
  }
  return;
}

