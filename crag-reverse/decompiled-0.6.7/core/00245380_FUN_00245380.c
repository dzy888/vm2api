// FUN_00245380

void FUN_00245380(long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    if (lVar1 == -1) {
      lVar1 = 0x10;
      if (param_1[1] == 0) {
        return;
      }
      goto LAB_002453b4;
    }
    if (lVar1 == -2) {
      return;
    }
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  lVar1 = 0x20;
  if (param_1[3] < 1) {
    return;
  }
LAB_002453b4:
  (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)param_1 + lVar1));
  return;
}

