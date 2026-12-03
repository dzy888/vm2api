// FUN_00272bf0

void FUN_00272bf0(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  
  cVar1 = *(char *)(param_1 + 0x102);
  if (cVar1 == '\0') {
                    /* try { // try from 00272c80 to 00272c87 has its CatchHandler @ 00272d2b */
    FUN_00281bf0(param_1);
    uVar2 = *(undefined8 *)(param_1 + 0xe0);
    puVar3 = *(undefined8 **)(param_1 + 0xe8);
    pcVar4 = (code *)*puVar3;
    if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00272c9e to 00272ca2 has its CatchHandler @ 00272cb8 */
      (*pcVar4)(uVar2);
    }
    if (puVar3[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar2);
      return;
    }
  }
  else {
    if (cVar1 == '\x03') {
                    /* try { // try from 00272c6e to 00272c72 has its CatchHandler @ 00272d4e */
      FUN_0025e5b0(param_1 + 0x110);
    }
    else {
      if (cVar1 != '\x04') {
        return;
      }
                    /* try { // try from 00272c14 to 00272c18 has its CatchHandler @ 00272cd5 */
      FUN_00273ac0(param_1 + 0x3d0);
      *(undefined2 *)(param_1 + 0x108) = 0;
      *(undefined2 *)(param_1 + 0x105) = 0;
      if (*(long *)(param_1 + 0x128) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x130));
      }
      if (*(long *)(param_1 + 0x110) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x118));
      }
                    /* try { // try from 00272c60 to 00272c64 has its CatchHandler @ 00272cd3 */
      FUN_00281130(param_1 + 0x3b0);
    }
    *(undefined1 *)(param_1 + 0x107) = 0;
  }
  return;
}

