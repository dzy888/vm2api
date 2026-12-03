// FUN_006d5960

void FUN_006d5960(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uStack_30;
  char acStack_28 [24];
  
  uVar6 = *(ulong *)*param_1;
  if ((*(uint *)(param_2 + 0x10) & 0x2000000) == 0) {
    if ((*(uint *)(param_2 + 0x10) & 0x4000000) == 0) {
      uStack_30 = 0x6d5996;
      lVar2 = FUN_00659e20(uVar6,acStack_28 + 4,0x14);
      lVar7 = 0x14 - lVar2;
      pcVar1 = acStack_28 + lVar2;
      pcVar5 = (char *)0x1;
      uVar3 = 0;
      goto LAB_006d5a46;
    }
    lVar7 = 0x11;
    do {
      lVar2 = lVar7;
      uVar4 = (uint)uVar6;
      uVar6 = uVar6 >> 4;
      acStack_28[lVar2 + 2] = (&DAT_001531f0)[uVar4 & 0xf];
      lVar7 = lVar2 + -1;
    } while (uVar6 != 0);
  }
  else {
    lVar7 = 0x11;
    do {
      lVar2 = lVar7;
      uVar4 = (uint)uVar6;
      uVar6 = uVar6 >> 4;
      acStack_28[lVar2 + 2] = "01"[uVar4 & 0xf];
      lVar7 = lVar2 + -1;
    } while (uVar6 != 0);
  }
  pcVar1 = acStack_28 + lVar2 + -2;
  lVar7 = 0x11 - lVar7;
  pcVar5 = "0x";
  uVar3 = 2;
LAB_006d5a46:
  uStack_30 = 0x6d5a4b;
  FUN_00659530(param_2,1,pcVar5,uVar3,pcVar1 + 4,lVar7);
  return;
}

