// FUN_00213350

void FUN_00213350(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*param_2 == -1) {
    lVar1 = *param_3;
    if (lVar1 == -1) {
      *param_1 = -1;
      return;
    }
    if (param_3[3] != 0) {
      (*(code *)PTR_free_00713af8)(param_3[4]);
    }
    *param_1 = lVar1;
    lVar1 = param_3[2];
    param_1[1] = param_3[1];
    param_1[2] = lVar1;
  }
  else {
    param_1[2] = param_2[2];
    uVar2 = *(undefined4 *)((long)param_2 + 4);
    lVar1 = param_2[1];
    uVar3 = *(undefined4 *)((long)param_2 + 0xc);
    *(int *)param_1 = (int)*param_2;
    *(undefined4 *)((long)param_1 + 4) = uVar2;
    *(int *)(param_1 + 1) = (int)lVar1;
    *(undefined4 *)((long)param_1 + 0xc) = uVar3;
    if (*param_3 != -1) {
      if (*param_3 != 0) {
        (*(code *)PTR_free_00713af8)(param_3[1]);
      }
      if (param_3[3] != 0) {
        (*(code *)PTR_free_00713af8)(param_3[4]);
        return;
      }
    }
  }
  return;
}

