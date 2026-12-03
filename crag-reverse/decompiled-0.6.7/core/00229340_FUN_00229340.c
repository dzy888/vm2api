// FUN_00229340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00229340(undefined8 *param_1,ulong param_2,undefined8 *param_3)

{
  char *pcVar1;
  undefined1 (*pauVar2) [16];
  char cVar3;
  ulong uVar4;
  undefined1 (*pauVar5) [16];
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ushort uVar9;
  byte bVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  undefined1 (*pauVar22) [16];
  bool bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 (*local_50) [16];
  ulong local_48;
  long local_40;
  
  auVar24 = _DAT_00154dc0;
  uVar12 = param_1[3];
  uVar16 = param_2 + uVar12;
  if (CARRY8(param_2,uVar12)) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950("Hash table capacity overflow",0x39,
                 &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
  }
  uVar4 = param_1[1];
  uVar11 = uVar4 + 1;
  uVar18 = (uVar11 & 0xfffffffffffffff8) - (uVar11 >> 3);
  uVar20 = uVar18;
  if (uVar4 < 8) {
    uVar20 = uVar4;
  }
  if (uVar20 >> 1 < uVar16) {
    uVar11 = uVar20 + 1;
    if (uVar20 + 1 <= uVar16) {
      uVar11 = uVar16;
    }
    FUN_0022dee0(&local_50,0x18,uVar11);
    if (local_50 == (undefined1 (*) [16])0x0) {
      return local_48;
    }
    pauVar5 = (undefined1 (*) [16])*param_1;
    if (uVar12 != 0) {
      auVar24 = *pauVar5;
      uVar21 = ~(uint)(ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar24[0xf] >> 7) << 0xf);
      uVar6 = *param_3;
      uVar7 = param_3[1];
      lVar19 = 0;
      uVar16 = uVar12;
      pauVar22 = pauVar5;
      do {
        if ((short)uVar21 == 0) {
          do {
            auVar24 = pauVar22[1];
            pauVar22 = pauVar22 + 1;
            uVar21 = (ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar24[0xf] >> 7) << 0xf) ^ 0xffff;
            lVar19 = lVar19 + 0x10;
          } while (uVar21 == 0);
        }
        uVar15 = 0;
        for (uVar13 = uVar21; (uVar13 & 1) == 0; uVar13 = uVar13 >> 1 | 0x80000000) {
          uVar15 = uVar15 + 1;
        }
        uVar20 = (ulong)uVar15 + lVar19;
        uVar11 = FUN_0032ced0(uVar6,uVar7,*(undefined8 *)((long)pauVar5 + uVar20 * -0x18 + -0x10),
                              *(undefined8 *)((long)pauVar5 + uVar20 * -0x18 + -8));
        uVar18 = uVar11 & local_48;
        auVar24 = *(undefined1 (*) [16])(*local_50 + uVar18);
        uVar9 = (ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar24[0xf] >> 7) << 0xf;
        uVar15 = (uint)uVar9;
        if (uVar9 == 0) {
          lVar17 = 0x10;
          do {
            uVar18 = uVar18 + lVar17 & local_48;
            auVar24 = *(undefined1 (*) [16])(*local_50 + uVar18);
            lVar17 = lVar17 + 0x10;
            uVar15 = (uint)(ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar24[0xf] >> 7) << 0xf);
          } while (uVar15 == 0);
        }
        uVar13 = 0;
        for (; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1 | 0x80000000) {
          uVar13 = uVar13 + 1;
        }
        uVar18 = uVar13 + uVar18 & local_48;
        if (-1 < (char)(*local_50)[uVar18]) {
          auVar24 = *local_50;
          uVar15 = 0;
          for (uVar13 = (uint)(ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                                       (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                                       (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                                       (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                                       (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                                       (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                                       (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                                       (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                                       (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                                       (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                                       (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                                       (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                                       (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar24[0xf] >> 7) << 0xf); (uVar13 & 1) == 0;
              uVar13 = uVar13 >> 1 | 0x80000000) {
            uVar15 = uVar15 + 1;
          }
          uVar18 = (ulong)uVar15;
        }
        uVar21 = uVar21 - 1 & uVar21;
        uVar16 = uVar16 - 1;
        bVar10 = (byte)(uVar11 >> 0x39);
        (*local_50)[uVar18] = bVar10;
        local_50[1][uVar18 - 0x10 & local_48] = bVar10;
        *(undefined8 *)((long)local_50 + ~uVar18 * 0x18 + 0x10) =
             *(undefined8 *)((long)pauVar5 + ~uVar20 * 0x18 + 0x10);
        *(undefined1 (*) [16])((long)local_50 + ~uVar18 * 0x18) =
             *(undefined1 (*) [16])((long)pauVar5 + ~uVar20 * 0x18);
      } while (uVar16 != 0);
    }
    *param_1 = local_50;
    param_1[1] = local_48;
    param_1[2] = local_40 - uVar12;
    if (uVar4 == 0) {
      return 0xffffffffffffffff;
    }
    uVar12 = uVar4 * 0x18 + 0x27 & 0xfffffffffffffff0;
    if (uVar4 + uVar12 == -0x11) {
      return 0xffffffffffffffff;
    }
    (*(code *)PTR_free_00713af8)((long)pauVar5 - uVar12);
    return 0xffffffffffffffff;
  }
  if (uVar11 == 0) {
    uVar18 = 0;
    goto LAB_00229802;
  }
  pauVar5 = (undefined1 (*) [16])*param_1;
  uVar16 = ((uVar11 >> 4) + 1) - (ulong)((uVar11 & 0xf) == 0);
  if (uVar16 == 1) {
    lVar19 = 0;
LAB_00229628:
    pcVar1 = *pauVar5 + lVar19;
    auVar24[0] = -(*pcVar1 < '\0');
    auVar24[1] = -(pcVar1[1] < '\0');
    auVar24[2] = -(pcVar1[2] < '\0');
    auVar24[3] = -(pcVar1[3] < '\0');
    auVar24[4] = -(pcVar1[4] < '\0');
    auVar24[5] = -(pcVar1[5] < '\0');
    auVar24[6] = -(pcVar1[6] < '\0');
    auVar24[7] = -(pcVar1[7] < '\0');
    auVar24[8] = -(pcVar1[8] < '\0');
    auVar24[9] = -(pcVar1[9] < SUB161((undefined1  [16])0x0,9));
    auVar24[10] = -(pcVar1[10] < SUB161((undefined1  [16])0x0,10));
    auVar24[0xb] = -(pcVar1[0xb] < SUB161((undefined1  [16])0x0,0xb));
    auVar24[0xc] = -(pcVar1[0xc] < SUB161((undefined1  [16])0x0,0xc));
    auVar24[0xd] = -(pcVar1[0xd] < SUB161((undefined1  [16])0x0,0xd));
    auVar24[0xe] = -(pcVar1[0xe] < SUB161((undefined1  [16])0x0,0xe));
    auVar24[0xf] = -(pcVar1[0xf] < SUB161((undefined1  [16])0x0,0xf));
    *(undefined1 (*) [16])(*pauVar5 + lVar19) = auVar24 | _DAT_00154dc0;
  }
  else {
    uVar20 = uVar16 & 0x1ffffffffffffffe;
    lVar19 = 0;
    do {
      pcVar1 = *pauVar5 + lVar19;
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
      *(undefined1 (*) [16])(*pauVar5 + lVar19) = auVar25 | auVar24;
      pcVar1 = pauVar5[1] + lVar19;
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
      *(undefined1 (*) [16])(pauVar5[1] + lVar19) = auVar26 | auVar24;
      lVar19 = lVar19 + 0x20;
      uVar20 = uVar20 - 2;
    } while (uVar20 != 0);
    if ((uVar16 & 1) != 0) goto LAB_00229628;
  }
  if (uVar11 < 0x10) {
    uVar20 = 0x10;
    uVar16 = uVar11;
  }
  else {
    uVar16 = 0x10;
    uVar20 = uVar11;
  }
  (*(code *)PTR_memmove_00713b20)(*pauVar5 + uVar20,pauVar5,uVar16);
  uVar6 = *param_3;
  uVar7 = param_3[1];
  uVar16 = 0;
  do {
    if (SBORROW1('\0',(*pauVar5)[uVar16])) {
      pauVar22 = (undefined1 (*) [16])((long)pauVar5 + ~uVar16 * 0x18);
      while( true ) {
        uVar20 = FUN_0032ced0(uVar6,uVar7,*(undefined8 *)((long)pauVar5 + uVar16 * -0x18 + -0x10),
                              *(undefined8 *)((long)pauVar5 + uVar16 * -0x18 + -8));
        uVar14 = uVar4 & uVar20;
        auVar24 = *(undefined1 (*) [16])(*pauVar5 + uVar14);
        uVar9 = (ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar24[0xf] >> 7) << 0xf;
        uVar21 = (uint)uVar9;
        uVar11 = uVar14;
        if (uVar9 == 0) {
          lVar19 = 0x10;
          do {
            uVar11 = uVar11 + lVar19 & uVar4;
            auVar24 = *(undefined1 (*) [16])(*pauVar5 + uVar11);
            lVar19 = lVar19 + 0x10;
            uVar21 = (uint)(ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar24[0xf] >> 7) << 0xf);
          } while (uVar21 == 0);
        }
        uVar15 = 0;
        for (; (uVar21 & 1) == 0; uVar21 = uVar21 >> 1 | 0x80000000) {
          uVar15 = uVar15 + 1;
        }
        uVar11 = uVar15 + uVar11 & uVar4;
        if (-1 < (char)(*pauVar5)[uVar11]) {
          auVar24 = *pauVar5;
          uVar21 = 0;
          for (uVar15 = (uint)(ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                                       (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                                       (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                                       (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                                       (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                                       (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                                       (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                                       (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                                       (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                                       (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                                       (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                                       (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                                       (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar24[0xf] >> 7) << 0xf); (uVar15 & 1) == 0;
              uVar15 = uVar15 >> 1 | 0x80000000) {
            uVar21 = uVar21 + 1;
          }
          uVar11 = (ulong)uVar21;
        }
        bVar10 = (byte)(uVar20 >> 0x38);
        if (((uVar11 - uVar14 ^ uVar16 - uVar14) & uVar4) < 0x10) {
          bVar10 = bVar10 >> 1;
          (*pauVar5)[uVar16] = bVar10;
          pauVar5[1][uVar16 - 0x10 & uVar4] = bVar10;
          goto LAB_00229796;
        }
        pauVar2 = (undefined1 (*) [16])((long)pauVar5 + ~uVar11 * 0x18);
        cVar3 = (*pauVar5)[uVar11];
        bVar10 = bVar10 >> 1;
        (*pauVar5)[uVar11] = bVar10;
        pauVar5[1][uVar11 - 0x10 & uVar4] = bVar10;
        if (cVar3 == -1) break;
        uVar8 = *(undefined8 *)*pauVar22;
        *(undefined8 *)*pauVar22 = *(undefined8 *)*pauVar2;
        *(undefined8 *)*pauVar2 = uVar8;
        uVar8 = *(undefined8 *)(*pauVar22 + 8);
        *(undefined8 *)(*pauVar22 + 8) = *(undefined8 *)(*pauVar2 + 8);
        *(undefined8 *)(*pauVar2 + 8) = uVar8;
        uVar8 = *(undefined8 *)pauVar22[1];
        *(undefined8 *)pauVar22[1] = *(undefined8 *)pauVar2[1];
        *(undefined8 *)pauVar2[1] = uVar8;
      }
      (*pauVar5)[uVar16] = 0xff;
      pauVar5[1][uVar16 - 0x10 & uVar4] = 0xff;
      *(undefined8 *)pauVar2[1] = *(undefined8 *)pauVar22[1];
      *pauVar2 = *pauVar22;
    }
LAB_00229796:
    bVar23 = uVar16 != uVar4;
    uVar16 = uVar16 + 1;
  } while (bVar23);
  if (uVar4 < 8) {
    uVar18 = uVar4;
  }
LAB_00229802:
  param_1[2] = uVar18 - uVar12;
  return 0xffffffffffffffff;
}

