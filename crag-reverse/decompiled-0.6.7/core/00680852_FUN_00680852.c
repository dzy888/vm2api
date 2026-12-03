// FUN_00680852

undefined8 FUN_00680852(long *param_1)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  
  lVar3 = *param_1;
  if (lVar3 != 0) {
    lVar4 = 0;
    do {
      uVar1 = param_1[2];
      if ((uVar1 < (ulong)param_1[1]) && (*(char *)(lVar3 + uVar1) == 'E')) {
        param_1[2] = uVar1 + 1;
        return 0;
      }
      bVar5 = lVar4 != 0;
      lVar4 = lVar4 + -1;
      if ((((bVar5) && (param_1[4] != 0)) &&
          (cVar2 = FUN_00658b40(param_1[4],", ",2), cVar2 != '\0')) ||
         (cVar2 = FUN_0067f9b6(param_1,1), cVar2 != '\0')) {
        return 1;
      }
      lVar3 = *param_1;
    } while (lVar3 != 0);
  }
  return 0;
}

