// FUN_0062f020

void FUN_0062f020(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  byte bVar4;
  
  if (param_2 == param_4) {
    if (param_2 == 0) {
      bVar4 = 1;
    }
    else {
      bVar4 = 1;
      lVar3 = 0;
      do {
        lVar1 = lVar3 + 1;
        bVar2 = FUN_00660d10(*(char *)(param_1 + lVar3) == *(char *)(param_3 + lVar3));
        bVar4 = bVar4 & bVar2;
        lVar3 = lVar1;
      } while (param_2 != lVar1);
    }
  }
  else {
    bVar4 = 0;
  }
  FUN_00660d10(bVar4);
  return;
}

