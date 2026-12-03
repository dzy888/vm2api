// FUN_0032b0a0

byte * FUN_0032b0a0(undefined8 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte bVar11;
  
  bVar11 = *(byte *)((long)param_1 + 0x39);
  pbVar1 = (byte *)param_1[1];
  pbVar7 = (byte *)param_1[4];
  pbVar9 = (byte *)param_1[6];
  pbVar10 = (byte *)*param_1;
  do {
    pbVar4 = pbVar10;
    if ((bVar11 & 1) != 0) {
      return (byte *)0x0;
    }
    pbVar6 = pbVar7;
    pbVar2 = pbVar9;
    if (pbVar7 != (byte *)param_1[5]) {
      do {
        bVar11 = *pbVar6;
        uVar3 = (ulong)bVar11;
        if ((char)bVar11 < '\0') {
          uVar8 = bVar11 & 0x1f;
          if (bVar11 < 0xe0) {
            pbVar7 = pbVar6 + 2;
            uVar3 = (ulong)(uVar8 << 6 | pbVar6[1] & 0x3f);
          }
          else {
            uVar5 = pbVar6[2] & 0x3f | (pbVar6[1] & 0x3f) << 6;
            if (bVar11 < 0xf0) {
              pbVar7 = pbVar6 + 3;
              uVar3 = (ulong)(uVar5 | uVar8 << 0xc);
            }
            else {
              pbVar7 = pbVar6 + 4;
              uVar3 = (ulong)(pbVar6[3] & 0x3f | uVar5 << 6 | (bVar11 & 7) << 0x12);
            }
          }
        }
        else {
          pbVar7 = pbVar6 + 1;
        }
        pbVar10 = pbVar7 + ((long)pbVar2 - (long)pbVar6);
        uVar8 = (uint)uVar3;
        pbVar9 = pbVar10;
        if ((uVar8 < 0x21) && ((0x100003e00U >> (uVar3 & 0x3f) & 1) != 0)) {
LAB_0032b0f0:
          param_1[4] = pbVar7;
          param_1[6] = pbVar10;
          *param_1 = pbVar10;
          bVar11 = 0;
          goto LAB_0032b100;
        }
        if (0x84 < uVar8) {
          uVar5 = (uint)(uVar3 >> 8);
          if (uVar5 < 0x20) {
            if ((uVar3 & 0xffffff00) == 0) {
              bVar11 = (&DAT_0018d693)[uVar3 & 0xff];
            }
            else {
              if (uVar5 != 0x16) goto LAB_0032b147;
              bVar11 = uVar8 == 0x1680;
            }
          }
          else if (uVar5 == 0x20) {
            bVar11 = (byte)(&DAT_0018d693)[uVar3 & 0xff] >> 1;
          }
          else {
            if (uVar5 != 0x30) goto LAB_0032b147;
            bVar11 = uVar8 == 0x3000;
          }
          if ((bVar11 & 1) != 0) goto LAB_0032b0f0;
        }
LAB_0032b147:
        pbVar6 = pbVar7;
        pbVar2 = pbVar10;
      } while (pbVar7 != (byte *)param_1[5]);
      param_1[4] = pbVar7;
      param_1[6] = pbVar10;
    }
    *(undefined1 *)((long)param_1 + 0x39) = 1;
    bVar11 = 1;
    pbVar2 = pbVar1;
    pbVar10 = pbVar4;
    if ((*(char *)(param_1 + 7) == '\0') && (pbVar1 == pbVar4)) {
      return (byte *)0x0;
    }
LAB_0032b100:
    if (pbVar2 != pbVar4) {
      return pbVar4 + param_1[2];
    }
  } while( true );
}

