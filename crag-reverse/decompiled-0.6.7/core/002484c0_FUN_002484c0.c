// FUN_002484c0

void FUN_002484c0(int *param_1)

{
  long lVar1;
  
  if (*param_1 != 2) {
    FUN_0027f8f0(param_1);
    return;
  }
  if (0 < *(long *)(param_1 + 10)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xc));
  }
  if (0 < *(long *)(param_1 + 0x10)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x12));
  }
  lVar1 = *(long *)(param_1 + 0x16);
  if (lVar1 == 0) {
    return;
  }
                    /* try { // try from 002484f7 to 002484fe has its CatchHandler @ 00248526 */
  FUN_00280a50(lVar1);
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

