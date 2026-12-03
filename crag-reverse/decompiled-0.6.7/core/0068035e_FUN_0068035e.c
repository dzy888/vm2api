// FUN_0068035e

void FUN_0068035e(long *param_1,long *param_2)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar2 = param_2[2];
  lVar3 = *param_2;
  uVar4 = uVar2;
  do {
    uVar5 = uVar4;
    if ((ulong)param_2[1] <= uVar5) goto LAB_006803c8;
    cVar1 = *(char *)(lVar3 + uVar5);
    param_2[2] = uVar5 + 1;
    uVar4 = uVar5 + 1;
  } while ((byte)(cVar1 + 0x9fU) < 6 || (byte)(cVar1 - 0x30U) < 10);
  if (cVar1 == '_') {
    if ((uVar5 < uVar2) || ((uVar2 != 0 && (*(char *)(lVar3 + uVar2) < -0x40)))) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(lVar3);
    }
    *param_1 = lVar3 + uVar2;
    param_1[1] = uVar5 - uVar2;
  }
  else {
LAB_006803c8:
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = 0;
  }
  return;
}

