// FUN_005658b0

undefined * FUN_005658b0(byte *param_1,long param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  
  if (param_2 != 0) {
    pbVar4 = param_1 + param_2;
    do {
      bVar2 = *param_1;
      if ((char)bVar2 < '\0') {
        uVar3 = bVar2 & 0x1f;
        pbVar1 = param_1 + 1;
        if (bVar2 < 0xe0) {
          param_1 = param_1 + 2;
          uVar5 = uVar3 << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar5 = param_1[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar2 < 0xf0) {
            param_1 = param_1 + 3;
            uVar5 = uVar5 | uVar3 << 0xc;
          }
          else {
            pbVar1 = param_1 + 3;
            param_1 = param_1 + 4;
            uVar5 = *pbVar1 & 0x3f | uVar5 << 6 | (bVar2 & 7) << 0x12;
          }
        }
      }
      else {
        param_1 = param_1 + 1;
        uVar5 = (uint)bVar2;
      }
      if ((4 < uVar5 - 9) && (uVar5 != 0x20)) {
        if (0x84 < uVar5) {
          uVar3 = uVar5 >> 8;
          if (uVar3 < 0x20) {
            if (uVar3 == 0) {
              bVar2 = (&DAT_0018d693)[uVar5 & 0xff];
joined_r0x005659e4:
              if ((bVar2 & 1) != 0) goto LAB_005658d0;
            }
            else if ((uVar3 == 0x16) && (uVar5 == 0x1680)) goto LAB_005658d0;
          }
          else {
            if (uVar3 == 0x20) {
              bVar2 = (byte)(&DAT_0018d693)[uVar5 & 0xff] >> 1;
              goto joined_r0x005659e4;
            }
            if ((uVar3 == 0x30) && (uVar5 == 0x3000)) goto LAB_005658d0;
          }
        }
        if ((uVar5 != 0xfeff) && (uVar5 != 0x200b)) {
          return &DAT_0018d601;
        }
      }
LAB_005658d0:
    } while (param_1 != pbVar4);
  }
  return (undefined *)0x0;
}

