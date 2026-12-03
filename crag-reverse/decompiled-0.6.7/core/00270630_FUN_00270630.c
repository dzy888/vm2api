// FUN_00270630

void FUN_00270630(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  if (*(char *)(param_1 + 0x16) == '\0') {
    uVar1 = *param_1;
    puVar2 = (undefined8 *)param_1[1];
    pcVar3 = (code *)*puVar2;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 00270662 to 00270666 has its CatchHandler @ 00270682 */
      (*pcVar3)(uVar1);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar1);
      return;
    }
  }
  else if (*(char *)(param_1 + 0x16) == '\x03') {
    FUN_00253c20(param_1 + 3);
    return;
  }
  return;
}

