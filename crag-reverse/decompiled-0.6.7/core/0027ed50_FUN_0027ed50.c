// FUN_0027ed50

void FUN_0027ed50(long *param_1)

{
  long lVar1;
  
  if (*param_1 == -1) {
    lVar1 = 0x10;
    if (param_1[1] == 0) {
      return;
    }
  }
  else {
    if (*param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    lVar1 = 0x20;
    if (param_1[3] < 1) {
      return;
    }
  }
  (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)param_1 + lVar1));
  return;
}

