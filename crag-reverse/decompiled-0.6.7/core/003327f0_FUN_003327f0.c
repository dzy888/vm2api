// FUN_003327f0

/* WARNING: Type propagation algorithm not settling */

byte FUN_003327f0(long *param_1,char *param_2)

{
  char cVar1;
  long *plVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  char *pcVar8;
  long lVar9;
  char *pcVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long *plVar21;
  long lVar22;
  undefined8 uVar23;
  bool bVar24;
  byte bVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  long local_120;
  long local_118;
  long local_110;
  long local_c0;
  long local_b8;
  long local_b0;
  undefined1 local_a8 [16];
  long *local_90;
  long local_88;
  long local_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  long local_58;
  long lStack_50;
  undefined1 local_48 [16];
  
  if (*param_2 != '\x05') {
    return 1;
  }
  lVar9 = *(long *)(param_2 + 8);
  if (lVar9 == 0) {
    return 1;
  }
  local_120 = *(long *)(param_2 + 0x10);
  lVar15 = lVar9;
  do {
    uVar6 = *(ushort *)(lVar15 + 0x272);
    lVar14 = (ulong)((uint)uVar6 * 8) * 3;
    uVar17 = 0xffffffffffffffff;
    lVar12 = lVar15 + 0x168;
    do {
      if (lVar14 == 0) {
        uVar17 = (ulong)uVar6;
        goto LAB_003328d5;
      }
      uVar11 = *(ulong *)(lVar12 + 0x10);
      lVar18 = uVar11 - 0xc;
      if (0xb < uVar11) {
        uVar11 = 0xc;
      }
      iVar7 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016cabf,*(undefined8 *)(lVar12 + 8),uVar11);
      lVar18 = -lVar18;
      if (iVar7 != 0) {
        lVar18 = (long)iVar7;
      }
      uVar17 = uVar17 + 1;
      lVar14 = lVar14 + -0x18;
      lVar12 = lVar12 + 0x18;
    } while ((char)((0 < lVar18) - (lVar18 < 0)) == '\x01');
    if (0 < lVar18 == lVar18 < 0) {
      pcVar10 = (char *)(lVar15 + uVar17 * 0x20);
      cVar1 = *pcVar10;
      goto joined_r0x0033290c;
    }
LAB_003328d5:
    bVar24 = local_120 == 0;
    local_120 = local_120 + -1;
    if (bVar24) break;
    lVar15 = *(long *)(lVar15 + 0x278 + uVar17 * 8);
  } while( true );
  local_118 = *(long *)(param_2 + 0x10);
  while( true ) {
    uVar6 = *(ushort *)(lVar9 + 0x272);
    lVar15 = (ulong)((uint)uVar6 * 8) * 3;
    uVar17 = 0xffffffffffffffff;
    lVar14 = lVar9 + 0x168;
    do {
      if (lVar15 == 0) {
        uVar17 = (ulong)uVar6;
        goto LAB_00332c28;
      }
      uVar11 = *(ulong *)(lVar14 + 0x10);
      lVar12 = uVar11 - 0xd;
      if (0xc < uVar11) {
        uVar11 = 0xd;
      }
      iVar7 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016c800,*(undefined8 *)(lVar14 + 8),uVar11);
      lVar12 = -lVar12;
      if (iVar7 != 0) {
        lVar12 = (long)iVar7;
      }
      uVar17 = uVar17 + 1;
      lVar15 = lVar15 + -0x18;
      lVar14 = lVar14 + 0x18;
    } while ((char)((0 < lVar12) - (lVar12 < 0)) == '\x01');
    if (0 < lVar12 == lVar12 < 0) break;
LAB_00332c28:
    bVar24 = local_118 == 0;
    local_118 = local_118 + -1;
    if (bVar24) {
      return 1;
    }
    lVar9 = *(long *)(lVar9 + 0x278 + uVar17 * 8);
  }
  pcVar10 = (char *)(lVar9 + uVar17 * 0x20);
  cVar1 = *pcVar10;
joined_r0x0033290c:
  if (cVar1 != '\x05') {
    return 1;
  }
  lVar9 = *(long *)(pcVar10 + 8);
  if (lVar9 != 0) {
    plVar2 = (long *)*param_1;
    lVar15 = *(long *)(pcVar10 + 0x10);
    lVar14 = lVar9;
    local_110 = lVar15;
    while( true ) {
      uVar6 = *(ushort *)(lVar14 + 0x272);
      lVar12 = (ulong)((uint)uVar6 * 8) * 3;
      uVar17 = 0xffffffffffffffff;
      lVar18 = lVar14 + 0x168;
      do {
        if (lVar12 == 0) {
          uVar17 = (ulong)uVar6;
          goto LAB_003329e8;
        }
        uVar11 = *(ulong *)(lVar18 + 0x10);
        lVar19 = uVar11 - 4;
        if (3 < uVar11) {
          uVar11 = 4;
        }
        iVar7 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b40,*(undefined8 *)(lVar18 + 8),uVar11);
        lVar19 = -lVar19;
        if (iVar7 != 0) {
          lVar19 = (long)iVar7;
        }
        uVar17 = uVar17 + 1;
        lVar12 = lVar12 + -0x18;
        lVar18 = lVar18 + 0x18;
      } while ((char)((0 < lVar19) - (lVar19 < 0)) == '\x01');
      if (0 < lVar19 == lVar19 < 0) break;
LAB_003329e8:
      bVar24 = local_110 == 0;
      local_110 = local_110 + -1;
      if (bVar24) goto LAB_00332fcd;
      lVar14 = *(long *)(lVar14 + 0x278 + uVar17 * 8);
    }
    if (*(char *)(lVar14 + uVar17 * 0x20) == '\x03') {
      lVar14 = lVar14 + uVar17 * 0x20;
      plVar21 = *(long **)(lVar14 + 0x10);
      lVar14 = *(long *)(lVar14 + 0x18);
      auVar31 = FUN_005cb7e0(plVar21,lVar14);
      lVar18 = auVar31._8_8_;
      uVar23 = auVar31._0_8_;
      lVar12 = plVar2[3];
      if (lVar12 != 0) {
        lVar19 = plVar2[4];
        lVar13 = plVar2[5];
        local_80 = lVar12;
        uVar11 = FUN_0032d3b0(lVar19,lVar13,plVar21);
        lVar22 = *plVar2;
        uVar17 = plVar2[1];
        bVar25 = (byte)(uVar11 >> 0x39);
        auVar31 = ZEXT216(CONCAT11(bVar25,bVar25));
        auVar26 = pshuflw(auVar31,auVar31,0);
        auVar31._0_8_ = auVar26._0_8_;
        auVar31._8_4_ = auVar26._0_4_;
        auVar31._12_4_ = auVar26._4_4_;
        lVar12 = 0;
        while( true ) {
          uVar11 = uVar11 & uVar17;
          auVar26 = *(undefined1 (*) [16])(lVar22 + uVar11);
          auVar27[0] = -(auVar26[0] == auVar31[0]);
          auVar27[1] = -(auVar26[1] == auVar31[1]);
          auVar27[2] = -(auVar26[2] == auVar31[2]);
          auVar27[3] = -(auVar26[3] == auVar31[3]);
          auVar27[4] = -(auVar26[4] == auVar31[4]);
          auVar27[5] = -(auVar26[5] == auVar31[5]);
          auVar27[6] = -(auVar26[6] == auVar31[6]);
          auVar27[7] = -(auVar26[7] == auVar31[7]);
          auVar27[8] = -(auVar26[8] == auVar31[8]);
          auVar27[9] = -(auVar26[9] == auVar31[9]);
          auVar27[10] = -(auVar26[10] == auVar31[10]);
          auVar27[0xb] = -(auVar26[0xb] == auVar31[0xb]);
          auVar27[0xc] = -(auVar26[0xc] == auVar31[0xc]);
          auVar27[0xd] = -(auVar26[0xd] == auVar31[0xd]);
          auVar27[0xe] = -(auVar26[0xe] == auVar31[0xe]);
          auVar27[0xf] = -(auVar26[0xf] == auVar31[0xf]);
          uVar6 = (ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar27[0xf] >> 7) << 0xf;
          uVar16 = (uint)uVar6;
          if (uVar6 != 0) {
            local_a8 = auVar31;
            local_88 = lVar12;
            local_48 = auVar26;
            do {
              uVar4 = 0;
              for (uVar5 = uVar16; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
                uVar4 = uVar4 + 1;
              }
              uVar20 = uVar4 + uVar11 & uVar17;
              if ((lVar14 == *(long *)(lVar22 + -0x20 + uVar20 * -0x30)) &&
                 (iVar7 = (*(code *)PTR_bcmp_00713b08)
                                    (plVar21,*(undefined8 *)(uVar20 * -0x30 + lVar22 + -0x28),lVar14
                                    ), iVar7 == 0)) goto LAB_00332d8e;
              uVar6 = (ushort)(uVar16 - 1) & (ushort)uVar16;
              uVar16 = CONCAT22((short)(uVar16 - 1 >> 0x10),uVar6);
              lVar12 = local_88;
              auVar31 = local_a8;
              auVar26 = local_48;
            } while (uVar6 != 0);
          }
          auVar29[0] = -(auVar26[0] == -1);
          auVar29[1] = -(auVar26[1] == -1);
          auVar29[2] = -(auVar26[2] == -1);
          auVar29[3] = -(auVar26[3] == -1);
          auVar29[4] = -(auVar26[4] == -1);
          auVar29[5] = -(auVar26[5] == -1);
          auVar29[6] = -(auVar26[6] == -1);
          auVar29[7] = -(auVar26[7] == -1);
          auVar29[8] = -(auVar26[8] == -1);
          auVar29[9] = -(auVar26[9] == -1);
          auVar29[10] = -(auVar26[10] == -1);
          auVar29[0xb] = -(auVar26[0xb] == -1);
          auVar29[0xc] = -(auVar26[0xc] == -1);
          auVar29[0xd] = -(auVar26[0xd] == -1);
          auVar29[0xe] = -(auVar26[0xe] == -1);
          auVar29[0xf] = -(auVar26[0xf] == -1);
          if ((((((((((((((((SUB161(auVar29 >> 7,0) & 1) != 0 || (SUB161(auVar29 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar29 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar29 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar29 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar29 >> 0x2f,0) & 1) != 0) || (SUB161(auVar29 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar29 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar29 >> 0x47,0) & 1) != 0) || (SUB161(auVar29 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar29 >> 0x57,0) & 1) != 0) || (SUB161(auVar29 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar29 >> 0x67,0) & 1) != 0) || (SUB161(auVar29 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar29 >> 0x77,0) & 1) != 0) || auVar29[0xf] < '\0') break;
          uVar11 = uVar11 + lVar12 + 0x10;
          lVar12 = lVar12 + 0x10;
        }
        uVar11 = FUN_0032d3b0(lVar19,lVar13,uVar23,lVar18);
        bVar25 = (byte)(uVar11 >> 0x39);
        auVar31 = ZEXT216(CONCAT11(bVar25,bVar25));
        auVar31 = pshuflw(auVar31,auVar31,0);
        lVar19 = 0;
        while( true ) {
          uVar11 = uVar11 & uVar17;
          auVar26 = *(undefined1 (*) [16])(lVar22 + uVar11);
          auVar28[0] = -(auVar26[0] == auVar31[0]);
          auVar28[1] = -(auVar26[1] == auVar31[1]);
          auVar28[2] = -(auVar26[2] == auVar31[2]);
          auVar28[3] = -(auVar26[3] == auVar31[3]);
          auVar28[4] = -(auVar26[4] == auVar31[4]);
          auVar28[5] = -(auVar26[5] == auVar31[5]);
          auVar28[6] = -(auVar26[6] == auVar31[6]);
          auVar28[7] = -(auVar26[7] == auVar31[7]);
          auVar28[8] = -(auVar26[8] == auVar31[0]);
          auVar28[9] = -(auVar26[9] == auVar31[1]);
          auVar28[10] = -(auVar26[10] == auVar31[2]);
          auVar28[0xb] = -(auVar26[0xb] == auVar31[3]);
          auVar28[0xc] = -(auVar26[0xc] == auVar31[4]);
          auVar28[0xd] = -(auVar26[0xd] == auVar31[5]);
          auVar28[0xe] = -(auVar26[0xe] == auVar31[6]);
          auVar28[0xf] = -(auVar26[0xf] == auVar31[7]);
          uVar6 = (ushort)(SUB161(auVar28 >> 7,0) & 1) | (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar28[0xf] >> 7) << 0xf;
          uVar16 = (uint)uVar6;
          if (uVar6 != 0) {
            local_a8 = auVar26;
            local_90 = plVar21;
            do {
              uVar4 = 0;
              for (uVar5 = uVar16; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
                uVar4 = uVar4 + 1;
              }
              uVar20 = uVar4 + uVar11 & uVar17;
              if ((lVar18 == *(long *)(lVar22 + -0x20 + uVar20 * -0x30)) &&
                 (iVar7 = (*(code *)PTR_bcmp_00713b08)
                                    (uVar23,*(undefined8 *)(uVar20 * -0x30 + lVar22 + -0x28),lVar18)
                 , iVar7 == 0)) goto LAB_00332d8e;
              uVar6 = (ushort)(uVar16 - 1) & (ushort)uVar16;
              uVar16 = CONCAT22((short)(uVar16 - 1 >> 0x10),uVar6);
              plVar21 = local_90;
              auVar26 = local_a8;
            } while (uVar6 != 0);
          }
          auVar30[0] = -(auVar26[0] == -1);
          auVar30[1] = -(auVar26[1] == -1);
          auVar30[2] = -(auVar26[2] == -1);
          auVar30[3] = -(auVar26[3] == -1);
          auVar30[4] = -(auVar26[4] == -1);
          auVar30[5] = -(auVar26[5] == -1);
          auVar30[6] = -(auVar26[6] == -1);
          auVar30[7] = -(auVar26[7] == -1);
          auVar30[8] = -(auVar26[8] == -1);
          auVar30[9] = -(auVar26[9] == -1);
          auVar30[10] = -(auVar26[10] == -1);
          auVar30[0xb] = -(auVar26[0xb] == -1);
          auVar30[0xc] = -(auVar26[0xc] == -1);
          auVar30[0xd] = -(auVar26[0xd] == -1);
          auVar30[0xe] = -(auVar26[0xe] == -1);
          auVar30[0xf] = -(auVar26[0xf] == -1);
          lVar12 = local_80;
          if ((((((((((((((((SUB161(auVar30 >> 7,0) & 1) != 0 || (SUB161(auVar30 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar30 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar30 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar30 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar30 >> 0x2f,0) & 1) != 0) || (SUB161(auVar30 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar30 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar30 >> 0x47,0) & 1) != 0) || (SUB161(auVar30 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar30 >> 0x57,0) & 1) != 0) || (SUB161(auVar30 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar30 >> 0x67,0) & 1) != 0) || (SUB161(auVar30 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar30 >> 0x77,0) & 1) != 0) || auVar30[0xf] < '\0') break;
          uVar11 = uVar11 + lVar19 + 0x10;
          lVar19 = lVar19 + 0x10;
        }
      }
      if ((lVar18 == lVar14) &&
         (iVar7 = (*(code *)PTR_bcmp_00713b08)(uVar23,plVar21,lVar14), iVar7 == 0)) {
LAB_00332e1e:
        if ((((lVar14 != 0xd || lVar12 == 0) ||
             (*(long *)((long)plVar21 + 5) != 0x6c6f6f745f70636d || *plVar21 != 0x70636d5f6c6c6163))
            || (pcVar8 = (char *)FUN_0022fbb0(lVar9,lVar15,"args",4), pcVar8 == (char *)0x0)) ||
           (*pcVar8 != '\x05')) goto LAB_00332fcd;
        FUN_003f7b20(&local_c0,plVar2,*(undefined8 *)(pcVar8 + 8),*(undefined8 *)(pcVar8 + 0x10));
        goto LAB_00332eb7;
      }
      if (DAT_00715260 != 0) {
        FUN_0021a409();
      }
      FUN_00528e10(&local_c0,1,0,plVar21,lVar14);
      if (local_c0 == -1) goto LAB_00332e1e;
      goto LAB_00332ec1;
    }
  }
  goto LAB_00332fcd;
LAB_00333007:
  local_120 = *(long *)(param_2 + 0x10);
  do {
    uVar6 = *(ushort *)(lVar12 + 0x272);
    lVar18 = (ulong)((uint)uVar6 * 8) * 3;
    uVar17 = 0xffffffffffffffff;
    lVar19 = lVar12 + 0x168;
    do {
      if (lVar18 == 0) {
        uVar17 = (ulong)uVar6;
        goto LAB_003330ad;
      }
      uVar11 = *(ulong *)(lVar19 + 0x10);
      lVar13 = uVar11 - 0x11;
      if (0x10 < uVar11) {
        uVar11 = 0x11;
      }
      iVar7 = (*(code *)PTR_memcmp_00713af0)("thought_signature",*(undefined8 *)(lVar19 + 8),uVar11)
      ;
      lVar13 = -lVar13;
      if (iVar7 != 0) {
        lVar13 = (long)iVar7;
      }
      uVar17 = uVar17 + 1;
      lVar18 = lVar18 + -0x18;
      lVar19 = lVar19 + 0x18;
    } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
    if (0 < lVar13 == lVar13 < 0) {
      pcVar10 = (char *)(lVar12 + uVar17 * 0x20);
      cVar1 = *pcVar10;
      goto joined_r0x00332ff8;
    }
LAB_003330ad:
    bVar24 = local_120 == 0;
    local_120 = local_120 + -1;
    if (bVar24) goto LAB_003330d4;
    lVar12 = *(long *)(lVar12 + 0x278 + uVar17 * 8);
  } while( true );
LAB_00332d8e:
  lVar9 = *(long *)(lVar22 + -8 + uVar20 * -0x30);
  if (lVar9 == 0) {
    lVar15 = 1;
  }
  else {
    uVar23 = *(undefined8 *)(lVar22 + -0x10 + uVar20 * -0x30);
    lVar15 = (*(code *)PTR_malloc_00713ae0)(lVar9);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar9);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar15,uVar23,lVar9);
  }
  local_c0 = lVar9;
  local_b8 = lVar15;
  local_b0 = lVar9;
LAB_00332eb7:
  if (local_c0 != -1) {
LAB_00332ec1:
    lVar14 = local_b0;
    lVar15 = local_b8;
    lVar9 = local_c0;
    *(undefined1 *)param_1[1] = 1;
    if ((*param_2 == '\x05') && (lVar12 = *(long *)(param_2 + 8), lVar12 != 0)) {
      local_120 = *(long *)(param_2 + 0x10);
      lVar18 = lVar12;
      do {
        uVar6 = *(ushort *)(lVar18 + 0x272);
        lVar19 = (ulong)((uint)uVar6 * 8) * 3;
        uVar17 = 0xffffffffffffffff;
        lVar13 = lVar18 + 0x168;
        do {
          if (lVar19 == 0) {
            uVar17 = (ulong)uVar6;
            goto LAB_00332fad;
          }
          uVar11 = *(ulong *)(lVar13 + 0x10);
          lVar22 = uVar11 - 0x10;
          if (0xf < uVar11) {
            uVar11 = 0x10;
          }
          iVar7 = (*(code *)PTR_memcmp_00713af0)(&DAT_00154d20,*(undefined8 *)(lVar13 + 8),uVar11);
          lVar22 = -lVar22;
          if (iVar7 != 0) {
            lVar22 = (long)iVar7;
          }
          uVar17 = uVar17 + 1;
          lVar19 = lVar19 + -0x18;
          lVar13 = lVar13 + 0x18;
        } while ((char)((0 < lVar22) - (lVar22 < 0)) == '\x01');
        if (0 < lVar22 == lVar22 < 0) {
          pcVar10 = (char *)(lVar18 + uVar17 * 0x20);
          cVar1 = *pcVar10;
          goto joined_r0x00332ff8;
        }
LAB_00332fad:
        bVar24 = local_120 == 0;
        local_120 = local_120 + -1;
        if (bVar24) goto LAB_00333007;
        lVar18 = *(long *)(lVar18 + 0x278 + uVar17 * 8);
      } while( true );
    }
LAB_003330d4:
    lVar12 = *(long *)(pcVar10 + 8);
    if (lVar12 == 0) {
LAB_003332c6:
      if (lVar9 != 0) {
        (*(code *)PTR_free_00713af8)(lVar15);
      }
      return 0;
    }
    local_120 = *(long *)(pcVar10 + 0x10);
    do {
      uVar6 = *(ushort *)(lVar12 + 0x272);
      lVar18 = (ulong)((uint)uVar6 * 8) * 3;
      uVar17 = 0xffffffffffffffff;
      lVar19 = lVar12 + 0x168;
      do {
        if (lVar18 == 0) {
          uVar17 = (ulong)uVar6;
          goto LAB_00333188;
        }
        uVar11 = *(ulong *)(lVar19 + 0x10);
        lVar13 = uVar11 - 0x10;
        if (0xf < uVar11) {
          uVar11 = 0x10;
        }
        iVar7 = (*(code *)PTR_memcmp_00713af0)(&DAT_00154d20,*(undefined8 *)(lVar19 + 8),uVar11);
        lVar13 = -lVar13;
        if (iVar7 != 0) {
          lVar13 = (long)iVar7;
        }
        uVar17 = uVar17 + 1;
        lVar18 = lVar18 + -0x18;
        lVar19 = lVar19 + 0x18;
      } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
      if (0 < lVar13 == lVar13 < 0) {
        pcVar10 = (char *)(lVar12 + uVar17 * 0x20);
        cVar1 = *pcVar10;
joined_r0x00332ff8:
        if (cVar1 == '\x03') {
          lVar12 = *(long *)(pcVar10 + 0x18);
          if (lVar12 != 0) {
            if (lVar12 < 0) {
              uVar23 = 0;
            }
            else {
              uVar3 = *(undefined8 *)(pcVar10 + 0x10);
              plVar2 = (long *)param_1[2];
              uVar23 = 1;
              lVar18 = FUN_0064f820(lVar12,1);
              if (lVar18 != 0) {
                (*(code *)PTR_memcpy_00713ae8)(lVar18,uVar3,lVar12);
                lStack_70 = lVar15;
                local_68 = lVar14;
                lVar15 = plVar2[2];
                local_78 = lVar9;
                lStack_60 = lVar12;
                local_58 = lVar18;
                lStack_50 = lVar12;
                if (lVar15 == *plVar2) {
                    /* try { // try from 00333267 to 0033326e has its CatchHandler @ 003332f7 */
                  FUN_004ea5c0(plVar2);
                }
                lVar9 = plVar2[1];
                lVar14 = lVar15 * 0x30;
                plVar21 = (long *)(lVar9 + 0x20 + lVar14);
                *plVar21 = local_58;
                plVar21[1] = lStack_50;
                plVar21 = (long *)(lVar9 + 0x10 + lVar14);
                *plVar21 = local_68;
                plVar21[1] = lStack_60;
                *(long *)(lVar9 + lVar14) = local_78;
                ((long *)(lVar9 + lVar14))[1] = lStack_70;
                plVar2[2] = lVar15 + 1;
                return 0;
              }
            }
                    /* try { // try from 003331db to 003331e5 has its CatchHandler @ 0033330f */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(uVar23,lVar12);
          }
        }
        goto LAB_003332c6;
      }
LAB_00333188:
      bVar24 = local_120 == 0;
      local_120 = local_120 + -1;
      if (bVar24) goto LAB_003332c6;
      lVar12 = *(long *)(lVar12 + 0x278 + uVar17 * 8);
    } while( true );
  }
LAB_00332fcd:
  return *(byte *)param_1[3] ^ 1;
}

