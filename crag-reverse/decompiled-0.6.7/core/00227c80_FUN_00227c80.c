// FUN_00227c80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00227c80(undefined8 *param_1,undefined8 *param_2)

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
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  undefined1 (*pauVar21) [16];
  long lVar22;
  ulong uVar23;
  uint uVar24;
  undefined1 (*pauVar25) [16];
  bool bVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 (*local_50) [16];
  ulong local_48;
  long local_40;
  
  auVar27 = _DAT_00154dc0;
  lVar17 = param_1[3];
  uVar13 = lVar17 + 1;
  if (uVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950("Hash table capacity overflow",0x39,
                 &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
  }
  uVar3 = param_1[1];
  uVar14 = uVar3 + 1;
  uVar18 = (uVar14 & 0xfffffffffffffff8) - (uVar14 >> 3);
  uVar23 = uVar18;
  if (uVar3 < 8) {
    uVar23 = uVar3;
  }
  if (uVar23 >> 1 < uVar13) {
    uVar14 = uVar23 + 1;
    if (uVar23 + 1 <= uVar13) {
      uVar14 = uVar13;
    }
    FUN_0022dee0(&local_50,0xe0,uVar14);
    if (local_50 == (undefined1 (*) [16])0x0) {
      return local_48;
    }
    pauVar4 = (undefined1 (*) [16])*param_1;
    if (lVar17 != 0) {
      auVar27 = *pauVar4;
      uVar24 = ~(uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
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
      uVar5 = *param_2;
      uVar6 = param_2[1];
      lVar22 = 0;
      lVar19 = lVar17;
      pauVar25 = pauVar4;
      do {
        if ((short)uVar24 == 0) {
          do {
            auVar27 = pauVar25[1];
            pauVar25 = pauVar25 + 1;
            uVar24 = (ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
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
            lVar22 = lVar22 + 0x10;
          } while (uVar24 == 0);
        }
        uVar16 = 0;
        for (uVar12 = uVar24; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
          uVar16 = uVar16 + 1;
        }
        uVar23 = (ulong)uVar16 + lVar22;
        uVar13 = FUN_0032ced0(uVar5,uVar6,*(undefined8 *)(pauVar4[uVar23 * -0xe + -0xe] + 8),
                              *(undefined8 *)pauVar4[uVar23 * -0xe + -0xd]);
        uVar14 = uVar13 & local_48;
        auVar27 = *(undefined1 (*) [16])(*local_50 + uVar14);
        uVar7 = (ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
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
        uVar16 = (uint)uVar7;
        if (uVar7 == 0) {
          lVar20 = 0x10;
          do {
            uVar14 = uVar14 + lVar20 & local_48;
            auVar27 = *(undefined1 (*) [16])(*local_50 + uVar14);
            lVar20 = lVar20 + 0x10;
            uVar16 = (uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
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
          } while (uVar16 == 0);
        }
        uVar12 = 0;
        for (; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
          uVar12 = uVar12 + 1;
        }
        uVar14 = uVar12 + uVar14 & local_48;
        if (-1 < (char)(*local_50)[uVar14]) {
          auVar27 = *local_50;
          uVar16 = 0;
          for (uVar12 = (uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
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
                                      (ushort)(byte)(auVar27[0xf] >> 7) << 0xf); (uVar12 & 1) == 0;
              uVar12 = uVar12 >> 1 | 0x80000000) {
            uVar16 = uVar16 + 1;
          }
          uVar14 = (ulong)uVar16;
        }
        uVar24 = uVar24 - 1 & uVar24;
        lVar19 = lVar19 + -1;
        bVar11 = (byte)(uVar13 >> 0x39);
        (*local_50)[uVar14] = bVar11;
        local_50[1][uVar14 - 0x10 & local_48] = bVar11;
        (*(code *)PTR_memcpy_00713ae8)(local_50 + ~uVar14 * 0xe,pauVar4 + ~uVar23 * 0xe,0xe0);
      } while (lVar19 != 0);
    }
    *param_1 = local_50;
    param_1[1] = local_48;
    param_1[2] = local_40 - lVar17;
    if (uVar3 == 0) {
      return 0xffffffffffffffff;
    }
    lVar17 = uVar3 * 0xe0 + 0xe0;
    if (uVar3 + lVar17 == -0x11) {
      return 0xffffffffffffffff;
    }
    (*(code *)PTR_free_00713af8)((long)pauVar4 - lVar17);
    return 0xffffffffffffffff;
  }
  if (uVar14 == 0) {
    uVar18 = 0;
    goto LAB_0022828e;
  }
  pauVar4 = (undefined1 (*) [16])*param_1;
  uVar13 = ((uVar14 >> 4) + 1) - (ulong)((uVar14 & 0xf) == 0);
  if (uVar13 == 1) {
    lVar19 = 0;
LAB_00227f88:
    pcVar1 = *pauVar4 + lVar19;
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
    *(undefined1 (*) [16])(*pauVar4 + lVar19) = auVar27 | _DAT_00154dc0;
  }
  else {
    uVar23 = uVar13 & 0x1ffffffffffffffe;
    lVar19 = 0;
    do {
      pcVar1 = *pauVar4 + lVar19;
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
      *(undefined1 (*) [16])(*pauVar4 + lVar19) = auVar28 | auVar27;
      pcVar1 = pauVar4[1] + lVar19;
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
      *(undefined1 (*) [16])(pauVar4[1] + lVar19) = auVar29 | auVar27;
      lVar19 = lVar19 + 0x20;
      uVar23 = uVar23 - 2;
    } while (uVar23 != 0);
    if ((uVar13 & 1) != 0) goto LAB_00227f88;
  }
  if (uVar14 < 0x10) {
    uVar23 = 0x10;
    uVar13 = uVar14;
  }
  else {
    uVar13 = 0x10;
    uVar23 = uVar14;
  }
  (*(code *)PTR_memmove_00713b20)(*pauVar4 + uVar23,pauVar4,uVar13);
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar13 = 0;
  do {
    if (SBORROW1('\0',(*pauVar4)[uVar13])) {
      pauVar25 = pauVar4 + ~uVar13 * 0xe;
      while( true ) {
        uVar23 = FUN_0032ced0(uVar5,uVar6,*(undefined8 *)(pauVar4[uVar13 * -0xe + -0xe] + 8),
                              *(undefined8 *)pauVar4[uVar13 * -0xe + -0xd]);
        uVar15 = uVar3 & uVar23;
        auVar27 = *(undefined1 (*) [16])(*pauVar4 + uVar15);
        uVar7 = (ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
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
        uVar24 = (uint)uVar7;
        uVar14 = uVar15;
        if (uVar7 == 0) {
          lVar19 = 0x10;
          do {
            uVar14 = uVar14 + lVar19 & uVar3;
            auVar27 = *(undefined1 (*) [16])(*pauVar4 + uVar14);
            lVar19 = lVar19 + 0x10;
            uVar24 = (uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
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
          } while (uVar24 == 0);
        }
        uVar16 = 0;
        for (; (uVar24 & 1) == 0; uVar24 = uVar24 >> 1 | 0x80000000) {
          uVar16 = uVar16 + 1;
        }
        uVar14 = uVar16 + uVar14 & uVar3;
        if (-1 < (char)(*pauVar4)[uVar14]) {
          auVar27 = *pauVar4;
          uVar24 = 0;
          for (uVar16 = (uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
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
                                      (ushort)(byte)(auVar27[0xf] >> 7) << 0xf); (uVar16 & 1) == 0;
              uVar16 = uVar16 >> 1 | 0x80000000) {
            uVar24 = uVar24 + 1;
          }
          uVar14 = (ulong)uVar24;
        }
        bVar11 = (byte)(uVar23 >> 0x38);
        if (((uVar14 - uVar15 ^ uVar13 - uVar15) & uVar3) < 0x10) {
          bVar11 = bVar11 >> 1;
          (*pauVar4)[uVar13] = bVar11;
          pauVar4[1][uVar13 - 0x10 & uVar3] = bVar11;
          goto LAB_00228226;
        }
        pauVar21 = pauVar4 + ~uVar14 * 0xe;
        cVar2 = (*pauVar4)[uVar14];
        bVar11 = bVar11 >> 1;
        (*pauVar4)[uVar14] = bVar11;
        pauVar4[1][uVar14 - 0x10 & uVar3] = bVar11;
        if (cVar2 == -1) break;
        uVar8 = *(undefined8 *)*pauVar25;
        uVar9 = *(undefined8 *)(*pauVar25 + 8);
        uVar10 = *(undefined8 *)(*pauVar21 + 8);
        *(undefined8 *)*pauVar25 = *(undefined8 *)*pauVar21;
        *(undefined8 *)(*pauVar25 + 8) = uVar10;
        *(undefined8 *)*pauVar21 = uVar8;
        *(undefined8 *)(*pauVar21 + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar25[1];
        uVar9 = *(undefined8 *)(pauVar25[1] + 8);
        uVar10 = *(undefined8 *)(pauVar21[1] + 8);
        *(undefined8 *)pauVar25[1] = *(undefined8 *)pauVar21[1];
        *(undefined8 *)(pauVar25[1] + 8) = uVar10;
        *(undefined8 *)pauVar21[1] = uVar8;
        *(undefined8 *)(pauVar21[1] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar25[2];
        uVar9 = *(undefined8 *)(pauVar25[2] + 8);
        uVar10 = *(undefined8 *)(pauVar21[2] + 8);
        *(undefined8 *)pauVar25[2] = *(undefined8 *)pauVar21[2];
        *(undefined8 *)(pauVar25[2] + 8) = uVar10;
        *(undefined8 *)pauVar21[2] = uVar8;
        *(undefined8 *)(pauVar21[2] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar25[3];
        uVar9 = *(undefined8 *)(pauVar25[3] + 8);
        uVar10 = *(undefined8 *)(pauVar21[3] + 8);
        *(undefined8 *)pauVar25[3] = *(undefined8 *)pauVar21[3];
        *(undefined8 *)(pauVar25[3] + 8) = uVar10;
        *(undefined8 *)pauVar21[3] = uVar8;
        *(undefined8 *)(pauVar21[3] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar25[4];
        uVar9 = *(undefined8 *)(pauVar25[4] + 8);
        uVar10 = *(undefined8 *)(pauVar21[4] + 8);
        *(undefined8 *)pauVar25[4] = *(undefined8 *)pauVar21[4];
        *(undefined8 *)(pauVar25[4] + 8) = uVar10;
        *(undefined8 *)pauVar21[4] = uVar8;
        *(undefined8 *)(pauVar21[4] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar25[5];
        uVar9 = *(undefined8 *)(pauVar25[5] + 8);
        uVar10 = *(undefined8 *)(pauVar21[5] + 8);
        *(undefined8 *)pauVar25[5] = *(undefined8 *)pauVar21[5];
        *(undefined8 *)(pauVar25[5] + 8) = uVar10;
        *(undefined8 *)pauVar21[5] = uVar8;
        *(undefined8 *)(pauVar21[5] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar25[6];
        uVar9 = *(undefined8 *)(pauVar25[6] + 8);
        uVar10 = *(undefined8 *)(pauVar21[6] + 8);
        *(undefined8 *)pauVar25[6] = *(undefined8 *)pauVar21[6];
        *(undefined8 *)(pauVar25[6] + 8) = uVar10;
        *(undefined8 *)pauVar21[6] = uVar8;
        *(undefined8 *)(pauVar21[6] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar25[7];
        uVar9 = *(undefined8 *)(pauVar25[7] + 8);
        uVar10 = *(undefined8 *)(pauVar21[7] + 8);
        *(undefined8 *)pauVar25[7] = *(undefined8 *)pauVar21[7];
        *(undefined8 *)(pauVar25[7] + 8) = uVar10;
        *(undefined8 *)pauVar21[7] = uVar8;
        *(undefined8 *)(pauVar21[7] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar25[8];
        uVar9 = *(undefined8 *)(pauVar25[8] + 8);
        uVar10 = *(undefined8 *)(pauVar21[8] + 8);
        *(undefined8 *)pauVar25[8] = *(undefined8 *)pauVar21[8];
        *(undefined8 *)(pauVar25[8] + 8) = uVar10;
        *(undefined8 *)pauVar21[8] = uVar8;
        *(undefined8 *)(pauVar21[8] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar25[9];
        uVar9 = *(undefined8 *)(pauVar25[9] + 8);
        uVar10 = *(undefined8 *)(pauVar21[9] + 8);
        *(undefined8 *)pauVar25[9] = *(undefined8 *)pauVar21[9];
        *(undefined8 *)(pauVar25[9] + 8) = uVar10;
        *(undefined8 *)pauVar21[9] = uVar8;
        *(undefined8 *)(pauVar21[9] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar25[10];
        uVar9 = *(undefined8 *)(pauVar25[10] + 8);
        uVar10 = *(undefined8 *)(pauVar21[10] + 8);
        *(undefined8 *)pauVar25[10] = *(undefined8 *)pauVar21[10];
        *(undefined8 *)(pauVar25[10] + 8) = uVar10;
        *(undefined8 *)pauVar21[10] = uVar8;
        *(undefined8 *)(pauVar21[10] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar25[0xb];
        uVar9 = *(undefined8 *)(pauVar25[0xb] + 8);
        uVar10 = *(undefined8 *)(pauVar21[0xb] + 8);
        *(undefined8 *)pauVar25[0xb] = *(undefined8 *)pauVar21[0xb];
        *(undefined8 *)(pauVar25[0xb] + 8) = uVar10;
        *(undefined8 *)pauVar21[0xb] = uVar8;
        *(undefined8 *)(pauVar21[0xb] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar25[0xc];
        uVar9 = *(undefined8 *)(pauVar25[0xc] + 8);
        uVar10 = *(undefined8 *)(pauVar21[0xc] + 8);
        *(undefined8 *)pauVar25[0xc] = *(undefined8 *)pauVar21[0xc];
        *(undefined8 *)(pauVar25[0xc] + 8) = uVar10;
        *(undefined8 *)pauVar21[0xc] = uVar8;
        *(undefined8 *)(pauVar21[0xc] + 8) = uVar9;
        auVar27 = pauVar25[0xd];
        uVar8 = *(undefined8 *)(pauVar21[0xd] + 8);
        *(undefined8 *)pauVar25[0xd] = *(undefined8 *)pauVar21[0xd];
        *(undefined8 *)(pauVar25[0xd] + 8) = uVar8;
        pauVar21[0xd] = auVar27;
      }
      (*pauVar4)[uVar13] = 0xff;
      pauVar4[1][uVar13 - 0x10 & uVar3] = 0xff;
      (*(code *)PTR_memcpy_00713ae8)(pauVar21,pauVar25,0xe0);
    }
LAB_00228226:
    bVar26 = uVar13 != uVar3;
    uVar13 = uVar13 + 1;
  } while (bVar26);
  if (uVar3 < 8) {
    uVar18 = uVar3;
  }
LAB_0022828e:
  param_1[2] = uVar18 - lVar17;
  return 0xffffffffffffffff;
}

