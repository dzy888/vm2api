// FUN_00628a80

void FUN_00628a80(long *param_1,long param_2,ulong param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  lVar6 = param_1[2];
  if (*param_1 == lVar6) {
    FUN_002ca600(param_1,lVar6,1,1,1);
    lVar6 = param_1[2];
  }
  *(undefined1 *)(param_1[1] + lVar6) = 0x22;
  lVar6 = lVar6 + 1;
  param_1[2] = lVar6;
  do {
    uVar5 = 0xffffffffffffffff;
    do {
      if (uVar5 - param_3 == -1) {
        if (param_3 != 0) {
          if ((ulong)(*param_1 - lVar6) < param_3) {
            FUN_002ca600(param_1,lVar6,param_3,1,1);
            lVar6 = param_1[2];
          }
          (*(code *)PTR_memcpy_00713ae8)(param_1[1] + lVar6,param_2);
          lVar6 = lVar6 + param_3;
          param_1[2] = lVar6;
        }
        if (*param_1 == lVar6) {
          FUN_002ca600(param_1,lVar6,1,1,1);
          lVar6 = param_1[2];
        }
        *(undefined1 *)(param_1[1] + lVar6) = 0x22;
        param_1[2] = lVar6 + 1;
        return;
      }
      bVar1 = *(byte *)(param_2 + 1 + uVar5);
      cVar2 = "uuuuuuuubtnufruuuuuuuuuuuuuuuuuu"[bVar1];
      uVar5 = uVar5 + 1;
    } while (cVar2 == '\0');
    if (uVar5 != 0) {
      if ((ulong)(*param_1 - lVar6) < uVar5) {
        FUN_002ca600(param_1,lVar6,uVar5,1,1);
        lVar6 = param_1[2];
      }
      (*(code *)PTR_memcpy_00713ae8)(param_1[1] + lVar6,param_2,uVar5);
      lVar6 = lVar6 + uVar5;
      param_1[2] = lVar6;
    }
    param_2 = param_2 + uVar5 + 1;
    param_3 = param_3 + ~uVar5;
    if (cVar2 == 'u') {
      cVar2 = "01"[bVar1 >> 4];
      cVar3 = "01"[bVar1 & 0xf];
      if ((ulong)(*param_1 - lVar6) < 6) {
        FUN_002ca600(param_1,lVar6,6,1,1);
        lVar6 = param_1[2];
      }
      lVar4 = param_1[1];
      *(undefined4 *)(lVar4 + lVar6) = 0x3030755c;
      *(char *)(lVar4 + 4 + lVar6) = cVar2;
      *(char *)(lVar4 + 5 + lVar6) = cVar3;
      lVar6 = lVar6 + 6;
      param_1[2] = lVar6;
    }
    else {
      if ((ulong)(*param_1 - lVar6) < 2) {
        FUN_002ca600(param_1,lVar6,2,1,1);
        lVar6 = param_1[2];
      }
      lVar4 = param_1[1];
      *(undefined1 *)(lVar4 + lVar6) = 0x5c;
      *(char *)(lVar4 + 1 + lVar6) = cVar2;
      lVar6 = lVar6 + 2;
      param_1[2] = lVar6;
    }
  } while( true );
}

