// FUN_00247fa0

void FUN_00247fa0(long *param_1)

{
  long lVar1;
  
  if (*param_1 != -1) {
    FUN_0027ea20();
    return;
  }
  if (0 < param_1[5]) {
    (*(code *)PTR_free_00713af8)(param_1[6]);
  }
  if (0 < param_1[8]) {
    (*(code *)PTR_free_00713af8)(param_1[9]);
  }
  lVar1 = param_1[0xb];
  if (lVar1 == 0) {
    return;
  }
                    /* try { // try from 00247ff3 to 00247ffa has its CatchHandler @ 00248013 */
  FUN_00280a50(lVar1);
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

