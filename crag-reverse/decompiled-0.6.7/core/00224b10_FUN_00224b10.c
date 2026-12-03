// FUN_00224b10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00224b10(undefined8 *param_1,undefined8 *param_2)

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
  undefined8 uVar13;
  undefined8 uVar14;
  byte bVar15;
  ulong uVar16;
  undefined1 (*pauVar17) [16];
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  uint uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  undefined1 (*pauVar27) [16];
  long lVar28;
  undefined1 (*pauVar29) [16];
  uint uVar30;
  undefined1 (*pauVar31) [16];
  bool bVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 (*local_50) [16];
  ulong local_48;
  long local_40;
  
  auVar33 = _DAT_00154dc0;
  lVar23 = param_1[3];
  uVar19 = lVar23 + 1;
  if (uVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950("Hash table capacity overflow",0x39,
                 &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
  }
  uVar3 = param_1[1];
  uVar20 = uVar3 + 1;
  uVar26 = (uVar20 & 0xfffffffffffffff8) - (uVar20 >> 3);
  uVar16 = uVar26;
  if (uVar3 < 8) {
    uVar16 = uVar3;
  }
  if (uVar16 >> 1 < uVar19) {
    uVar20 = uVar16 + 1;
    if (uVar16 + 1 <= uVar19) {
      uVar20 = uVar19;
    }
    FUN_0022dee0(&local_50,0x2c0,uVar20);
    if (local_50 == (undefined1 (*) [16])0x0) {
      return local_48;
    }
    pauVar4 = (undefined1 (*) [16])*param_1;
    if (lVar23 != 0) {
      auVar33 = *pauVar4;
      uVar30 = ~(uint)(ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar33[0xf] >> 7) << 0xf);
      uVar5 = *param_2;
      uVar6 = param_2[1];
      lVar28 = 0;
      lVar24 = lVar23;
      pauVar31 = pauVar4;
      do {
        if ((short)uVar30 == 0) {
          do {
            auVar33 = pauVar31[1];
            pauVar31 = pauVar31 + 1;
            uVar30 = (ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar33[0xf] >> 7) << 0xf) ^ 0xffff;
            lVar28 = lVar28 + 0x10;
          } while (uVar30 == 0);
        }
        uVar22 = 0;
        for (uVar18 = uVar30; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
          uVar22 = uVar22 + 1;
        }
        uVar26 = (ulong)uVar22 + lVar28;
        uVar19 = FUN_0032ced0(uVar5,uVar6,*(undefined8 *)(pauVar4[uVar26 * -0x2c + -0x2c] + 8),
                              *(undefined8 *)pauVar4[uVar26 * -0x2c + -0x2b]);
        uVar20 = uVar19 & local_48;
        auVar33 = *(undefined1 (*) [16])(*local_50 + uVar20);
        uVar7 = (ushort)(SUB161(auVar33 >> 7,0) & 1) | (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar33[0xf] >> 7) << 0xf;
        uVar22 = (uint)uVar7;
        if (uVar7 == 0) {
          lVar25 = 0x10;
          do {
            uVar20 = uVar20 + lVar25 & local_48;
            auVar33 = *(undefined1 (*) [16])(*local_50 + uVar20);
            lVar25 = lVar25 + 0x10;
            uVar22 = (uint)(ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar33[0xf] >> 7) << 0xf);
          } while (uVar22 == 0);
        }
        uVar18 = 0;
        for (; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
          uVar18 = uVar18 + 1;
        }
        uVar20 = uVar18 + uVar20 & local_48;
        if (-1 < (char)(*local_50)[uVar20]) {
          auVar33 = *local_50;
          uVar22 = 0;
          for (uVar18 = (uint)(ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                                       (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                                       (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                                       (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                                       (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                                       (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                                       (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                                       (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                                       (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                                       (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                                       (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                                       (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                                       (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar33[0xf] >> 7) << 0xf); (uVar18 & 1) == 0;
              uVar18 = uVar18 >> 1 | 0x80000000) {
            uVar22 = uVar22 + 1;
          }
          uVar20 = (ulong)uVar22;
        }
        uVar30 = uVar30 - 1 & uVar30;
        lVar24 = lVar24 + -1;
        bVar15 = (byte)(uVar19 >> 0x39);
        (*local_50)[uVar20] = bVar15;
        local_50[1][uVar20 - 0x10 & local_48] = bVar15;
        (*(code *)PTR_memcpy_00713ae8)(local_50 + ~uVar20 * 0x2c,pauVar4 + ~uVar26 * 0x2c,0x2c0);
      } while (lVar24 != 0);
    }
    *param_1 = local_50;
    param_1[1] = local_48;
    param_1[2] = local_40 - lVar23;
    if (uVar3 == 0) {
      return 0xffffffffffffffff;
    }
    lVar23 = uVar3 * 0x2c0 + 0x2c0;
    if (uVar3 + lVar23 == -0x11) {
      return 0xffffffffffffffff;
    }
    (*(code *)PTR_free_00713af8)((long)pauVar4 - lVar23);
    return 0xffffffffffffffff;
  }
  if (uVar20 == 0) {
    uVar26 = 0;
    goto LAB_0022550b;
  }
  pauVar4 = (undefined1 (*) [16])*param_1;
  uVar19 = ((uVar20 >> 4) + 1) - (ulong)((uVar20 & 0xf) == 0);
  if (uVar19 == 1) {
    lVar24 = 0;
LAB_00224e08:
    pcVar1 = *pauVar4 + lVar24;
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
    *(undefined1 (*) [16])(*pauVar4 + lVar24) = auVar33 | _DAT_00154dc0;
  }
  else {
    uVar16 = uVar19 & 0x1ffffffffffffffe;
    lVar24 = 0;
    do {
      pcVar1 = *pauVar4 + lVar24;
      auVar34[0] = -(*pcVar1 < '\0');
      auVar34[1] = -(pcVar1[1] < '\0');
      auVar34[2] = -(pcVar1[2] < '\0');
      auVar34[3] = -(pcVar1[3] < '\0');
      auVar34[4] = -(pcVar1[4] < '\0');
      auVar34[5] = -(pcVar1[5] < '\0');
      auVar34[6] = -(pcVar1[6] < '\0');
      auVar34[7] = -(pcVar1[7] < '\0');
      auVar34[8] = -(pcVar1[8] < '\0');
      auVar34[9] = -(pcVar1[9] < SUB161((undefined1  [16])0x0,9));
      auVar34[10] = -(pcVar1[10] < SUB161((undefined1  [16])0x0,10));
      auVar34[0xb] = -(pcVar1[0xb] < SUB161((undefined1  [16])0x0,0xb));
      auVar34[0xc] = -(pcVar1[0xc] < SUB161((undefined1  [16])0x0,0xc));
      auVar34[0xd] = -(pcVar1[0xd] < SUB161((undefined1  [16])0x0,0xd));
      auVar34[0xe] = -(pcVar1[0xe] < SUB161((undefined1  [16])0x0,0xe));
      auVar34[0xf] = -(pcVar1[0xf] < SUB161((undefined1  [16])0x0,0xf));
      *(undefined1 (*) [16])(*pauVar4 + lVar24) = auVar34 | auVar33;
      pcVar1 = pauVar4[1] + lVar24;
      auVar35[0] = -(*pcVar1 < '\0');
      auVar35[1] = -(pcVar1[1] < '\0');
      auVar35[2] = -(pcVar1[2] < '\0');
      auVar35[3] = -(pcVar1[3] < '\0');
      auVar35[4] = -(pcVar1[4] < '\0');
      auVar35[5] = -(pcVar1[5] < '\0');
      auVar35[6] = -(pcVar1[6] < '\0');
      auVar35[7] = -(pcVar1[7] < '\0');
      auVar35[8] = -(pcVar1[8] < '\0');
      auVar35[9] = -(pcVar1[9] < SUB161((undefined1  [16])0x0,9));
      auVar35[10] = -(pcVar1[10] < SUB161((undefined1  [16])0x0,10));
      auVar35[0xb] = -(pcVar1[0xb] < SUB161((undefined1  [16])0x0,0xb));
      auVar35[0xc] = -(pcVar1[0xc] < SUB161((undefined1  [16])0x0,0xc));
      auVar35[0xd] = -(pcVar1[0xd] < SUB161((undefined1  [16])0x0,0xd));
      auVar35[0xe] = -(pcVar1[0xe] < SUB161((undefined1  [16])0x0,0xe));
      auVar35[0xf] = -(pcVar1[0xf] < SUB161((undefined1  [16])0x0,0xf));
      *(undefined1 (*) [16])(pauVar4[1] + lVar24) = auVar35 | auVar33;
      lVar24 = lVar24 + 0x20;
      uVar16 = uVar16 - 2;
    } while (uVar16 != 0);
    if ((uVar19 & 1) != 0) goto LAB_00224e08;
  }
  if (uVar20 < 0x10) {
    uVar16 = 0x10;
    uVar19 = uVar20;
  }
  else {
    uVar19 = 0x10;
    uVar16 = uVar20;
  }
  (*(code *)PTR_memmove_00713b20)(*pauVar4 + uVar16,pauVar4,uVar19);
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar19 = 0;
  pauVar31 = pauVar4;
  do {
    if (SBORROW1('\0',(*pauVar4)[uVar19])) {
      pauVar29 = pauVar4 + ~uVar19 * 0x2c;
      while( true ) {
        uVar16 = FUN_0032ced0(uVar5,uVar6,*(undefined8 *)(pauVar4[uVar19 * -0x2c + -0x2c] + 8),
                              *(undefined8 *)pauVar4[uVar19 * -0x2c + -0x2b]);
        uVar21 = uVar3 & uVar16;
        auVar33 = *(undefined1 (*) [16])(*pauVar4 + uVar21);
        uVar7 = (ushort)(SUB161(auVar33 >> 7,0) & 1) | (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar33[0xf] >> 7) << 0xf;
        uVar30 = (uint)uVar7;
        uVar20 = uVar21;
        if (uVar7 == 0) {
          lVar24 = 0x10;
          do {
            uVar20 = uVar20 + lVar24 & uVar3;
            auVar33 = *(undefined1 (*) [16])(*pauVar4 + uVar20);
            lVar24 = lVar24 + 0x10;
            uVar30 = (uint)(ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar33[0xf] >> 7) << 0xf);
          } while (uVar30 == 0);
        }
        uVar22 = 0;
        for (; (uVar30 & 1) == 0; uVar30 = uVar30 >> 1 | 0x80000000) {
          uVar22 = uVar22 + 1;
        }
        uVar20 = uVar22 + uVar20 & uVar3;
        if (-1 < (char)(*pauVar4)[uVar20]) {
          auVar33 = *pauVar4;
          uVar30 = 0;
          for (uVar22 = (uint)(ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                                       (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                                       (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                                       (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                                       (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                                       (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                                       (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                                       (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                                       (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                                       (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                                       (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                                       (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                                       (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar33[0xf] >> 7) << 0xf); (uVar22 & 1) == 0;
              uVar22 = uVar22 >> 1 | 0x80000000) {
            uVar30 = uVar30 + 1;
          }
          uVar20 = (ulong)uVar30;
        }
        bVar15 = (byte)(uVar16 >> 0x38);
        if (((uVar20 - uVar21 ^ uVar19 - uVar21) & uVar3) < 0x10) {
          bVar15 = bVar15 >> 1;
          (*pauVar4)[uVar19] = bVar15;
          pauVar4[1][uVar19 - 0x10 & uVar3] = bVar15;
          goto LAB_00225476;
        }
        pauVar27 = pauVar4 + ~uVar20 * 0x2c;
        cVar2 = (*pauVar4)[uVar20];
        bVar15 = bVar15 >> 1;
        (*pauVar4)[uVar20] = bVar15;
        pauVar4[1][uVar20 - 0x10 & uVar3] = bVar15;
        if (cVar2 == -1) break;
        pauVar17 = pauVar4 + uVar20 * -0x2c;
        if ((pauVar4 + uVar19 * -0x2c + -0x2c < pauVar17) && (pauVar27 < pauVar4 + uVar19 * -0x2c))
        {
          lVar24 = -0x2c0;
          do {
            auVar33 = *(undefined1 (*) [16])(*pauVar31 + lVar24);
            uVar8 = *(undefined8 *)((long)(*pauVar17 + lVar24) + 8);
            *(undefined8 *)(*pauVar31 + lVar24) = *(undefined8 *)(*pauVar17 + lVar24);
            *(undefined8 *)((long)(*pauVar31 + lVar24) + 8) = uVar8;
            *(undefined1 (*) [16])(*pauVar17 + lVar24) = auVar33;
            lVar24 = lVar24 + 0x10;
          } while (lVar24 != 0);
        }
        else {
          uVar8 = *(undefined8 *)*pauVar29;
          uVar9 = *(undefined8 *)(*pauVar29 + 8);
          uVar10 = *(undefined8 *)pauVar29[1];
          uVar11 = *(undefined8 *)(pauVar29[1] + 8);
          uVar12 = *(undefined8 *)(*pauVar27 + 8);
          uVar13 = *(undefined8 *)pauVar27[1];
          uVar14 = *(undefined8 *)(pauVar27[1] + 8);
          *(undefined8 *)*pauVar29 = *(undefined8 *)*pauVar27;
          *(undefined8 *)(*pauVar29 + 8) = uVar12;
          *(undefined8 *)pauVar29[1] = uVar13;
          *(undefined8 *)(pauVar29[1] + 8) = uVar14;
          *(undefined8 *)*pauVar27 = uVar8;
          *(undefined8 *)(*pauVar27 + 8) = uVar9;
          *(undefined8 *)pauVar27[1] = uVar10;
          *(undefined8 *)(pauVar27[1] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[2];
          uVar9 = *(undefined8 *)(pauVar29[2] + 8);
          uVar10 = *(undefined8 *)pauVar29[3];
          uVar11 = *(undefined8 *)(pauVar29[3] + 8);
          uVar12 = *(undefined8 *)(pauVar27[2] + 8);
          uVar13 = *(undefined8 *)pauVar27[3];
          uVar14 = *(undefined8 *)(pauVar27[3] + 8);
          *(undefined8 *)pauVar29[2] = *(undefined8 *)pauVar27[2];
          *(undefined8 *)(pauVar29[2] + 8) = uVar12;
          *(undefined8 *)pauVar29[3] = uVar13;
          *(undefined8 *)(pauVar29[3] + 8) = uVar14;
          *(undefined8 *)pauVar27[2] = uVar8;
          *(undefined8 *)(pauVar27[2] + 8) = uVar9;
          *(undefined8 *)pauVar27[3] = uVar10;
          *(undefined8 *)(pauVar27[3] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[4];
          uVar9 = *(undefined8 *)(pauVar29[4] + 8);
          uVar10 = *(undefined8 *)pauVar29[5];
          uVar11 = *(undefined8 *)(pauVar29[5] + 8);
          uVar12 = *(undefined8 *)(pauVar27[4] + 8);
          uVar13 = *(undefined8 *)pauVar27[5];
          uVar14 = *(undefined8 *)(pauVar27[5] + 8);
          *(undefined8 *)pauVar29[4] = *(undefined8 *)pauVar27[4];
          *(undefined8 *)(pauVar29[4] + 8) = uVar12;
          *(undefined8 *)pauVar29[5] = uVar13;
          *(undefined8 *)(pauVar29[5] + 8) = uVar14;
          *(undefined8 *)pauVar27[4] = uVar8;
          *(undefined8 *)(pauVar27[4] + 8) = uVar9;
          *(undefined8 *)pauVar27[5] = uVar10;
          *(undefined8 *)(pauVar27[5] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[6];
          uVar9 = *(undefined8 *)(pauVar29[6] + 8);
          uVar10 = *(undefined8 *)pauVar29[7];
          uVar11 = *(undefined8 *)(pauVar29[7] + 8);
          uVar12 = *(undefined8 *)(pauVar27[6] + 8);
          uVar13 = *(undefined8 *)pauVar27[7];
          uVar14 = *(undefined8 *)(pauVar27[7] + 8);
          *(undefined8 *)pauVar29[6] = *(undefined8 *)pauVar27[6];
          *(undefined8 *)(pauVar29[6] + 8) = uVar12;
          *(undefined8 *)pauVar29[7] = uVar13;
          *(undefined8 *)(pauVar29[7] + 8) = uVar14;
          *(undefined8 *)pauVar27[6] = uVar8;
          *(undefined8 *)(pauVar27[6] + 8) = uVar9;
          *(undefined8 *)pauVar27[7] = uVar10;
          *(undefined8 *)(pauVar27[7] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[8];
          uVar9 = *(undefined8 *)(pauVar29[8] + 8);
          uVar10 = *(undefined8 *)pauVar29[9];
          uVar11 = *(undefined8 *)(pauVar29[9] + 8);
          uVar12 = *(undefined8 *)(pauVar27[8] + 8);
          uVar13 = *(undefined8 *)pauVar27[9];
          uVar14 = *(undefined8 *)(pauVar27[9] + 8);
          *(undefined8 *)pauVar29[8] = *(undefined8 *)pauVar27[8];
          *(undefined8 *)(pauVar29[8] + 8) = uVar12;
          *(undefined8 *)pauVar29[9] = uVar13;
          *(undefined8 *)(pauVar29[9] + 8) = uVar14;
          *(undefined8 *)pauVar27[8] = uVar8;
          *(undefined8 *)(pauVar27[8] + 8) = uVar9;
          *(undefined8 *)pauVar27[9] = uVar10;
          *(undefined8 *)(pauVar27[9] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[10];
          uVar9 = *(undefined8 *)(pauVar29[10] + 8);
          uVar10 = *(undefined8 *)pauVar29[0xb];
          uVar11 = *(undefined8 *)(pauVar29[0xb] + 8);
          uVar12 = *(undefined8 *)(pauVar27[10] + 8);
          uVar13 = *(undefined8 *)pauVar27[0xb];
          uVar14 = *(undefined8 *)(pauVar27[0xb] + 8);
          *(undefined8 *)pauVar29[10] = *(undefined8 *)pauVar27[10];
          *(undefined8 *)(pauVar29[10] + 8) = uVar12;
          *(undefined8 *)pauVar29[0xb] = uVar13;
          *(undefined8 *)(pauVar29[0xb] + 8) = uVar14;
          *(undefined8 *)pauVar27[10] = uVar8;
          *(undefined8 *)(pauVar27[10] + 8) = uVar9;
          *(undefined8 *)pauVar27[0xb] = uVar10;
          *(undefined8 *)(pauVar27[0xb] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[0xc];
          uVar9 = *(undefined8 *)(pauVar29[0xc] + 8);
          uVar10 = *(undefined8 *)pauVar29[0xd];
          uVar11 = *(undefined8 *)(pauVar29[0xd] + 8);
          uVar12 = *(undefined8 *)(pauVar27[0xc] + 8);
          uVar13 = *(undefined8 *)pauVar27[0xd];
          uVar14 = *(undefined8 *)(pauVar27[0xd] + 8);
          *(undefined8 *)pauVar29[0xc] = *(undefined8 *)pauVar27[0xc];
          *(undefined8 *)(pauVar29[0xc] + 8) = uVar12;
          *(undefined8 *)pauVar29[0xd] = uVar13;
          *(undefined8 *)(pauVar29[0xd] + 8) = uVar14;
          *(undefined8 *)pauVar27[0xc] = uVar8;
          *(undefined8 *)(pauVar27[0xc] + 8) = uVar9;
          *(undefined8 *)pauVar27[0xd] = uVar10;
          *(undefined8 *)(pauVar27[0xd] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[0xe];
          uVar9 = *(undefined8 *)(pauVar29[0xe] + 8);
          uVar10 = *(undefined8 *)pauVar29[0xf];
          uVar11 = *(undefined8 *)(pauVar29[0xf] + 8);
          uVar12 = *(undefined8 *)(pauVar27[0xe] + 8);
          uVar13 = *(undefined8 *)pauVar27[0xf];
          uVar14 = *(undefined8 *)(pauVar27[0xf] + 8);
          *(undefined8 *)pauVar29[0xe] = *(undefined8 *)pauVar27[0xe];
          *(undefined8 *)(pauVar29[0xe] + 8) = uVar12;
          *(undefined8 *)pauVar29[0xf] = uVar13;
          *(undefined8 *)(pauVar29[0xf] + 8) = uVar14;
          *(undefined8 *)pauVar27[0xe] = uVar8;
          *(undefined8 *)(pauVar27[0xe] + 8) = uVar9;
          *(undefined8 *)pauVar27[0xf] = uVar10;
          *(undefined8 *)(pauVar27[0xf] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[0x10];
          uVar9 = *(undefined8 *)(pauVar29[0x10] + 8);
          uVar10 = *(undefined8 *)pauVar29[0x11];
          uVar11 = *(undefined8 *)(pauVar29[0x11] + 8);
          uVar12 = *(undefined8 *)(pauVar27[0x10] + 8);
          uVar13 = *(undefined8 *)pauVar27[0x11];
          uVar14 = *(undefined8 *)(pauVar27[0x11] + 8);
          *(undefined8 *)pauVar29[0x10] = *(undefined8 *)pauVar27[0x10];
          *(undefined8 *)(pauVar29[0x10] + 8) = uVar12;
          *(undefined8 *)pauVar29[0x11] = uVar13;
          *(undefined8 *)(pauVar29[0x11] + 8) = uVar14;
          *(undefined8 *)pauVar27[0x10] = uVar8;
          *(undefined8 *)(pauVar27[0x10] + 8) = uVar9;
          *(undefined8 *)pauVar27[0x11] = uVar10;
          *(undefined8 *)(pauVar27[0x11] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[0x12];
          uVar9 = *(undefined8 *)(pauVar29[0x12] + 8);
          uVar10 = *(undefined8 *)pauVar29[0x13];
          uVar11 = *(undefined8 *)(pauVar29[0x13] + 8);
          uVar12 = *(undefined8 *)(pauVar27[0x12] + 8);
          uVar13 = *(undefined8 *)pauVar27[0x13];
          uVar14 = *(undefined8 *)(pauVar27[0x13] + 8);
          *(undefined8 *)pauVar29[0x12] = *(undefined8 *)pauVar27[0x12];
          *(undefined8 *)(pauVar29[0x12] + 8) = uVar12;
          *(undefined8 *)pauVar29[0x13] = uVar13;
          *(undefined8 *)(pauVar29[0x13] + 8) = uVar14;
          *(undefined8 *)pauVar27[0x12] = uVar8;
          *(undefined8 *)(pauVar27[0x12] + 8) = uVar9;
          *(undefined8 *)pauVar27[0x13] = uVar10;
          *(undefined8 *)(pauVar27[0x13] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[0x14];
          uVar9 = *(undefined8 *)(pauVar29[0x14] + 8);
          uVar10 = *(undefined8 *)pauVar29[0x15];
          uVar11 = *(undefined8 *)(pauVar29[0x15] + 8);
          uVar12 = *(undefined8 *)(pauVar27[0x14] + 8);
          uVar13 = *(undefined8 *)pauVar27[0x15];
          uVar14 = *(undefined8 *)(pauVar27[0x15] + 8);
          *(undefined8 *)pauVar29[0x14] = *(undefined8 *)pauVar27[0x14];
          *(undefined8 *)(pauVar29[0x14] + 8) = uVar12;
          *(undefined8 *)pauVar29[0x15] = uVar13;
          *(undefined8 *)(pauVar29[0x15] + 8) = uVar14;
          *(undefined8 *)pauVar27[0x14] = uVar8;
          *(undefined8 *)(pauVar27[0x14] + 8) = uVar9;
          *(undefined8 *)pauVar27[0x15] = uVar10;
          *(undefined8 *)(pauVar27[0x15] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[0x16];
          uVar9 = *(undefined8 *)(pauVar29[0x16] + 8);
          uVar10 = *(undefined8 *)pauVar29[0x17];
          uVar11 = *(undefined8 *)(pauVar29[0x17] + 8);
          uVar12 = *(undefined8 *)(pauVar27[0x16] + 8);
          uVar13 = *(undefined8 *)pauVar27[0x17];
          uVar14 = *(undefined8 *)(pauVar27[0x17] + 8);
          *(undefined8 *)pauVar29[0x16] = *(undefined8 *)pauVar27[0x16];
          *(undefined8 *)(pauVar29[0x16] + 8) = uVar12;
          *(undefined8 *)pauVar29[0x17] = uVar13;
          *(undefined8 *)(pauVar29[0x17] + 8) = uVar14;
          *(undefined8 *)pauVar27[0x16] = uVar8;
          *(undefined8 *)(pauVar27[0x16] + 8) = uVar9;
          *(undefined8 *)pauVar27[0x17] = uVar10;
          *(undefined8 *)(pauVar27[0x17] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[0x18];
          uVar9 = *(undefined8 *)(pauVar29[0x18] + 8);
          uVar10 = *(undefined8 *)pauVar29[0x19];
          uVar11 = *(undefined8 *)(pauVar29[0x19] + 8);
          uVar12 = *(undefined8 *)(pauVar27[0x18] + 8);
          uVar13 = *(undefined8 *)pauVar27[0x19];
          uVar14 = *(undefined8 *)(pauVar27[0x19] + 8);
          *(undefined8 *)pauVar29[0x18] = *(undefined8 *)pauVar27[0x18];
          *(undefined8 *)(pauVar29[0x18] + 8) = uVar12;
          *(undefined8 *)pauVar29[0x19] = uVar13;
          *(undefined8 *)(pauVar29[0x19] + 8) = uVar14;
          *(undefined8 *)pauVar27[0x18] = uVar8;
          *(undefined8 *)(pauVar27[0x18] + 8) = uVar9;
          *(undefined8 *)pauVar27[0x19] = uVar10;
          *(undefined8 *)(pauVar27[0x19] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[0x1a];
          uVar9 = *(undefined8 *)(pauVar29[0x1a] + 8);
          uVar10 = *(undefined8 *)pauVar29[0x1b];
          uVar11 = *(undefined8 *)(pauVar29[0x1b] + 8);
          uVar12 = *(undefined8 *)(pauVar27[0x1a] + 8);
          uVar13 = *(undefined8 *)pauVar27[0x1b];
          uVar14 = *(undefined8 *)(pauVar27[0x1b] + 8);
          *(undefined8 *)pauVar29[0x1a] = *(undefined8 *)pauVar27[0x1a];
          *(undefined8 *)(pauVar29[0x1a] + 8) = uVar12;
          *(undefined8 *)pauVar29[0x1b] = uVar13;
          *(undefined8 *)(pauVar29[0x1b] + 8) = uVar14;
          *(undefined8 *)pauVar27[0x1a] = uVar8;
          *(undefined8 *)(pauVar27[0x1a] + 8) = uVar9;
          *(undefined8 *)pauVar27[0x1b] = uVar10;
          *(undefined8 *)(pauVar27[0x1b] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[0x1c];
          uVar9 = *(undefined8 *)(pauVar29[0x1c] + 8);
          uVar10 = *(undefined8 *)pauVar29[0x1d];
          uVar11 = *(undefined8 *)(pauVar29[0x1d] + 8);
          uVar12 = *(undefined8 *)(pauVar27[0x1c] + 8);
          uVar13 = *(undefined8 *)pauVar27[0x1d];
          uVar14 = *(undefined8 *)(pauVar27[0x1d] + 8);
          *(undefined8 *)pauVar29[0x1c] = *(undefined8 *)pauVar27[0x1c];
          *(undefined8 *)(pauVar29[0x1c] + 8) = uVar12;
          *(undefined8 *)pauVar29[0x1d] = uVar13;
          *(undefined8 *)(pauVar29[0x1d] + 8) = uVar14;
          *(undefined8 *)pauVar27[0x1c] = uVar8;
          *(undefined8 *)(pauVar27[0x1c] + 8) = uVar9;
          *(undefined8 *)pauVar27[0x1d] = uVar10;
          *(undefined8 *)(pauVar27[0x1d] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[0x1e];
          uVar9 = *(undefined8 *)(pauVar29[0x1e] + 8);
          uVar10 = *(undefined8 *)pauVar29[0x1f];
          uVar11 = *(undefined8 *)(pauVar29[0x1f] + 8);
          uVar12 = *(undefined8 *)(pauVar27[0x1e] + 8);
          uVar13 = *(undefined8 *)pauVar27[0x1f];
          uVar14 = *(undefined8 *)(pauVar27[0x1f] + 8);
          *(undefined8 *)pauVar29[0x1e] = *(undefined8 *)pauVar27[0x1e];
          *(undefined8 *)(pauVar29[0x1e] + 8) = uVar12;
          *(undefined8 *)pauVar29[0x1f] = uVar13;
          *(undefined8 *)(pauVar29[0x1f] + 8) = uVar14;
          *(undefined8 *)pauVar27[0x1e] = uVar8;
          *(undefined8 *)(pauVar27[0x1e] + 8) = uVar9;
          *(undefined8 *)pauVar27[0x1f] = uVar10;
          *(undefined8 *)(pauVar27[0x1f] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[0x20];
          uVar9 = *(undefined8 *)(pauVar29[0x20] + 8);
          uVar10 = *(undefined8 *)pauVar29[0x21];
          uVar11 = *(undefined8 *)(pauVar29[0x21] + 8);
          uVar12 = *(undefined8 *)(pauVar27[0x20] + 8);
          uVar13 = *(undefined8 *)pauVar27[0x21];
          uVar14 = *(undefined8 *)(pauVar27[0x21] + 8);
          *(undefined8 *)pauVar29[0x20] = *(undefined8 *)pauVar27[0x20];
          *(undefined8 *)(pauVar29[0x20] + 8) = uVar12;
          *(undefined8 *)pauVar29[0x21] = uVar13;
          *(undefined8 *)(pauVar29[0x21] + 8) = uVar14;
          *(undefined8 *)pauVar27[0x20] = uVar8;
          *(undefined8 *)(pauVar27[0x20] + 8) = uVar9;
          *(undefined8 *)pauVar27[0x21] = uVar10;
          *(undefined8 *)(pauVar27[0x21] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[0x22];
          uVar9 = *(undefined8 *)(pauVar29[0x22] + 8);
          uVar10 = *(undefined8 *)pauVar29[0x23];
          uVar11 = *(undefined8 *)(pauVar29[0x23] + 8);
          uVar12 = *(undefined8 *)(pauVar27[0x22] + 8);
          uVar13 = *(undefined8 *)pauVar27[0x23];
          uVar14 = *(undefined8 *)(pauVar27[0x23] + 8);
          *(undefined8 *)pauVar29[0x22] = *(undefined8 *)pauVar27[0x22];
          *(undefined8 *)(pauVar29[0x22] + 8) = uVar12;
          *(undefined8 *)pauVar29[0x23] = uVar13;
          *(undefined8 *)(pauVar29[0x23] + 8) = uVar14;
          *(undefined8 *)pauVar27[0x22] = uVar8;
          *(undefined8 *)(pauVar27[0x22] + 8) = uVar9;
          *(undefined8 *)pauVar27[0x23] = uVar10;
          *(undefined8 *)(pauVar27[0x23] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[0x24];
          uVar9 = *(undefined8 *)(pauVar29[0x24] + 8);
          uVar10 = *(undefined8 *)pauVar29[0x25];
          uVar11 = *(undefined8 *)(pauVar29[0x25] + 8);
          uVar12 = *(undefined8 *)(pauVar27[0x24] + 8);
          uVar13 = *(undefined8 *)pauVar27[0x25];
          uVar14 = *(undefined8 *)(pauVar27[0x25] + 8);
          *(undefined8 *)pauVar29[0x24] = *(undefined8 *)pauVar27[0x24];
          *(undefined8 *)(pauVar29[0x24] + 8) = uVar12;
          *(undefined8 *)pauVar29[0x25] = uVar13;
          *(undefined8 *)(pauVar29[0x25] + 8) = uVar14;
          *(undefined8 *)pauVar27[0x24] = uVar8;
          *(undefined8 *)(pauVar27[0x24] + 8) = uVar9;
          *(undefined8 *)pauVar27[0x25] = uVar10;
          *(undefined8 *)(pauVar27[0x25] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[0x26];
          uVar9 = *(undefined8 *)(pauVar29[0x26] + 8);
          uVar10 = *(undefined8 *)pauVar29[0x27];
          uVar11 = *(undefined8 *)(pauVar29[0x27] + 8);
          uVar12 = *(undefined8 *)(pauVar27[0x26] + 8);
          uVar13 = *(undefined8 *)pauVar27[0x27];
          uVar14 = *(undefined8 *)(pauVar27[0x27] + 8);
          *(undefined8 *)pauVar29[0x26] = *(undefined8 *)pauVar27[0x26];
          *(undefined8 *)(pauVar29[0x26] + 8) = uVar12;
          *(undefined8 *)pauVar29[0x27] = uVar13;
          *(undefined8 *)(pauVar29[0x27] + 8) = uVar14;
          *(undefined8 *)pauVar27[0x26] = uVar8;
          *(undefined8 *)(pauVar27[0x26] + 8) = uVar9;
          *(undefined8 *)pauVar27[0x27] = uVar10;
          *(undefined8 *)(pauVar27[0x27] + 8) = uVar11;
          uVar8 = *(undefined8 *)pauVar29[0x28];
          uVar9 = *(undefined8 *)(pauVar29[0x28] + 8);
          uVar10 = *(undefined8 *)pauVar29[0x29];
          uVar11 = *(undefined8 *)(pauVar29[0x29] + 8);
          uVar12 = *(undefined8 *)(pauVar27[0x28] + 8);
          uVar13 = *(undefined8 *)pauVar27[0x29];
          uVar14 = *(undefined8 *)(pauVar27[0x29] + 8);
          *(undefined8 *)pauVar29[0x28] = *(undefined8 *)pauVar27[0x28];
          *(undefined8 *)(pauVar29[0x28] + 8) = uVar12;
          *(undefined8 *)pauVar29[0x29] = uVar13;
          *(undefined8 *)(pauVar29[0x29] + 8) = uVar14;
          *(undefined8 *)pauVar27[0x28] = uVar8;
          *(undefined8 *)(pauVar27[0x28] + 8) = uVar9;
          *(undefined8 *)pauVar27[0x29] = uVar10;
          *(undefined8 *)(pauVar27[0x29] + 8) = uVar11;
          auVar33 = pauVar29[0x2a];
          uVar8 = *(undefined8 *)pauVar29[0x2b];
          uVar9 = *(undefined8 *)(pauVar29[0x2b] + 8);
          uVar10 = *(undefined8 *)(pauVar27[0x2a] + 8);
          uVar11 = *(undefined8 *)pauVar27[0x2b];
          uVar12 = *(undefined8 *)(pauVar27[0x2b] + 8);
          *(undefined8 *)pauVar29[0x2a] = *(undefined8 *)pauVar27[0x2a];
          *(undefined8 *)(pauVar29[0x2a] + 8) = uVar10;
          *(undefined8 *)pauVar29[0x2b] = uVar11;
          *(undefined8 *)(pauVar29[0x2b] + 8) = uVar12;
          pauVar27[0x2a] = auVar33;
          *(undefined8 *)pauVar27[0x2b] = uVar8;
          *(undefined8 *)(pauVar27[0x2b] + 8) = uVar9;
        }
      }
      (*pauVar4)[uVar19] = 0xff;
      pauVar4[1][uVar19 - 0x10 & uVar3] = 0xff;
      (*(code *)PTR_memcpy_00713ae8)(pauVar27,pauVar29,0x2c0);
    }
LAB_00225476:
    pauVar31 = pauVar31 + -0x2c;
    bVar32 = uVar19 != uVar3;
    uVar19 = uVar19 + 1;
  } while (bVar32);
  if (uVar3 < 8) {
    uVar26 = uVar3;
  }
LAB_0022550b:
  param_1[2] = uVar26 - lVar23;
  return 0xffffffffffffffff;
}

