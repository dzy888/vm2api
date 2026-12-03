// FUN_002132a0

void FUN_002132a0(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  if (*param_2 == -1) {
    *param_1 = -1;
  }
  else {
    lVar1 = param_2[3];
    lVar2 = param_2[4];
    lVar3 = param_2[6];
    lVar4 = param_2[7];
    lVar5 = param_2[0xc];
    lVar6 = param_2[0xd];
    if (*param_2 != 0) {
      (*(code *)PTR_free_00713af8)(param_2[1]);
    }
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(lVar2);
    }
    if (lVar3 != 0) {
      (*(code *)PTR_free_00713af8)(lVar4);
    }
    if (0 < lVar5) {
      (*(code *)PTR_free_00713af8)(lVar6);
    }
    param_1[2] = param_2[0xb];
    lVar1 = param_2[10];
    *param_1 = param_2[9];
    param_1[1] = lVar1;
  }
  return;
}

