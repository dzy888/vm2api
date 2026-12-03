// FUN_00212fa0

bool FUN_00212fa0(long param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  
  lVar5 = param_2 + param_1;
  while (lVar4 = lVar5, param_1 != lVar4) {
    uVar3 = (uint)*(char *)(lVar4 + -1);
    if ((int)uVar3 < 0) {
      bVar1 = *(byte *)(lVar4 + -2);
      if ((char)bVar1 < -0x40) {
        bVar2 = *(byte *)(lVar4 + -3);
        if ((char)bVar2 < -0x40) {
          lVar5 = lVar4 + -4;
          uVar6 = bVar2 & 0x3f | (*(byte *)(lVar4 + -4) & 7) << 6;
        }
        else {
          lVar5 = lVar4 + -3;
          uVar6 = bVar2 & 0xf;
        }
        uVar6 = bVar1 & 0x3f | uVar6 << 6;
      }
      else {
        lVar5 = lVar4 + -2;
        uVar6 = bVar1 & 0x1f;
      }
      uVar3 = uVar3 & 0x3f | uVar6 << 6;
    }
    else {
      lVar5 = lVar4 + -1;
    }
    if ((uVar3 == 0x2d) || (uVar3 == 0x2b)) break;
  }
  return param_1 != lVar4;
}

