// FUN_00212d70

undefined1  [16] FUN_00212d70(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  ulong uVar5;
  uint uVar6;
  byte bVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  if (param_2 == (byte *)0x0) {
    auVar9._8_8_ = 0;
    auVar9._0_8_ = param_1;
    return auVar9;
  }
  pbVar2 = (byte *)0x0;
  pbVar4 = param_1;
  do {
    bVar7 = *pbVar4;
    uVar5 = (ulong)bVar7;
    if ((char)bVar7 < '\0') {
      uVar6 = bVar7 & 0x1f;
      if (bVar7 < 0xe0) {
        pbVar1 = pbVar4 + 2;
        uVar3 = uVar6 << 6 | pbVar4[1] & 0x3f;
      }
      else {
        uVar3 = pbVar4[2] & 0x3f | (pbVar4[1] & 0x3f) << 6;
        if (0xef < bVar7) {
          pbVar1 = pbVar4 + 4;
          uVar3 = pbVar4[3] & 0x3f | uVar3 << 6 | (bVar7 & 7) << 0x12;
          uVar5 = (ulong)uVar3;
          goto joined_r0x00212e48;
        }
        pbVar1 = pbVar4 + 3;
        uVar3 = uVar3 | uVar6 << 0xc;
      }
      uVar5 = (ulong)uVar3;
    }
    else {
      pbVar1 = pbVar4 + 1;
      uVar3 = (uint)bVar7;
    }
joined_r0x00212e48:
    if ((4 < uVar3 - 9) && (uVar6 = (uint)uVar5, uVar6 != 0x20)) {
      if (uVar6 < 0x85) goto LAB_00212edc;
      uVar3 = (uint)(uVar5 >> 8);
      if (uVar3 < 0x20) {
        if ((uVar5 & 0xffffff00) == 0) {
          bVar7 = (&DAT_0018d693)[uVar5 & 0xff];
        }
        else {
          if (uVar3 != 0x16) goto LAB_00212edc;
          bVar7 = uVar6 == 0x1680;
        }
      }
      else if (uVar3 == 0x20) {
        bVar7 = (byte)(&DAT_0018d693)[uVar5 & 0xff] >> 1;
      }
      else {
        if (uVar3 != 0x30) goto LAB_00212edc;
        bVar7 = uVar6 == 0x3000;
      }
      if ((bVar7 & 1) == 0) goto LAB_00212edc;
    }
    pbVar2 = pbVar1 + ((long)pbVar2 - (long)pbVar4);
    pbVar4 = pbVar1;
  } while (pbVar1 != param_1 + (long)param_2);
  pbVar2 = param_2;
LAB_00212edc:
  auVar8._8_8_ = (long)param_2 - (long)pbVar2;
  auVar8._0_8_ = param_1 + (long)pbVar2;
  return auVar8;
}

