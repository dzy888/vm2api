// FUN_00617090

undefined8 FUN_00617090(long param_1,long param_2,undefined8 param_3,long param_4)

{
  undefined1 auVar1 [16];
  bool bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulong uVar9;
  ulong uVar10;
  bool bVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  long lVar21;
  bool bVar22;
  byte bVar23;
  long local_98;
  int local_48 [4];
  long local_38;
  
  local_98 = 0;
  bVar2 = false;
  do {
    lVar4 = local_98;
    FUN_006367b0(local_48);
    if (local_48[0] == 1) {
      local_98 = local_38;
      lVar21 = local_38 - lVar4;
    }
    else {
      if (bVar2) {
        return 0;
      }
      bVar2 = true;
      lVar21 = param_2 - local_98;
      if (lVar21 == 0) {
        return 0;
      }
    }
    pbVar12 = (byte *)(param_1 + lVar4);
    lVar4 = lVar21 + -1;
    pbVar7 = pbVar12;
    if ((lVar21 != 0) && (pbVar12[lVar4] == 10)) {
      lVar21 = lVar21 + -2;
      if (lVar4 == 0) {
        pbVar7 = (byte *)0x0;
      }
      else if (pbVar12[lVar21] != 0xd) {
        pbVar7 = (byte *)0x0;
      }
      if (pbVar7 == (byte *)0x0) {
        pbVar7 = pbVar12;
        lVar21 = lVar4;
      }
    }
    pbVar20 = pbVar7 + lVar21;
    pbVar15 = (byte *)0x0;
    bVar22 = false;
    pbVar13 = (byte *)0x0;
    bVar11 = false;
    pbVar8 = pbVar7;
    pbVar12 = pbVar7;
    pbVar14 = (byte *)0x0;
    do {
      pbVar16 = pbVar14;
      if (bVar11) goto LAB_006170f0;
      pbVar14 = pbVar15;
      if (pbVar8 != pbVar20) {
        do {
          bVar23 = *pbVar8;
          uVar9 = (ulong)bVar23;
          if ((char)bVar23 < '\0') {
            uVar18 = bVar23 & 0x1f;
            if (bVar23 < 0xe0) {
              pbVar12 = pbVar8 + 2;
              uVar9 = (ulong)(uVar18 << 6 | pbVar8[1] & 0x3f);
            }
            else {
              uVar19 = pbVar8[2] & 0x3f | (pbVar8[1] & 0x3f) << 6;
              if (bVar23 < 0xf0) {
                pbVar12 = pbVar8 + 3;
                uVar19 = uVar19 | uVar18 << 0xc;
              }
              else {
                pbVar12 = pbVar8 + 4;
                uVar19 = pbVar8[3] & 0x3f | uVar19 << 6 | (bVar23 & 7) << 0x12;
              }
              uVar9 = (ulong)uVar19;
            }
          }
          else {
            pbVar12 = pbVar8 + 1;
          }
          pbVar15 = pbVar12 + ((long)pbVar14 - (long)pbVar8);
          uVar18 = (uint)uVar9;
          pbVar8 = pbVar12;
          if ((uVar18 < 0x21) && ((0x100003e00U >> (uVar9 & 0x3f) & 1) != 0)) {
LAB_006171d0:
            bVar11 = false;
            lVar4 = (long)pbVar14 - (long)pbVar16;
            pbVar14 = pbVar15;
            pbVar13 = pbVar15;
            goto joined_r0x006171de;
          }
          if (0x84 < uVar18) {
            uVar19 = (uint)(uVar9 >> 8);
            if (uVar19 < 0x20) {
              if ((uVar9 & 0xffffff00) == 0) {
                bVar23 = (&DAT_0018d693)[uVar9 & 0xff];
              }
              else {
                if (uVar19 != 0x16) goto LAB_0061721c;
                bVar23 = uVar18 == 0x1680;
              }
            }
            else if (uVar19 == 0x20) {
              bVar23 = (byte)(&DAT_0018d693)[uVar9 & 0xff] >> 1;
            }
            else {
              if (uVar19 != 0x30) goto LAB_0061721c;
              bVar23 = uVar18 == 0x3000;
            }
            if ((bVar23 & 1) != 0) goto LAB_006171d0;
          }
LAB_0061721c:
          pbVar14 = pbVar15;
        } while (pbVar12 != pbVar20);
        pbVar12 = pbVar20;
      }
      bVar22 = true;
      bVar11 = true;
      lVar4 = lVar21 - (long)pbVar16;
      pbVar14 = pbVar16;
      pbVar8 = pbVar20;
joined_r0x006171de:
    } while (lVar4 == 0);
    if ((pbVar7 != (byte *)0x0) && (lVar4 == param_4)) {
      iVar3 = (*(code *)PTR_bcmp_00713b08)(pbVar7 + (long)pbVar16,param_3,param_4);
      if (iVar3 == 0) {
        do {
          pbVar14 = pbVar13;
          if (bVar22) goto LAB_006170f0;
          bVar22 = true;
          pbVar13 = pbVar12;
          do {
            while( true ) {
              while( true ) {
                do {
                  pbVar8 = pbVar15;
                  if (pbVar13 == pbVar20) {
                    uVar9 = lVar21 - (long)pbVar14;
                    pbVar12 = pbVar13;
                    pbVar15 = pbVar8;
                    pbVar13 = pbVar14;
                    goto joined_r0x006174f9;
                  }
                  bVar23 = *pbVar13;
                  uVar9 = (ulong)bVar23;
                  if ((char)bVar23 < '\0') {
                    uVar18 = bVar23 & 0x1f;
                    if (bVar23 < 0xe0) {
                      pbVar12 = pbVar13 + 2;
                      uVar9 = (ulong)(uVar18 << 6 | pbVar13[1] & 0x3f);
                    }
                    else {
                      uVar19 = pbVar13[2] & 0x3f | (pbVar13[1] & 0x3f) << 6;
                      if (bVar23 < 0xf0) {
                        pbVar12 = pbVar13 + 3;
                        uVar9 = (ulong)(uVar19 | uVar18 << 0xc);
                      }
                      else {
                        pbVar12 = pbVar13 + 4;
                        uVar9 = (ulong)(pbVar13[3] & 0x3f | uVar19 << 6 | (bVar23 & 7) << 0x12);
                      }
                    }
                  }
                  else {
                    pbVar12 = pbVar13 + 1;
                  }
                  pbVar15 = pbVar12 + ((long)pbVar8 - (long)pbVar13);
                  uVar18 = (uint)uVar9;
                  if ((uVar18 < 0x21) && ((0x100003e00U >> (uVar9 & 0x3f) & 1) != 0))
                  goto LAB_006173a0;
                  pbVar13 = pbVar12;
                } while (uVar18 < 0x85);
                uVar19 = (uint)(uVar9 >> 8);
                if (0x1f < uVar19) break;
                if (uVar19 == 0) {
                  if (((&DAT_0018d693)[uVar9 & 0xff] & 1) != 0) goto LAB_006173a0;
                }
                else if ((uVar19 == 0x16) && (uVar18 == 0x1680)) goto LAB_006173a0;
              }
              if (uVar19 == 0x20) break;
              if ((uVar19 == 0x30) && (uVar18 == 0x3000)) goto LAB_006173a0;
            }
          } while (((byte)(&DAT_0018d693)[uVar9 & 0xff] >> 1 & 1) == 0);
LAB_006173a0:
          bVar22 = false;
          uVar9 = (long)pbVar8 - (long)pbVar14;
          pbVar13 = pbVar15;
joined_r0x006174f9:
        } while (uVar9 == 0);
        bVar23 = pbVar7[(long)pbVar14];
        if ((uVar9 != 1) || ((bVar23 != 0x2b && (bVar23 != 0x2d)))) {
          uVar5 = (ulong)(bVar23 == 0x2b);
          uVar10 = uVar9 - uVar5;
          if (uVar10 < 0x11) {
            if (uVar9 == uVar5) {
              return 1;
            }
            uVar9 = 0;
            while (pbVar7[(long)(pbVar14 + uVar9 + uVar5)] - 0x30 < 10) {
              uVar9 = uVar9 + 1;
              if (uVar10 == uVar9) {
                return 1;
              }
            }
          }
          else {
            uVar17 = 0;
            uVar9 = 0;
            while( true ) {
              if (uVar10 == uVar17) {
                return 1;
              }
              auVar1._8_8_ = 0;
              auVar1._0_8_ = uVar9;
              uVar6 = SUB168(auVar1 * ZEXT816(10),0);
              if (SUB168(auVar1 * ZEXT816(10),8) != 0) break;
              uVar18 = pbVar7[(long)(pbVar14 + uVar17 + uVar5)] - 0x30;
              uVar9 = uVar6 + uVar18;
              if ((9 < uVar18) || (uVar17 = uVar17 + 1, CARRY8(uVar6,(ulong)uVar18))) break;
            }
          }
        }
      }
    }
LAB_006170f0:
    if (bVar2) {
      return 0;
    }
  } while( true );
}

