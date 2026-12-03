// FUN_0022a6c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0022a6c0(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char cVar2;
  ulong uVar3;
  undefined1 (*pauVar4) [16];
  undefined8 uVar5;
  undefined8 uVar6;
  ushort uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  byte bVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  long lVar22;
  undefined1 (*pauVar23) [16];
  long lVar24;
  long lVar25;
  undefined1 (*pauVar26) [16];
  bool bVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 (*local_50) [16];
  ulong local_48;
  long local_40;
  
  auVar28 = _DAT_00154dc0;
  lVar19 = param_1[3];
  uVar14 = lVar19 + 1;
  if (uVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950("Hash table capacity overflow",0x39,
                 &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
  }
  uVar3 = param_1[1];
  uVar15 = uVar3 + 1;
  uVar20 = (uVar15 & 0xfffffffffffffff8) - (uVar15 >> 3);
  uVar12 = uVar20;
  if (uVar3 < 8) {
    uVar12 = uVar3;
  }
  if (uVar12 >> 1 < uVar14) {
    uVar15 = uVar12 + 1;
    if (uVar12 + 1 <= uVar14) {
      uVar15 = uVar14;
    }
    FUN_0022dee0(&local_50,0xe0,uVar15);
    if (local_50 == (undefined1 (*) [16])0x0) {
      return local_48;
    }
    pauVar4 = (undefined1 (*) [16])*param_1;
    if (lVar19 != 0) {
      auVar28 = *pauVar4;
      uVar21 = ~(uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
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
                              (ushort)(byte)(auVar28[0xf] >> 7) << 0xf);
      uVar5 = *param_2;
      uVar6 = param_2[1];
      lVar24 = 0;
      lVar25 = lVar19;
      pauVar26 = pauVar4;
      do {
        if ((short)uVar21 == 0) {
          do {
            auVar28 = pauVar26[1];
            pauVar26 = pauVar26 + 1;
            uVar21 = (ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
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
                             (ushort)(byte)(auVar28[0xf] >> 7) << 0xf) ^ 0xffff;
            lVar24 = lVar24 + 0x10;
          } while (uVar21 == 0);
        }
        uVar18 = 0;
        for (uVar17 = uVar21; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
          uVar18 = uVar18 + 1;
        }
        uVar14 = FUN_0032d540(uVar5,uVar6,
                              *(undefined8 *)pauVar4[((ulong)uVar18 + lVar24) * -0xe + -0xe]);
        uVar15 = uVar14 & local_48;
        auVar28 = *(undefined1 (*) [16])(*local_50 + uVar15);
        uVar7 = (ushort)(SUB161(auVar28 >> 7,0) & 1) | (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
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
                (ushort)(byte)(auVar28[0xf] >> 7) << 0xf;
        uVar17 = (uint)uVar7;
        if (uVar7 == 0) {
          lVar22 = 0x10;
          do {
            uVar15 = uVar15 + lVar22 & local_48;
            auVar28 = *(undefined1 (*) [16])(*local_50 + uVar15);
            lVar22 = lVar22 + 0x10;
            uVar17 = (uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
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
                                   (ushort)(byte)(auVar28[0xf] >> 7) << 0xf);
          } while (uVar17 == 0);
        }
        uVar13 = 0;
        for (; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
          uVar13 = uVar13 + 1;
        }
        uVar15 = uVar13 + uVar15 & local_48;
        if (-1 < (char)(*local_50)[uVar15]) {
          auVar28 = *local_50;
          uVar17 = 0;
          for (uVar13 = (uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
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
                                      (ushort)(byte)(auVar28[0xf] >> 7) << 0xf); (uVar13 & 1) == 0;
              uVar13 = uVar13 >> 1 | 0x80000000) {
            uVar17 = uVar17 + 1;
          }
          uVar15 = (ulong)uVar17;
        }
        uVar21 = uVar21 - 1 & uVar21;
        lVar25 = lVar25 + -1;
        bVar11 = (byte)(uVar14 >> 0x39);
        (*local_50)[uVar15] = bVar11;
        local_50[1][uVar15 - 0x10 & local_48] = bVar11;
        (*(code *)PTR_memcpy_00713ae8)
                  (local_50 + ~uVar15 * 0xe,pauVar4 + ~((ulong)uVar18 + lVar24) * 0xe,0xe0);
      } while (lVar25 != 0);
    }
    *param_1 = local_50;
    param_1[1] = local_48;
    param_1[2] = local_40 - lVar19;
    if (uVar3 == 0) {
      return 0xffffffffffffffff;
    }
    lVar19 = uVar3 * 0xe0 + 0xe0;
    if (uVar3 + lVar19 == -0x11) {
      return 0xffffffffffffffff;
    }
    (*(code *)PTR_free_00713af8)((long)pauVar4 - lVar19);
    return 0xffffffffffffffff;
  }
  if (uVar15 == 0) {
    uVar20 = 0;
    goto LAB_0022ac99;
  }
  pauVar4 = (undefined1 (*) [16])*param_1;
  uVar14 = ((uVar15 >> 4) + 1) - (ulong)((uVar15 & 0xf) == 0);
  if (uVar14 == 1) {
    lVar25 = 0;
LAB_0022a9a8:
    pcVar1 = *pauVar4 + lVar25;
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
    *(undefined1 (*) [16])(*pauVar4 + lVar25) = auVar28 | _DAT_00154dc0;
  }
  else {
    uVar12 = uVar14 & 0x1ffffffffffffffe;
    lVar25 = 0;
    do {
      pcVar1 = *pauVar4 + lVar25;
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
      *(undefined1 (*) [16])(*pauVar4 + lVar25) = auVar29 | auVar28;
      pcVar1 = pauVar4[1] + lVar25;
      auVar30[0] = -(*pcVar1 < '\0');
      auVar30[1] = -(pcVar1[1] < '\0');
      auVar30[2] = -(pcVar1[2] < '\0');
      auVar30[3] = -(pcVar1[3] < '\0');
      auVar30[4] = -(pcVar1[4] < '\0');
      auVar30[5] = -(pcVar1[5] < '\0');
      auVar30[6] = -(pcVar1[6] < '\0');
      auVar30[7] = -(pcVar1[7] < '\0');
      auVar30[8] = -(pcVar1[8] < '\0');
      auVar30[9] = -(pcVar1[9] < SUB161((undefined1  [16])0x0,9));
      auVar30[10] = -(pcVar1[10] < SUB161((undefined1  [16])0x0,10));
      auVar30[0xb] = -(pcVar1[0xb] < SUB161((undefined1  [16])0x0,0xb));
      auVar30[0xc] = -(pcVar1[0xc] < SUB161((undefined1  [16])0x0,0xc));
      auVar30[0xd] = -(pcVar1[0xd] < SUB161((undefined1  [16])0x0,0xd));
      auVar30[0xe] = -(pcVar1[0xe] < SUB161((undefined1  [16])0x0,0xe));
      auVar30[0xf] = -(pcVar1[0xf] < SUB161((undefined1  [16])0x0,0xf));
      *(undefined1 (*) [16])(pauVar4[1] + lVar25) = auVar30 | auVar28;
      lVar25 = lVar25 + 0x20;
      uVar12 = uVar12 - 2;
    } while (uVar12 != 0);
    if ((uVar14 & 1) != 0) goto LAB_0022a9a8;
  }
  if (uVar15 < 0x10) {
    uVar12 = 0x10;
    uVar14 = uVar15;
  }
  else {
    uVar14 = 0x10;
    uVar12 = uVar15;
  }
  (*(code *)PTR_memmove_00713b20)(*pauVar4 + uVar12,pauVar4,uVar14);
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar14 = 0;
  do {
    if (SBORROW1('\0',(*pauVar4)[uVar14])) {
      pauVar26 = pauVar4 + ~uVar14 * 0xe;
      while( true ) {
        uVar12 = FUN_0032d540(uVar5,uVar6,*(undefined8 *)pauVar4[uVar14 * -0xe + -0xe]);
        uVar16 = uVar3 & uVar12;
        auVar28 = *(undefined1 (*) [16])(*pauVar4 + uVar16);
        uVar7 = (ushort)(SUB161(auVar28 >> 7,0) & 1) | (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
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
                (ushort)(byte)(auVar28[0xf] >> 7) << 0xf;
        uVar21 = (uint)uVar7;
        uVar15 = uVar16;
        if (uVar7 == 0) {
          lVar25 = 0x10;
          do {
            uVar15 = uVar15 + lVar25 & uVar3;
            auVar28 = *(undefined1 (*) [16])(*pauVar4 + uVar15);
            lVar25 = lVar25 + 0x10;
            uVar21 = (uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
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
                                   (ushort)(byte)(auVar28[0xf] >> 7) << 0xf);
          } while (uVar21 == 0);
        }
        uVar18 = 0;
        for (; (uVar21 & 1) == 0; uVar21 = uVar21 >> 1 | 0x80000000) {
          uVar18 = uVar18 + 1;
        }
        uVar15 = uVar18 + uVar15 & uVar3;
        if (-1 < (char)(*pauVar4)[uVar15]) {
          auVar28 = *pauVar4;
          uVar21 = 0;
          for (uVar18 = (uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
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
                                      (ushort)(byte)(auVar28[0xf] >> 7) << 0xf); (uVar18 & 1) == 0;
              uVar18 = uVar18 >> 1 | 0x80000000) {
            uVar21 = uVar21 + 1;
          }
          uVar15 = (ulong)uVar21;
        }
        bVar11 = (byte)(uVar12 >> 0x38);
        if (((uVar15 - uVar16 ^ uVar14 - uVar16) & uVar3) < 0x10) {
          bVar11 = bVar11 >> 1;
          (*pauVar4)[uVar14] = bVar11;
          pauVar4[1][uVar14 - 0x10 & uVar3] = bVar11;
          goto LAB_0022ac36;
        }
        pauVar23 = pauVar4 + ~uVar15 * 0xe;
        cVar2 = (*pauVar4)[uVar15];
        bVar11 = bVar11 >> 1;
        (*pauVar4)[uVar15] = bVar11;
        pauVar4[1][uVar15 - 0x10 & uVar3] = bVar11;
        if (cVar2 == -1) break;
        uVar8 = *(undefined8 *)*pauVar26;
        uVar9 = *(undefined8 *)(*pauVar26 + 8);
        uVar10 = *(undefined8 *)(*pauVar23 + 8);
        *(undefined8 *)*pauVar26 = *(undefined8 *)*pauVar23;
        *(undefined8 *)(*pauVar26 + 8) = uVar10;
        *(undefined8 *)*pauVar23 = uVar8;
        *(undefined8 *)(*pauVar23 + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar26[1];
        uVar9 = *(undefined8 *)(pauVar26[1] + 8);
        uVar10 = *(undefined8 *)(pauVar23[1] + 8);
        *(undefined8 *)pauVar26[1] = *(undefined8 *)pauVar23[1];
        *(undefined8 *)(pauVar26[1] + 8) = uVar10;
        *(undefined8 *)pauVar23[1] = uVar8;
        *(undefined8 *)(pauVar23[1] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar26[2];
        uVar9 = *(undefined8 *)(pauVar26[2] + 8);
        uVar10 = *(undefined8 *)(pauVar23[2] + 8);
        *(undefined8 *)pauVar26[2] = *(undefined8 *)pauVar23[2];
        *(undefined8 *)(pauVar26[2] + 8) = uVar10;
        *(undefined8 *)pauVar23[2] = uVar8;
        *(undefined8 *)(pauVar23[2] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar26[3];
        uVar9 = *(undefined8 *)(pauVar26[3] + 8);
        uVar10 = *(undefined8 *)(pauVar23[3] + 8);
        *(undefined8 *)pauVar26[3] = *(undefined8 *)pauVar23[3];
        *(undefined8 *)(pauVar26[3] + 8) = uVar10;
        *(undefined8 *)pauVar23[3] = uVar8;
        *(undefined8 *)(pauVar23[3] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar26[4];
        uVar9 = *(undefined8 *)(pauVar26[4] + 8);
        uVar10 = *(undefined8 *)(pauVar23[4] + 8);
        *(undefined8 *)pauVar26[4] = *(undefined8 *)pauVar23[4];
        *(undefined8 *)(pauVar26[4] + 8) = uVar10;
        *(undefined8 *)pauVar23[4] = uVar8;
        *(undefined8 *)(pauVar23[4] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar26[5];
        uVar9 = *(undefined8 *)(pauVar26[5] + 8);
        uVar10 = *(undefined8 *)(pauVar23[5] + 8);
        *(undefined8 *)pauVar26[5] = *(undefined8 *)pauVar23[5];
        *(undefined8 *)(pauVar26[5] + 8) = uVar10;
        *(undefined8 *)pauVar23[5] = uVar8;
        *(undefined8 *)(pauVar23[5] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar26[6];
        uVar9 = *(undefined8 *)(pauVar26[6] + 8);
        uVar10 = *(undefined8 *)(pauVar23[6] + 8);
        *(undefined8 *)pauVar26[6] = *(undefined8 *)pauVar23[6];
        *(undefined8 *)(pauVar26[6] + 8) = uVar10;
        *(undefined8 *)pauVar23[6] = uVar8;
        *(undefined8 *)(pauVar23[6] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar26[7];
        uVar9 = *(undefined8 *)(pauVar26[7] + 8);
        uVar10 = *(undefined8 *)(pauVar23[7] + 8);
        *(undefined8 *)pauVar26[7] = *(undefined8 *)pauVar23[7];
        *(undefined8 *)(pauVar26[7] + 8) = uVar10;
        *(undefined8 *)pauVar23[7] = uVar8;
        *(undefined8 *)(pauVar23[7] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar26[8];
        uVar9 = *(undefined8 *)(pauVar26[8] + 8);
        uVar10 = *(undefined8 *)(pauVar23[8] + 8);
        *(undefined8 *)pauVar26[8] = *(undefined8 *)pauVar23[8];
        *(undefined8 *)(pauVar26[8] + 8) = uVar10;
        *(undefined8 *)pauVar23[8] = uVar8;
        *(undefined8 *)(pauVar23[8] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar26[9];
        uVar9 = *(undefined8 *)(pauVar26[9] + 8);
        uVar10 = *(undefined8 *)(pauVar23[9] + 8);
        *(undefined8 *)pauVar26[9] = *(undefined8 *)pauVar23[9];
        *(undefined8 *)(pauVar26[9] + 8) = uVar10;
        *(undefined8 *)pauVar23[9] = uVar8;
        *(undefined8 *)(pauVar23[9] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar26[10];
        uVar9 = *(undefined8 *)(pauVar26[10] + 8);
        uVar10 = *(undefined8 *)(pauVar23[10] + 8);
        *(undefined8 *)pauVar26[10] = *(undefined8 *)pauVar23[10];
        *(undefined8 *)(pauVar26[10] + 8) = uVar10;
        *(undefined8 *)pauVar23[10] = uVar8;
        *(undefined8 *)(pauVar23[10] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar26[0xb];
        uVar9 = *(undefined8 *)(pauVar26[0xb] + 8);
        uVar10 = *(undefined8 *)(pauVar23[0xb] + 8);
        *(undefined8 *)pauVar26[0xb] = *(undefined8 *)pauVar23[0xb];
        *(undefined8 *)(pauVar26[0xb] + 8) = uVar10;
        *(undefined8 *)pauVar23[0xb] = uVar8;
        *(undefined8 *)(pauVar23[0xb] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar26[0xc];
        uVar9 = *(undefined8 *)(pauVar26[0xc] + 8);
        uVar10 = *(undefined8 *)(pauVar23[0xc] + 8);
        *(undefined8 *)pauVar26[0xc] = *(undefined8 *)pauVar23[0xc];
        *(undefined8 *)(pauVar26[0xc] + 8) = uVar10;
        *(undefined8 *)pauVar23[0xc] = uVar8;
        *(undefined8 *)(pauVar23[0xc] + 8) = uVar9;
        auVar28 = pauVar26[0xd];
        uVar8 = *(undefined8 *)(pauVar23[0xd] + 8);
        *(undefined8 *)pauVar26[0xd] = *(undefined8 *)pauVar23[0xd];
        *(undefined8 *)(pauVar26[0xd] + 8) = uVar8;
        pauVar23[0xd] = auVar28;
      }
      (*pauVar4)[uVar14] = 0xff;
      pauVar4[1][uVar14 - 0x10 & uVar3] = 0xff;
      (*(code *)PTR_memcpy_00713ae8)(pauVar23,pauVar26,0xe0);
    }
LAB_0022ac36:
    bVar27 = uVar14 != uVar3;
    uVar14 = uVar14 + 1;
  } while (bVar27);
  if (uVar3 < 8) {
    uVar20 = uVar3;
  }
LAB_0022ac99:
  param_1[2] = uVar20 - lVar19;
  return 0xffffffffffffffff;
}

