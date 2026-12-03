// FUN_006be020

void FUN_006be020(ulong param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  char acStack_26 [22];
  
  if ((*(uint *)(param_2 + 0x10) & 0x2000000) == 0) {
    if ((*(uint *)(param_2 + 0x10) & 0x4000000) == 0) {
      lVar1 = FUN_006597a0(param_1,acStack_26 + 2);
      lVar6 = 0x14 - lVar1;
      pcVar5 = acStack_26 + lVar1 + 2;
      pcVar4 = (char *)0x1;
      uVar2 = 0;
      goto LAB_006be0f6;
    }
    lVar6 = 0x11;
    do {
      lVar1 = lVar6;
      uVar3 = (uint)param_1;
      param_1 = param_1 >> 4;
      acStack_26[lVar1] = (&DAT_001531f0)[uVar3 & 0xf];
      lVar6 = lVar1 + -1;
    } while (param_1 != 0);
  }
  else {
    lVar6 = 0x11;
    do {
      lVar1 = lVar6;
      uVar3 = (uint)param_1;
      param_1 = param_1 >> 4;
      acStack_26[lVar1] = "01"[uVar3 & 0xf];
      lVar6 = lVar1 + -1;
    } while (param_1 != 0);
  }
  pcVar5 = acStack_26 + lVar1;
  lVar6 = 0x11 - lVar6;
  pcVar4 = "0x";
  uVar2 = 2;
LAB_006be0f6:
  FUN_00659530(param_2,1,pcVar4,uVar2,pcVar5,lVar6);
  return;
}

