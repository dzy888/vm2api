// FUN_003f7b20

void FUN_003f7b20(undefined8 *param_1,long *param_2,long param_3,long param_4)

{
  long *plVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  bool bVar16;
  byte bVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  long local_80;
  long local_78;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (param_3 != 0) {
    lVar7 = param_3;
    local_78 = param_4;
    while( true ) {
      uVar5 = *(ushort *)(lVar7 + 0x272);
      lVar11 = (ulong)((uint)uVar5 * 8) * 3;
      uVar14 = 0xffffffffffffffff;
      lVar15 = lVar7 + 0x168;
      do {
        if (lVar11 == 0) {
          uVar14 = (ulong)uVar5;
          goto LAB_003f7bf5;
        }
        uVar8 = *(ulong *)(lVar15 + 0x10);
        lVar12 = uVar8 - 0xb;
        if (10 < uVar8) {
          uVar8 = 0xb;
        }
        iVar6 = (*(code *)PTR_memcmp_00713af0)("server_name",*(undefined8 *)(lVar15 + 8),uVar8);
        lVar12 = -lVar12;
        if (iVar6 != 0) {
          lVar12 = (long)iVar6;
        }
        uVar14 = uVar14 + 1;
        lVar11 = lVar11 + -0x18;
        lVar15 = lVar15 + 0x18;
      } while ((char)((0 < lVar12) - (lVar12 < 0)) == '\x01');
      if (0 < lVar12 == lVar12 < 0) break;
LAB_003f7bf5:
      bVar16 = local_78 == 0;
      local_78 = local_78 + -1;
      if (bVar16) goto LAB_003f7c46;
      lVar7 = *(long *)(lVar7 + 0x278 + uVar14 * 8);
    }
    if (*(char *)(lVar7 + uVar14 * 0x20) == '\x03') {
      lVar7 = lVar7 + uVar14 * 0x20;
      plVar1 = *(long **)(lVar7 + 0x10);
      lVar7 = *(long *)(lVar7 + 0x18);
      if (lVar7 == 10) {
        if ((short)plVar1[1] == 0x696e && *plVar1 == 0x696d656767617263) goto LAB_003f7c7d;
      }
      else if ((lVar7 == 4) && ((int)*plVar1 == 0x67617263)) {
LAB_003f7c7d:
        local_80 = param_4;
        goto LAB_003f7c8e;
      }
    }
  }
LAB_003f7c46:
  *param_1 = 0xffffffffffffffff;
  return;
LAB_003f7f61:
  FUN_006521e0(&local_48,*(undefined8 *)(lVar12 + -0x10 + uVar10 * -0x30),
               *(undefined8 *)(lVar12 + -8 + uVar10 * -0x30));
  goto LAB_003f7f7d;
LAB_003f7c8e:
  uVar5 = *(ushort *)(param_3 + 0x272);
  lVar7 = (ulong)((uint)uVar5 * 8) * 3;
  uVar14 = 0xffffffffffffffff;
  lVar11 = param_3 + 0x168;
  do {
    if (lVar7 == 0) {
      uVar14 = (ulong)uVar5;
      goto LAB_003f7d18;
    }
    uVar8 = *(ulong *)(lVar11 + 0x10);
    lVar15 = uVar8 - 9;
    if (8 < uVar8) {
      uVar8 = 9;
    }
    iVar6 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016c826,*(undefined8 *)(lVar11 + 8),uVar8);
    lVar15 = -lVar15;
    if (iVar6 != 0) {
      lVar15 = (long)iVar6;
    }
    uVar14 = uVar14 + 1;
    lVar7 = lVar7 + -0x18;
    lVar11 = lVar11 + 0x18;
  } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
  if (0 < lVar15 != lVar15 < 0) {
LAB_003f7d18:
    bVar16 = local_80 == 0;
    local_80 = local_80 + -1;
    if (bVar16) goto LAB_003f7f56;
    param_3 = *(long *)(param_3 + 0x278 + uVar14 * 8);
    goto LAB_003f7c8e;
  }
  if ((*(char *)(param_3 + uVar14 * 0x20) == '\x03') && (param_2[3] != 0)) {
    param_3 = param_3 + uVar14 * 0x20;
    uVar2 = *(undefined8 *)(param_3 + 0x10);
    lVar7 = *(long *)(param_3 + 0x18);
    lVar11 = param_2[4];
    lVar15 = param_2[5];
    uVar8 = FUN_0032d3b0(lVar11,lVar15,uVar2,lVar7);
    lVar12 = *param_2;
    uVar14 = param_2[1];
    bVar17 = (byte)(uVar8 >> 0x39);
    auVar18 = ZEXT216(CONCAT11(bVar17,bVar17));
    auVar18 = pshuflw(auVar18,auVar18,0);
    lVar9 = 0;
    while( true ) {
      uVar8 = uVar8 & uVar14;
      auVar23 = *(undefined1 (*) [16])(lVar12 + uVar8);
      auVar19[0] = -(auVar23[0] == auVar18[0]);
      auVar19[1] = -(auVar23[1] == auVar18[1]);
      auVar19[2] = -(auVar23[2] == auVar18[2]);
      auVar19[3] = -(auVar23[3] == auVar18[3]);
      auVar19[4] = -(auVar23[4] == auVar18[4]);
      auVar19[5] = -(auVar23[5] == auVar18[5]);
      auVar19[6] = -(auVar23[6] == auVar18[6]);
      auVar19[7] = -(auVar23[7] == auVar18[7]);
      auVar19[8] = -(auVar23[8] == auVar18[0]);
      auVar19[9] = -(auVar23[9] == auVar18[1]);
      auVar19[10] = -(auVar23[10] == auVar18[2]);
      auVar19[0xb] = -(auVar23[0xb] == auVar18[3]);
      auVar19[0xc] = -(auVar23[0xc] == auVar18[4]);
      auVar19[0xd] = -(auVar23[0xd] == auVar18[5]);
      auVar19[0xe] = -(auVar23[0xe] == auVar18[6]);
      auVar19[0xf] = -(auVar23[0xf] == auVar18[7]);
      uVar5 = (ushort)(SUB161(auVar19 >> 7,0) & 1) | (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar19 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar19 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar19 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar19 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar19 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar19 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar19 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar19 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar19 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar19 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe | (ushort)(auVar19[0xf] >> 7) << 0xf;
      uVar13 = (uint)uVar5;
      if (uVar5 != 0) {
        do {
          uVar3 = 0;
          for (uVar4 = uVar13; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
            uVar3 = uVar3 + 1;
          }
          uVar10 = uVar3 + uVar8 & uVar14;
          if ((lVar7 == *(long *)(lVar12 + -0x20 + uVar10 * -0x30)) &&
             (iVar6 = (*(code *)PTR_bcmp_00713b08)
                                (uVar2,*(undefined8 *)(uVar10 * -0x30 + lVar12 + -0x28),lVar7),
             iVar6 == 0)) goto LAB_003f7f61;
          uVar5 = (ushort)(uVar13 - 1) & (ushort)uVar13;
          uVar13 = CONCAT22((short)(uVar13 - 1 >> 0x10),uVar5);
        } while (uVar5 != 0);
      }
      auVar21[0] = -(auVar23[0] == -1);
      auVar21[1] = -(auVar23[1] == -1);
      auVar21[2] = -(auVar23[2] == -1);
      auVar21[3] = -(auVar23[3] == -1);
      auVar21[4] = -(auVar23[4] == -1);
      auVar21[5] = -(auVar23[5] == -1);
      auVar21[6] = -(auVar23[6] == -1);
      auVar21[7] = -(auVar23[7] == -1);
      auVar21[8] = -(auVar23[8] == -1);
      auVar21[9] = -(auVar23[9] == -1);
      auVar21[10] = -(auVar23[10] == -1);
      auVar21[0xb] = -(auVar23[0xb] == -1);
      auVar21[0xc] = -(auVar23[0xc] == -1);
      auVar21[0xd] = -(auVar23[0xd] == -1);
      auVar21[0xe] = -(auVar23[0xe] == -1);
      auVar21[0xf] = -(auVar23[0xf] == -1);
      if ((((((((((((((((SUB161(auVar21 >> 7,0) & 1) != 0 || (SUB161(auVar21 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar21 >> 0x17,0) & 1) != 0) || (SUB161(auVar21 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar21 >> 0x27,0) & 1) != 0) || (SUB161(auVar21 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar21 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar21 >> 0x3f,0) & 1) != 0) || (SUB161(auVar21 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar21 >> 0x4f,0) & 1) != 0) || (SUB161(auVar21 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar21 >> 0x5f,0) & 1) != 0) || (SUB161(auVar21 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar21 >> 0x6f,0) & 1) != 0) || (SUB161(auVar21 >> 0x77,0) & 1) != 0) ||
          auVar21[0xf] < '\0') break;
      uVar8 = uVar8 + lVar9 + 0x10;
      lVar9 = lVar9 + 0x10;
    }
    auVar23 = FUN_005cb7e0(uVar2,lVar7);
    lVar7 = auVar23._8_8_;
    uVar8 = FUN_0032d3b0(lVar11,lVar15,auVar23._0_8_,lVar7);
    bVar17 = (byte)(uVar8 >> 0x39);
    auVar18 = ZEXT216(CONCAT11(bVar17,bVar17));
    auVar18 = pshuflw(auVar18,auVar18,0);
    lVar11 = 0;
    while( true ) {
      uVar8 = uVar8 & uVar14;
      auVar19 = *(undefined1 (*) [16])(lVar12 + uVar8);
      auVar20[0] = -(auVar19[0] == auVar18[0]);
      auVar20[1] = -(auVar19[1] == auVar18[1]);
      auVar20[2] = -(auVar19[2] == auVar18[2]);
      auVar20[3] = -(auVar19[3] == auVar18[3]);
      auVar20[4] = -(auVar19[4] == auVar18[4]);
      auVar20[5] = -(auVar19[5] == auVar18[5]);
      auVar20[6] = -(auVar19[6] == auVar18[6]);
      auVar20[7] = -(auVar19[7] == auVar18[7]);
      auVar20[8] = -(auVar19[8] == auVar18[0]);
      auVar20[9] = -(auVar19[9] == auVar18[1]);
      auVar20[10] = -(auVar19[10] == auVar18[2]);
      auVar20[0xb] = -(auVar19[0xb] == auVar18[3]);
      auVar20[0xc] = -(auVar19[0xc] == auVar18[4]);
      auVar20[0xd] = -(auVar19[0xd] == auVar18[5]);
      auVar20[0xe] = -(auVar19[0xe] == auVar18[6]);
      auVar20[0xf] = -(auVar19[0xf] == auVar18[7]);
      uVar5 = (ushort)(SUB161(auVar20 >> 7,0) & 1) | (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe | (ushort)(auVar20[0xf] >> 7) << 0xf;
      uVar13 = (uint)uVar5;
      if (uVar5 != 0) {
        do {
          uVar3 = 0;
          for (uVar4 = uVar13; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
            uVar3 = uVar3 + 1;
          }
          uVar10 = uVar3 + uVar8 & uVar14;
          if ((lVar7 == *(long *)(lVar12 + -0x20 + uVar10 * -0x30)) &&
             (iVar6 = (*(code *)PTR_bcmp_00713b08)
                                (auVar23._0_8_,*(undefined8 *)(uVar10 * -0x30 + lVar12 + -0x28),
                                 lVar7), iVar6 == 0)) goto LAB_003f7f61;
          uVar5 = (ushort)(uVar13 - 1) & (ushort)uVar13;
          uVar13 = CONCAT22((short)(uVar13 - 1 >> 0x10),uVar5);
        } while (uVar5 != 0);
      }
      auVar22[0] = -(auVar19[0] == -1);
      auVar22[1] = -(auVar19[1] == -1);
      auVar22[2] = -(auVar19[2] == -1);
      auVar22[3] = -(auVar19[3] == -1);
      auVar22[4] = -(auVar19[4] == -1);
      auVar22[5] = -(auVar19[5] == -1);
      auVar22[6] = -(auVar19[6] == -1);
      auVar22[7] = -(auVar19[7] == -1);
      auVar22[8] = -(auVar19[8] == -1);
      auVar22[9] = -(auVar19[9] == -1);
      auVar22[10] = -(auVar19[10] == -1);
      auVar22[0xb] = -(auVar19[0xb] == -1);
      auVar22[0xc] = -(auVar19[0xc] == -1);
      auVar22[0xd] = -(auVar19[0xd] == -1);
      auVar22[0xe] = -(auVar19[0xe] == -1);
      auVar22[0xf] = -(auVar19[0xf] == -1);
      if ((((((((((((((((SUB161(auVar22 >> 7,0) & 1) != 0 || (SUB161(auVar22 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar22 >> 0x17,0) & 1) != 0) || (SUB161(auVar22 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar22 >> 0x27,0) & 1) != 0) || (SUB161(auVar22 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar22 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar22 >> 0x3f,0) & 1) != 0) || (SUB161(auVar22 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar22 >> 0x4f,0) & 1) != 0) || (SUB161(auVar22 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar22 >> 0x5f,0) & 1) != 0) || (SUB161(auVar22 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar22 >> 0x6f,0) & 1) != 0) || (SUB161(auVar22 >> 0x77,0) & 1) != 0) ||
          auVar22[0xf] < '\0') break;
      uVar8 = uVar8 + lVar11 + 0x10;
      lVar11 = lVar11 + 0x10;
    }
  }
LAB_003f7f56:
  local_48 = 0xffffffffffffffff;
LAB_003f7f7d:
  param_1[2] = local_38;
  *param_1 = local_48;
  param_1[1] = local_40;
  return;
}

