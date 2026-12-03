// FUN_0021f7a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0021f7a0(void)

{
  char *pcVar1;
  char cVar2;
  undefined8 uVar3;
  ushort uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  byte bVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 (*pauVar18) [16];
  uint uVar19;
  long lVar20;
  uint uVar21;
  long lVar22;
  undefined1 (*pauVar23) [16];
  undefined1 (*pauVar24) [16];
  long lVar25;
  bool bVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 (*local_50) [16];
  ulong local_48;
  long local_40;
  
  lVar10 = DAT_00715138;
  uVar11 = DAT_00715128;
  pauVar23 = DAT_00715120;
  auVar27 = _DAT_00154dc0;
  uVar15 = DAT_00715138 + 1;
  if (uVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950("Hash table capacity overflow",0x39,
                 &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
  }
  uVar16 = DAT_00715128 + 1;
  uVar12 = (uVar16 & 0xfffffffffffffff8) - (uVar16 >> 3);
  if (DAT_00715128 < 8) {
    uVar12 = DAT_00715128;
  }
  if (uVar12 >> 1 < uVar15) {
    uVar16 = uVar12 + 1;
    if (uVar12 + 1 <= uVar15) {
      uVar16 = uVar15;
    }
    FUN_0022dee0(&local_50,0x40,uVar16);
    pauVar23 = DAT_00715120;
    if (local_50 == (undefined1 (*) [16])0x0) {
      return local_48;
    }
    if (lVar10 != 0) {
      auVar27 = *DAT_00715120;
      uVar19 = ~(uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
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
                              (ushort)(byte)(auVar27[0xf] >> 7) << 0xf);
      lVar20 = 0;
      pauVar24 = DAT_00715120;
      lVar25 = lVar10;
      do {
        if ((short)uVar19 == 0) {
          do {
            auVar27 = pauVar24[1];
            pauVar24 = pauVar24 + 1;
            uVar19 = (ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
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
                             (ushort)(byte)(auVar27[0xf] >> 7) << 0xf) ^ 0xffff;
            lVar20 = lVar20 + 0x10;
          } while (uVar19 == 0);
        }
        uVar21 = 0;
        for (uVar13 = uVar19; (uVar13 & 1) == 0; uVar13 = uVar13 >> 1 | 0x80000000) {
          uVar21 = uVar21 + 1;
        }
        uVar15 = FUN_0032c910(DAT_00715140,DAT_00715148,
                              pauVar23 + ((ulong)uVar21 + lVar20) * -4 + -4);
        uVar16 = uVar15 & local_48;
        auVar27 = *(undefined1 (*) [16])(*local_50 + uVar16);
        uVar4 = (ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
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
                (ushort)(byte)(auVar27[0xf] >> 7) << 0xf;
        uVar13 = (uint)uVar4;
        if (uVar4 == 0) {
          lVar22 = 0x10;
          do {
            uVar16 = uVar16 + lVar22 & local_48;
            auVar27 = *(undefined1 (*) [16])(*local_50 + uVar16);
            lVar22 = lVar22 + 0x10;
            uVar13 = (uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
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
                                   (ushort)(byte)(auVar27[0xf] >> 7) << 0xf);
          } while (uVar13 == 0);
        }
        uVar14 = 0;
        for (; (uVar13 & 1) == 0; uVar13 = uVar13 >> 1 | 0x80000000) {
          uVar14 = uVar14 + 1;
        }
        uVar16 = uVar14 + uVar16 & local_48;
        if (-1 < (char)(*local_50)[uVar16]) {
          auVar27 = *local_50;
          uVar13 = 0;
          for (uVar14 = (uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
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
                                      (ushort)(byte)(auVar27[0xf] >> 7) << 0xf); (uVar14 & 1) == 0;
              uVar14 = uVar14 >> 1 | 0x80000000) {
            uVar13 = uVar13 + 1;
          }
          uVar16 = (ulong)uVar13;
        }
        uVar19 = uVar19 - 1 & uVar19;
        lVar25 = lVar25 + -1;
        bVar9 = (byte)(uVar15 >> 0x39);
        (*local_50)[uVar16] = bVar9;
        local_50[1][uVar16 - 0x10 & local_48] = bVar9;
        uVar15 = ~((ulong)uVar21 + lVar20);
        uVar16 = ~uVar16;
        auVar27 = pauVar23[uVar15 * 4];
        uVar3 = *(undefined8 *)pauVar23[uVar15 * 4 + 1];
        uVar5 = *(undefined8 *)(pauVar23[uVar15 * 4 + 1] + 8);
        uVar6 = *(undefined8 *)pauVar23[uVar15 * 4 + 2];
        uVar7 = *(undefined8 *)(pauVar23[uVar15 * 4 + 2] + 8);
        uVar8 = *(undefined8 *)(pauVar23[uVar15 * 4 + 3] + 8);
        *(undefined8 *)local_50[uVar16 * 4 + 3] = *(undefined8 *)pauVar23[uVar15 * 4 + 3];
        *(undefined8 *)(local_50[uVar16 * 4 + 3] + 8) = uVar8;
        *(undefined8 *)local_50[uVar16 * 4 + 2] = uVar6;
        *(undefined8 *)(local_50[uVar16 * 4 + 2] + 8) = uVar7;
        *(undefined8 *)local_50[uVar16 * 4 + 1] = uVar3;
        *(undefined8 *)(local_50[uVar16 * 4 + 1] + 8) = uVar5;
        local_50[uVar16 * 4] = auVar27;
      } while (lVar25 != 0);
    }
    DAT_00715130 = local_40 - lVar10;
    DAT_00715120 = local_50;
    if (uVar11 == 0) {
      DAT_00715128 = local_48;
      return 0xffffffffffffffff;
    }
    lVar10 = uVar11 * 0x40 + 0x40;
    if (uVar11 + lVar10 == -0x11) {
      DAT_00715128 = local_48;
      return 0xffffffffffffffff;
    }
    DAT_00715128 = local_48;
    (*(code *)PTR_free_00713af8)((long)pauVar23 - lVar10);
    return 0xffffffffffffffff;
  }
  if (uVar16 == 0) {
    uVar11 = 0;
    goto LAB_0021fd00;
  }
  uVar15 = ((uVar16 >> 4) + 1) - (ulong)((uVar16 & 0xf) == 0);
  if (uVar15 == 1) {
    lVar10 = 0;
LAB_0021fa84:
    pcVar1 = *pauVar23 + lVar10;
    auVar27[0] = -(*pcVar1 < '\0');
    auVar27[1] = -(pcVar1[1] < '\0');
    auVar27[2] = -(pcVar1[2] < '\0');
    auVar27[3] = -(pcVar1[3] < '\0');
    auVar27[4] = -(pcVar1[4] < '\0');
    auVar27[5] = -(pcVar1[5] < '\0');
    auVar27[6] = -(pcVar1[6] < '\0');
    auVar27[7] = -(pcVar1[7] < '\0');
    auVar27[8] = -(pcVar1[8] < '\0');
    auVar27[9] = -(pcVar1[9] < SUB161((undefined1  [16])0x0,9));
    auVar27[10] = -(pcVar1[10] < SUB161((undefined1  [16])0x0,10));
    auVar27[0xb] = -(pcVar1[0xb] < SUB161((undefined1  [16])0x0,0xb));
    auVar27[0xc] = -(pcVar1[0xc] < SUB161((undefined1  [16])0x0,0xc));
    auVar27[0xd] = -(pcVar1[0xd] < SUB161((undefined1  [16])0x0,0xd));
    auVar27[0xe] = -(pcVar1[0xe] < SUB161((undefined1  [16])0x0,0xe));
    auVar27[0xf] = -(pcVar1[0xf] < SUB161((undefined1  [16])0x0,0xf));
    *(undefined1 (*) [16])(*pauVar23 + lVar10) = auVar27 | _DAT_00154dc0;
  }
  else {
    uVar12 = uVar15 & 0x1ffffffffffffffe;
    lVar10 = 0;
    do {
      pcVar1 = *pauVar23 + lVar10;
      auVar28[0] = -(*pcVar1 < '\0');
      auVar28[1] = -(pcVar1[1] < '\0');
      auVar28[2] = -(pcVar1[2] < '\0');
      auVar28[3] = -(pcVar1[3] < '\0');
      auVar28[4] = -(pcVar1[4] < '\0');
      auVar28[5] = -(pcVar1[5] < '\0');
      auVar28[6] = -(pcVar1[6] < '\0');
      auVar28[7] = -(pcVar1[7] < '\0');
      auVar28[8] = -(pcVar1[8] < '\0');
      auVar28[9] = -(pcVar1[9] < SUB161((undefined1  [16])0x0,9));
      auVar28[10] = -(pcVar1[10] < SUB161((undefined1  [16])0x0,10));
      auVar28[0xb] = -(pcVar1[0xb] < SUB161((undefined1  [16])0x0,0xb));
      auVar28[0xc] = -(pcVar1[0xc] < SUB161((undefined1  [16])0x0,0xc));
      auVar28[0xd] = -(pcVar1[0xd] < SUB161((undefined1  [16])0x0,0xd));
      auVar28[0xe] = -(pcVar1[0xe] < SUB161((undefined1  [16])0x0,0xe));
      auVar28[0xf] = -(pcVar1[0xf] < SUB161((undefined1  [16])0x0,0xf));
      *(undefined1 (*) [16])(*pauVar23 + lVar10) = auVar28 | auVar27;
      pcVar1 = pauVar23[1] + lVar10;
      auVar29[0] = -(*pcVar1 < '\0');
      auVar29[1] = -(pcVar1[1] < '\0');
      auVar29[2] = -(pcVar1[2] < '\0');
      auVar29[3] = -(pcVar1[3] < '\0');
      auVar29[4] = -(pcVar1[4] < '\0');
      auVar29[5] = -(pcVar1[5] < '\0');
      auVar29[6] = -(pcVar1[6] < '\0');
      auVar29[7] = -(pcVar1[7] < '\0');
      auVar29[8] = -(pcVar1[8] < '\0');
      auVar29[9] = -(pcVar1[9] < SUB161((undefined1  [16])0x0,9));
      auVar29[10] = -(pcVar1[10] < SUB161((undefined1  [16])0x0,10));
      auVar29[0xb] = -(pcVar1[0xb] < SUB161((undefined1  [16])0x0,0xb));
      auVar29[0xc] = -(pcVar1[0xc] < SUB161((undefined1  [16])0x0,0xc));
      auVar29[0xd] = -(pcVar1[0xd] < SUB161((undefined1  [16])0x0,0xd));
      auVar29[0xe] = -(pcVar1[0xe] < SUB161((undefined1  [16])0x0,0xe));
      auVar29[0xf] = -(pcVar1[0xf] < SUB161((undefined1  [16])0x0,0xf));
      *(undefined1 (*) [16])(pauVar23[1] + lVar10) = auVar29 | auVar27;
      lVar10 = lVar10 + 0x20;
      uVar12 = uVar12 - 2;
    } while (uVar12 != 0);
    if ((uVar15 & 1) != 0) goto LAB_0021fa84;
  }
  if (uVar16 < 0x10) {
    uVar12 = 0x10;
    uVar15 = uVar16;
  }
  else {
    uVar15 = 0x10;
    uVar12 = uVar16;
  }
  (*(code *)PTR_memmove_00713b20)(*pauVar23 + uVar12,pauVar23,uVar15);
  uVar15 = 0;
  do {
    if (SBORROW1('\0',(*DAT_00715120)[uVar15])) {
      pauVar23 = DAT_00715120 + ~uVar15 * 4;
      while( true ) {
        pauVar24 = DAT_00715120;
        uVar12 = FUN_0032c910(DAT_00715140,DAT_00715148,DAT_00715120 + uVar15 * -4 + -4);
        uVar17 = DAT_00715128 & uVar12;
        auVar27 = *(undefined1 (*) [16])(*pauVar24 + uVar17);
        uVar4 = (ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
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
                (ushort)(byte)(auVar27[0xf] >> 7) << 0xf;
        uVar19 = (uint)uVar4;
        uVar16 = uVar17;
        if (uVar4 == 0) {
          lVar10 = 0x10;
          do {
            uVar16 = uVar16 + lVar10 & DAT_00715128;
            auVar27 = *(undefined1 (*) [16])(*pauVar24 + uVar16);
            lVar10 = lVar10 + 0x10;
            uVar19 = (uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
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
                                   (ushort)(byte)(auVar27[0xf] >> 7) << 0xf);
          } while (uVar19 == 0);
        }
        uVar21 = 0;
        for (; (uVar19 & 1) == 0; uVar19 = uVar19 >> 1 | 0x80000000) {
          uVar21 = uVar21 + 1;
        }
        uVar16 = uVar21 + uVar16 & DAT_00715128;
        if (-1 < (char)(*pauVar24)[uVar16]) {
          auVar27 = *pauVar24;
          uVar19 = 0;
          for (uVar21 = (uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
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
                                      (ushort)(byte)(auVar27[0xf] >> 7) << 0xf); (uVar21 & 1) == 0;
              uVar21 = uVar21 >> 1 | 0x80000000) {
            uVar19 = uVar19 + 1;
          }
          uVar16 = (ulong)uVar19;
        }
        bVar9 = (byte)(uVar12 >> 0x38);
        if (((uVar16 - uVar17 ^ uVar15 - uVar17) & DAT_00715128) < 0x10) {
          uVar16 = DAT_00715128 & uVar15 - 0x10;
          bVar9 = bVar9 >> 1;
          (*pauVar24)[uVar15] = bVar9;
          DAT_00715120[1][uVar16] = bVar9;
          goto LAB_0021fc5b;
        }
        pauVar18 = pauVar24 + ~uVar16 * 4;
        cVar2 = (*pauVar24)[uVar16];
        uVar12 = uVar16 - 0x10 & DAT_00715128;
        bVar9 = bVar9 >> 1;
        (*pauVar24)[uVar16] = bVar9;
        DAT_00715120[1][uVar12] = bVar9;
        if (cVar2 == -1) break;
        uVar3 = *(undefined8 *)*pauVar23;
        *(undefined8 *)*pauVar23 = *(undefined8 *)*pauVar18;
        *(undefined8 *)*pauVar18 = uVar3;
        uVar3 = *(undefined8 *)(*pauVar23 + 8);
        *(undefined8 *)(*pauVar23 + 8) = *(undefined8 *)(*pauVar18 + 8);
        *(undefined8 *)(*pauVar18 + 8) = uVar3;
        uVar3 = *(undefined8 *)pauVar23[1];
        *(undefined8 *)pauVar23[1] = *(undefined8 *)pauVar18[1];
        *(undefined8 *)pauVar18[1] = uVar3;
        uVar3 = *(undefined8 *)(pauVar23[1] + 8);
        *(undefined8 *)(pauVar23[1] + 8) = *(undefined8 *)(pauVar18[1] + 8);
        *(undefined8 *)(pauVar18[1] + 8) = uVar3;
        uVar3 = *(undefined8 *)pauVar23[2];
        *(undefined8 *)pauVar23[2] = *(undefined8 *)pauVar18[2];
        *(undefined8 *)pauVar18[2] = uVar3;
        uVar3 = *(undefined8 *)(pauVar23[2] + 8);
        *(undefined8 *)(pauVar23[2] + 8) = *(undefined8 *)(pauVar18[2] + 8);
        *(undefined8 *)(pauVar18[2] + 8) = uVar3;
        uVar3 = *(undefined8 *)pauVar23[3];
        *(undefined8 *)pauVar23[3] = *(undefined8 *)pauVar18[3];
        *(undefined8 *)pauVar18[3] = uVar3;
        uVar3 = *(undefined8 *)(pauVar23[3] + 8);
        *(undefined8 *)(pauVar23[3] + 8) = *(undefined8 *)(pauVar18[3] + 8);
        *(undefined8 *)(pauVar18[3] + 8) = uVar3;
      }
      uVar16 = uVar15 - 0x10 & DAT_00715128;
      (*DAT_00715120)[uVar15] = 0xff;
      DAT_00715120[1][uVar16] = 0xff;
      auVar27 = *pauVar23;
      uVar3 = *(undefined8 *)pauVar23[1];
      uVar5 = *(undefined8 *)(pauVar23[1] + 8);
      uVar6 = *(undefined8 *)pauVar23[2];
      uVar7 = *(undefined8 *)(pauVar23[2] + 8);
      uVar8 = *(undefined8 *)(pauVar23[3] + 8);
      *(undefined8 *)pauVar18[3] = *(undefined8 *)pauVar23[3];
      *(undefined8 *)(pauVar18[3] + 8) = uVar8;
      *(undefined8 *)pauVar18[2] = uVar6;
      *(undefined8 *)(pauVar18[2] + 8) = uVar7;
      *(undefined8 *)pauVar18[1] = uVar3;
      *(undefined8 *)(pauVar18[1] + 8) = uVar5;
      *pauVar18 = auVar27;
    }
LAB_0021fc5b:
    bVar26 = uVar15 != uVar11;
    uVar15 = uVar15 + 1;
  } while (bVar26);
  uVar11 = (DAT_00715128 + 1 & 0xfffffffffffffff8) - (DAT_00715128 + 1 >> 3);
  if (DAT_00715128 < 8) {
    uVar11 = DAT_00715128;
  }
LAB_0021fd00:
  DAT_00715130 = uVar11 - DAT_00715138;
  return 0xffffffffffffffff;
}

