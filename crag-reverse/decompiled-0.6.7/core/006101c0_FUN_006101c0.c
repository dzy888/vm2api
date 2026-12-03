// FUN_006101c0

undefined8 FUN_006101c0(void)

{
  byte *pbVar1;
  byte bVar2;
  char *pcVar3;
  long lVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulong uVar8;
  bool bVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  
  auVar16 = FUN_00212d70();
  lVar4 = auVar16._8_8_;
  pcVar3 = auVar16._0_8_;
  if (lVar4 == 0) {
    return 0;
  }
  if (*pcVar3 != '/') {
    return 0;
  }
  pbVar1 = (byte *)(pcVar3 + 1);
  pbVar11 = (byte *)0x0;
  bVar9 = false;
  pbVar6 = pbVar1;
  pbVar13 = (byte *)0x0;
  do {
    pbVar7 = pbVar13;
    if (bVar9) {
      return 0;
    }
    bVar9 = true;
    pbVar5 = pbVar6;
    do {
      while( true ) {
        while( true ) {
          do {
            pbVar12 = pbVar11;
            if (pbVar5 == (byte *)(pcVar3 + lVar4)) {
              uVar15 = (lVar4 + -1) - (long)pbVar7;
              pbVar6 = (byte *)(pcVar3 + lVar4);
              pbVar5 = (byte *)(lVar4 + -1);
              pbVar13 = pbVar7;
              pbVar11 = pbVar12;
              goto joined_r0x0061038f;
            }
            bVar2 = *pbVar5;
            uVar10 = (uint)bVar2;
            if ((char)bVar2 < '\0') {
              uVar14 = bVar2 & 0x1f;
              if (bVar2 < 0xe0) {
                pbVar6 = pbVar5 + 2;
                uVar10 = uVar14 << 6 | pbVar5[1] & 0x3f;
              }
              else {
                uVar10 = pbVar5[2] & 0x3f | (pbVar5[1] & 0x3f) << 6;
                if (bVar2 < 0xf0) {
                  pbVar6 = pbVar5 + 3;
                  uVar10 = uVar10 | uVar14 << 0xc;
                }
                else {
                  pbVar6 = pbVar5 + 4;
                  uVar10 = pbVar5[3] & 0x3f | uVar10 << 6 | (bVar2 & 7) << 0x12;
                }
              }
            }
            else {
              pbVar6 = pbVar5 + 1;
            }
            pbVar13 = pbVar6 + ((long)pbVar12 - (long)pbVar5);
            pbVar11 = pbVar13;
            if ((uVar10 < 0x21) && ((0x100003e00U >> ((ulong)uVar10 & 0x3f) & 1) != 0))
            goto LAB_00610210;
            pbVar5 = pbVar6;
          } while (uVar10 < 0x85);
          uVar14 = uVar10 >> 8;
          if (0x1f < uVar14) break;
          if (uVar14 == 0) {
            if (((&DAT_0018d693)[uVar10 & 0xff] & 1) != 0) goto LAB_00610210;
          }
          else if ((uVar14 == 0x16) && (uVar10 == 0x1680)) goto LAB_00610210;
        }
        if (uVar14 == 0x20) break;
        if ((uVar14 == 0x30) && (uVar10 == 0x3000)) goto LAB_00610210;
      }
    } while (((byte)(&DAT_0018d693)[uVar10 & 0xff] >> 1 & 1) == 0);
LAB_00610210:
    bVar9 = false;
    uVar15 = (long)pbVar12 - (long)pbVar7;
    pbVar5 = pbVar12;
joined_r0x0061038f:
  } while (uVar15 == 0);
  pbVar6 = pbVar1 + (long)pbVar7;
  if (uVar15 < 0x10) {
    pbVar13 = pbVar7;
    do {
      if (pbVar1[(long)pbVar13] == 0x2f) {
        return 0;
      }
      pbVar13 = pbVar13 + 1;
    } while (pbVar5 != pbVar13);
    goto LAB_0061049f;
  }
  uVar8 = ((ulong)(pbVar6 + 7) & 0xfffffffffffffff8) - (long)pbVar6;
  if (uVar8 == 0) {
    uVar8 = 0;
LAB_006103de:
    do {
      if (((0x101010101010100 -
            (*(ulong *)(pcVar3 + (long)(pbVar7 + uVar8 + 1)) ^ 0x2f2f2f2f2f2f2f2f) |
           *(ulong *)(pcVar3 + (long)(pbVar7 + uVar8 + 1))) & 0x8080808080808080 &
          (0x101010101010100 -
           (*(ulong *)(pcVar3 + (long)(pbVar7 + uVar8 + 9)) ^ 0x2f2f2f2f2f2f2f2f) |
          *(ulong *)(pcVar3 + (long)(pbVar7 + uVar8 + 9)) ^ 0x2f2f2f2f2f2f2f2f)) !=
          0x8080808080808080) break;
      uVar8 = uVar8 + 0x10;
    } while (uVar8 <= uVar15 - 0x10);
  }
  else {
    pbVar13 = pbVar7 + 1;
    do {
      if (pcVar3[(long)pbVar13] == '/') {
        return 0;
      }
      pbVar13 = pbVar13 + 1;
    } while ((byte *)(((ulong)(pbVar6 + 7) & 0xfffffffffffffff8) - (long)pcVar3) != pbVar13);
    if (uVar8 <= uVar15 - 0x10) goto LAB_006103de;
  }
  if (uVar15 != uVar8) {
    pbVar13 = pbVar7 + uVar8;
    do {
      if (pbVar1[(long)pbVar13] == 0x2f) {
        return 0;
      }
      pbVar13 = pbVar13 + 1;
    } while (pbVar5 != pbVar13);
  }
LAB_0061049f:
  if ((byte)((*pbVar6 & 0xdf) + 0xbf) < 0x1a) {
    while ((((bVar2 = pbVar1[(long)pbVar7], (byte)(bVar2 - 0x30) < 10 ||
             ((byte)((bVar2 & 0xdf) + 0xbf) < 0x1a)) || (bVar2 == 0x5f)) || (bVar2 == 0x2d))) {
      pbVar7 = pbVar7 + 1;
      if (pbVar5 == pbVar7) {
        return 1;
      }
    }
  }
  return 0;
}

