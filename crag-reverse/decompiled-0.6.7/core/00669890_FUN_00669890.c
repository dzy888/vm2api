// FUN_00669890

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00669890(undefined8 *param_1)

{
  char *pcVar1;
  char cVar2;
  ulong uVar3;
  undefined8 uVar4;
  ushort uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined1 (*pauVar13) [16];
  ulong uVar14;
  long lVar15;
  uint uVar16;
  byte bVar17;
  undefined1 (*pauVar18) [16];
  uint uVar19;
  long lVar20;
  ulong uVar21;
  uint uVar22;
  ulong uVar23;
  undefined1 (*pauVar24) [16];
  bool bVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  
  auVar26 = _DAT_00154dc0;
  lVar11 = param_1[3];
  uVar8 = lVar11 + 1;
  if (uVar8 == 0) goto LAB_006699c3;
  uVar3 = param_1[1];
  uVar21 = uVar3 + 1;
  uVar14 = (uVar21 & 0xfffffffffffffff8) - (uVar21 >> 3);
  if (uVar3 < 8) {
    uVar14 = uVar3;
  }
  if (uVar14 >> 1 < uVar8) {
    uVar21 = uVar14 + 1;
    if (uVar14 + 1 <= uVar8) {
      uVar21 = uVar8;
    }
    if (uVar21 < 0xf) {
      uVar8 = 4;
      if (3 < uVar21) {
        uVar8 = (ulong)((uint)uVar21 & 8) + 8;
      }
    }
    else {
      if (0x1fffffffffffffff < uVar21) goto LAB_006699c3;
      uVar8 = (uVar21 * 8) / 7 - 1;
      lVar9 = 0x3f;
      if (uVar8 != 0) {
        for (; uVar8 >> lVar9 == 0; lVar9 = lVar9 + -1) {
        }
      }
      uVar8 = 0xffffffffffffffff >> (~(byte)lVar9 & 0x3f);
      if (0x7fffffffffffffe < uVar8) goto LAB_006699c3;
      uVar8 = uVar8 + 1;
    }
    uVar14 = uVar8 * 0x20;
    uVar21 = uVar8 + 0x10;
    uVar23 = uVar21 + uVar14;
    if (uVar23 < 0x7ffffffffffffff1 && !CARRY8(uVar21,uVar14)) {
      lVar9 = (*(code *)PTR_malloc_00713ae0)(uVar23);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(0x10,uVar23);
      }
      uVar23 = uVar8 - 1;
      uVar12 = (uVar8 & 0xfffffffffffffff8) - (uVar8 >> 3);
      if (uVar8 < 9) {
        uVar12 = uVar23;
      }
      pauVar24 = (undefined1 (*) [16])(lVar9 + uVar14);
      (*(code *)PTR_memset_00713b30)(pauVar24,0xff,uVar21);
      if (lVar11 == 0) {
        pauVar18 = (undefined1 (*) [16])*param_1;
      }
      else {
        pauVar18 = (undefined1 (*) [16])*param_1;
        auVar26 = *pauVar18;
        uVar16 = ~(uint)(ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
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
        lVar10 = 0;
        pauVar13 = pauVar18;
        lVar9 = lVar11;
        do {
          if ((short)uVar16 == 0) {
            do {
              auVar26 = pauVar13[1];
              pauVar13 = pauVar13 + 1;
              uVar16 = (ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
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
              lVar10 = lVar10 + 0x10;
            } while (uVar16 == 0);
          }
          uVar19 = 0;
          for (uVar22 = uVar16; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
            uVar19 = uVar19 + 1;
          }
          lVar20 = (ulong)uVar19 + lVar10;
          uVar8 = *(ulong *)(pauVar18[lVar20 * -2 + -2] + 8) & uVar23;
          auVar26 = *(undefined1 (*) [16])(*pauVar24 + uVar8);
          uVar5 = (ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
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
          uVar19 = (uint)uVar5;
          if (uVar5 == 0) {
            lVar15 = 0x10;
            do {
              uVar8 = uVar8 + lVar15 & uVar23;
              auVar26 = *(undefined1 (*) [16])(*pauVar24 + uVar8);
              lVar15 = lVar15 + 0x10;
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
          uVar22 = 0;
          for (; (uVar19 & 1) == 0; uVar19 = uVar19 >> 1 | 0x80000000) {
            uVar22 = uVar22 + 1;
          }
          uVar8 = uVar22 + uVar8 & uVar23;
          if (-1 < (char)(*pauVar24)[uVar8]) {
            auVar26 = *pauVar24;
            uVar19 = 0;
            for (uVar22 = (uint)(ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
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
                                        (ushort)(byte)(auVar26[0xf] >> 7) << 0xf); (uVar22 & 1) == 0
                ; uVar22 = uVar22 >> 1 | 0x80000000) {
              uVar19 = uVar19 + 1;
            }
            uVar8 = (ulong)uVar19;
          }
          uVar16 = uVar16 - 1 & uVar16;
          lVar9 = lVar9 + -1;
          bVar17 = (byte)(*(ulong *)(pauVar18[lVar20 * -2 + -2] + 8) >> 0x39);
          (*pauVar24)[uVar8] = bVar17;
          pauVar24[1][uVar8 - 0x10 & uVar23] = bVar17;
          uVar4 = *(undefined8 *)(pauVar18[lVar20 * -2 + -2] + 8);
          uVar6 = *(undefined8 *)pauVar18[lVar20 * -2 + -1];
          uVar7 = *(undefined8 *)(pauVar18[lVar20 * -2 + -1] + 8);
          *(undefined8 *)pauVar24[uVar8 * -2 + -2] = *(undefined8 *)pauVar18[lVar20 * -2 + -2];
          *(undefined8 *)(pauVar24[uVar8 * -2 + -2] + 8) = uVar4;
          *(undefined8 *)pauVar24[uVar8 * -2 + -1] = uVar6;
          *(undefined8 *)(pauVar24[uVar8 * -2 + -1] + 8) = uVar7;
        } while (lVar9 != 0);
      }
      *param_1 = pauVar24;
      param_1[1] = uVar23;
      param_1[2] = uVar12 - lVar11;
      if (uVar3 == 0) {
        return 0xffffffffffffffff;
      }
      lVar11 = uVar3 * 0x20 + 0x20;
      if (uVar3 + lVar11 == -0x11) {
        return 0xffffffffffffffff;
      }
      (*(code *)PTR_free_00713af8)((long)pauVar18 - lVar11);
      return 0xffffffffffffffff;
    }
LAB_006699c3:
                    /* WARNING: Subroutine does not return */
    FUN_00658950("Hash table capacity overflow",0x39,
                 &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
  }
  if (uVar21 == 0) goto LAB_00669d5a;
  pauVar24 = (undefined1 (*) [16])*param_1;
  uVar8 = ((uVar21 >> 4) + 1) - (ulong)((uVar21 & 0xf) == 0);
  if (uVar8 == 1) {
    lVar9 = 0;
LAB_00669b98:
    pcVar1 = *pauVar24 + lVar9;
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
    *(undefined1 (*) [16])(*pauVar24 + lVar9) = auVar26 | _DAT_00154dc0;
  }
  else {
    uVar23 = uVar8 & 0x1ffffffffffffffe;
    lVar9 = 0;
    do {
      pcVar1 = *pauVar24 + lVar9;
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
      *(undefined1 (*) [16])(*pauVar24 + lVar9) = auVar27 | auVar26;
      pcVar1 = pauVar24[1] + lVar9;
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
      *(undefined1 (*) [16])(pauVar24[1] + lVar9) = auVar28 | auVar26;
      lVar9 = lVar9 + 0x20;
      uVar23 = uVar23 - 2;
    } while (uVar23 != 0);
    if ((uVar8 & 1) != 0) goto LAB_00669b98;
  }
  if (uVar21 < 0x10) {
    uVar23 = 0x10;
    uVar8 = uVar21;
  }
  else {
    uVar8 = 0x10;
    uVar23 = uVar21;
  }
  (*(code *)PTR_memmove_00713b20)(*pauVar24 + uVar23,pauVar24,uVar8);
  uVar8 = 0;
  do {
    if (SBORROW1('\0',(*pauVar24)[uVar8])) {
      pauVar18 = pauVar24 + ~uVar8 * 2;
      while( true ) {
        uVar23 = *(ulong *)(pauVar24[uVar8 * -2 + -2] + 8) & uVar3;
        auVar26 = *(undefined1 (*) [16])(*pauVar24 + uVar23);
        uVar5 = (ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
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
        uVar16 = (uint)uVar5;
        uVar21 = uVar23;
        if (uVar5 == 0) {
          lVar9 = 0x10;
          do {
            uVar21 = uVar21 + lVar9 & uVar3;
            auVar26 = *(undefined1 (*) [16])(*pauVar24 + uVar21);
            lVar9 = lVar9 + 0x10;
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
        uVar19 = 0;
        for (; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
          uVar19 = uVar19 + 1;
        }
        uVar21 = uVar19 + uVar21 & uVar3;
        if (-1 < (char)(*pauVar24)[uVar21]) {
          auVar26 = *pauVar24;
          uVar16 = 0;
          for (uVar19 = (uint)(ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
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
                                      (ushort)(byte)(auVar26[0xf] >> 7) << 0xf); (uVar19 & 1) == 0;
              uVar19 = uVar19 >> 1 | 0x80000000) {
            uVar16 = uVar16 + 1;
          }
          uVar21 = (ulong)uVar16;
        }
        bVar17 = (byte)(*(ulong *)(pauVar24[uVar8 * -2 + -2] + 8) >> 0x38);
        if (((uVar21 - uVar23 ^ uVar8 - uVar23) & uVar3) < 0x10) {
          bVar17 = bVar17 >> 1;
          (*pauVar24)[uVar8] = bVar17;
          pauVar24[1][uVar8 - 0x10 & uVar3] = bVar17;
          goto LAB_00669d04;
        }
        pauVar13 = pauVar24 + uVar21 * -2 + -2;
        cVar2 = (*pauVar24)[uVar21];
        bVar17 = bVar17 >> 1;
        (*pauVar24)[uVar21] = bVar17;
        pauVar24[1][uVar21 - 0x10 & uVar3] = bVar17;
        if (cVar2 == -1) break;
        uVar4 = *(undefined8 *)*pauVar18;
        *(undefined8 *)*pauVar18 = *(undefined8 *)*pauVar13;
        *(undefined8 *)*pauVar13 = uVar4;
        uVar4 = *(undefined8 *)(*pauVar18 + 8);
        *(undefined8 *)(*pauVar18 + 8) = *(undefined8 *)(pauVar24[uVar21 * -2 + -2] + 8);
        *(undefined8 *)(pauVar24[uVar21 * -2 + -2] + 8) = uVar4;
        uVar4 = *(undefined8 *)pauVar18[1];
        *(undefined8 *)pauVar18[1] = *(undefined8 *)pauVar24[uVar21 * -2 + -1];
        *(undefined8 *)pauVar24[uVar21 * -2 + -1] = uVar4;
        uVar4 = *(undefined8 *)(pauVar18[1] + 8);
        *(undefined8 *)(pauVar18[1] + 8) = *(undefined8 *)(pauVar24[uVar21 * -2 + -1] + 8);
        *(undefined8 *)(pauVar24[uVar21 * -2 + -1] + 8) = uVar4;
      }
      (*pauVar24)[uVar8] = 0xff;
      pauVar24[1][uVar8 - 0x10 & uVar3] = 0xff;
      uVar4 = *(undefined8 *)*pauVar18;
      uVar6 = *(undefined8 *)(*pauVar18 + 8);
      uVar7 = *(undefined8 *)(pauVar18[1] + 8);
      *(undefined8 *)pauVar24[uVar21 * -2 + -1] = *(undefined8 *)pauVar18[1];
      *(undefined8 *)(pauVar24[uVar21 * -2 + -1] + 8) = uVar7;
      *(undefined8 *)*pauVar13 = uVar4;
      *(undefined8 *)(pauVar24[uVar21 * -2 + -2] + 8) = uVar6;
    }
LAB_00669d04:
    bVar25 = uVar8 != uVar3;
    uVar8 = uVar8 + 1;
  } while (bVar25);
LAB_00669d5a:
  param_1[2] = uVar14 - lVar11;
  return 0xffffffffffffffff;
}

