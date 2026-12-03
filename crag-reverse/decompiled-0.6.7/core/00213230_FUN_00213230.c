// FUN_00213230

void FUN_00213230(long *param_1,int param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if (param_2 == 0) {
    *param_1 = -2;
    if (*param_3 == -1) {
      lVar5 = 0x10;
      if (param_3[1] != 0) goto LAB_0021328c;
    }
    else {
      if (*param_3 != 0) {
        (*(code *)PTR_free_00713af8)(param_3[1]);
      }
      lVar5 = 0x20;
      if (0 < param_3[3]) {
LAB_0021328c:
        (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)param_3 + lVar5));
        return;
      }
    }
  }
  else {
    lVar5 = *param_3;
    lVar1 = param_3[1];
    lVar2 = param_3[2];
    lVar3 = param_3[3];
    lVar4 = param_3[5];
    param_1[4] = param_3[4];
    param_1[5] = lVar4;
    param_1[2] = lVar2;
    param_1[3] = lVar3;
    *param_1 = lVar5;
    param_1[1] = lVar1;
  }
  return;
}

