// FUN_0065db10

void FUN_0065db10(uint *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  char acStack_12 [10];
  
  if ((*(uint *)(param_2 + 0x10) & 0x2000000) == 0) {
    if ((*(uint *)(param_2 + 0x10) & 0x4000000) == 0) {
      FUN_0065dbf0();
      return;
    }
    lVar1 = 9;
    uVar4 = *param_1;
    do {
      lVar2 = lVar1;
      uVar3 = uVar4 >> 4;
      acStack_12[lVar2] = (&DAT_001531f0)[uVar4 & 0xf];
      lVar1 = lVar2 + -1;
      uVar4 = uVar3;
    } while (uVar3 != 0);
  }
  else {
    lVar1 = 9;
    uVar4 = *param_1;
    do {
      lVar2 = lVar1;
      uVar3 = uVar4 >> 4;
      acStack_12[lVar2] = "01"[uVar4 & 0xf];
      lVar1 = lVar2 + -1;
      uVar4 = uVar3;
    } while (uVar3 != 0);
  }
  FUN_00659530(param_2,1,"0x",2,acStack_12 + lVar2,9 - lVar1);
  return;
}

