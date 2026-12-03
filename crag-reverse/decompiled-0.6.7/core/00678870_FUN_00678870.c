// FUN_00678870

void FUN_00678870(ulong *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  char acStack_1e [22];
  
  if ((*(uint *)(param_2 + 0x10) & 0x2000000) == 0) {
    if ((*(uint *)(param_2 + 0x10) & 0x4000000) == 0) {
      lVar1 = FUN_006597a0(*param_1,acStack_1e + 2);
      FUN_00659530(param_2,1,1,0,acStack_1e + lVar1 + 2,0x14 - lVar1);
      return;
    }
    uVar2 = *param_1;
    lVar1 = 0x11;
    do {
      lVar3 = lVar1;
      uVar4 = (uint)uVar2;
      uVar2 = uVar2 >> 4;
      acStack_1e[lVar3] = (&DAT_001531f0)[uVar4 & 0xf];
      lVar1 = lVar3 + -1;
    } while (uVar2 != 0);
  }
  else {
    uVar2 = *param_1;
    lVar1 = 0x11;
    do {
      lVar3 = lVar1;
      uVar4 = (uint)uVar2;
      uVar2 = uVar2 >> 4;
      acStack_1e[lVar3] = "01"[uVar4 & 0xf];
      lVar1 = lVar3 + -1;
    } while (uVar2 != 0);
  }
  FUN_00659530(param_2,1,"0x",2,acStack_1e + lVar3,0x11 - lVar1);
  return;
}

