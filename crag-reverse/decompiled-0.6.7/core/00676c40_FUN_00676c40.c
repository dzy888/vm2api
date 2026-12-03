// FUN_00676c40

void FUN_00676c40(undefined8 *param_1)

{
  ulong uVar1;
  long lVar2;
  
  uVar1 = param_1[3] - param_1[1];
  if (uVar1 != 0) {
    uVar1 = uVar1 >> 5;
    lVar2 = param_1[1] + 0x38;
    do {
      uVar1 = uVar1 - 1;
      if (*(long *)(lVar2 + -0x38) != 0) {
                    /* try { // try from 00676c92 to 00676c94 has its CatchHandler @ 00676cc4 */
        (**(code **)(*(long *)(lVar2 + -0x38) + 0x20))
                  (*(undefined8 *)(lVar2 + -0x20),*(undefined8 *)(lVar2 + -0x30),
                   *(undefined8 *)(lVar2 + -0x28));
      }
      lVar2 = lVar2 + 0x20;
    } while (uVar1 != 0);
  }
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

