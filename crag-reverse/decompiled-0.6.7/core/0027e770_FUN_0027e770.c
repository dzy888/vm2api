// FUN_0027e770

void FUN_0027e770(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  lVar1 = param_1[4];
  lVar2 = param_1[5];
  if (lVar2 != 0) {
    lVar3 = lVar1;
    do {
      FUN_0027e190(lVar3);
      lVar3 = lVar3 + 0xd8;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  if (param_1[3] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

