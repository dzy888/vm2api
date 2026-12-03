// FUN_00248410

void FUN_00248410(int *param_1)

{
  long lVar1;
  
  if (*param_1 == 2) {
                    /* try { // try from 00248420 to 00248424 has its CatchHandler @ 00248497 */
    FUN_00254bf0(*(undefined8 *)(param_1 + 2));
    FUN_0024e580(param_1 + 4);
    return;
  }
  if (0 < *(long *)(param_1 + 8)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 10));
  }
  if (0 < *(long *)(param_1 + 0xe)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x10));
  }
  lVar1 = *(long *)(param_1 + 0x14);
  if (lVar1 == 0) {
    return;
  }
                    /* try { // try from 00248463 to 0024846a has its CatchHandler @ 00248483 */
  FUN_00280a50(lVar1);
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

