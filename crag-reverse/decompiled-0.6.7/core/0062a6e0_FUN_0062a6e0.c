// FUN_0062a6e0

void FUN_0062a6e0(ulong *param_1,long param_2)

{
  char *pcVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  uint uVar6;
  long lVar7;
  undefined8 uStack_30;
  char acStack_28 [24];
  
  if ((*(uint *)(param_2 + 0x10) & 0x2000000) == 0) {
    if ((*(uint *)(param_2 + 0x10) & 0x4000000) == 0) {
      uStack_30 = 0x62a713;
      lVar2 = FUN_00659e20(*param_1,acStack_28 + 4,0x14);
      lVar7 = 0x14 - lVar2;
      pcVar1 = acStack_28 + lVar2;
      pcVar5 = (char *)0x1;
      uVar4 = 0;
      goto LAB_0062a7c7;
    }
    uVar3 = *param_1;
    lVar7 = 0x11;
    do {
      lVar2 = lVar7;
      uVar6 = (uint)uVar3;
      uVar3 = uVar3 >> 4;
      acStack_28[lVar2 + 2] = (&DAT_001531f0)[uVar6 & 0xf];
      lVar7 = lVar2 + -1;
    } while (uVar3 != 0);
  }
  else {
    uVar3 = *param_1;
    lVar7 = 0x11;
    do {
      lVar2 = lVar7;
      uVar6 = (uint)uVar3;
      uVar3 = uVar3 >> 4;
      acStack_28[lVar2 + 2] = "01"[uVar6 & 0xf];
      lVar7 = lVar2 + -1;
    } while (uVar3 != 0);
  }
  pcVar1 = acStack_28 + lVar2 + -2;
  lVar7 = 0x11 - lVar7;
  pcVar5 = "0x";
  uVar4 = 2;
LAB_0062a7c7:
  uStack_30 = 0x62a7cc;
  FUN_00659530(param_2,1,pcVar5,uVar4,pcVar1 + 4,lVar7);
  return;
}

