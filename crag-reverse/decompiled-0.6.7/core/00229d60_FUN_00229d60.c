// FUN_00229d60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00229d60(undefined8 *param_1,ulong param_2,undefined8 *param_3)

{
  char *pcVar1;
  char cVar2;
  ulong uVar3;
  undefined1 (*pauVar4) [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ushort uVar8;
  byte bVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  undefined1 (*pauVar23) [16];
  bool bVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 (*local_50) [16];
  ulong local_48;
  long local_40;
  
  auVar25 = _DAT_00154dc0;
  uVar11 = param_1[3];
  uVar19 = param_2 + uVar11;
  if (CARRY8(param_2,uVar11)) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950("Hash table capacity overflow",0x39,
                 &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
  }
  uVar3 = param_1[1];
  uVar10 = uVar3 + 1;
  uVar21 = (uVar10 & 0xfffffffffffffff8) - (uVar10 >> 3);
  uVar17 = uVar21;
  if (uVar3 < 8) {
    uVar17 = uVar3;
  }
  if (uVar17 >> 1 < uVar19) {
    uVar10 = uVar17 + 1;
    if (uVar17 + 1 <= uVar19) {
      uVar10 = uVar19;
    }
    FUN_0022dee0(&local_50,8,uVar10);
    if (local_50 == (undefined1 (*) [16])0x0) {
      return local_48;
    }
    pauVar4 = (undefined1 (*) [16])*param_1;
    if (uVar11 != 0) {
      auVar25 = *pauVar4;
      uVar18 = ~(uint)(ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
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
      uVar5 = *param_3;
      uVar6 = param_3[1];
      lVar22 = 0;
      uVar19 = uVar11;
      pauVar23 = pauVar4;
      do {
        if ((short)uVar18 == 0) {
          do {
            auVar25 = pauVar23[1];
            pauVar23 = pauVar23 + 1;
            uVar18 = (ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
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
            lVar22 = lVar22 + 0x10;
          } while (uVar18 == 0);
        }
        uVar16 = 0;
        for (uVar15 = uVar18; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1 | 0x80000000) {
          uVar16 = uVar16 + 1;
        }
        uVar10 = FUN_0032d060(uVar5,uVar6,
                              *(undefined8 *)((long)pauVar4 + ((ulong)uVar16 + lVar22) * -8 + -8));
        uVar21 = uVar10 & local_48;
        auVar25 = *(undefined1 (*) [16])(*local_50 + uVar21);
        uVar8 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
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
                (ushort)(byte)(auVar25[0xf] >> 7) << 0xf;
        uVar15 = (uint)uVar8;
        if (uVar8 == 0) {
          lVar20 = 0x10;
          do {
            uVar21 = uVar21 + lVar20 & local_48;
            auVar25 = *(undefined1 (*) [16])(*local_50 + uVar21);
            lVar20 = lVar20 + 0x10;
            uVar15 = (uint)(ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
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
          } while (uVar15 == 0);
        }
        uVar13 = 0;
        for (; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1 | 0x80000000) {
          uVar13 = uVar13 + 1;
        }
        uVar21 = uVar13 + uVar21 & local_48;
        if (-1 < (char)(*local_50)[uVar21]) {
          auVar25 = *local_50;
          uVar15 = 0;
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
            uVar15 = uVar15 + 1;
          }
          uVar21 = (ulong)uVar15;
        }
        uVar18 = uVar18 - 1 & uVar18;
        uVar19 = uVar19 - 1;
        bVar9 = (byte)(uVar10 >> 0x39);
        (*local_50)[uVar21] = bVar9;
        local_50[1][uVar21 - 0x10 & local_48] = bVar9;
        *(undefined8 *)(*local_50 + ~uVar21 * 8) =
             *(undefined8 *)(*pauVar4 + ~((ulong)uVar16 + lVar22) * 8);
      } while (uVar19 != 0);
    }
    *param_1 = local_50;
    param_1[1] = local_48;
    param_1[2] = local_40 - uVar11;
    if (uVar3 == 0) {
      return 0xffffffffffffffff;
    }
    uVar11 = uVar3 * 8 + 0x17 & 0xfffffffffffffff0;
    if (uVar3 + uVar11 == -0x11) {
      return 0xffffffffffffffff;
    }
    (*(code *)PTR_free_00713af8)((long)pauVar4 - uVar11);
    return 0xffffffffffffffff;
  }
  if (uVar10 == 0) {
    uVar21 = 0;
    goto LAB_0022a1a9;
  }
  pauVar4 = (undefined1 (*) [16])*param_1;
  uVar19 = ((uVar10 >> 4) + 1) - (ulong)((uVar10 & 0xf) == 0);
  if (uVar19 == 1) {
    lVar22 = 0;
LAB_0022a008:
    pcVar1 = *pauVar4 + lVar22;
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
    *(undefined1 (*) [16])(*pauVar4 + lVar22) = auVar25 | _DAT_00154dc0;
  }
  else {
    uVar17 = uVar19 & 0x1ffffffffffffffe;
    lVar22 = 0;
    do {
      pcVar1 = *pauVar4 + lVar22;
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
      *(undefined1 (*) [16])(*pauVar4 + lVar22) = auVar26 | auVar25;
      pcVar1 = pauVar4[1] + lVar22;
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
      *(undefined1 (*) [16])(pauVar4[1] + lVar22) = auVar27 | auVar25;
      lVar22 = lVar22 + 0x20;
      uVar17 = uVar17 - 2;
    } while (uVar17 != 0);
    if ((uVar19 & 1) != 0) goto LAB_0022a008;
  }
  if (uVar10 < 0x10) {
    uVar17 = 0x10;
    uVar19 = uVar10;
  }
  else {
    uVar19 = 0x10;
    uVar17 = uVar10;
  }
  (*(code *)PTR_memmove_00713b20)(*pauVar4 + uVar17,pauVar4,uVar19);
  uVar5 = *param_3;
  uVar6 = param_3[1];
  uVar19 = 0;
  do {
    if (SBORROW1('\0',(*pauVar4)[uVar19])) {
      uVar10 = ~uVar19;
      while( true ) {
        uVar12 = FUN_0032d060(uVar5,uVar6,*(undefined8 *)((long)pauVar4 + uVar19 * -8 + -8));
        uVar14 = uVar3 & uVar12;
        auVar25 = *(undefined1 (*) [16])(*pauVar4 + uVar14);
        uVar8 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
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
                (ushort)(byte)(auVar25[0xf] >> 7) << 0xf;
        uVar18 = (uint)uVar8;
        uVar17 = uVar14;
        if (uVar8 == 0) {
          lVar22 = 0x10;
          do {
            uVar17 = uVar17 + lVar22 & uVar3;
            auVar25 = *(undefined1 (*) [16])(*pauVar4 + uVar17);
            lVar22 = lVar22 + 0x10;
            uVar18 = (uint)(ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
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
          } while (uVar18 == 0);
        }
        uVar16 = 0;
        for (; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
          uVar16 = uVar16 + 1;
        }
        uVar17 = uVar16 + uVar17 & uVar3;
        if (-1 < (char)(*pauVar4)[uVar17]) {
          auVar25 = *pauVar4;
          uVar18 = 0;
          for (uVar16 = (uint)(ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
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
                                      (ushort)(byte)(auVar25[0xf] >> 7) << 0xf); (uVar16 & 1) == 0;
              uVar16 = uVar16 >> 1 | 0x80000000) {
            uVar18 = uVar18 + 1;
          }
          uVar17 = (ulong)uVar18;
        }
        bVar9 = (byte)(uVar12 >> 0x38);
        if (((uVar17 - uVar14 ^ uVar19 - uVar14) & uVar3) < 0x10) {
          bVar9 = bVar9 >> 1;
          (*pauVar4)[uVar19] = bVar9;
          pauVar4[1][uVar19 - 0x10 & uVar3] = bVar9;
          goto LAB_0022a156;
        }
        uVar12 = ~uVar17;
        cVar2 = (*pauVar4)[uVar17];
        bVar9 = bVar9 >> 1;
        (*pauVar4)[uVar17] = bVar9;
        pauVar4[1][uVar17 - 0x10 & uVar3] = bVar9;
        if (cVar2 == -1) break;
        uVar7 = *(undefined8 *)(*pauVar4 + uVar10 * 8);
        *(undefined8 *)(*pauVar4 + uVar10 * 8) = *(undefined8 *)(*pauVar4 + uVar12 * 8);
        *(undefined8 *)(*pauVar4 + uVar12 * 8) = uVar7;
      }
      (*pauVar4)[uVar19] = 0xff;
      pauVar4[1][uVar19 - 0x10 & uVar3] = 0xff;
      *(undefined8 *)(*pauVar4 + uVar12 * 8) = *(undefined8 *)(*pauVar4 + uVar10 * 8);
    }
LAB_0022a156:
    bVar24 = uVar19 != uVar3;
    uVar19 = uVar19 + 1;
  } while (bVar24);
  if (uVar3 < 8) {
    uVar21 = uVar3;
  }
LAB_0022a1a9:
  param_1[2] = uVar21 - uVar11;
  return 0xffffffffffffffff;
}

