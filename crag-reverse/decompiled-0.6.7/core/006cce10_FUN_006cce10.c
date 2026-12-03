// FUN_006cce10

void FUN_006cce10(ulong *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  char *pcVar4;
  uint uVar5;
  ulong uVar6;
  char *pcVar7;
  long lVar8;
  bool bVar9;
  char acStack_2e [22];
  
  if ((*(uint *)(param_2 + 0x10) & 0x2000000) == 0) {
    uVar2 = *param_1;
    if ((*(uint *)(param_2 + 0x10) & 0x4000000) == 0) {
      uVar6 = -uVar2;
      if ((long)-uVar2 < 0) {
        uVar6 = uVar2;
      }
      bVar9 = -1 < (long)uVar2;
      lVar1 = FUN_006597a0(uVar6,acStack_2e + 2);
      lVar8 = 0x14 - lVar1;
      pcVar7 = acStack_2e + lVar1 + 2;
      pcVar4 = (char *)0x1;
      uVar3 = 0;
      goto LAB_006ccf07;
    }
    lVar8 = 0x11;
    do {
      lVar1 = lVar8;
      uVar5 = (uint)uVar2;
      uVar2 = uVar2 >> 4;
      acStack_2e[lVar1] = (&DAT_001531f0)[uVar5 & 0xf];
      lVar8 = lVar1 + -1;
    } while (uVar2 != 0);
  }
  else {
    uVar2 = *param_1;
    lVar8 = 0x11;
    do {
      lVar1 = lVar8;
      uVar5 = (uint)uVar2;
      uVar2 = uVar2 >> 4;
      acStack_2e[lVar1] = "01"[uVar5 & 0xf];
      lVar8 = lVar1 + -1;
    } while (uVar2 != 0);
  }
  pcVar7 = acStack_2e + lVar1;
  lVar8 = 0x11 - lVar8;
  pcVar4 = "0x";
  uVar3 = 2;
  bVar9 = true;
LAB_006ccf07:
  FUN_00659530(param_2,bVar9,pcVar4,uVar3,pcVar7,lVar8);
  return;
}

