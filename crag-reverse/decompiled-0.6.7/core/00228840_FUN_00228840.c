// FUN_00228840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00228840(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  undefined1 (*pauVar2) [16];
  undefined8 *puVar3;
  undefined8 *puVar4;
  char cVar5;
  long lVar6;
  ulong uVar7;
  undefined1 (*pauVar8) [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ushort uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  byte bVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  uint uVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  uint uVar28;
  undefined1 (*pauVar29) [16];
  bool bVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 (*local_50) [16];
  ulong local_48;
  long local_40;
  
  auVar31 = _DAT_00154dc0;
  lVar6 = param_1[3];
  uVar19 = lVar6 + 1;
  if (uVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950("Hash table capacity overflow",0x39,
                 &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
  }
  uVar7 = param_1[1];
  uVar20 = uVar7 + 1;
  uVar23 = (uVar20 & 0xfffffffffffffff8) - (uVar20 >> 3);
  uVar27 = uVar23;
  if (uVar7 < 8) {
    uVar27 = uVar7;
  }
  if (uVar27 >> 1 < uVar19) {
    uVar20 = uVar27 + 1;
    if (uVar27 + 1 <= uVar19) {
      uVar20 = uVar19;
    }
    FUN_0022dee0(&local_50,0x48,uVar20);
    if (local_50 == (undefined1 (*) [16])0x0) {
      return local_48;
    }
    pauVar8 = (undefined1 (*) [16])*param_1;
    if (lVar6 != 0) {
      auVar31 = *pauVar8;
      uVar28 = ~(uint)(ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) |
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
      uVar9 = *param_2;
      uVar10 = param_2[1];
      lVar26 = 0;
      lVar24 = lVar6;
      pauVar29 = pauVar8;
      do {
        if ((short)uVar28 == 0) {
          do {
            auVar31 = pauVar29[1];
            pauVar29 = pauVar29 + 1;
            uVar28 = (ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) |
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
            lVar26 = lVar26 + 0x10;
          } while (uVar28 == 0);
        }
        uVar22 = 0;
        for (uVar18 = uVar28; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
          uVar22 = uVar22 + 1;
        }
        uVar27 = (ulong)uVar22 + lVar26;
        uVar19 = FUN_0032ced0(uVar9,uVar10,*(undefined8 *)((long)pauVar8 + uVar27 * -0x48 + -0x40),
                              *(undefined8 *)((long)pauVar8 + uVar27 * -0x48 + -0x38));
        uVar20 = uVar19 & local_48;
        auVar31 = *(undefined1 (*) [16])(*local_50 + uVar20);
        uVar12 = (ushort)(SUB161(auVar31 >> 7,0) & 1) | (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1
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
        uVar22 = (uint)uVar12;
        if (uVar12 == 0) {
          lVar25 = 0x10;
          do {
            uVar20 = uVar20 + lVar25 & local_48;
            auVar31 = *(undefined1 (*) [16])(*local_50 + uVar20);
            lVar25 = lVar25 + 0x10;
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
        uVar18 = 0;
        for (; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
          uVar18 = uVar18 + 1;
        }
        uVar20 = uVar18 + uVar20 & local_48;
        if (-1 < (char)(*local_50)[uVar20]) {
          auVar31 = *local_50;
          uVar22 = 0;
          for (uVar18 = (uint)(ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) |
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
                                      (ushort)(byte)(auVar31[0xf] >> 7) << 0xf); (uVar18 & 1) == 0;
              uVar18 = uVar18 >> 1 | 0x80000000) {
            uVar22 = uVar22 + 1;
          }
          uVar20 = (ulong)uVar22;
        }
        uVar28 = uVar28 - 1 & uVar28;
        lVar24 = lVar24 + -1;
        bVar17 = (byte)(uVar19 >> 0x39);
        (*local_50)[uVar20] = bVar17;
        local_50[1][uVar20 - 0x10 & local_48] = bVar17;
        uVar27 = ~uVar27;
        uVar20 = ~uVar20;
        *(undefined8 *)((long)local_50 + uVar20 * 0x48 + 0x40) =
             *(undefined8 *)((long)pauVar8 + uVar27 * 0x48 + 0x40);
        auVar31 = *(undefined1 (*) [16])((long)pauVar8 + uVar27 * 0x48);
        puVar3 = (undefined8 *)((long)pauVar8 + uVar27 * 0x48 + 0x10);
        uVar11 = *puVar3;
        uVar13 = puVar3[1];
        puVar3 = (undefined8 *)((long)pauVar8 + uVar27 * 0x48 + 0x20);
        uVar14 = *puVar3;
        uVar15 = puVar3[1];
        puVar3 = (undefined8 *)((long)pauVar8 + uVar27 * 0x48 + 0x30);
        uVar16 = puVar3[1];
        puVar4 = (undefined8 *)((long)local_50 + uVar20 * 0x48 + 0x30);
        *puVar4 = *puVar3;
        puVar4[1] = uVar16;
        puVar3 = (undefined8 *)((long)local_50 + uVar20 * 0x48 + 0x20);
        *puVar3 = uVar14;
        puVar3[1] = uVar15;
        puVar3 = (undefined8 *)((long)local_50 + uVar20 * 0x48 + 0x10);
        *puVar3 = uVar11;
        puVar3[1] = uVar13;
        *(undefined1 (*) [16])((long)local_50 + uVar20 * 0x48) = auVar31;
      } while (lVar24 != 0);
    }
    *param_1 = local_50;
    param_1[1] = local_48;
    param_1[2] = local_40 - lVar6;
    if (uVar7 == 0) {
      return 0xffffffffffffffff;
    }
    uVar19 = uVar7 * 0x48 + 0x57 & 0xfffffffffffffff0;
    if (uVar7 + uVar19 == -0x11) {
      return 0xffffffffffffffff;
    }
    (*(code *)PTR_free_00713af8)((long)pauVar8 - uVar19);
    return 0xffffffffffffffff;
  }
  if (uVar20 == 0) {
    uVar23 = 0;
    goto LAB_00228da2;
  }
  pauVar8 = (undefined1 (*) [16])*param_1;
  uVar19 = ((uVar20 >> 4) + 1) - (ulong)((uVar20 & 0xf) == 0);
  if (uVar19 == 1) {
    lVar24 = 0;
LAB_00228b48:
    pcVar1 = *pauVar8 + lVar24;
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
    *(undefined1 (*) [16])(*pauVar8 + lVar24) = auVar31 | _DAT_00154dc0;
  }
  else {
    uVar27 = uVar19 & 0x1ffffffffffffffe;
    lVar24 = 0;
    do {
      pcVar1 = *pauVar8 + lVar24;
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
      *(undefined1 (*) [16])(*pauVar8 + lVar24) = auVar32 | auVar31;
      pcVar1 = pauVar8[1] + lVar24;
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
      *(undefined1 (*) [16])(pauVar8[1] + lVar24) = auVar33 | auVar31;
      lVar24 = lVar24 + 0x20;
      uVar27 = uVar27 - 2;
    } while (uVar27 != 0);
    if ((uVar19 & 1) != 0) goto LAB_00228b48;
  }
  if (uVar20 < 0x10) {
    uVar27 = 0x10;
    uVar19 = uVar20;
  }
  else {
    uVar19 = 0x10;
    uVar27 = uVar20;
  }
  (*(code *)PTR_memmove_00713b20)(*pauVar8 + uVar27,pauVar8,uVar19);
  uVar9 = *param_2;
  uVar10 = param_2[1];
  uVar19 = 0;
  do {
    if (SBORROW1('\0',(*pauVar8)[uVar19])) {
      pauVar29 = (undefined1 (*) [16])((long)pauVar8 + ~uVar19 * 0x48);
      while( true ) {
        uVar27 = FUN_0032ced0(uVar9,uVar10,*(undefined8 *)((long)pauVar8 + uVar19 * -0x48 + -0x40),
                              *(undefined8 *)((long)pauVar8 + uVar19 * -0x48 + -0x38));
        uVar21 = uVar7 & uVar27;
        auVar31 = *(undefined1 (*) [16])(*pauVar8 + uVar21);
        uVar12 = (ushort)(SUB161(auVar31 >> 7,0) & 1) | (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1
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
        uVar28 = (uint)uVar12;
        uVar20 = uVar21;
        if (uVar12 == 0) {
          lVar24 = 0x10;
          do {
            uVar20 = uVar20 + lVar24 & uVar7;
            auVar31 = *(undefined1 (*) [16])(*pauVar8 + uVar20);
            lVar24 = lVar24 + 0x10;
            uVar28 = (uint)(ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) |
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
          } while (uVar28 == 0);
        }
        uVar22 = 0;
        for (; (uVar28 & 1) == 0; uVar28 = uVar28 >> 1 | 0x80000000) {
          uVar22 = uVar22 + 1;
        }
        uVar20 = uVar22 + uVar20 & uVar7;
        if (-1 < (char)(*pauVar8)[uVar20]) {
          auVar31 = *pauVar8;
          uVar28 = 0;
          for (uVar22 = (uint)(ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) |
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
                                      (ushort)(byte)(auVar31[0xf] >> 7) << 0xf); (uVar22 & 1) == 0;
              uVar22 = uVar22 >> 1 | 0x80000000) {
            uVar28 = uVar28 + 1;
          }
          uVar20 = (ulong)uVar28;
        }
        bVar17 = (byte)(uVar27 >> 0x38);
        if (((uVar20 - uVar21 ^ uVar19 - uVar21) & uVar7) < 0x10) {
          bVar17 = bVar17 >> 1;
          (*pauVar8)[uVar19] = bVar17;
          pauVar8[1][uVar19 - 0x10 & uVar7] = bVar17;
          goto LAB_00228d26;
        }
        pauVar2 = (undefined1 (*) [16])((long)pauVar8 + ~uVar20 * 0x48);
        cVar5 = (*pauVar8)[uVar20];
        bVar17 = bVar17 >> 1;
        (*pauVar8)[uVar20] = bVar17;
        pauVar8[1][uVar20 - 0x10 & uVar7] = bVar17;
        if (cVar5 == -1) break;
        uVar11 = *(undefined8 *)*pauVar29;
        *(undefined8 *)*pauVar29 = *(undefined8 *)*pauVar2;
        *(undefined8 *)*pauVar2 = uVar11;
        uVar11 = *(undefined8 *)(*pauVar29 + 8);
        *(undefined8 *)(*pauVar29 + 8) = *(undefined8 *)(*pauVar2 + 8);
        *(undefined8 *)(*pauVar2 + 8) = uVar11;
        uVar11 = *(undefined8 *)pauVar29[1];
        *(undefined8 *)pauVar29[1] = *(undefined8 *)pauVar2[1];
        *(undefined8 *)pauVar2[1] = uVar11;
        uVar11 = *(undefined8 *)(pauVar29[1] + 8);
        *(undefined8 *)(pauVar29[1] + 8) = *(undefined8 *)(pauVar2[1] + 8);
        *(undefined8 *)(pauVar2[1] + 8) = uVar11;
        uVar11 = *(undefined8 *)pauVar29[2];
        *(undefined8 *)pauVar29[2] = *(undefined8 *)pauVar2[2];
        *(undefined8 *)pauVar2[2] = uVar11;
        uVar11 = *(undefined8 *)(pauVar29[2] + 8);
        *(undefined8 *)(pauVar29[2] + 8) = *(undefined8 *)(pauVar2[2] + 8);
        *(undefined8 *)(pauVar2[2] + 8) = uVar11;
        uVar11 = *(undefined8 *)pauVar29[3];
        *(undefined8 *)pauVar29[3] = *(undefined8 *)pauVar2[3];
        *(undefined8 *)pauVar2[3] = uVar11;
        uVar11 = *(undefined8 *)(pauVar29[3] + 8);
        *(undefined8 *)(pauVar29[3] + 8) = *(undefined8 *)(pauVar2[3] + 8);
        *(undefined8 *)(pauVar2[3] + 8) = uVar11;
        uVar11 = *(undefined8 *)pauVar29[4];
        *(undefined8 *)pauVar29[4] = *(undefined8 *)pauVar2[4];
        *(undefined8 *)pauVar2[4] = uVar11;
      }
      (*pauVar8)[uVar19] = 0xff;
      pauVar8[1][uVar19 - 0x10 & uVar7] = 0xff;
      *(undefined8 *)pauVar2[4] = *(undefined8 *)pauVar29[4];
      auVar31 = *pauVar29;
      uVar11 = *(undefined8 *)pauVar29[1];
      uVar13 = *(undefined8 *)(pauVar29[1] + 8);
      uVar14 = *(undefined8 *)pauVar29[2];
      uVar15 = *(undefined8 *)(pauVar29[2] + 8);
      uVar16 = *(undefined8 *)(pauVar29[3] + 8);
      *(undefined8 *)pauVar2[3] = *(undefined8 *)pauVar29[3];
      *(undefined8 *)(pauVar2[3] + 8) = uVar16;
      *(undefined8 *)pauVar2[2] = uVar14;
      *(undefined8 *)(pauVar2[2] + 8) = uVar15;
      *(undefined8 *)pauVar2[1] = uVar11;
      *(undefined8 *)(pauVar2[1] + 8) = uVar13;
      *pauVar2 = auVar31;
    }
LAB_00228d26:
    bVar30 = uVar19 != uVar7;
    uVar19 = uVar19 + 1;
  } while (bVar30);
  if (uVar7 < 8) {
    uVar23 = uVar7;
  }
LAB_00228da2:
  param_1[2] = uVar23 - lVar6;
  return 0xffffffffffffffff;
}

