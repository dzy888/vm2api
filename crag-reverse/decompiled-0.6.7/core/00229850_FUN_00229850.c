// FUN_00229850

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00229850(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  undefined1 (*pauVar2) [16];
  char cVar3;
  long lVar4;
  ulong uVar5;
  undefined1 (*pauVar6) [16];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ushort uVar10;
  byte bVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  uint uVar22;
  undefined1 (*pauVar23) [16];
  bool bVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 (*local_50) [16];
  ulong local_48;
  long local_40;
  
  auVar25 = _DAT_00154dc0;
  lVar4 = param_1[3];
  uVar14 = lVar4 + 1;
  if (uVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950("Hash table capacity overflow",0x39,
                 &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
  }
  uVar5 = param_1[1];
  uVar15 = uVar5 + 1;
  uVar20 = (uVar15 & 0xfffffffffffffff8) - (uVar15 >> 3);
  uVar12 = uVar20;
  if (uVar5 < 8) {
    uVar12 = uVar5;
  }
  if (uVar12 >> 1 < uVar14) {
    uVar15 = uVar12 + 1;
    if (uVar12 + 1 <= uVar14) {
      uVar15 = uVar14;
    }
    FUN_0022dee0(&local_50,0x18,uVar15);
    if (local_50 == (undefined1 (*) [16])0x0) {
      return local_48;
    }
    pauVar6 = (undefined1 (*) [16])*param_1;
    if (lVar4 != 0) {
      auVar25 = *pauVar6;
      uVar22 = ~(uint)(ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar25[0xf] >> 7) << 0xf);
      uVar7 = *param_2;
      uVar8 = param_2[1];
      lVar21 = 0;
      lVar18 = lVar4;
      pauVar23 = pauVar6;
      do {
        if ((short)uVar22 == 0) {
          do {
            auVar25 = pauVar23[1];
            pauVar23 = pauVar23 + 1;
            uVar22 = (ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar25[0xf] >> 7) << 0xf) ^ 0xffff;
            lVar21 = lVar21 + 0x10;
          } while (uVar22 == 0);
        }
        uVar17 = 0;
        for (uVar13 = uVar22; (uVar13 & 1) == 0; uVar13 = uVar13 >> 1 | 0x80000000) {
          uVar17 = uVar17 + 1;
        }
        uVar20 = (ulong)uVar17 + lVar21;
        uVar14 = FUN_0032c5b0(uVar7,uVar8,*(undefined8 *)((long)pauVar6 + uVar20 * -0x18 + -0x10),
                              *(undefined8 *)((long)pauVar6 + uVar20 * -0x18 + -8));
        uVar15 = uVar14 & local_48;
        auVar25 = *(undefined1 (*) [16])(*local_50 + uVar15);
        uVar10 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar25[0xf] >> 7) << 0xf;
        uVar17 = (uint)uVar10;
        if (uVar10 == 0) {
          lVar19 = 0x10;
          do {
            uVar15 = uVar15 + lVar19 & local_48;
            auVar25 = *(undefined1 (*) [16])(*local_50 + uVar15);
            lVar19 = lVar19 + 0x10;
            uVar17 = (uint)(ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar25[0xf] >> 7) << 0xf);
          } while (uVar17 == 0);
        }
        uVar13 = 0;
        for (; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
          uVar13 = uVar13 + 1;
        }
        uVar15 = uVar13 + uVar15 & local_48;
        if (-1 < (char)(*local_50)[uVar15]) {
          auVar25 = *local_50;
          uVar17 = 0;
          for (uVar13 = (uint)(ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
                                       (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                                       (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                                       (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                                       (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
                                       (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
                                       (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
                                       (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
                                       (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
                                       (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
                                       (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
                                       (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
                                       (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar25[0xf] >> 7) << 0xf); (uVar13 & 1) == 0;
              uVar13 = uVar13 >> 1 | 0x80000000) {
            uVar17 = uVar17 + 1;
          }
          uVar15 = (ulong)uVar17;
        }
        uVar22 = uVar22 - 1 & uVar22;
        lVar18 = lVar18 + -1;
        bVar11 = (byte)(uVar14 >> 0x39);
        (*local_50)[uVar15] = bVar11;
        local_50[1][uVar15 - 0x10 & local_48] = bVar11;
        *(undefined8 *)((long)local_50 + ~uVar15 * 0x18 + 0x10) =
             *(undefined8 *)((long)pauVar6 + ~uVar20 * 0x18 + 0x10);
        *(undefined1 (*) [16])((long)local_50 + ~uVar15 * 0x18) =
             *(undefined1 (*) [16])((long)pauVar6 + ~uVar20 * 0x18);
      } while (lVar18 != 0);
    }
    *param_1 = local_50;
    param_1[1] = local_48;
    param_1[2] = local_40 - lVar4;
    if (uVar5 == 0) {
      return 0xffffffffffffffff;
    }
    uVar14 = uVar5 * 0x18 + 0x27 & 0xfffffffffffffff0;
    if (uVar5 + uVar14 == -0x11) {
      return 0xffffffffffffffff;
    }
    (*(code *)PTR_free_00713af8)((long)pauVar6 - uVar14);
    return 0xffffffffffffffff;
  }
  if (uVar15 == 0) {
    uVar20 = 0;
    goto LAB_00229d12;
  }
  pauVar6 = (undefined1 (*) [16])*param_1;
  uVar14 = ((uVar15 >> 4) + 1) - (ulong)((uVar15 & 0xf) == 0);
  if (uVar14 == 1) {
    lVar18 = 0;
LAB_00229b38:
    pcVar1 = *pauVar6 + lVar18;
    auVar25[0] = -(*pcVar1 < '\0');
    auVar25[1] = -(pcVar1[1] < '\0');
    auVar25[2] = -(pcVar1[2] < '\0');
    auVar25[3] = -(pcVar1[3] < '\0');
    auVar25[4] = -(pcVar1[4] < '\0');
    auVar25[5] = -(pcVar1[5] < '\0');
    auVar25[6] = -(pcVar1[6] < '\0');
    auVar25[7] = -(pcVar1[7] < '\0');
    auVar25[8] = -(pcVar1[8] < '\0');
    auVar25[9] = -(pcVar1[9] < SUB161((undefined1  [16])0x0,9));
    auVar25[10] = -(pcVar1[10] < SUB161((undefined1  [16])0x0,10));
    auVar25[0xb] = -(pcVar1[0xb] < SUB161((undefined1  [16])0x0,0xb));
    auVar25[0xc] = -(pcVar1[0xc] < SUB161((undefined1  [16])0x0,0xc));
    auVar25[0xd] = -(pcVar1[0xd] < SUB161((undefined1  [16])0x0,0xd));
    auVar25[0xe] = -(pcVar1[0xe] < SUB161((undefined1  [16])0x0,0xe));
    auVar25[0xf] = -(pcVar1[0xf] < SUB161((undefined1  [16])0x0,0xf));
    *(undefined1 (*) [16])(*pauVar6 + lVar18) = auVar25 | _DAT_00154dc0;
  }
  else {
    uVar12 = uVar14 & 0x1ffffffffffffffe;
    lVar18 = 0;
    do {
      pcVar1 = *pauVar6 + lVar18;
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
      *(undefined1 (*) [16])(*pauVar6 + lVar18) = auVar26 | auVar25;
      pcVar1 = pauVar6[1] + lVar18;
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
      *(undefined1 (*) [16])(pauVar6[1] + lVar18) = auVar27 | auVar25;
      lVar18 = lVar18 + 0x20;
      uVar12 = uVar12 - 2;
    } while (uVar12 != 0);
    if ((uVar14 & 1) != 0) goto LAB_00229b38;
  }
  if (uVar15 < 0x10) {
    uVar12 = 0x10;
    uVar14 = uVar15;
  }
  else {
    uVar14 = 0x10;
    uVar12 = uVar15;
  }
  (*(code *)PTR_memmove_00713b20)(*pauVar6 + uVar12,pauVar6,uVar14);
  uVar7 = *param_2;
  uVar8 = param_2[1];
  uVar14 = 0;
  do {
    if (SBORROW1('\0',(*pauVar6)[uVar14])) {
      pauVar23 = (undefined1 (*) [16])((long)pauVar6 + ~uVar14 * 0x18);
      while( true ) {
        uVar12 = FUN_0032c5b0(uVar7,uVar8,*(undefined8 *)((long)pauVar6 + uVar14 * -0x18 + -0x10),
                              *(undefined8 *)((long)pauVar6 + uVar14 * -0x18 + -8));
        uVar16 = uVar5 & uVar12;
        auVar25 = *(undefined1 (*) [16])(*pauVar6 + uVar16);
        uVar10 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar25[0xf] >> 7) << 0xf;
        uVar22 = (uint)uVar10;
        uVar15 = uVar16;
        if (uVar10 == 0) {
          lVar18 = 0x10;
          do {
            uVar15 = uVar15 + lVar18 & uVar5;
            auVar25 = *(undefined1 (*) [16])(*pauVar6 + uVar15);
            lVar18 = lVar18 + 0x10;
            uVar22 = (uint)(ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar25[0xf] >> 7) << 0xf);
          } while (uVar22 == 0);
        }
        uVar17 = 0;
        for (; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
          uVar17 = uVar17 + 1;
        }
        uVar15 = uVar17 + uVar15 & uVar5;
        if (-1 < (char)(*pauVar6)[uVar15]) {
          auVar25 = *pauVar6;
          uVar22 = 0;
          for (uVar17 = (uint)(ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
                                       (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                                       (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                                       (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                                       (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
                                       (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
                                       (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
                                       (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
                                       (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
                                       (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
                                       (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
                                       (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
                                       (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar25[0xf] >> 7) << 0xf); (uVar17 & 1) == 0;
              uVar17 = uVar17 >> 1 | 0x80000000) {
            uVar22 = uVar22 + 1;
          }
          uVar15 = (ulong)uVar22;
        }
        bVar11 = (byte)(uVar12 >> 0x38);
        if (((uVar15 - uVar16 ^ uVar14 - uVar16) & uVar5) < 0x10) {
          bVar11 = bVar11 >> 1;
          (*pauVar6)[uVar14] = bVar11;
          pauVar6[1][uVar14 - 0x10 & uVar5] = bVar11;
          goto LAB_00229ca6;
        }
        pauVar2 = (undefined1 (*) [16])((long)pauVar6 + ~uVar15 * 0x18);
        cVar3 = (*pauVar6)[uVar15];
        bVar11 = bVar11 >> 1;
        (*pauVar6)[uVar15] = bVar11;
        pauVar6[1][uVar15 - 0x10 & uVar5] = bVar11;
        if (cVar3 == -1) break;
        uVar9 = *(undefined8 *)*pauVar23;
        *(undefined8 *)*pauVar23 = *(undefined8 *)*pauVar2;
        *(undefined8 *)*pauVar2 = uVar9;
        uVar9 = *(undefined8 *)(*pauVar23 + 8);
        *(undefined8 *)(*pauVar23 + 8) = *(undefined8 *)(*pauVar2 + 8);
        *(undefined8 *)(*pauVar2 + 8) = uVar9;
        uVar9 = *(undefined8 *)pauVar23[1];
        *(undefined8 *)pauVar23[1] = *(undefined8 *)pauVar2[1];
        *(undefined8 *)pauVar2[1] = uVar9;
      }
      (*pauVar6)[uVar14] = 0xff;
      pauVar6[1][uVar14 - 0x10 & uVar5] = 0xff;
      *(undefined8 *)pauVar2[1] = *(undefined8 *)pauVar23[1];
      *pauVar2 = *pauVar23;
    }
LAB_00229ca6:
    bVar24 = uVar14 != uVar5;
    uVar14 = uVar14 + 1;
  } while (bVar24);
  if (uVar5 < 8) {
    uVar20 = uVar5;
  }
LAB_00229d12:
  param_1[2] = uVar20 - lVar4;
  return 0xffffffffffffffff;
}

