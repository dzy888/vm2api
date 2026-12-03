// FUN_00249280

void FUN_00249280(int *param_1)

{
  long lVar1;
  
  if (*param_1 == 2) {
    if (*(long *)(param_1 + 2) == 0) {
      return;
    }
    lVar1 = *(long *)(param_1 + 4);
  }
  else {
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
                    /* try { // try from 002492c4 to 002492cb has its CatchHandler @ 002492e4 */
    FUN_00280a50(lVar1);
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

