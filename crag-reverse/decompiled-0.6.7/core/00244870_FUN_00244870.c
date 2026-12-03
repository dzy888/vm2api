// FUN_00244870

void FUN_00244870(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = *param_1;
  if (lVar1 != -1) {
    lVar2 = param_1[1];
    lVar3 = param_1[2];
    if (lVar3 != 0) {
      lVar4 = lVar2;
      do {
        FUN_00280f50(lVar4);
        lVar4 = lVar4 + 200;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(lVar2);
      return;
    }
  }
  return;
}

