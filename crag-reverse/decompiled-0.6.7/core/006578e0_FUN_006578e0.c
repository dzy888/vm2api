// FUN_006578e0

void FUN_006578e0(int *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  
  iVar1 = *param_2;
  if (iVar1 == 0) {
    iVar2 = param_2[1];
    uVar8 = *param_3;
    uVar3 = param_3[2];
    iVar14 = param_3[1] - iVar2;
    iVar17 = iVar14 / 0x15180 - iVar14 / -0x57400000;
    iVar14 = iVar14 + iVar17 * -0x15180;
    uVar12 = iVar14 >> 0x1f;
    iVar17 = iVar17 + uVar12;
    iVar14 = (uVar12 & 0x15180) + iVar14;
    iVar7 = (int)uVar8 >> 0xd;
    if (iVar17 == 1) {
      if ((uVar8 & 0x1ff8) < 0x16d1) {
        uVar8 = uVar8 & 0xffffe007 | (uVar8 & 0x1ff8) + 0x10;
      }
      else {
        iVar17 = 2;
        if (iVar7 - 0x3fffeU < 0xfff80002) goto LAB_00657e71;
        iVar17 = (iVar7 + 1) % 400;
        uVar8 = (iVar7 + 1) * 0x2000 | (uint)(byte)(&DAT_00178252)[(iVar17 >> 0x1f & 400U) + iVar17]
                | 0x10;
      }
    }
    else if (iVar17 == -1) {
      if ((uVar8 & 0x1ff0) < 0x11) {
        iVar17 = 2;
        if (iVar7 < -0x3fffe) goto LAB_00657e71;
        iVar11 = iVar7 + ((iVar7 + -1) / 400) * -400 + -1;
        if (""[((byte)(&DAT_00178252)[(iVar11 >> 0x1f & 400U) + iVar11] | 0x19f0) >> 3] == 0)
        goto LAB_00657e71;
        uVar8 = ((byte)(&DAT_00178252)[(iVar11 >> 0x1f & 400U) + iVar11] | 0x19f0) +
                ""[((byte)(&DAT_00178252)[(iVar11 >> 0x1f & 400U) + iVar11] | 0x19f0) >> 3] * -8 |
                (iVar7 + -1) * 0x2000;
        lVar10 = 0x10;
        lVar13 = 0xc;
        lVar16 = 8;
        lVar5 = 4;
        goto LAB_00657e60;
      }
      uVar8 = uVar8 & 0xffffe00f | (uVar8 & 0x1ff0) - 0x10;
    }
    else if (uVar8 == 0) goto LAB_00657e7c;
    lVar10 = 0x10;
    lVar13 = 0xc;
    lVar16 = 8;
    lVar5 = 4;
LAB_00657e60:
    *(uint *)((long)param_1 + lVar5) = uVar8;
    *(int *)((long)param_1 + lVar16) = iVar14;
    *(uint *)((long)param_1 + lVar13) = uVar3;
    *(int *)((long)param_1 + lVar10) = iVar2;
  }
  else if (iVar1 == 1) {
    iVar7 = param_2[1];
    iVar2 = param_2[2];
    uVar8 = *param_3;
    uVar3 = param_3[2];
    iVar11 = param_3[1] - iVar7;
    iVar14 = iVar11 / 0x15180 - iVar11 / -0x57400000;
    iVar11 = iVar11 + iVar14 * -0x15180;
    uVar12 = iVar11 >> 0x1f;
    iVar14 = iVar14 + uVar12;
    iVar4 = (int)uVar8 >> 0xd;
    if (iVar14 == 1) {
      if ((uVar8 & 0x1ff8) < 0x16d1) {
        uVar15 = uVar8 & 0xffffe007 | (uVar8 & 0x1ff8) + 0x10;
      }
      else {
        if (iVar4 - 0x3fffeU < 0xfff80002) goto LAB_00657bce;
        iVar14 = (iVar4 + 1) % 400;
        uVar15 = (iVar4 + 1) * 0x2000 |
                 (uint)(byte)(&DAT_00178252)[(iVar14 >> 0x1f & 400U) + iVar14] | 0x10;
      }
    }
    else if (iVar14 == -1) {
      if ((uVar8 & 0x1ff0) < 0x11) {
        if (-0x3ffff < iVar4) {
          iVar14 = iVar4 + ((iVar4 + -1) / 400) * -400 + -1;
          if (""[((byte)(&DAT_00178252)[(iVar14 >> 0x1f & 400U) + iVar14] | 0x19f0) >> 3] != 0) {
            uVar15 = ((byte)(&DAT_00178252)[(iVar14 >> 0x1f & 400U) + iVar14] | 0x19f0) +
                     ""[((byte)(&DAT_00178252)[(iVar14 >> 0x1f & 400U) + iVar14] | 0x19f0) >> 3] *
                     -8 | (iVar4 + -1) * 0x2000;
            goto LAB_00657ca5;
          }
        }
LAB_00657bce:
        uVar15 = 0;
      }
      else {
        uVar15 = uVar8 & 0xffffe00f | (uVar8 & 0x1ff0) - 0x10;
      }
    }
    else {
      uVar15 = uVar8;
      if (uVar8 == 0) goto LAB_00657bce;
    }
LAB_00657ca5:
    iVar14 = param_3[1] - iVar2;
    iVar17 = iVar14 / 0x15180 - iVar14 / -0x57400000;
    iVar14 = iVar14 + iVar17 * -0x15180;
    uVar9 = iVar14 >> 0x1f;
    iVar17 = iVar17 + uVar9;
    if (iVar17 == 1) {
      if ((uVar8 & 0x1ff8) < 0x16d1) {
        uVar6 = (uVar8 & 0x1ff8) + 0x10;
        uVar8 = uVar8 & 0xffffe007;
LAB_00657d1c:
        uVar8 = uVar8 | uVar6;
      }
      else {
        iVar17 = 2;
        if (iVar4 - 0x3fffeU < 0xfff80002) goto LAB_00657e71;
        iVar17 = (iVar4 + 1) % 400;
        uVar8 = (iVar4 + 1) * 0x2000 | (uint)(byte)(&DAT_00178252)[(iVar17 >> 0x1f & 400U) + iVar17]
                | 0x10;
      }
    }
    else if (iVar17 == -1) {
      if (0x10 < (uVar8 & 0x1ff0)) {
        uVar6 = (uVar8 & 0x1ff0) - 0x10;
        uVar8 = uVar8 & 0xffffe00f;
        goto LAB_00657d1c;
      }
      iVar17 = 2;
      if (iVar4 < -0x3fffe) goto LAB_00657e71;
      iVar18 = iVar4 + ((iVar4 + -1) / 400) * -400 + -1;
      if (""[((byte)(&DAT_00178252)[(iVar18 >> 0x1f & 400U) + iVar18] | 0x19f0) >> 3] == 0)
      goto LAB_00657e71;
      uVar8 = ((byte)(&DAT_00178252)[(iVar18 >> 0x1f & 400U) + iVar18] | 0x19f0) +
              ""[((byte)(&DAT_00178252)[(iVar18 >> 0x1f & 400U) + iVar18] | 0x19f0) >> 3] * -8 |
              (iVar4 + -1) * 0x2000;
    }
    else if (uVar8 == 0) goto LAB_00657e7c;
    if (uVar15 == 0) {
LAB_00657e7c:
      iVar17 = 2;
      goto LAB_00657e71;
    }
    iVar14 = (uVar9 & 0x15180) + iVar14;
    param_1[1] = uVar15;
    param_1[2] = (uVar12 & 0x15180) + iVar11;
    param_1[3] = uVar3;
    param_1[4] = iVar7;
    lVar10 = 0x20;
    lVar13 = 0x1c;
    lVar16 = 0x18;
    lVar5 = 0x14;
    goto LAB_00657e60;
  }
  iVar17 = iVar1;
LAB_00657e71:
  *param_1 = iVar17;
  return;
}

