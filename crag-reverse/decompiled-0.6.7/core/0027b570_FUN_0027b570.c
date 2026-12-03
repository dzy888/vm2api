// FUN_0027b570

void FUN_0027b570(long *param_1)

{
  long lVar1;
  
  lVar1 = param_1[7];
  if ((lVar1 != 0) && (lVar1 * 0x21 != -0x31)) {
    (*(code *)PTR_free_00713af8)(param_1[6] + lVar1 * -0x20 + -0x20);
  }
  if (0 < *param_1) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (param_1[3] < 1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[4]);
  return;
}

