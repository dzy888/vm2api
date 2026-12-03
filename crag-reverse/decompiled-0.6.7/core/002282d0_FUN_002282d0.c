// FUN_002282d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_002282d0(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char cVar4;
  long lVar5;
  ulong uVar6;
  undefined1 (*pauVar7) [16];
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ushort uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  byte bVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined1 (*pauVar21) [16];
  uint uVar22;
  uint uVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  undefined1 (*pauVar27) [16];
  long lVar28;
  uint uVar29;
  bool bVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 (*local_50) [16];
  ulong local_48;
  long local_40;
  
  auVar31 = _DAT_00154dc0;
  lVar5 = param_1[3];
  uVar18 = lVar5 + 1;
  if (uVar18 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950("Hash table capacity overflow",0x39,
                 &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
  }
  uVar6 = param_1[1];
  uVar19 = uVar6 + 1;
  uVar25 = (uVar19 & 0xfffffffffffffff8) - (uVar19 >> 3);
  uVar16 = uVar25;
  if (uVar6 < 8) {
    uVar16 = uVar6;
  }
  if (uVar16 >> 1 < uVar18) {
    uVar19 = uVar16 + 1;
    if (uVar16 + 1 <= uVar18) {
      uVar19 = uVar18;
    }
    FUN_0022dee0(&local_50,0x38,uVar19);
    if (local_50 == (undefined1 (*) [16])0x0) {
      return local_48;
    }
    pauVar7 = (undefined1 (*) [16])*param_1;
    if (lVar5 != 0) {
      auVar31 = *pauVar7;
      uVar29 = ~(uint)(ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar31[0xf] >> 7) << 0xf);
      uVar8 = *param_2;
      uVar9 = param_2[1];
      lVar28 = 0;
      lVar26 = lVar5;
      pauVar27 = pauVar7;
      do {
        if ((short)uVar29 == 0) {
          do {
            auVar31 = pauVar27[1];
            pauVar27 = pauVar27 + 1;
            uVar29 = (ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar31[0xf] >> 7) << 0xf) ^ 0xffff;
            lVar28 = lVar28 + 0x10;
          } while (uVar29 == 0);
        }
        uVar23 = 0;
        for (uVar22 = uVar29; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
          uVar23 = uVar23 + 1;
        }
        lVar15 = ((ulong)uVar23 + lVar28) * -0x38;
        uVar18 = FUN_0032ced0(uVar8,uVar9,*(undefined8 *)((long)pauVar7 + lVar15 + -0x30),
                              *(undefined8 *)((long)pauVar7 + lVar15 + -0x28));
        uVar19 = uVar18 & local_48;
        auVar31 = *(undefined1 (*) [16])(*local_50 + uVar19);
        uVar11 = (ushort)(SUB161(auVar31 >> 7,0) & 1) | (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar31[0xf] >> 7) << 0xf;
        uVar22 = (uint)uVar11;
        if (uVar11 == 0) {
          lVar15 = 0x10;
          do {
            uVar19 = uVar19 + lVar15 & local_48;
            auVar31 = *(undefined1 (*) [16])(*local_50 + uVar19);
            lVar15 = lVar15 + 0x10;
            uVar22 = (uint)(ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar31[0xf] >> 7) << 0xf);
          } while (uVar22 == 0);
        }
        uVar17 = 0;
        for (; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
          uVar17 = uVar17 + 1;
        }
        uVar19 = uVar17 + uVar19 & local_48;
        if (-1 < (char)(*local_50)[uVar19]) {
          auVar31 = *local_50;
          uVar22 = 0;
          for (uVar17 = (uint)(ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
                                       (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
                                       (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
                                       (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
                                       (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
                                       (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
                                       (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
                                       (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
                                       (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
                                       (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
                                       (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
                                       (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
                                       (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar31[0xf] >> 7) << 0xf); (uVar17 & 1) == 0;
              uVar17 = uVar17 >> 1 | 0x80000000) {
            uVar22 = uVar22 + 1;
          }
          uVar19 = (ulong)uVar22;
        }
        uVar29 = uVar29 - 1 & uVar29;
        lVar26 = lVar26 + -1;
        bVar14 = (byte)(uVar18 >> 0x39);
        (*local_50)[uVar19] = bVar14;
        local_50[1][uVar19 - 0x10 & local_48] = bVar14;
        lVar15 = ~((ulong)uVar23 + lVar28) * 0x38;
        lVar24 = ~uVar19 * 0x38;
        *(undefined8 *)((long)local_50 + lVar24 + 0x30) =
             *(undefined8 *)((long)pauVar7 + lVar15 + 0x30);
        auVar31 = *(undefined1 (*) [16])((long)pauVar7 + lVar15);
        puVar2 = (undefined8 *)((long)pauVar7 + lVar15 + 0x10);
        uVar10 = *puVar2;
        uVar12 = puVar2[1];
        puVar2 = (undefined8 *)((long)pauVar7 + lVar15 + 0x20);
        uVar13 = puVar2[1];
        puVar3 = (undefined8 *)((long)local_50 + lVar24 + 0x20);
        *puVar3 = *puVar2;
        puVar3[1] = uVar13;
        puVar2 = (undefined8 *)((long)local_50 + lVar24 + 0x10);
        *puVar2 = uVar10;
        puVar2[1] = uVar12;
        *(undefined1 (*) [16])((long)local_50 + lVar24) = auVar31;
      } while (lVar26 != 0);
    }
    *param_1 = local_50;
    param_1[1] = local_48;
    param_1[2] = local_40 - lVar5;
    if (uVar6 == 0) {
      return 0xffffffffffffffff;
    }
    uVar18 = uVar6 * 0x38 + 0x47 & 0xfffffffffffffff0;
    if (uVar6 + uVar18 == -0x11) {
      return 0xffffffffffffffff;
    }
    (*(code *)PTR_free_00713af8)((long)pauVar7 - uVar18);
    return 0xffffffffffffffff;
  }
  if (uVar19 == 0) {
    uVar25 = 0;
    goto LAB_002287f8;
  }
  pauVar7 = (undefined1 (*) [16])*param_1;
  uVar18 = ((uVar19 >> 4) + 1) - (ulong)((uVar19 & 0xf) == 0);
  if (uVar18 == 1) {
    lVar26 = 0;
LAB_002285c8:
    pcVar1 = *pauVar7 + lVar26;
    auVar31[0] = -(*pcVar1 < '\0');
    auVar31[1] = -(pcVar1[1] < '\0');
    auVar31[2] = -(pcVar1[2] < '\0');
    auVar31[3] = -(pcVar1[3] < '\0');
    auVar31[4] = -(pcVar1[4] < '\0');
    auVar31[5] = -(pcVar1[5] < '\0');
    auVar31[6] = -(pcVar1[6] < '\0');
    auVar31[7] = -(pcVar1[7] < '\0');
    auVar31[8] = -(pcVar1[8] < '\0');
    auVar31[9] = -(pcVar1[9] < SUB161((undefined1  [16])0x0,9));
    auVar31[10] = -(pcVar1[10] < SUB161((undefined1  [16])0x0,10));
    auVar31[0xb] = -(pcVar1[0xb] < SUB161((undefined1  [16])0x0,0xb));
    auVar31[0xc] = -(pcVar1[0xc] < SUB161((undefined1  [16])0x0,0xc));
    auVar31[0xd] = -(pcVar1[0xd] < SUB161((undefined1  [16])0x0,0xd));
    auVar31[0xe] = -(pcVar1[0xe] < SUB161((undefined1  [16])0x0,0xe));
    auVar31[0xf] = -(pcVar1[0xf] < SUB161((undefined1  [16])0x0,0xf));
    *(undefined1 (*) [16])(*pauVar7 + lVar26) = auVar31 | _DAT_00154dc0;
  }
  else {
    uVar16 = uVar18 & 0x1ffffffffffffffe;
    lVar26 = 0;
    do {
      pcVar1 = *pauVar7 + lVar26;
      auVar32[0] = -(*pcVar1 < '\0');
      auVar32[1] = -(pcVar1[1] < '\0');
      auVar32[2] = -(pcVar1[2] < '\0');
      auVar32[3] = -(pcVar1[3] < '\0');
      auVar32[4] = -(pcVar1[4] < '\0');
      auVar32[5] = -(pcVar1[5] < '\0');
      auVar32[6] = -(pcVar1[6] < '\0');
      auVar32[7] = -(pcVar1[7] < '\0');
      auVar32[8] = -(pcVar1[8] < '\0');
      auVar32[9] = -(pcVar1[9] < SUB161((undefined1  [16])0x0,9));
      auVar32[10] = -(pcVar1[10] < SUB161((undefined1  [16])0x0,10));
      auVar32[0xb] = -(pcVar1[0xb] < SUB161((undefined1  [16])0x0,0xb));
      auVar32[0xc] = -(pcVar1[0xc] < SUB161((undefined1  [16])0x0,0xc));
      auVar32[0xd] = -(pcVar1[0xd] < SUB161((undefined1  [16])0x0,0xd));
      auVar32[0xe] = -(pcVar1[0xe] < SUB161((undefined1  [16])0x0,0xe));
      auVar32[0xf] = -(pcVar1[0xf] < SUB161((undefined1  [16])0x0,0xf));
      *(undefined1 (*) [16])(*pauVar7 + lVar26) = auVar32 | auVar31;
      pcVar1 = pauVar7[1] + lVar26;
      auVar33[0] = -(*pcVar1 < '\0');
      auVar33[1] = -(pcVar1[1] < '\0');
      auVar33[2] = -(pcVar1[2] < '\0');
      auVar33[3] = -(pcVar1[3] < '\0');
      auVar33[4] = -(pcVar1[4] < '\0');
      auVar33[5] = -(pcVar1[5] < '\0');
      auVar33[6] = -(pcVar1[6] < '\0');
      auVar33[7] = -(pcVar1[7] < '\0');
      auVar33[8] = -(pcVar1[8] < '\0');
      auVar33[9] = -(pcVar1[9] < SUB161((undefined1  [16])0x0,9));
      auVar33[10] = -(pcVar1[10] < SUB161((undefined1  [16])0x0,10));
      auVar33[0xb] = -(pcVar1[0xb] < SUB161((undefined1  [16])0x0,0xb));
      auVar33[0xc] = -(pcVar1[0xc] < SUB161((undefined1  [16])0x0,0xc));
      auVar33[0xd] = -(pcVar1[0xd] < SUB161((undefined1  [16])0x0,0xd));
      auVar33[0xe] = -(pcVar1[0xe] < SUB161((undefined1  [16])0x0,0xe));
      auVar33[0xf] = -(pcVar1[0xf] < SUB161((undefined1  [16])0x0,0xf));
      *(undefined1 (*) [16])(pauVar7[1] + lVar26) = auVar33 | auVar31;
      lVar26 = lVar26 + 0x20;
      uVar16 = uVar16 - 2;
    } while (uVar16 != 0);
    if ((uVar18 & 1) != 0) goto LAB_002285c8;
  }
  if (uVar19 < 0x10) {
    uVar16 = 0x10;
    uVar18 = uVar19;
  }
  else {
    uVar18 = 0x10;
    uVar16 = uVar19;
  }
  (*(code *)PTR_memmove_00713b20)(*pauVar7 + uVar16,pauVar7,uVar18);
  uVar8 = *param_2;
  uVar9 = param_2[1];
  uVar18 = 0;
  do {
    if (SBORROW1('\0',(*pauVar7)[uVar18])) {
      pauVar27 = (undefined1 (*) [16])(~uVar18 * 0x38 + (long)pauVar7);
      while( true ) {
        uVar16 = FUN_0032ced0(uVar8,uVar9,*(undefined8 *)((long)pauVar7 + uVar18 * -0x38 + -0x30),
                              *(undefined8 *)((long)pauVar7 + uVar18 * -0x38 + -0x28));
        uVar20 = uVar6 & uVar16;
        auVar31 = *(undefined1 (*) [16])(*pauVar7 + uVar20);
        uVar11 = (ushort)(SUB161(auVar31 >> 7,0) & 1) | (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar31[0xf] >> 7) << 0xf;
        uVar29 = (uint)uVar11;
        uVar19 = uVar20;
        if (uVar11 == 0) {
          lVar26 = 0x10;
          do {
            uVar19 = uVar19 + lVar26 & uVar6;
            auVar31 = *(undefined1 (*) [16])(*pauVar7 + uVar19);
            lVar26 = lVar26 + 0x10;
            uVar29 = (uint)(ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar31[0xf] >> 7) << 0xf);
          } while (uVar29 == 0);
        }
        uVar23 = 0;
        for (; (uVar29 & 1) == 0; uVar29 = uVar29 >> 1 | 0x80000000) {
          uVar23 = uVar23 + 1;
        }
        uVar19 = uVar23 + uVar19 & uVar6;
        if (-1 < (char)(*pauVar7)[uVar19]) {
          auVar31 = *pauVar7;
          uVar29 = 0;
          for (uVar23 = (uint)(ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
                                       (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
                                       (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
                                       (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
                                       (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
                                       (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
                                       (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
                                       (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
                                       (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
                                       (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
                                       (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
                                       (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
                                       (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar31[0xf] >> 7) << 0xf); (uVar23 & 1) == 0;
              uVar23 = uVar23 >> 1 | 0x80000000) {
            uVar29 = uVar29 + 1;
          }
          uVar19 = (ulong)uVar29;
        }
        bVar14 = (byte)(uVar16 >> 0x38);
        if (((uVar19 - uVar20 ^ uVar18 - uVar20) & uVar6) < 0x10) {
          bVar14 = bVar14 >> 1;
          (*pauVar7)[uVar18] = bVar14;
          pauVar7[1][uVar18 - 0x10 & uVar6] = bVar14;
          goto LAB_00228786;
        }
        pauVar21 = (undefined1 (*) [16])(~uVar19 * 0x38 + (long)pauVar7);
        cVar4 = (*pauVar7)[uVar19];
        bVar14 = bVar14 >> 1;
        (*pauVar7)[uVar19] = bVar14;
        pauVar7[1][uVar19 - 0x10 & uVar6] = bVar14;
        if (cVar4 == -1) break;
        uVar10 = *(undefined8 *)*pauVar27;
        *(undefined8 *)*pauVar27 = *(undefined8 *)*pauVar21;
        *(undefined8 *)*pauVar21 = uVar10;
        uVar10 = *(undefined8 *)(*pauVar27 + 8);
        *(undefined8 *)(*pauVar27 + 8) = *(undefined8 *)(*pauVar21 + 8);
        *(undefined8 *)(*pauVar21 + 8) = uVar10;
        uVar10 = *(undefined8 *)pauVar27[1];
        *(undefined8 *)pauVar27[1] = *(undefined8 *)pauVar21[1];
        *(undefined8 *)pauVar21[1] = uVar10;
        uVar10 = *(undefined8 *)(pauVar27[1] + 8);
        *(undefined8 *)(pauVar27[1] + 8) = *(undefined8 *)(pauVar21[1] + 8);
        *(undefined8 *)(pauVar21[1] + 8) = uVar10;
        uVar10 = *(undefined8 *)pauVar27[2];
        *(undefined8 *)pauVar27[2] = *(undefined8 *)pauVar21[2];
        *(undefined8 *)pauVar21[2] = uVar10;
        uVar10 = *(undefined8 *)(pauVar27[2] + 8);
        *(undefined8 *)(pauVar27[2] + 8) = *(undefined8 *)(pauVar21[2] + 8);
        *(undefined8 *)(pauVar21[2] + 8) = uVar10;
        uVar10 = *(undefined8 *)pauVar27[3];
        *(undefined8 *)pauVar27[3] = *(undefined8 *)pauVar21[3];
        *(undefined8 *)pauVar21[3] = uVar10;
      }
      (*pauVar7)[uVar18] = 0xff;
      pauVar7[1][uVar18 - 0x10 & uVar6] = 0xff;
      *(undefined8 *)pauVar21[3] = *(undefined8 *)pauVar27[3];
      auVar31 = *pauVar27;
      uVar10 = *(undefined8 *)pauVar27[1];
      uVar12 = *(undefined8 *)(pauVar27[1] + 8);
      uVar13 = *(undefined8 *)(pauVar27[2] + 8);
      *(undefined8 *)pauVar21[2] = *(undefined8 *)pauVar27[2];
      *(undefined8 *)(pauVar21[2] + 8) = uVar13;
      *(undefined8 *)pauVar21[1] = uVar10;
      *(undefined8 *)(pauVar21[1] + 8) = uVar12;
      *pauVar21 = auVar31;
    }
LAB_00228786:
    bVar30 = uVar18 != uVar6;
    uVar18 = uVar18 + 1;
  } while (bVar30);
  if (uVar6 < 8) {
    uVar25 = uVar6;
  }
LAB_002287f8:
  param_1[2] = uVar25 - lVar5;
  return 0xffffffffffffffff;
}

