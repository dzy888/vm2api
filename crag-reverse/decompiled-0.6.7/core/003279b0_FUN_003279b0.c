// FUN_003279b0

void FUN_003279b0(undefined8 *param_1,long *param_2,int param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  
  if (param_3 == 0) {
    lVar5 = param_2[2];
    if ((ulong)(*param_2 - lVar5) < 2) {
      FUN_002ca600(param_2,lVar5,2,1,1);
      lVar5 = param_2[2];
    }
    *(undefined2 *)(param_2[1] + lVar5) = 0xa2c;
    lVar5 = lVar5 + 2;
    param_2[2] = lVar5;
    lVar4 = param_1[2];
    pcVar3 = (code *)PTR_memcpy_00713ae8;
  }
  else {
    lVar5 = param_2[2];
    if (*param_2 == lVar5) {
      FUN_002ca600(param_2,lVar5,1,1,1);
      lVar5 = param_2[2];
    }
    *(undefined1 *)(param_2[1] + lVar5) = 10;
    lVar5 = lVar5 + 1;
    param_2[2] = lVar5;
    lVar4 = param_1[2];
    pcVar3 = (code *)PTR_memcpy_00713ae8;
  }
  PTR_memcpy_00713ae8 = pcVar3;
  if ((lVar4 != 0) && (uVar1 = param_1[1], uVar1 != 0)) {
    uVar2 = *param_1;
    do {
      if ((ulong)(*param_2 - lVar5) < uVar1) {
        FUN_002ca600(param_2,lVar5,uVar1,1,1);
        lVar5 = param_2[2];
      }
      (*pcVar3)(param_2[1] + lVar5,uVar2,uVar1);
      lVar5 = lVar5 + uVar1;
      param_2[2] = lVar5;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  return;
}

