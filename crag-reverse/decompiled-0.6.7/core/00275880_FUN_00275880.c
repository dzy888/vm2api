// FUN_00275880

void FUN_00275880(long param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  if (*(char *)(param_1 + 0x390) == '\0') {
                    /* try { // try from 002758a6 to 002758ad has its CatchHandler @ 00275902 */
    FUN_00281bf0();
    uVar1 = *(undefined8 *)(param_1 + 0xe0);
    puVar2 = *(undefined8 **)(param_1 + 0xe8);
    pcVar3 = (code *)*puVar2;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 002758c7 to 002758cb has its CatchHandler @ 002758e7 */
      (*pcVar3)(uVar1);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar1);
      return;
    }
  }
  else if (*(char *)(param_1 + 0x390) == '\x03') {
    FUN_0025e5b0(param_1 + 0x100);
    return;
  }
  return;
}

