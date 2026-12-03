// FUN_002276c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_002276c0(void)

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
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 (*pauVar17) [16];
  uint uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  undefined1 (*pauVar22) [16];
  undefined1 (*pauVar23) [16];
  long lVar24;
  bool bVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 (*local_50) [16];
  ulong local_48;
  long local_40;
  
  lVar10 = DAT_00715238;
  uVar11 = DAT_00715228;
  pauVar22 = DAT_00715220;
  auVar26 = _DAT_00154dc0;
  uVar14 = DAT_00715238 + 1;
  if (uVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950("Hash table capacity overflow",0x39,
                 &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
  }
  uVar15 = DAT_00715228 + 1;
  uVar21 = (uVar15 & 0xfffffffffffffff8) - (uVar15 >> 3);
  if (DAT_00715228 < 8) {
    uVar21 = DAT_00715228;
  }
  if (uVar21 >> 1 < uVar14) {
    uVar15 = uVar21 + 1;
    if (uVar21 + 1 <= uVar14) {
      uVar15 = uVar14;
    }
    FUN_0022dee0(&local_50,0x40,uVar15);
    pauVar22 = DAT_00715220;
    if (local_50 == (undefined1 (*) [16])0x0) {
      return local_48;
    }
    if (lVar10 != 0) {
      auVar26 = *DAT_00715220;
      uVar18 = ~(uint)(ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar26[0xf] >> 7) << 0xf);
      lVar19 = 0;
      pauVar23 = DAT_00715220;
      lVar24 = lVar10;
      do {
        if ((short)uVar18 == 0) {
          do {
            auVar26 = pauVar23[1];
            pauVar23 = pauVar23 + 1;
            uVar18 = (ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar26[0xf] >> 7) << 0xf) ^ 0xffff;
            lVar19 = lVar19 + 0x10;
          } while (uVar18 == 0);
        }
        uVar12 = 0;
        for (uVar13 = uVar18; (uVar13 & 1) == 0; uVar13 = uVar13 >> 1 | 0x80000000) {
          uVar12 = uVar12 + 1;
        }
        uVar21 = (ulong)uVar12 + lVar19;
        uVar14 = FUN_0032ced0(DAT_00715240,DAT_00715248,
                              *(undefined8 *)(pauVar22[uVar21 * -4 + -4] + 8),
                              *(undefined8 *)pauVar22[uVar21 * -4 + -3]);
        uVar15 = uVar14 & local_48;
        auVar26 = *(undefined1 (*) [16])(*local_50 + uVar15);
        uVar4 = (ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar26[0xf] >> 7) << 0xf;
        uVar12 = (uint)uVar4;
        if (uVar4 == 0) {
          lVar20 = 0x10;
          do {
            uVar15 = uVar15 + lVar20 & local_48;
            auVar26 = *(undefined1 (*) [16])(*local_50 + uVar15);
            lVar20 = lVar20 + 0x10;
            uVar12 = (uint)(ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar26[0xf] >> 7) << 0xf);
          } while (uVar12 == 0);
        }
        uVar13 = 0;
        for (; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
          uVar13 = uVar13 + 1;
        }
        uVar15 = uVar13 + uVar15 & local_48;
        if (-1 < (char)(*local_50)[uVar15]) {
          auVar26 = *local_50;
          uVar12 = 0;
          for (uVar13 = (uint)(ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                                       (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                                       (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                                       (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                                       (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                                       (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                                       (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                                       (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                                       (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                                       (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                                       (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                                       (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                                       (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar26[0xf] >> 7) << 0xf); (uVar13 & 1) == 0;
              uVar13 = uVar13 >> 1 | 0x80000000) {
            uVar12 = uVar12 + 1;
          }
          uVar15 = (ulong)uVar12;
        }
        uVar18 = uVar18 - 1 & uVar18;
        lVar24 = lVar24 + -1;
        bVar9 = (byte)(uVar14 >> 0x39);
        (*local_50)[uVar15] = bVar9;
        local_50[1][uVar15 - 0x10 & local_48] = bVar9;
        uVar21 = ~uVar21;
        uVar15 = ~uVar15;
        auVar26 = pauVar22[uVar21 * 4];
        uVar3 = *(undefined8 *)pauVar22[uVar21 * 4 + 1];
        uVar5 = *(undefined8 *)(pauVar22[uVar21 * 4 + 1] + 8);
        uVar6 = *(undefined8 *)pauVar22[uVar21 * 4 + 2];
        uVar7 = *(undefined8 *)(pauVar22[uVar21 * 4 + 2] + 8);
        uVar8 = *(undefined8 *)(pauVar22[uVar21 * 4 + 3] + 8);
        *(undefined8 *)local_50[uVar15 * 4 + 3] = *(undefined8 *)pauVar22[uVar21 * 4 + 3];
        *(undefined8 *)(local_50[uVar15 * 4 + 3] + 8) = uVar8;
        *(undefined8 *)local_50[uVar15 * 4 + 2] = uVar6;
        *(undefined8 *)(local_50[uVar15 * 4 + 2] + 8) = uVar7;
        *(undefined8 *)local_50[uVar15 * 4 + 1] = uVar3;
        *(undefined8 *)(local_50[uVar15 * 4 + 1] + 8) = uVar5;
        local_50[uVar15 * 4] = auVar26;
      } while (lVar24 != 0);
    }
    DAT_00715230 = local_40 - lVar10;
    DAT_00715220 = local_50;
    if (uVar11 == 0) {
      DAT_00715228 = local_48;
      return 0xffffffffffffffff;
    }
    lVar10 = uVar11 * 0x40 + 0x40;
    if (uVar11 + lVar10 == -0x11) {
      DAT_00715228 = local_48;
      return 0xffffffffffffffff;
    }
    DAT_00715228 = local_48;
    (*(code *)PTR_free_00713af8)((long)pauVar22 - lVar10);
    return 0xffffffffffffffff;
  }
  if (uVar15 == 0) {
    uVar11 = 0;
    goto LAB_00227c30;
  }
  uVar14 = ((uVar15 >> 4) + 1) - (ulong)((uVar15 & 0xf) == 0);
  if (uVar14 == 1) {
    lVar10 = 0;
LAB_002279b4:
    pcVar1 = *pauVar22 + lVar10;
    auVar26[0] = -(*pcVar1 < '\0');
    auVar26[1] = -(pcVar1[1] < '\0');
    auVar26[2] = -(pcVar1[2] < '\0');
    auVar26[3] = -(pcVar1[3] < '\0');
    auVar26[4] = -(pcVar1[4] < '\0');
    auVar26[5] = -(pcVar1[5] < '\0');
    auVar26[6] = -(pcVar1[6] < '\0');
    auVar26[7] = -(pcVar1[7] < '\0');
    auVar26[8] = -(pcVar1[8] < '\0');
    auVar26[9] = -(pcVar1[9] < SUB161((undefined1  [16])0x0,9));
    auVar26[10] = -(pcVar1[10] < SUB161((undefined1  [16])0x0,10));
    auVar26[0xb] = -(pcVar1[0xb] < SUB161((undefined1  [16])0x0,0xb));
    auVar26[0xc] = -(pcVar1[0xc] < SUB161((undefined1  [16])0x0,0xc));
    auVar26[0xd] = -(pcVar1[0xd] < SUB161((undefined1  [16])0x0,0xd));
    auVar26[0xe] = -(pcVar1[0xe] < SUB161((undefined1  [16])0x0,0xe));
    auVar26[0xf] = -(pcVar1[0xf] < SUB161((undefined1  [16])0x0,0xf));
    *(undefined1 (*) [16])(*pauVar22 + lVar10) = auVar26 | _DAT_00154dc0;
  }
  else {
    uVar21 = uVar14 & 0x1ffffffffffffffe;
    lVar10 = 0;
    do {
      pcVar1 = *pauVar22 + lVar10;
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
      *(undefined1 (*) [16])(*pauVar22 + lVar10) = auVar27 | auVar26;
      pcVar1 = pauVar22[1] + lVar10;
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
      *(undefined1 (*) [16])(pauVar22[1] + lVar10) = auVar28 | auVar26;
      lVar10 = lVar10 + 0x20;
      uVar21 = uVar21 - 2;
    } while (uVar21 != 0);
    if ((uVar14 & 1) != 0) goto LAB_002279b4;
  }
  if (uVar15 < 0x10) {
    uVar21 = 0x10;
    uVar14 = uVar15;
  }
  else {
    uVar14 = 0x10;
    uVar21 = uVar15;
  }
  (*(code *)PTR_memmove_00713b20)(*pauVar22 + uVar21,pauVar22,uVar14);
  uVar14 = 0;
  do {
    if (SBORROW1('\0',(*DAT_00715220)[uVar14])) {
      pauVar22 = DAT_00715220 + ~uVar14 * 4;
      while( true ) {
        pauVar23 = DAT_00715220;
        uVar21 = FUN_0032ced0(DAT_00715240,DAT_00715248,
                              *(undefined8 *)(DAT_00715220[uVar14 * -4 + -4] + 8),
                              *(undefined8 *)DAT_00715220[uVar14 * -4 + -3]);
        uVar16 = DAT_00715228 & uVar21;
        auVar26 = *(undefined1 (*) [16])(*pauVar23 + uVar16);
        uVar4 = (ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar26[0xf] >> 7) << 0xf;
        uVar18 = (uint)uVar4;
        uVar15 = uVar16;
        if (uVar4 == 0) {
          lVar10 = 0x10;
          do {
            uVar15 = uVar15 + lVar10 & DAT_00715228;
            auVar26 = *(undefined1 (*) [16])(*pauVar23 + uVar15);
            lVar10 = lVar10 + 0x10;
            uVar18 = (uint)(ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar26[0xf] >> 7) << 0xf);
          } while (uVar18 == 0);
        }
        uVar12 = 0;
        for (; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
          uVar12 = uVar12 + 1;
        }
        uVar15 = uVar12 + uVar15 & DAT_00715228;
        if (-1 < (char)(*pauVar23)[uVar15]) {
          auVar26 = *pauVar23;
          uVar18 = 0;
          for (uVar12 = (uint)(ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                                       (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                                       (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                                       (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                                       (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                                       (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                                       (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                                       (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                                       (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                                       (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                                       (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                                       (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                                       (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar26[0xf] >> 7) << 0xf); (uVar12 & 1) == 0;
              uVar12 = uVar12 >> 1 | 0x80000000) {
            uVar18 = uVar18 + 1;
          }
          uVar15 = (ulong)uVar18;
        }
        bVar9 = (byte)(uVar21 >> 0x38);
        if (((uVar15 - uVar16 ^ uVar14 - uVar16) & DAT_00715228) < 0x10) {
          uVar15 = DAT_00715228 & uVar14 - 0x10;
          bVar9 = bVar9 >> 1;
          (*pauVar23)[uVar14] = bVar9;
          DAT_00715220[1][uVar15] = bVar9;
          goto LAB_00227b8b;
        }
        pauVar17 = pauVar23 + ~uVar15 * 4;
        cVar2 = (*pauVar23)[uVar15];
        uVar21 = uVar15 - 0x10 & DAT_00715228;
        bVar9 = bVar9 >> 1;
        (*pauVar23)[uVar15] = bVar9;
        DAT_00715220[1][uVar21] = bVar9;
        if (cVar2 == -1) break;
        uVar3 = *(undefined8 *)*pauVar22;
        *(undefined8 *)*pauVar22 = *(undefined8 *)*pauVar17;
        *(undefined8 *)*pauVar17 = uVar3;
        uVar3 = *(undefined8 *)(*pauVar22 + 8);
        *(undefined8 *)(*pauVar22 + 8) = *(undefined8 *)(*pauVar17 + 8);
        *(undefined8 *)(*pauVar17 + 8) = uVar3;
        uVar3 = *(undefined8 *)pauVar22[1];
        *(undefined8 *)pauVar22[1] = *(undefined8 *)pauVar17[1];
        *(undefined8 *)pauVar17[1] = uVar3;
        uVar3 = *(undefined8 *)(pauVar22[1] + 8);
        *(undefined8 *)(pauVar22[1] + 8) = *(undefined8 *)(pauVar17[1] + 8);
        *(undefined8 *)(pauVar17[1] + 8) = uVar3;
        uVar3 = *(undefined8 *)pauVar22[2];
        *(undefined8 *)pauVar22[2] = *(undefined8 *)pauVar17[2];
        *(undefined8 *)pauVar17[2] = uVar3;
        uVar3 = *(undefined8 *)(pauVar22[2] + 8);
        *(undefined8 *)(pauVar22[2] + 8) = *(undefined8 *)(pauVar17[2] + 8);
        *(undefined8 *)(pauVar17[2] + 8) = uVar3;
        uVar3 = *(undefined8 *)pauVar22[3];
        *(undefined8 *)pauVar22[3] = *(undefined8 *)pauVar17[3];
        *(undefined8 *)pauVar17[3] = uVar3;
        uVar3 = *(undefined8 *)(pauVar22[3] + 8);
        *(undefined8 *)(pauVar22[3] + 8) = *(undefined8 *)(pauVar17[3] + 8);
        *(undefined8 *)(pauVar17[3] + 8) = uVar3;
      }
      uVar15 = uVar14 - 0x10 & DAT_00715228;
      (*DAT_00715220)[uVar14] = 0xff;
      DAT_00715220[1][uVar15] = 0xff;
      auVar26 = *pauVar22;
      uVar3 = *(undefined8 *)pauVar22[1];
      uVar5 = *(undefined8 *)(pauVar22[1] + 8);
      uVar6 = *(undefined8 *)pauVar22[2];
      uVar7 = *(undefined8 *)(pauVar22[2] + 8);
      uVar8 = *(undefined8 *)(pauVar22[3] + 8);
      *(undefined8 *)pauVar17[3] = *(undefined8 *)pauVar22[3];
      *(undefined8 *)(pauVar17[3] + 8) = uVar8;
      *(undefined8 *)pauVar17[2] = uVar6;
      *(undefined8 *)(pauVar17[2] + 8) = uVar7;
      *(undefined8 *)pauVar17[1] = uVar3;
      *(undefined8 *)(pauVar17[1] + 8) = uVar5;
      *pauVar17 = auVar26;
    }
LAB_00227b8b:
    bVar25 = uVar14 != uVar11;
    uVar14 = uVar14 + 1;
  } while (bVar25);
  uVar11 = (DAT_00715228 + 1 & 0xfffffffffffffff8) - (DAT_00715228 + 1 >> 3);
  if (DAT_00715228 < 8) {
    uVar11 = DAT_00715228;
  }
LAB_00227c30:
  DAT_00715230 = uVar11 - DAT_00715238;
  return 0xffffffffffffffff;
}

