// FUN_0062a590

void FUN_0062a590(byte *param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  undefined8 in_RAX;
  long lVar3;
  long lVar4;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if ((*(uint *)(param_2 + 0x10) & 0x2000000) == 0) {
    if ((*(uint *)(param_2 + 0x10) & 0x4000000) == 0) {
      bVar1 = *param_1;
      lVar3 = 3;
      bVar2 = bVar1;
      local_8 = in_RAX;
      if (9 < bVar1) {
        bVar2 = (byte)((uint)bVar1 + (uint)bVar1 * 0x28 >> 0xc);
        local_8._6_2_ = (undefined2)((ulong)in_RAX >> 0x30);
        local_8._0_6_ =
             CONCAT24(*(undefined2 *)(&DAT_0018c498 + (ulong)(byte)(bVar1 + bVar2 * -100) * 2),
                      (int)in_RAX);
        lVar3 = 1;
      }
      if (bVar1 == 0 || bVar2 != 0) {
        *(undefined1 *)((long)&local_8 + lVar3 + 2) = (&DAT_0018c499)[(ulong)bVar2 * 2];
        lVar3 = lVar3 + -1;
      }
      uStack_10 = 0x62a631;
      FUN_00659530(param_2,1,1,0,(long)&local_8 + lVar3 + 3,3 - lVar3);
      return;
    }
    lVar3 = 3;
    bVar1 = *param_1;
    do {
      lVar4 = lVar3;
      bVar2 = bVar1 >> 4;
      *(undefined *)((long)&local_8 + lVar4 + 4) = (&DAT_001531f0)[bVar1 & 0xf];
      lVar3 = lVar4 + -1;
      bVar1 = bVar2;
    } while (bVar2 != 0);
    lVar4 = lVar4 + -4;
  }
  else {
    lVar3 = 3;
    bVar1 = *param_1;
    do {
      lVar4 = lVar3;
      bVar2 = bVar1 >> 4;
      *(char *)((long)&uStack_10 + lVar4 + 7) = "01"[bVar1 & 0xf];
      lVar3 = lVar4 + -1;
      bVar1 = bVar2;
    } while (bVar2 != 0);
    lVar4 = lVar4 + -9;
  }
  uStack_10 = 0x62a6db;
  FUN_00659530(param_2,1,"0x",2,(long)register0x00000020 + lVar4,3 - lVar3);
  return;
}

