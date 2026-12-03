// FUN_00275930

void FUN_00275930(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  
  cVar1 = *(char *)(param_1 + 0x100);
  if (cVar1 == '\0') {
                    /* try { // try from 00275974 to 0027597b has its CatchHandler @ 002759d6 */
    FUN_00281bf0(param_1);
    uVar2 = *(undefined8 *)(param_1 + 0xe0);
    puVar3 = *(undefined8 **)(param_1 + 0xe8);
    pcVar4 = (code *)*puVar3;
    if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00275992 to 00275996 has its CatchHandler @ 002759ac */
      (*pcVar4)(uVar2);
    }
    if (puVar3[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar2);
      return;
    }
  }
  else {
    if (cVar1 == '\x03') {
                    /* try { // try from 00275962 to 00275966 has its CatchHandler @ 002759f9 */
      FUN_0025e5b0(param_1 + 0x108);
    }
    else {
      if (cVar1 != '\x04') {
        return;
      }
                    /* try { // try from 00275954 to 00275958 has its CatchHandler @ 002759c7 */
      FUN_0026fa10(param_1 + 0x340);
    }
    *(undefined1 *)(param_1 + 0x101) = 0;
  }
  return;
}

