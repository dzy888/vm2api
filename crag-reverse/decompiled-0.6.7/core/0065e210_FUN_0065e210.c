// FUN_0065e210

void FUN_0065e210(byte *param_1,undefined8 param_2)

{
  byte bVar1;
  long lVar2;
  byte bVar3;
  undefined1 auStack_c [2];
  undefined2 local_a;
  
  bVar1 = *param_1;
  lVar2 = 3;
  bVar3 = bVar1;
  if (9 < bVar1) {
    bVar3 = (byte)((uint)bVar1 + (uint)bVar1 * 0x28 >> 0xc);
    local_a = *(undefined2 *)(&DAT_0018c498 + (ulong)(byte)(bVar1 + bVar3 * -100) * 2);
    lVar2 = 1;
  }
  if (bVar1 == 0 || bVar3 != 0) {
    auStack_c[lVar2] = (&DAT_0018c499)[(ulong)bVar3 * 2];
    lVar2 = lVar2 + -1;
  }
  FUN_00659530(param_2,1,1,0,auStack_c + lVar2 + 1,3 - lVar2);
  return;
}

