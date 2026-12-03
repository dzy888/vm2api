// FUN_00246fc0

void FUN_00246fc0(long *param_1)

{
  long lVar1;
  
  if (*param_1 != -1) {
    if (0 < param_1[0x15]) {
      (*(code *)PTR_free_00713af8)(param_1[0x16]);
    }
    if (0 < param_1[0x18]) {
      (*(code *)PTR_free_00713af8)(param_1[0x19]);
    }
    if (0 < param_1[0x1b]) {
      (*(code *)PTR_free_00713af8)(param_1[0x1c]);
    }
    FUN_00280940(param_1);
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
                    /* try { // try from 0024704c to 00247053 has its CatchHandler @ 0024706c */
  FUN_00280a50(lVar1);
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

