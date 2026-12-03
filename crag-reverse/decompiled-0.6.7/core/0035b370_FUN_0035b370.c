// FUN_0035b370

ulong FUN_0035b370(long *param_1,long param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  undefined *puVar9;
  char cVar10;
  ushort uVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  uint uVar19;
  byte bVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  if (*(char *)(param_2 + 0x38) == '\0') {
    if ((*(long *)(param_2 + 0x18) != -1) && (plVar4 = (long *)*param_1, plVar4[3] != 0)) {
      uVar5 = *(undefined8 *)(param_2 + 0x20);
      lVar14 = *(long *)(param_2 + 0x28);
      uVar13 = FUN_0032d3b0(plVar4[4],plVar4[5],uVar5,lVar14);
      puVar9 = PTR_bcmp_00713b08;
      lVar6 = *plVar4;
      uVar16 = plVar4[1];
      bVar20 = (byte)(uVar13 >> 0x39);
      auVar21 = ZEXT216(CONCAT11(bVar20,bVar20));
      auVar21 = pshuflw(auVar21,auVar21,0);
      lVar18 = 0;
      while( true ) {
        uVar13 = uVar13 & uVar16;
        auVar24 = *(undefined1 (*) [16])(lVar6 + uVar13);
        auVar22[0] = -(auVar24[0] == auVar21[0]);
        auVar22[1] = -(auVar24[1] == auVar21[1]);
        auVar22[2] = -(auVar24[2] == auVar21[2]);
        auVar22[3] = -(auVar24[3] == auVar21[3]);
        auVar22[4] = -(auVar24[4] == auVar21[4]);
        auVar22[5] = -(auVar24[5] == auVar21[5]);
        auVar22[6] = -(auVar24[6] == auVar21[6]);
        auVar22[7] = -(auVar24[7] == auVar21[7]);
        auVar22[8] = -(auVar24[8] == auVar21[0]);
        auVar22[9] = -(auVar24[9] == auVar21[1]);
        auVar22[10] = -(auVar24[10] == auVar21[2]);
        auVar22[0xb] = -(auVar24[0xb] == auVar21[3]);
        auVar22[0xc] = -(auVar24[0xc] == auVar21[4]);
        auVar22[0xd] = -(auVar24[0xd] == auVar21[5]);
        auVar22[0xe] = -(auVar24[0xe] == auVar21[6]);
        auVar22[0xf] = -(auVar24[0xf] == auVar21[7]);
        uVar11 = (ushort)(SUB161(auVar22 >> 7,0) & 1) | (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe | (ushort)(auVar22[0xf] >> 7) << 0xf
        ;
        uVar19 = (uint)uVar11;
        if (uVar11 != 0) {
          do {
            uVar7 = 0;
            for (uVar8 = uVar19; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
              uVar7 = uVar7 + 1;
            }
            uVar17 = uVar7 + uVar13 & uVar16;
            if ((lVar14 == *(long *)(lVar6 + -8 + uVar17 * -0x18)) &&
               (iVar12 = (*(code *)puVar9)(uVar5,*(undefined8 *)(uVar17 * -0x18 + lVar6 + -0x10),
                                           lVar14), iVar12 == 0)) goto LAB_0035b384;
            uVar11 = (ushort)(uVar19 - 1) & (ushort)uVar19;
            uVar19 = CONCAT22((short)(uVar19 - 1 >> 0x10),uVar11);
          } while (uVar11 != 0);
        }
        auVar23[0] = -(auVar24[0] == -1);
        auVar23[1] = -(auVar24[1] == -1);
        auVar23[2] = -(auVar24[2] == -1);
        auVar23[3] = -(auVar24[3] == -1);
        auVar23[4] = -(auVar24[4] == -1);
        auVar23[5] = -(auVar24[5] == -1);
        auVar23[6] = -(auVar24[6] == -1);
        auVar23[7] = -(auVar24[7] == -1);
        auVar23[8] = -(auVar24[8] == -1);
        auVar23[9] = -(auVar24[9] == -1);
        auVar23[10] = -(auVar24[10] == -1);
        auVar23[0xb] = -(auVar24[0xb] == -1);
        auVar23[0xc] = -(auVar24[0xc] == -1);
        auVar23[0xd] = -(auVar24[0xd] == -1);
        auVar23[0xe] = -(auVar24[0xe] == -1);
        auVar23[0xf] = -(auVar24[0xf] == -1);
        if ((((((((((((((((SUB161(auVar23 >> 7,0) & 1) != 0 || (SUB161(auVar23 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar23 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar23 >> 0x1f,0) & 1) != 0) || (SUB161(auVar23 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar23 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar23 >> 0x37,0) & 1) != 0) || (SUB161(auVar23 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar23 >> 0x47,0) & 1) != 0) || (SUB161(auVar23 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar23 >> 0x57,0) & 1) != 0) || (SUB161(auVar23 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar23 >> 0x67,0) & 1) != 0) || (SUB161(auVar23 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar23 >> 0x77,0) & 1) != 0) || auVar23[0xf] < '\0') break;
        uVar13 = uVar13 + lVar18 + 0x10;
        lVar18 = lVar18 + 0x10;
      }
    }
    lVar14 = param_1[1];
    lVar6 = param_1[2];
    auVar21 = FUN_00212ad0(*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
    uVar13 = auVar21._8_8_;
    lVar18 = auVar21._0_8_;
    auVar21 = FUN_00212ad0(lVar14,lVar6);
    uVar17 = auVar21._8_8_;
    lVar14 = auVar21._0_8_;
    uVar16 = 0;
    if ((uVar13 == 0) || (uVar17 == 0)) goto LAB_0035b386;
    if (uVar13 == uVar17) {
      if (uVar13 < 0x10) {
        uVar15 = 0;
        do {
          uVar16 = 0;
          if (uVar13 == uVar15) goto LAB_0035b601;
          pbVar1 = (byte *)(lVar18 + uVar15);
          pbVar2 = (byte *)(lVar14 + uVar15);
          uVar16 = 0;
          uVar15 = uVar15 + 1;
        } while ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) ==
                 (byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2));
      }
      else {
        uVar16 = uVar13;
        cVar10 = FUN_0021aa80(lVar18,uVar13,lVar14,uVar13);
        uVar16 = CONCAT71((int7)(uVar16 >> 8),1);
        if (cVar10 != '\0') goto LAB_0035b386;
      }
    }
    auVar21 = FUN_005cb7e0(lVar18,uVar13);
    uVar13 = auVar21._8_8_;
    auVar24 = FUN_005cb7e0(lVar14,uVar17);
    if (uVar13 == auVar24._8_8_) {
      if (0xf < uVar13) {
        uVar16 = FUN_0021aa80(auVar21._0_8_,uVar13,auVar24._0_8_,uVar13);
        return uVar16;
      }
      uVar17 = 0;
      do {
        if (uVar13 == uVar17) goto LAB_0035b601;
        bVar20 = *(byte *)(auVar21._0_8_ + uVar17);
        bVar3 = *(byte *)(auVar24._0_8_ + uVar17);
        uVar17 = uVar17 + 1;
        uVar16 = 0;
      } while ((byte)(((byte)(bVar20 + 0xbf) < 0x1a) << 5 | bVar20) ==
               (byte)(((byte)(bVar3 + 0xbf) < 0x1a) << 5 | bVar3));
      goto LAB_0035b386;
    }
  }
LAB_0035b384:
  uVar16 = 0;
LAB_0035b386:
  return uVar16 & 0xffffffff;
LAB_0035b601:
  uVar16 = CONCAT71((int7)(uVar16 >> 8),1);
  goto LAB_0035b386;
}

