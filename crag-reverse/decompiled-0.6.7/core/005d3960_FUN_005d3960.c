// FUN_005d3960

void FUN_005d3960(long *param_1,char *param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  
  if (param_3 != 0) {
    lVar2 = param_1[2];
    if (lVar2 == 0) {
      lVar2 = 0;
    }
    else {
      lVar1 = param_1[1];
      if ((*(char *)(lVar1 + -1 + lVar2) != '\n') && (*param_2 != '\n')) {
        if (*param_1 == lVar2) {
          FUN_002ca600(param_1,lVar2,1,1,1);
          lVar1 = param_1[1];
        }
        *(undefined1 *)(lVar1 + lVar2) = 10;
        lVar2 = lVar2 + 1;
        param_1[2] = lVar2;
      }
    }
    if ((ulong)(*param_1 - lVar2) < param_3) {
      FUN_002ca600(param_1,lVar2,param_3,1,1);
      lVar2 = param_1[2];
    }
    (*(code *)PTR_memcpy_00713ae8)(param_1[1] + lVar2,param_2);
    param_1[2] = lVar2 + param_3;
  }
  return;
}

