// FUN_006bc530

void FUN_006bc530(byte *param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  char acStack_11 [5];
  undefined2 local_c;
  
  if ((*(uint *)(param_2 + 0x10) & 0x2000000) == 0) {
    if ((*(uint *)(param_2 + 0x10) & 0x4000000) == 0) {
      bVar1 = *param_1;
      lVar3 = 3;
      bVar2 = bVar1;
      if (9 < bVar1) {
        bVar2 = (byte)((uint)bVar1 + (uint)bVar1 * 0x28 >> 0xc);
        local_c = *(undefined2 *)(&DAT_0018c498 + (ulong)(byte)(bVar1 + bVar2 * -100) * 2);
        lVar3 = 1;
      }
      if (bVar1 == 0 || bVar2 != 0) {
        acStack_11[lVar3 + 3] = (&DAT_0018c499)[(ulong)bVar2 * 2];
        lVar3 = lVar3 + -1;
      }
      FUN_00659530(param_2,1,1,0,acStack_11 + lVar3 + 4,3 - lVar3);
      return;
    }
    lVar3 = 3;
    bVar1 = *param_1;
    do {
      lVar4 = lVar3;
      bVar2 = bVar1 >> 4;
      acStack_11[lVar4] = (&DAT_001531f0)[bVar1 & 0xf];
      lVar3 = lVar4 + -1;
      bVar1 = bVar2;
    } while (bVar2 != 0);
    lVar4 = lVar4 + -0x11;
  }
  else {
    lVar3 = 3;
    bVar1 = *param_1;
    do {
      lVar4 = lVar3;
      bVar2 = bVar1 >> 4;
      acStack_11[lVar4 + 5] = "01"[bVar1 & 0xf];
      lVar3 = lVar4 + -1;
      bVar1 = bVar2;
    } while (bVar2 != 0);
    lVar4 = lVar4 + -0xc;
  }
  FUN_00659530(param_2,1,"0x",2,acStack_11 + lVar4 + 0x11,3 - lVar3);
  return;
}

