// FUN_00245510

void FUN_00245510(int *param_1)

{
  long lVar1;
  
  if (*param_1 != 2) {
    if (0 < *(long *)(param_1 + 8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 10));
    }
    if (0 < *(long *)(param_1 + 0xe)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x10));
    }
    lVar1 = *(long *)(param_1 + 0x14);
    if (lVar1 != 0) {
                    /* try { // try from 00245547 to 0024554e has its CatchHandler @ 00245567 */
      FUN_00280a50(lVar1);
      (*(code *)PTR_free_00713af8)(lVar1);
      return;
    }
  }
  return;
}

