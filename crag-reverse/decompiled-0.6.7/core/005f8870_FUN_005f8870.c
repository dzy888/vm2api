// FUN_005f8870

bool FUN_005f8870(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  byte bVar5;
  
  if (param_2 != param_4) {
    return false;
  }
  if (param_2 == 0) {
    bVar5 = 1;
  }
  else {
    bVar5 = 1;
    lVar4 = 0;
    do {
      lVar1 = lVar4 + 1;
      bVar2 = FUN_00660d10(*(char *)(param_1 + lVar4) == *(char *)(param_3 + lVar4));
      bVar5 = bVar5 & bVar2;
      lVar4 = lVar1;
    } while (param_2 != lVar1);
  }
  cVar3 = FUN_00660d10(bVar5);
  return cVar3 != '\0';
}

