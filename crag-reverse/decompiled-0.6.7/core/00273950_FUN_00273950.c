// FUN_00273950

void FUN_00273950(long param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  if (*(char *)(param_1 + 0x4c9) == '\0') {
                    /* try { // try from 002739bb to 002739c2 has its CatchHandler @ 00273a34 */
    FUN_00281bf0(param_1);
    uVar1 = *(undefined8 *)(param_1 + 0xe0);
    puVar2 = *(undefined8 **)(param_1 + 0xe8);
    pcVar3 = (code *)*puVar2;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 002739da to 002739de has its CatchHandler @ 00273a1e */
      (*pcVar3)(uVar1);
    }
    if (puVar2[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar1);
    }
    if (0 < *(long *)(param_1 + 0xf0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xf8));
      return;
    }
  }
  else if (*(char *)(param_1 + 0x4c9) == '\x03') {
                    /* try { // try from 00273976 to 0027397a has its CatchHandler @ 00273a6e */
    FUN_0025e5b0(param_1 + 0x238);
    if (0 < *(long *)(param_1 + 0x220)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x228));
    }
    *(undefined1 *)(param_1 + 0x4cb) = 0;
    if (0 < *(long *)(param_1 + 0x208)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x210));
    }
    *(undefined2 *)(param_1 + 0x4cc) = 0;
  }
  return;
}

