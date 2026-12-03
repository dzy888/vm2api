// FUN_00223e20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00223e20(undefined8 *param_1,undefined8 *param_2)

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
  undefined8 uVar11;
  undefined8 uVar12;
  byte bVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 (*pauVar19) [16];
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  uint uVar26;
  undefined1 (*pauVar27) [16];
  bool bVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 (*local_50) [16];
  ulong local_48;
  long local_40;
  
  auVar29 = _DAT_00154dc0;
  lVar14 = param_1[3];
  uVar17 = lVar14 + 1;
  if (uVar17 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950("Hash table capacity overflow",0x39,
                 &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
  }
  uVar3 = param_1[1];
  uVar20 = uVar3 + 1;
  uVar21 = (uVar20 & 0xfffffffffffffff8) - (uVar20 >> 3);
  uVar22 = uVar21;
  if (uVar3 < 8) {
    uVar22 = uVar3;
  }
  if (uVar22 >> 1 < uVar17) {
    uVar20 = uVar22 + 1;
    if (uVar22 + 1 <= uVar17) {
      uVar20 = uVar17;
    }
    FUN_0022dee0(&local_50,0x80,uVar20);
    if (local_50 == (undefined1 (*) [16])0x0) {
      return local_48;
    }
    pauVar4 = (undefined1 (*) [16])*param_1;
    if (lVar14 != 0) {
      auVar29 = *pauVar4;
      uVar26 = ~(uint)(ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar29[0xf] >> 7) << 0xf);
      uVar5 = *param_2;
      uVar6 = param_2[1];
      lVar25 = 0;
      lVar24 = lVar14;
      pauVar27 = pauVar4;
      do {
        if ((short)uVar26 == 0) {
          do {
            auVar29 = pauVar27[1];
            pauVar27 = pauVar27 + 1;
            uVar26 = (ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar29[0xf] >> 7) << 0xf) ^ 0xffff;
            lVar25 = lVar25 + 0x10;
          } while (uVar26 == 0);
        }
        uVar15 = 0;
        for (uVar16 = uVar26; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
          uVar15 = uVar15 + 1;
        }
        uVar22 = (ulong)uVar15 + lVar25;
        uVar17 = FUN_0032ced0(uVar5,uVar6,*(undefined8 *)(pauVar4[uVar22 * -8 + -8] + 8),
                              *(undefined8 *)pauVar4[uVar22 * -8 + -7]);
        uVar20 = uVar17 & local_48;
        auVar29 = *(undefined1 (*) [16])(*local_50 + uVar20);
        uVar7 = (ushort)(SUB161(auVar29 >> 7,0) & 1) | (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar29[0xf] >> 7) << 0xf;
        uVar15 = (uint)uVar7;
        if (uVar7 == 0) {
          lVar23 = 0x10;
          do {
            uVar20 = uVar20 + lVar23 & local_48;
            auVar29 = *(undefined1 (*) [16])(*local_50 + uVar20);
            lVar23 = lVar23 + 0x10;
            uVar15 = (uint)(ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar29[0xf] >> 7) << 0xf);
          } while (uVar15 == 0);
        }
        uVar16 = 0;
        for (; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1 | 0x80000000) {
          uVar16 = uVar16 + 1;
        }
        uVar20 = uVar16 + uVar20 & local_48;
        if (-1 < (char)(*local_50)[uVar20]) {
          auVar29 = *local_50;
          uVar15 = 0;
          for (uVar16 = (uint)(ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                                       (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                                       (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                                       (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                                       (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                                       (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                                       (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                                       (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                                       (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                                       (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                                       (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                                       (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                                       (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar29[0xf] >> 7) << 0xf); (uVar16 & 1) == 0;
              uVar16 = uVar16 >> 1 | 0x80000000) {
            uVar15 = uVar15 + 1;
          }
          uVar20 = (ulong)uVar15;
        }
        uVar26 = uVar26 - 1 & uVar26;
        lVar24 = lVar24 + -1;
        bVar13 = (byte)(uVar17 >> 0x39);
        (*local_50)[uVar20] = bVar13;
        local_50[1][uVar20 - 0x10 & local_48] = bVar13;
        uVar22 = ~uVar22;
        uVar20 = ~uVar20;
        uVar8 = *(undefined8 *)(pauVar4[uVar22 * 8 + 7] + 8);
        *(undefined8 *)local_50[uVar20 * 8 + 7] = *(undefined8 *)pauVar4[uVar22 * 8 + 7];
        *(undefined8 *)(local_50[uVar20 * 8 + 7] + 8) = uVar8;
        uVar8 = *(undefined8 *)(pauVar4[uVar22 * 8 + 6] + 8);
        *(undefined8 *)local_50[uVar20 * 8 + 6] = *(undefined8 *)pauVar4[uVar22 * 8 + 6];
        *(undefined8 *)(local_50[uVar20 * 8 + 6] + 8) = uVar8;
        uVar8 = *(undefined8 *)(pauVar4[uVar22 * 8 + 5] + 8);
        *(undefined8 *)local_50[uVar20 * 8 + 5] = *(undefined8 *)pauVar4[uVar22 * 8 + 5];
        *(undefined8 *)(local_50[uVar20 * 8 + 5] + 8) = uVar8;
        uVar8 = *(undefined8 *)(pauVar4[uVar22 * 8 + 4] + 8);
        *(undefined8 *)local_50[uVar20 * 8 + 4] = *(undefined8 *)pauVar4[uVar22 * 8 + 4];
        *(undefined8 *)(local_50[uVar20 * 8 + 4] + 8) = uVar8;
        auVar29 = pauVar4[uVar22 * 8];
        uVar8 = *(undefined8 *)pauVar4[uVar22 * 8 + 1];
        uVar9 = *(undefined8 *)(pauVar4[uVar22 * 8 + 1] + 8);
        uVar10 = *(undefined8 *)pauVar4[uVar22 * 8 + 2];
        uVar11 = *(undefined8 *)(pauVar4[uVar22 * 8 + 2] + 8);
        uVar12 = *(undefined8 *)(pauVar4[uVar22 * 8 + 3] + 8);
        *(undefined8 *)local_50[uVar20 * 8 + 3] = *(undefined8 *)pauVar4[uVar22 * 8 + 3];
        *(undefined8 *)(local_50[uVar20 * 8 + 3] + 8) = uVar12;
        *(undefined8 *)local_50[uVar20 * 8 + 2] = uVar10;
        *(undefined8 *)(local_50[uVar20 * 8 + 2] + 8) = uVar11;
        *(undefined8 *)local_50[uVar20 * 8 + 1] = uVar8;
        *(undefined8 *)(local_50[uVar20 * 8 + 1] + 8) = uVar9;
        local_50[uVar20 * 8] = auVar29;
      } while (lVar24 != 0);
    }
    *param_1 = local_50;
    param_1[1] = local_48;
    param_1[2] = local_40 - lVar14;
    if (uVar3 == 0) {
      return 0xffffffffffffffff;
    }
    lVar14 = uVar3 * 0x80 + 0x80;
    if (uVar3 + lVar14 == -0x11) {
      return 0xffffffffffffffff;
    }
    (*(code *)PTR_free_00713af8)((long)pauVar4 - lVar14);
    return 0xffffffffffffffff;
  }
  if (uVar20 == 0) {
    uVar21 = 0;
    goto LAB_002243c0;
  }
  pauVar4 = (undefined1 (*) [16])*param_1;
  uVar17 = ((uVar20 >> 4) + 1) - (ulong)((uVar20 & 0xf) == 0);
  if (uVar17 == 1) {
    lVar24 = 0;
LAB_00224158:
    pcVar1 = *pauVar4 + lVar24;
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
    *(undefined1 (*) [16])(*pauVar4 + lVar24) = auVar29 | _DAT_00154dc0;
  }
  else {
    uVar22 = uVar17 & 0x1ffffffffffffffe;
    lVar24 = 0;
    do {
      pcVar1 = *pauVar4 + lVar24;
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
      *(undefined1 (*) [16])(*pauVar4 + lVar24) = auVar30 | auVar29;
      pcVar1 = pauVar4[1] + lVar24;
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
      *(undefined1 (*) [16])(pauVar4[1] + lVar24) = auVar31 | auVar29;
      lVar24 = lVar24 + 0x20;
      uVar22 = uVar22 - 2;
    } while (uVar22 != 0);
    if ((uVar17 & 1) != 0) goto LAB_00224158;
  }
  if (uVar20 < 0x10) {
    uVar22 = 0x10;
    uVar17 = uVar20;
  }
  else {
    uVar17 = 0x10;
    uVar22 = uVar20;
  }
  (*(code *)PTR_memmove_00713b20)(*pauVar4 + uVar22,pauVar4,uVar17);
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar17 = 0;
  do {
    if (SBORROW1('\0',(*pauVar4)[uVar17])) {
      pauVar27 = pauVar4 + ~uVar17 * 8;
      while( true ) {
        uVar22 = FUN_0032ced0(uVar5,uVar6,*(undefined8 *)(pauVar4[uVar17 * -8 + -8] + 8),
                              *(undefined8 *)pauVar4[uVar17 * -8 + -7]);
        uVar18 = uVar3 & uVar22;
        auVar29 = *(undefined1 (*) [16])(*pauVar4 + uVar18);
        uVar7 = (ushort)(SUB161(auVar29 >> 7,0) & 1) | (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar29[0xf] >> 7) << 0xf;
        uVar26 = (uint)uVar7;
        uVar20 = uVar18;
        if (uVar7 == 0) {
          lVar24 = 0x10;
          do {
            uVar20 = uVar20 + lVar24 & uVar3;
            auVar29 = *(undefined1 (*) [16])(*pauVar4 + uVar20);
            lVar24 = lVar24 + 0x10;
            uVar26 = (uint)(ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar29[0xf] >> 7) << 0xf);
          } while (uVar26 == 0);
        }
        uVar15 = 0;
        for (; (uVar26 & 1) == 0; uVar26 = uVar26 >> 1 | 0x80000000) {
          uVar15 = uVar15 + 1;
        }
        uVar20 = uVar15 + uVar20 & uVar3;
        if (-1 < (char)(*pauVar4)[uVar20]) {
          auVar29 = *pauVar4;
          uVar26 = 0;
          for (uVar15 = (uint)(ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                                       (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                                       (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                                       (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                                       (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                                       (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                                       (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                                       (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                                       (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                                       (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                                       (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                                       (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                                       (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar29[0xf] >> 7) << 0xf); (uVar15 & 1) == 0;
              uVar15 = uVar15 >> 1 | 0x80000000) {
            uVar26 = uVar26 + 1;
          }
          uVar20 = (ulong)uVar26;
        }
        bVar13 = (byte)(uVar22 >> 0x38);
        if (((uVar20 - uVar18 ^ uVar17 - uVar18) & uVar3) < 0x10) {
          bVar13 = bVar13 >> 1;
          (*pauVar4)[uVar17] = bVar13;
          pauVar4[1][uVar17 - 0x10 & uVar3] = bVar13;
          goto LAB_00224326;
        }
        pauVar19 = pauVar4 + ~uVar20 * 8;
        cVar2 = (*pauVar4)[uVar20];
        bVar13 = bVar13 >> 1;
        (*pauVar4)[uVar20] = bVar13;
        pauVar4[1][uVar20 - 0x10 & uVar3] = bVar13;
        if (cVar2 == -1) break;
        uVar8 = *(undefined8 *)*pauVar27;
        uVar9 = *(undefined8 *)(*pauVar27 + 8);
        uVar10 = *(undefined8 *)(*pauVar19 + 8);
        *(undefined8 *)*pauVar27 = *(undefined8 *)*pauVar19;
        *(undefined8 *)(*pauVar27 + 8) = uVar10;
        *(undefined8 *)*pauVar19 = uVar8;
        *(undefined8 *)(*pauVar19 + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar27[1];
        uVar9 = *(undefined8 *)(pauVar27[1] + 8);
        uVar10 = *(undefined8 *)(pauVar19[1] + 8);
        *(undefined8 *)pauVar27[1] = *(undefined8 *)pauVar19[1];
        *(undefined8 *)(pauVar27[1] + 8) = uVar10;
        *(undefined8 *)pauVar19[1] = uVar8;
        *(undefined8 *)(pauVar19[1] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar27[2];
        uVar9 = *(undefined8 *)(pauVar27[2] + 8);
        uVar10 = *(undefined8 *)(pauVar19[2] + 8);
        *(undefined8 *)pauVar27[2] = *(undefined8 *)pauVar19[2];
        *(undefined8 *)(pauVar27[2] + 8) = uVar10;
        *(undefined8 *)pauVar19[2] = uVar8;
        *(undefined8 *)(pauVar19[2] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar27[3];
        uVar9 = *(undefined8 *)(pauVar27[3] + 8);
        uVar10 = *(undefined8 *)(pauVar19[3] + 8);
        *(undefined8 *)pauVar27[3] = *(undefined8 *)pauVar19[3];
        *(undefined8 *)(pauVar27[3] + 8) = uVar10;
        *(undefined8 *)pauVar19[3] = uVar8;
        *(undefined8 *)(pauVar19[3] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar27[4];
        uVar9 = *(undefined8 *)(pauVar27[4] + 8);
        uVar10 = *(undefined8 *)(pauVar19[4] + 8);
        *(undefined8 *)pauVar27[4] = *(undefined8 *)pauVar19[4];
        *(undefined8 *)(pauVar27[4] + 8) = uVar10;
        *(undefined8 *)pauVar19[4] = uVar8;
        *(undefined8 *)(pauVar19[4] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar27[5];
        uVar9 = *(undefined8 *)(pauVar27[5] + 8);
        uVar10 = *(undefined8 *)(pauVar19[5] + 8);
        *(undefined8 *)pauVar27[5] = *(undefined8 *)pauVar19[5];
        *(undefined8 *)(pauVar27[5] + 8) = uVar10;
        *(undefined8 *)pauVar19[5] = uVar8;
        *(undefined8 *)(pauVar19[5] + 8) = uVar9;
        uVar8 = *(undefined8 *)pauVar27[6];
        uVar9 = *(undefined8 *)(pauVar27[6] + 8);
        uVar10 = *(undefined8 *)(pauVar19[6] + 8);
        *(undefined8 *)pauVar27[6] = *(undefined8 *)pauVar19[6];
        *(undefined8 *)(pauVar27[6] + 8) = uVar10;
        *(undefined8 *)pauVar19[6] = uVar8;
        *(undefined8 *)(pauVar19[6] + 8) = uVar9;
        auVar29 = pauVar27[7];
        uVar8 = *(undefined8 *)(pauVar19[7] + 8);
        *(undefined8 *)pauVar27[7] = *(undefined8 *)pauVar19[7];
        *(undefined8 *)(pauVar27[7] + 8) = uVar8;
        pauVar19[7] = auVar29;
      }
      (*pauVar4)[uVar17] = 0xff;
      pauVar4[1][uVar17 - 0x10 & uVar3] = 0xff;
      uVar8 = *(undefined8 *)(pauVar27[7] + 8);
      *(undefined8 *)pauVar19[7] = *(undefined8 *)pauVar27[7];
      *(undefined8 *)(pauVar19[7] + 8) = uVar8;
      uVar8 = *(undefined8 *)(pauVar27[6] + 8);
      *(undefined8 *)pauVar19[6] = *(undefined8 *)pauVar27[6];
      *(undefined8 *)(pauVar19[6] + 8) = uVar8;
      uVar8 = *(undefined8 *)(pauVar27[5] + 8);
      *(undefined8 *)pauVar19[5] = *(undefined8 *)pauVar27[5];
      *(undefined8 *)(pauVar19[5] + 8) = uVar8;
      uVar8 = *(undefined8 *)(pauVar27[4] + 8);
      *(undefined8 *)pauVar19[4] = *(undefined8 *)pauVar27[4];
      *(undefined8 *)(pauVar19[4] + 8) = uVar8;
      auVar29 = *pauVar27;
      uVar8 = *(undefined8 *)pauVar27[1];
      uVar9 = *(undefined8 *)(pauVar27[1] + 8);
      uVar10 = *(undefined8 *)pauVar27[2];
      uVar11 = *(undefined8 *)(pauVar27[2] + 8);
      uVar12 = *(undefined8 *)(pauVar27[3] + 8);
      *(undefined8 *)pauVar19[3] = *(undefined8 *)pauVar27[3];
      *(undefined8 *)(pauVar19[3] + 8) = uVar12;
      *(undefined8 *)pauVar19[2] = uVar10;
      *(undefined8 *)(pauVar19[2] + 8) = uVar11;
      *(undefined8 *)pauVar19[1] = uVar8;
      *(undefined8 *)(pauVar19[1] + 8) = uVar9;
      *pauVar19 = auVar29;
    }
LAB_00224326:
    bVar28 = uVar17 != uVar3;
    uVar17 = uVar17 + 1;
  } while (bVar28);
  if (uVar3 < 8) {
    uVar21 = uVar3;
  }
LAB_002243c0:
  param_1[2] = uVar21 - lVar14;
  return 0xffffffffffffffff;
}

