// FUN_0065ab10

/* WARNING: Removing unreachable block (ram,0x0065ab9f) */

ulong FUN_0065ab10(long *param_1)

{
  long lVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  long lVar10;
  byte *pbVar11;
  ulong uVar12;
  uint uVar13;
  ulong unaff_R14;
  ulong uVar14;
  ulong uVar15;
  bool bVar16;
  
  pbVar2 = (byte *)*param_1;
  lVar1 = param_1[1];
  if (((lVar1 != 0) && (uVar4 = *pbVar2 - 0x30, uVar4 < 10)) && (lVar10 = lVar1 + -1, lVar10 != 0))
  {
    if (pbVar2[1] - 0x30 < 10) {
      uVar7 = (pbVar2[1] - 0x30) + uVar4 * 10;
      lVar10 = lVar1 + -2;
      if (lVar10 == 0) {
LAB_0065aba4:
        pbVar9 = pbVar2 + lVar1;
        lVar10 = 0;
      }
      else if (pbVar2[2] - 0x30 < 10) {
        uVar7 = (pbVar2[2] - 0x30) + uVar7 * 10;
        lVar10 = lVar1 + -3;
        if (lVar10 == 0) goto LAB_0065aba4;
        pbVar9 = pbVar2 + 3;
        if ((byte)(*pbVar9 - 0x30) < 10) goto LAB_0065aea0;
      }
      else {
        pbVar9 = pbVar2 + 2;
      }
      if ((uVar4 == 0) || (uVar4 = uVar7, 0xff < uVar7)) goto LAB_0065aea0;
    }
    else {
      pbVar9 = pbVar2 + 1;
    }
    if ((lVar10 != 0) && ((*pbVar9 == 0x2e && (uVar6 = lVar10 - 1, uVar6 != 0)))) {
      pbVar11 = pbVar9 + 1;
      uVar7 = pbVar9[1] - 0x30;
      if (uVar7 < 10) {
        uVar12 = lVar10 - 2;
        if (uVar12 == 0) goto LAB_0065aea0;
        if (pbVar9[2] - 0x30 < 10) {
          uVar8 = (pbVar9[2] - 0x30) + uVar7 * 10;
          unaff_R14 = lVar10 - 3;
          if (unaff_R14 == 0) {
LAB_0065ac8d:
            pbVar9 = pbVar9 + lVar10;
            unaff_R14 = 0;
          }
          else if (pbVar9[3] - 0x30 < 10) {
            uVar8 = (pbVar9[3] - 0x30) + uVar8 * 10;
            unaff_R14 = lVar10 - 4;
            if (unaff_R14 == 0) goto LAB_0065ac8d;
            pbVar9 = pbVar9 + 4;
            if ((byte)(*pbVar9 - 0x30) < 10) goto LAB_0065acb5;
          }
          else {
            pbVar9 = pbVar9 + 3;
          }
          if (uVar7 == 0) goto LAB_0065acb5;
          bVar16 = uVar8 < 0x100;
          uVar12 = uVar6;
          if (bVar16) {
            pbVar11 = pbVar9;
            uVar12 = unaff_R14;
          }
          uVar7 = uVar8;
        }
        else {
          pbVar11 = pbVar9 + 2;
          bVar16 = true;
        }
      }
      else {
LAB_0065acb5:
        bVar16 = false;
        uVar12 = uVar6;
      }
      if ((((bVar16) && (uVar12 != 0)) && (*pbVar11 == 0x2e)) && (uVar6 = uVar12 - 1, uVar6 != 0)) {
        pbVar9 = pbVar11 + 1;
        uVar8 = pbVar11[1] - 0x30;
        if (uVar8 < 10) {
          uVar14 = uVar12 - 2;
          if (uVar14 == 0) goto LAB_0065aea0;
          if (pbVar11[2] - 0x30 < 10) {
            uVar13 = (pbVar11[2] - 0x30) + uVar8 * 10;
            unaff_R14 = (ulong)uVar13;
            uVar15 = uVar12 - 3;
            if (uVar15 == 0) {
LAB_0065ad65:
              pbVar11 = pbVar11 + uVar12;
              uVar15 = 0;
            }
            else if (pbVar11[3] - 0x30 < 10) {
              unaff_R14 = (ulong)((pbVar11[3] - 0x30) + uVar13 * 10);
              uVar15 = uVar12 - 4;
              if (uVar15 == 0) goto LAB_0065ad65;
              pbVar11 = pbVar11 + 4;
              if ((byte)(*pbVar11 - 0x30) < 10) goto LAB_0065ad8d;
            }
            else {
              pbVar11 = pbVar11 + 3;
            }
            if (uVar8 == 0) goto LAB_0065ad8d;
            uVar8 = (uint)unaff_R14;
            bVar16 = uVar8 < 0x100;
            uVar14 = uVar6;
            if (bVar16) {
              pbVar9 = pbVar11;
              uVar14 = uVar15;
            }
          }
          else {
            pbVar9 = pbVar11 + 2;
            bVar16 = true;
            unaff_R14 = uVar14;
          }
        }
        else {
LAB_0065ad8d:
          bVar16 = false;
          uVar14 = uVar6;
        }
        uVar13 = (uint)unaff_R14;
        if (((bVar16) && (uVar14 != 0)) && (*pbVar9 == 0x2e)) {
          if ((uVar14 - 1 == 0) || (uVar5 = pbVar9[1] - 0x30, 9 < uVar5)) {
LAB_0065ae6b:
            bVar16 = false;
LAB_0065ae6e:
            *param_1 = (long)(pbVar9 + 1);
            param_1[1] = uVar14 - 1;
          }
          else {
            if (uVar14 - 2 == 0) {
              *param_1 = (long)(pbVar9 + 2);
              param_1[1] = 0;
            }
            else {
              if (pbVar9[2] - 0x30 < 10) {
                uVar13 = (pbVar9[2] - 0x30) + uVar5 * 10;
                lVar10 = uVar14 - 3;
                if (lVar10 == 0) {
LAB_0065ae45:
                  pbVar11 = pbVar9 + uVar14;
                  lVar10 = 0;
                }
                else if (pbVar9[3] - 0x30 < 10) {
                  uVar13 = (pbVar9[3] - 0x30) + uVar13 * 10;
                  lVar10 = uVar14 - 4;
                  if (lVar10 == 0) goto LAB_0065ae45;
                  pbVar11 = pbVar9 + 4;
                  if ((byte)(*pbVar11 - 0x30) < 10) goto LAB_0065ae6b;
                }
                else {
                  pbVar11 = pbVar9 + 3;
                }
                *param_1 = (long)pbVar11;
                param_1[1] = lVar10;
                if (uVar5 == 0) goto LAB_0065ae6b;
                bVar16 = uVar13 < 0x100;
                if (!bVar16) goto LAB_0065ae6e;
                goto LAB_0065ae78;
              }
              *param_1 = (long)(pbVar9 + 2);
              param_1[1] = uVar14 - 2;
            }
            bVar16 = true;
            uVar13 = uVar5;
          }
LAB_0065ae78:
          if (bVar16) {
            pbVar2 = (byte *)(ulong)(uVar4 & 0xff |
                                    (uVar7 & 0xff) << 8 | (uVar8 & 0xff) << 0x10 | uVar13 << 0x18);
            bVar3 = 1;
            goto LAB_0065aea9;
          }
        }
      }
    }
  }
LAB_0065aea0:
  *param_1 = (long)pbVar2;
  param_1[1] = lVar1;
  bVar3 = 0;
LAB_0065aea9:
  return (long)pbVar2 << 8 | (ulong)bVar3;
}

