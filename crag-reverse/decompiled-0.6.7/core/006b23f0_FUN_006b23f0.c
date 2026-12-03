// FUN_006b23f0

void FUN_006b23f0(undefined2 *param_1,long *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  long lVar6;
  ulong uVar7;
  
  pbVar3 = (byte *)*param_2;
  lVar6 = param_2[1];
  if (lVar6 != 0) {
    pbVar1 = pbVar3 + lVar6;
    iVar4 = 0;
    uVar7 = 0;
    do {
      lVar6 = lVar6 + -1;
      pbVar5 = pbVar3 + 1;
      bVar2 = *pbVar3;
      if ((iVar4 == 0x3f) && (1 < bVar2)) {
        *param_2 = (long)pbVar5;
        param_2[1] = lVar6;
        *(undefined1 *)param_1 = 6;
        return;
      }
      uVar7 = uVar7 | (ulong)(bVar2 & 0x7f) << ((byte)iVar4 & 0x3f);
      if (-1 < (char)bVar2) {
        *param_2 = (long)pbVar5;
        param_2[1] = lVar6;
        *(ulong *)(param_1 + 4) = uVar7;
        *(undefined1 *)param_1 = 0xff;
        return;
      }
      iVar4 = iVar4 + 7;
      pbVar3 = pbVar5;
    } while (lVar6 != 0);
    *param_2 = (long)pbVar1;
    param_2[1] = 0;
    pbVar3 = pbVar1;
  }
  *param_1 = 0x13;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(byte **)(param_1 + 4) = pbVar3;
  return;
}

