// FUN_0022b1b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0022b1b0(undefined8 *param_1,undefined8 *param_2)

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
  long lVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 (*pauVar18) [16];
  uint uVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  uint uVar25;
  undefined1 (*pauVar26) [16];
  bool bVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 (*local_50) [16];
  ulong local_48;
  long local_40;
  
  auVar28 = _DAT_00154dc0;
  lVar12 = param_1[3];
  uVar15 = lVar12 + 1;
  if (uVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950("Hash table capacity overflow",0x39,
                 &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
  }
  uVar3 = param_1[1];
  uVar16 = uVar3 + 1;
  uVar23 = (uVar16 & 0xfffffffffffffff8) - (uVar16 >> 3);
  uVar13 = uVar23;
  if (uVar3 < 8) {
    uVar13 = uVar3;
  }
  if (uVar13 >> 1 < uVar15) {
    uVar16 = uVar13 + 1;
    if (uVar13 + 1 <= uVar15) {
      uVar16 = uVar15;
    }
    FUN_0022dee0(&local_50,0x20,uVar16);
    if (local_50 == (undefined1 (*) [16])0x0) {
      return local_48;
    }
    pauVar4 = (undefined1 (*) [16])*param_1;
    if (lVar12 != 0) {
      auVar28 = *pauVar4;
      uVar25 = ~(uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
      lVar21 = lVar12;
      pauVar26 = pauVar4;
      do {
        if ((short)uVar25 == 0) {
          do {
            auVar28 = pauVar26[1];
            pauVar26 = pauVar26 + 1;
            uVar25 = (ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
          } while (uVar25 == 0);
        }
        uVar20 = 0;
        for (uVar19 = uVar25; (uVar19 & 1) == 0; uVar19 = uVar19 >> 1 | 0x80000000) {
          uVar20 = uVar20 + 1;
        }
        uVar15 = FUN_0032d6c0(uVar5,uVar6,*(undefined4 *)pauVar4[((ulong)uVar20 + lVar24) * -2 + -2]
                             );
        uVar16 = uVar15 & local_48;
        auVar28 = *(undefined1 (*) [16])(*local_50 + uVar16);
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
        uVar19 = (uint)uVar7;
        if (uVar7 == 0) {
          lVar22 = 0x10;
          do {
            uVar16 = uVar16 + lVar22 & local_48;
            auVar28 = *(undefined1 (*) [16])(*local_50 + uVar16);
            lVar22 = lVar22 + 0x10;
            uVar19 = (uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
          } while (uVar19 == 0);
        }
        uVar14 = 0;
        for (; (uVar19 & 1) == 0; uVar19 = uVar19 >> 1 | 0x80000000) {
          uVar14 = uVar14 + 1;
        }
        uVar16 = uVar14 + uVar16 & local_48;
        if (-1 < (char)(*local_50)[uVar16]) {
          auVar28 = *local_50;
          uVar19 = 0;
          for (uVar14 = (uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
                                      (ushort)(byte)(auVar28[0xf] >> 7) << 0xf); (uVar14 & 1) == 0;
              uVar14 = uVar14 >> 1 | 0x80000000) {
            uVar19 = uVar19 + 1;
          }
          uVar16 = (ulong)uVar19;
        }
        uVar25 = uVar25 - 1 & uVar25;
        lVar21 = lVar21 + -1;
        bVar11 = (byte)(uVar15 >> 0x39);
        (*local_50)[uVar16] = bVar11;
        local_50[1][uVar16 - 0x10 & local_48] = bVar11;
        uVar15 = ~((ulong)uVar20 + lVar24);
        auVar28 = pauVar4[uVar15 * 2];
        uVar8 = *(undefined8 *)(pauVar4[uVar15 * 2 + 1] + 8);
        *(undefined8 *)local_50[~uVar16 * 2 + 1] = *(undefined8 *)pauVar4[uVar15 * 2 + 1];
        *(undefined8 *)(local_50[~uVar16 * 2 + 1] + 8) = uVar8;
        local_50[~uVar16 * 2] = auVar28;
      } while (lVar21 != 0);
    }
    *param_1 = local_50;
    param_1[1] = local_48;
    param_1[2] = local_40 - lVar12;
    if (uVar3 == 0) {
      return 0xffffffffffffffff;
    }
    lVar12 = uVar3 * 0x20 + 0x20;
    if (uVar3 + lVar12 == -0x11) {
      return 0xffffffffffffffff;
    }
    (*(code *)PTR_free_00713af8)((long)pauVar4 - lVar12);
    return 0xffffffffffffffff;
  }
  if (uVar16 == 0) {
    uVar23 = 0;
    goto LAB_0022b652;
  }
  pauVar4 = (undefined1 (*) [16])*param_1;
  uVar15 = ((uVar16 >> 4) + 1) - (ulong)((uVar16 & 0xf) == 0);
  if (uVar15 == 1) {
    lVar21 = 0;
LAB_0022b488:
    pcVar1 = *pauVar4 + lVar21;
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
    *(undefined1 (*) [16])(*pauVar4 + lVar21) = auVar28 | _DAT_00154dc0;
  }
  else {
    uVar13 = uVar15 & 0x1ffffffffffffffe;
    lVar21 = 0;
    do {
      pcVar1 = *pauVar4 + lVar21;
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
      *(undefined1 (*) [16])(*pauVar4 + lVar21) = auVar29 | auVar28;
      pcVar1 = pauVar4[1] + lVar21;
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
      *(undefined1 (*) [16])(pauVar4[1] + lVar21) = auVar30 | auVar28;
      lVar21 = lVar21 + 0x20;
      uVar13 = uVar13 - 2;
    } while (uVar13 != 0);
    if ((uVar15 & 1) != 0) goto LAB_0022b488;
  }
  if (uVar16 < 0x10) {
    uVar13 = 0x10;
    uVar15 = uVar16;
  }
  else {
    uVar15 = 0x10;
    uVar13 = uVar16;
  }
  (*(code *)PTR_memmove_00713b20)(*pauVar4 + uVar13,pauVar4,uVar15);
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar15 = 0;
  do {
    if (SBORROW1('\0',(*pauVar4)[uVar15])) {
      pauVar26 = pauVar4 + ~uVar15 * 2;
      while( true ) {
        uVar13 = FUN_0032d6c0(uVar5,uVar6,*(undefined4 *)pauVar4[uVar15 * -2 + -2]);
        uVar17 = uVar3 & uVar13;
        auVar28 = *(undefined1 (*) [16])(*pauVar4 + uVar17);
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
        uVar25 = (uint)uVar7;
        uVar16 = uVar17;
        if (uVar7 == 0) {
          lVar21 = 0x10;
          do {
            uVar16 = uVar16 + lVar21 & uVar3;
            auVar28 = *(undefined1 (*) [16])(*pauVar4 + uVar16);
            lVar21 = lVar21 + 0x10;
            uVar25 = (uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
          } while (uVar25 == 0);
        }
        uVar20 = 0;
        for (; (uVar25 & 1) == 0; uVar25 = uVar25 >> 1 | 0x80000000) {
          uVar20 = uVar20 + 1;
        }
        uVar16 = uVar20 + uVar16 & uVar3;
        if (-1 < (char)(*pauVar4)[uVar16]) {
          auVar28 = *pauVar4;
          uVar25 = 0;
          for (uVar20 = (uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
                                      (ushort)(byte)(auVar28[0xf] >> 7) << 0xf); (uVar20 & 1) == 0;
              uVar20 = uVar20 >> 1 | 0x80000000) {
            uVar25 = uVar25 + 1;
          }
          uVar16 = (ulong)uVar25;
        }
        bVar11 = (byte)(uVar13 >> 0x38);
        if (((uVar16 - uVar17 ^ uVar15 - uVar17) & uVar3) < 0x10) {
          bVar11 = bVar11 >> 1;
          (*pauVar4)[uVar15] = bVar11;
          pauVar4[1][uVar15 - 0x10 & uVar3] = bVar11;
          goto LAB_0022b5e6;
        }
        pauVar18 = pauVar4 + ~uVar16 * 2;
        cVar2 = (*pauVar4)[uVar16];
        bVar11 = bVar11 >> 1;
        (*pauVar4)[uVar16] = bVar11;
        pauVar4[1][uVar16 - 0x10 & uVar3] = bVar11;
        if (cVar2 == -1) break;
        uVar8 = *(undefined8 *)*pauVar26;
        uVar9 = *(undefined8 *)(*pauVar26 + 8);
        uVar10 = *(undefined8 *)(*pauVar18 + 8);
        *(undefined8 *)*pauVar26 = *(undefined8 *)*pauVar18;
        *(undefined8 *)(*pauVar26 + 8) = uVar10;
        *(undefined8 *)*pauVar18 = uVar8;
        *(undefined8 *)(*pauVar18 + 8) = uVar9;
        auVar28 = pauVar26[1];
        uVar8 = *(undefined8 *)(pauVar18[1] + 8);
        *(undefined8 *)pauVar26[1] = *(undefined8 *)pauVar18[1];
        *(undefined8 *)(pauVar26[1] + 8) = uVar8;
        pauVar18[1] = auVar28;
      }
      (*pauVar4)[uVar15] = 0xff;
      pauVar4[1][uVar15 - 0x10 & uVar3] = 0xff;
      auVar28 = *pauVar26;
      uVar8 = *(undefined8 *)(pauVar26[1] + 8);
      *(undefined8 *)pauVar18[1] = *(undefined8 *)pauVar26[1];
      *(undefined8 *)(pauVar18[1] + 8) = uVar8;
      *pauVar18 = auVar28;
    }
LAB_0022b5e6:
    bVar27 = uVar15 != uVar3;
    uVar15 = uVar15 + 1;
  } while (bVar27);
  if (uVar3 < 8) {
    uVar23 = uVar3;
  }
LAB_0022b652:
  param_1[2] = uVar23 - lVar12;
  return 0xffffffffffffffff;
}

