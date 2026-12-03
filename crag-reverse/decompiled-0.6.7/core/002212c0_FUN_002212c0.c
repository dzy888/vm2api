// FUN_002212c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_002212c0(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  undefined1 (*pauVar5) [16];
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ushort uVar9;
  byte bVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  undefined8 *puVar21;
  long lVar22;
  undefined8 *puVar23;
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
  lVar3 = param_1[3];
  uVar14 = lVar3 + 1;
  if (uVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950("Hash table capacity overflow",0x39,
                 &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
  }
  uVar4 = param_1[1];
  uVar15 = uVar4 + 1;
  uVar19 = (uVar15 & 0xfffffffffffffff8) - (uVar15 >> 3);
  uVar12 = uVar19;
  if (uVar4 < 8) {
    uVar12 = uVar4;
  }
  if (uVar12 >> 1 < uVar14) {
    uVar15 = uVar12 + 1;
    if (uVar12 + 1 <= uVar14) {
      uVar15 = uVar14;
    }
    FUN_0022dee0(&local_50,0xd8,uVar15);
    if (local_50 == (undefined1 (*) [16])0x0) {
      return local_48;
    }
    pauVar5 = (undefined1 (*) [16])*param_1;
    if (lVar3 != 0) {
      auVar27 = *pauVar5;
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
      uVar6 = *param_2;
      uVar7 = param_2[1];
      lVar22 = 0;
      lVar20 = lVar3;
      pauVar25 = pauVar5;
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
        uVar18 = 0;
        for (uVar17 = uVar24; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
          uVar18 = uVar18 + 1;
        }
        lVar11 = ((ulong)uVar18 + lVar22) * -0xd8;
        uVar14 = FUN_0032ced0(uVar6,uVar7,*(undefined8 *)((long)pauVar5 + lVar11 + -0xd0),
                              *(undefined8 *)((long)pauVar5 + lVar11 + -200));
        uVar15 = uVar14 & local_48;
        auVar27 = *(undefined1 (*) [16])(*local_50 + uVar15);
        uVar9 = (ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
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
        uVar17 = (uint)uVar9;
        if (uVar9 == 0) {
          lVar11 = 0x10;
          do {
            uVar15 = uVar15 + lVar11 & local_48;
            auVar27 = *(undefined1 (*) [16])(*local_50 + uVar15);
            lVar11 = lVar11 + 0x10;
            uVar17 = (uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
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
          } while (uVar17 == 0);
        }
        uVar13 = 0;
        for (; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
          uVar13 = uVar13 + 1;
        }
        uVar15 = uVar13 + uVar15 & local_48;
        if (-1 < (char)(*local_50)[uVar15]) {
          auVar27 = *local_50;
          uVar17 = 0;
          for (uVar13 = (uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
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
                                      (ushort)(byte)(auVar27[0xf] >> 7) << 0xf); (uVar13 & 1) == 0;
              uVar13 = uVar13 >> 1 | 0x80000000) {
            uVar17 = uVar17 + 1;
          }
          uVar15 = (ulong)uVar17;
        }
        uVar24 = uVar24 - 1 & uVar24;
        lVar20 = lVar20 + -1;
        bVar10 = (byte)(uVar14 >> 0x39);
        (*local_50)[uVar15] = bVar10;
        local_50[1][uVar15 - 0x10 & local_48] = bVar10;
        (*(code *)PTR_memcpy_00713ae8)
                  (~uVar15 * 0xd8 + (long)local_50,~((ulong)uVar18 + lVar22) * 0xd8 + (long)pauVar5,
                   0xd8);
      } while (lVar20 != 0);
    }
    *param_1 = local_50;
    param_1[1] = local_48;
    param_1[2] = local_40 - lVar3;
    if (uVar4 == 0) {
      return 0xffffffffffffffff;
    }
    uVar14 = uVar4 * 0xd8 + 0xe7 & 0xfffffffffffffff0;
    if (uVar4 + uVar14 == -0x11) {
      return 0xffffffffffffffff;
    }
    (*(code *)PTR_free_00713af8)((long)pauVar5 - uVar14);
    return 0xffffffffffffffff;
  }
  if (uVar15 == 0) {
    uVar19 = 0;
    goto LAB_002219ae;
  }
  pauVar5 = (undefined1 (*) [16])*param_1;
  uVar14 = ((uVar15 >> 4) + 1) - (ulong)((uVar15 & 0xf) == 0);
  if (uVar14 == 1) {
    lVar20 = 0;
LAB_002215c8:
    pcVar1 = *pauVar5 + lVar20;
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
    *(undefined1 (*) [16])(*pauVar5 + lVar20) = auVar27 | _DAT_00154dc0;
  }
  else {
    uVar12 = uVar14 & 0x1ffffffffffffffe;
    lVar20 = 0;
    do {
      pcVar1 = *pauVar5 + lVar20;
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
      *(undefined1 (*) [16])(*pauVar5 + lVar20) = auVar28 | auVar27;
      pcVar1 = pauVar5[1] + lVar20;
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
      *(undefined1 (*) [16])(pauVar5[1] + lVar20) = auVar29 | auVar27;
      lVar20 = lVar20 + 0x20;
      uVar12 = uVar12 - 2;
    } while (uVar12 != 0);
    if ((uVar14 & 1) != 0) goto LAB_002215c8;
  }
  if (uVar15 < 0x10) {
    uVar12 = 0x10;
    uVar14 = uVar15;
  }
  else {
    uVar14 = 0x10;
    uVar12 = uVar15;
  }
  (*(code *)PTR_memmove_00713b20)(*pauVar5 + uVar12,pauVar5,uVar14);
  uVar6 = *param_2;
  uVar7 = param_2[1];
  uVar14 = 0;
  do {
    if (SBORROW1('\0',(*pauVar5)[uVar14])) {
      puVar23 = (undefined8 *)(~uVar14 * 0xd8 + (long)pauVar5);
      while( true ) {
        uVar12 = FUN_0032ced0(uVar6,uVar7,*(undefined8 *)((long)pauVar5 + uVar14 * -0xd8 + -0xd0),
                              *(undefined8 *)((long)pauVar5 + uVar14 * -0xd8 + -200));
        uVar16 = uVar4 & uVar12;
        auVar27 = *(undefined1 (*) [16])(*pauVar5 + uVar16);
        uVar9 = (ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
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
        uVar24 = (uint)uVar9;
        uVar15 = uVar16;
        if (uVar9 == 0) {
          lVar20 = 0x10;
          do {
            uVar15 = uVar15 + lVar20 & uVar4;
            auVar27 = *(undefined1 (*) [16])(*pauVar5 + uVar15);
            lVar20 = lVar20 + 0x10;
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
        uVar18 = 0;
        for (; (uVar24 & 1) == 0; uVar24 = uVar24 >> 1 | 0x80000000) {
          uVar18 = uVar18 + 1;
        }
        uVar15 = uVar18 + uVar15 & uVar4;
        if (-1 < (char)(*pauVar5)[uVar15]) {
          auVar27 = *pauVar5;
          uVar24 = 0;
          for (uVar18 = (uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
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
                                      (ushort)(byte)(auVar27[0xf] >> 7) << 0xf); (uVar18 & 1) == 0;
              uVar18 = uVar18 >> 1 | 0x80000000) {
            uVar24 = uVar24 + 1;
          }
          uVar15 = (ulong)uVar24;
        }
        bVar10 = (byte)(uVar12 >> 0x38);
        if (((uVar15 - uVar16 ^ uVar14 - uVar16) & uVar4) < 0x10) {
          bVar10 = bVar10 >> 1;
          (*pauVar5)[uVar14] = bVar10;
          pauVar5[1][uVar14 - 0x10 & uVar4] = bVar10;
          goto LAB_00221946;
        }
        puVar21 = (undefined8 *)(~uVar15 * 0xd8 + (long)pauVar5);
        cVar2 = (*pauVar5)[uVar15];
        bVar10 = bVar10 >> 1;
        (*pauVar5)[uVar15] = bVar10;
        pauVar5[1][uVar15 - 0x10 & uVar4] = bVar10;
        if (cVar2 == -1) break;
        uVar8 = *puVar23;
        *puVar23 = *puVar21;
        *puVar21 = uVar8;
        uVar8 = puVar23[1];
        puVar23[1] = puVar21[1];
        puVar21[1] = uVar8;
        uVar8 = puVar23[2];
        puVar23[2] = puVar21[2];
        puVar21[2] = uVar8;
        uVar8 = puVar23[3];
        puVar23[3] = puVar21[3];
        puVar21[3] = uVar8;
        uVar8 = puVar23[4];
        puVar23[4] = puVar21[4];
        puVar21[4] = uVar8;
        uVar8 = puVar23[5];
        puVar23[5] = puVar21[5];
        puVar21[5] = uVar8;
        uVar8 = puVar23[6];
        puVar23[6] = puVar21[6];
        puVar21[6] = uVar8;
        uVar8 = puVar23[7];
        puVar23[7] = puVar21[7];
        puVar21[7] = uVar8;
        uVar8 = puVar23[8];
        puVar23[8] = puVar21[8];
        puVar21[8] = uVar8;
        uVar8 = puVar23[9];
        puVar23[9] = puVar21[9];
        puVar21[9] = uVar8;
        uVar8 = puVar23[10];
        puVar23[10] = puVar21[10];
        puVar21[10] = uVar8;
        uVar8 = puVar23[0xb];
        puVar23[0xb] = puVar21[0xb];
        puVar21[0xb] = uVar8;
        uVar8 = puVar23[0xc];
        puVar23[0xc] = puVar21[0xc];
        puVar21[0xc] = uVar8;
        uVar8 = puVar23[0xd];
        puVar23[0xd] = puVar21[0xd];
        puVar21[0xd] = uVar8;
        uVar8 = puVar23[0xe];
        puVar23[0xe] = puVar21[0xe];
        puVar21[0xe] = uVar8;
        uVar8 = puVar23[0xf];
        puVar23[0xf] = puVar21[0xf];
        puVar21[0xf] = uVar8;
        uVar8 = puVar23[0x10];
        puVar23[0x10] = puVar21[0x10];
        puVar21[0x10] = uVar8;
        uVar8 = puVar23[0x11];
        puVar23[0x11] = puVar21[0x11];
        puVar21[0x11] = uVar8;
        uVar8 = puVar23[0x12];
        puVar23[0x12] = puVar21[0x12];
        puVar21[0x12] = uVar8;
        uVar8 = puVar23[0x13];
        puVar23[0x13] = puVar21[0x13];
        puVar21[0x13] = uVar8;
        uVar8 = puVar23[0x14];
        puVar23[0x14] = puVar21[0x14];
        puVar21[0x14] = uVar8;
        uVar8 = puVar23[0x15];
        puVar23[0x15] = puVar21[0x15];
        puVar21[0x15] = uVar8;
        uVar8 = puVar23[0x16];
        puVar23[0x16] = puVar21[0x16];
        puVar21[0x16] = uVar8;
        uVar8 = puVar23[0x17];
        puVar23[0x17] = puVar21[0x17];
        puVar21[0x17] = uVar8;
        uVar8 = puVar23[0x18];
        puVar23[0x18] = puVar21[0x18];
        puVar21[0x18] = uVar8;
        uVar8 = puVar23[0x19];
        puVar23[0x19] = puVar21[0x19];
        puVar21[0x19] = uVar8;
        uVar8 = puVar23[0x1a];
        puVar23[0x1a] = puVar21[0x1a];
        puVar21[0x1a] = uVar8;
      }
      (*pauVar5)[uVar14] = 0xff;
      pauVar5[1][uVar14 - 0x10 & uVar4] = 0xff;
      (*(code *)PTR_memcpy_00713ae8)(puVar21,puVar23,0xd8);
    }
LAB_00221946:
    bVar26 = uVar14 != uVar4;
    uVar14 = uVar14 + 1;
  } while (bVar26);
  if (uVar4 < 8) {
    uVar19 = uVar4;
  }
LAB_002219ae:
  param_1[2] = uVar19 - lVar3;
  return 0xffffffffffffffff;
}

