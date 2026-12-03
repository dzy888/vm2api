// FUN_0022b6a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0022b6a0(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  undefined1 (*pauVar6) [16];
  undefined8 uVar7;
  undefined8 uVar8;
  ushort uVar9;
  byte bVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  undefined1 (*pauVar24) [16];
  bool bVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 (*local_50) [16];
  ulong local_48;
  long local_40;
  
  auVar26 = _DAT_00154dc0;
  lVar4 = param_1[3];
  uVar13 = lVar4 + 1;
  if (uVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950("Hash table capacity overflow",0x39,
                 &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
  }
  uVar5 = param_1[1];
  uVar14 = uVar5 + 1;
  uVar21 = (uVar14 & 0xfffffffffffffff8) - (uVar14 >> 3);
  uVar18 = uVar21;
  if (uVar5 < 8) {
    uVar18 = uVar5;
  }
  if (uVar18 >> 1 < uVar13) {
    uVar14 = uVar18 + 1;
    if (uVar18 + 1 <= uVar13) {
      uVar14 = uVar13;
    }
    FUN_0022dee0(&local_50,4,uVar14);
    if (local_50 == (undefined1 (*) [16])0x0) {
      return local_48;
    }
    pauVar6 = (undefined1 (*) [16])*param_1;
    if (lVar4 != 0) {
      auVar26 = *pauVar6;
      uVar19 = ~(uint)(ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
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
      uVar7 = *param_2;
      uVar8 = param_2[1];
      lVar22 = 0;
      lVar23 = lVar4;
      pauVar24 = pauVar6;
      do {
        if ((short)uVar19 == 0) {
          do {
            auVar26 = pauVar24[1];
            pauVar24 = pauVar24 + 1;
            uVar19 = (ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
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
            lVar22 = lVar22 + 0x10;
          } while (uVar19 == 0);
        }
        uVar17 = 0;
        for (uVar16 = uVar19; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
          uVar17 = uVar17 + 1;
        }
        uVar13 = FUN_0032d6c0(uVar7,uVar8,
                              *(undefined4 *)((long)pauVar6 + ((ulong)uVar17 + lVar22) * -4 + -4));
        uVar14 = uVar13 & local_48;
        auVar26 = *(undefined1 (*) [16])(*local_50 + uVar14);
        uVar9 = (ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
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
        uVar16 = (uint)uVar9;
        if (uVar9 == 0) {
          lVar20 = 0x10;
          do {
            uVar14 = uVar14 + lVar20 & local_48;
            auVar26 = *(undefined1 (*) [16])(*local_50 + uVar14);
            lVar20 = lVar20 + 0x10;
            uVar16 = (uint)(ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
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
          } while (uVar16 == 0);
        }
        uVar12 = 0;
        for (; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
          uVar12 = uVar12 + 1;
        }
        uVar14 = uVar12 + uVar14 & local_48;
        if (-1 < (char)(*local_50)[uVar14]) {
          auVar26 = *local_50;
          uVar16 = 0;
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
            uVar16 = uVar16 + 1;
          }
          uVar14 = (ulong)uVar16;
        }
        uVar19 = uVar19 - 1 & uVar19;
        lVar23 = lVar23 + -1;
        bVar10 = (byte)(uVar13 >> 0x39);
        (*local_50)[uVar14] = bVar10;
        local_50[1][uVar14 - 0x10 & local_48] = bVar10;
        *(undefined4 *)(*local_50 + ~uVar14 * 4) =
             *(undefined4 *)(*pauVar6 + ~((ulong)uVar17 + lVar22) * 4);
      } while (lVar23 != 0);
    }
    *param_1 = local_50;
    param_1[1] = local_48;
    param_1[2] = local_40 - lVar4;
    if (uVar5 == 0) {
      return 0xffffffffffffffff;
    }
    uVar13 = uVar5 * 4 + 0x13 & 0xfffffffffffffff0;
    if (uVar5 + uVar13 == -0x11) {
      return 0xffffffffffffffff;
    }
    (*(code *)PTR_free_00713af8)((long)pauVar6 - uVar13);
    return 0xffffffffffffffff;
  }
  if (uVar14 == 0) {
    uVar21 = 0;
    goto LAB_0022baf9;
  }
  pauVar6 = (undefined1 (*) [16])*param_1;
  uVar13 = ((uVar14 >> 4) + 1) - (ulong)((uVar14 & 0xf) == 0);
  if (uVar13 == 1) {
    lVar23 = 0;
LAB_0022b958:
    pcVar1 = *pauVar6 + lVar23;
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
    *(undefined1 (*) [16])(*pauVar6 + lVar23) = auVar26 | _DAT_00154dc0;
  }
  else {
    uVar18 = uVar13 & 0x1ffffffffffffffe;
    lVar23 = 0;
    do {
      pcVar1 = *pauVar6 + lVar23;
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
      *(undefined1 (*) [16])(*pauVar6 + lVar23) = auVar27 | auVar26;
      pcVar1 = pauVar6[1] + lVar23;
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
      *(undefined1 (*) [16])(pauVar6[1] + lVar23) = auVar28 | auVar26;
      lVar23 = lVar23 + 0x20;
      uVar18 = uVar18 - 2;
    } while (uVar18 != 0);
    if ((uVar13 & 1) != 0) goto LAB_0022b958;
  }
  if (uVar14 < 0x10) {
    uVar18 = 0x10;
    uVar13 = uVar14;
  }
  else {
    uVar13 = 0x10;
    uVar18 = uVar14;
  }
  (*(code *)PTR_memmove_00713b20)(*pauVar6 + uVar18,pauVar6,uVar13);
  uVar7 = *param_2;
  uVar8 = param_2[1];
  uVar13 = 0;
  do {
    if (SBORROW1('\0',(*pauVar6)[uVar13])) {
      uVar14 = ~uVar13;
      while( true ) {
        uVar11 = FUN_0032d6c0(uVar7,uVar8,*(undefined4 *)((long)pauVar6 + uVar13 * -4 + -4));
        uVar15 = uVar5 & uVar11;
        auVar26 = *(undefined1 (*) [16])(*pauVar6 + uVar15);
        uVar9 = (ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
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
        uVar19 = (uint)uVar9;
        uVar18 = uVar15;
        if (uVar9 == 0) {
          lVar23 = 0x10;
          do {
            uVar18 = uVar18 + lVar23 & uVar5;
            auVar26 = *(undefined1 (*) [16])(*pauVar6 + uVar18);
            lVar23 = lVar23 + 0x10;
            uVar19 = (uint)(ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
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
          } while (uVar19 == 0);
        }
        uVar17 = 0;
        for (; (uVar19 & 1) == 0; uVar19 = uVar19 >> 1 | 0x80000000) {
          uVar17 = uVar17 + 1;
        }
        uVar18 = uVar17 + uVar18 & uVar5;
        if (-1 < (char)(*pauVar6)[uVar18]) {
          auVar26 = *pauVar6;
          uVar19 = 0;
          for (uVar17 = (uint)(ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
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
                                      (ushort)(byte)(auVar26[0xf] >> 7) << 0xf); (uVar17 & 1) == 0;
              uVar17 = uVar17 >> 1 | 0x80000000) {
            uVar19 = uVar19 + 1;
          }
          uVar18 = (ulong)uVar19;
        }
        bVar10 = (byte)(uVar11 >> 0x38);
        if (((uVar18 - uVar15 ^ uVar13 - uVar15) & uVar5) < 0x10) {
          bVar10 = bVar10 >> 1;
          (*pauVar6)[uVar13] = bVar10;
          pauVar6[1][uVar13 - 0x10 & uVar5] = bVar10;
          goto LAB_0022baa6;
        }
        uVar11 = ~uVar18;
        cVar2 = (*pauVar6)[uVar18];
        bVar10 = bVar10 >> 1;
        (*pauVar6)[uVar18] = bVar10;
        pauVar6[1][uVar18 - 0x10 & uVar5] = bVar10;
        if (cVar2 == -1) break;
        uVar3 = *(undefined4 *)(*pauVar6 + uVar14 * 4);
        *(undefined4 *)(*pauVar6 + uVar14 * 4) = *(undefined4 *)(*pauVar6 + uVar11 * 4);
        *(undefined4 *)(*pauVar6 + uVar11 * 4) = uVar3;
      }
      (*pauVar6)[uVar13] = 0xff;
      pauVar6[1][uVar13 - 0x10 & uVar5] = 0xff;
      *(undefined4 *)(*pauVar6 + uVar11 * 4) = *(undefined4 *)(*pauVar6 + uVar14 * 4);
    }
LAB_0022baa6:
    bVar25 = uVar13 != uVar5;
    uVar13 = uVar13 + 1;
  } while (bVar25);
  if (uVar5 < 8) {
    uVar21 = uVar5;
  }
LAB_0022baf9:
  param_1[2] = uVar21 - lVar4;
  return 0xffffffffffffffff;
}

