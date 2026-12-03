// FUN_0065dbf0

void FUN_0065dbf0(uint *param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_1e;
  undefined1 auStack_1a [10];
  
  uVar1 = *param_1;
  uVar3 = -uVar1;
  if ((int)-uVar1 < 0) {
    uVar3 = uVar1;
  }
  lVar2 = 10;
  if (999 < uVar3) {
    do {
      uVar4 = uVar3;
      *(uint *)(auStack_1a + lVar2 + -4) =
           CONCAT22(*(undefined2 *)(&DAT_0018c498 + (ulong)((uVar4 % 10000) % 100) * 2),
                    *(undefined2 *)(&DAT_0018c498 + (ulong)((uVar4 % 10000) / 100) * 2));
      lVar2 = lVar2 + -4;
      uVar3 = uVar4 / 10000;
    } while (9999999 < uVar4);
    uVar3 = uVar4 / 10000;
  }
  uVar4 = uVar3;
  if (9 < uVar3) {
    uVar4 = (uVar3 & 0xffff) / 100;
    *(undefined2 *)(auStack_1a + lVar2 + -2) =
         *(undefined2 *)(&DAT_0018c498 + (ulong)(uVar3 + uVar4 * -100 & 0xffff) * 2);
    lVar2 = lVar2 + -2;
  }
  if ((uVar1 == 0) || (uVar4 != 0)) {
    auStack_1a[lVar2 + -1] = (&DAT_0018c499)[(ulong)(uVar4 & 0xf) * 2];
    lVar2 = lVar2 + -1;
  }
  FUN_00659530(param_2,~uVar1 >> 0x1f,1,0,auStack_1a + lVar2,10 - lVar2);
  return;
}

