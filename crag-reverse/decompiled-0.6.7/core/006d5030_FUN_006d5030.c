// FUN_006d5030

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_006d5030(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  char *pcVar1;
  char cVar2;
  ulong uVar3;
  undefined8 uVar4;
  ushort uVar5;
  undefined8 uVar6;
  byte bVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 (*pauVar15) [16];
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  long lVar19;
  undefined1 (*pauVar20) [16];
  undefined1 (*pauVar21) [16];
  ulong uVar22;
  long lVar23;
  bool bVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 (*local_58) [16];
  
  auVar25 = _DAT_00154dc0;
  lVar11 = param_1[3];
  uVar8 = lVar11 + 1;
  if (uVar8 == 0) goto LAB_006d5175;
  uVar3 = param_1[1];
  uVar13 = uVar3 + 1;
  uVar18 = (uVar13 & 0xfffffffffffffff8) - (uVar13 >> 3);
  if (uVar3 < 8) {
    uVar18 = uVar3;
  }
  if (uVar18 >> 1 < uVar8) {
    uVar13 = uVar18 + 1;
    if (uVar18 + 1 <= uVar8) {
      uVar13 = uVar8;
    }
    if (uVar13 < 0xf) {
      uVar8 = 4;
      if (3 < uVar13) {
        uVar8 = (ulong)((uint)uVar13 & 8) + 8;
      }
    }
    else {
      if (0x1fffffffffffffff < uVar13) goto LAB_006d5175;
      uVar8 = (uVar13 * 8) / 7 - 1;
      lVar9 = 0x3f;
      if (uVar8 != 0) {
        for (; uVar8 >> lVar9 == 0; lVar9 = lVar9 + -1) {
        }
      }
      uVar8 = 0xffffffffffffffff >> (~(byte)lVar9 & 0x3f);
      if (0x7fffffffffffffe < uVar8) goto LAB_006d5175;
      uVar8 = uVar8 + 1;
    }
    uVar22 = uVar8 * 0x20;
    uVar13 = uVar8 + 0x10;
    uVar18 = uVar13 + uVar22;
    if (uVar18 < 0x7ffffffffffffff1 && !CARRY8(uVar13,uVar22)) {
      lVar9 = (*(code *)PTR_malloc_00713ae0)(uVar18);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(0x10,uVar18);
      }
      uVar18 = uVar8 - 1;
      uVar14 = (uVar8 & 0xfffffffffffffff8) - (uVar8 >> 3);
      if (uVar8 < 9) {
        uVar14 = uVar18;
      }
      pauVar20 = (undefined1 (*) [16])(lVar9 + uVar22);
      (*(code *)PTR_memset_00713b30)(pauVar20,0xff,uVar13);
      if (lVar11 == 0) {
        local_58 = (undefined1 (*) [16])*param_1;
      }
      else {
        local_58 = (undefined1 (*) [16])*param_1;
        auVar25 = *local_58;
        uVar17 = ~(uint)(ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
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
        lVar23 = 0;
        pauVar21 = local_58;
        lVar9 = lVar11;
        do {
          if ((short)uVar17 == 0) {
            do {
              auVar25 = pauVar21[1];
              pauVar21 = pauVar21 + 1;
              uVar17 = (ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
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
              lVar23 = lVar23 + 0x10;
            } while (uVar17 == 0);
          }
          uVar16 = 0;
          for (uVar12 = uVar17; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
            uVar16 = uVar16 + 1;
          }
          lVar10 = (ulong)uVar16 + lVar23;
          uVar8 = FUN_006d5600(param_2,param_3,*(undefined8 *)local_58[lVar10 * -2 + -2]);
          uVar13 = uVar8 & uVar18;
          auVar25 = *(undefined1 (*) [16])(*pauVar20 + uVar13);
          uVar5 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1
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
          uVar16 = (uint)uVar5;
          if (uVar5 == 0) {
            lVar19 = 0x10;
            do {
              uVar13 = uVar13 + lVar19 & uVar18;
              auVar25 = *(undefined1 (*) [16])(*pauVar20 + uVar13);
              lVar19 = lVar19 + 0x10;
              uVar16 = (uint)(ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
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
            } while (uVar16 == 0);
          }
          uVar12 = 0;
          for (; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
            uVar12 = uVar12 + 1;
          }
          uVar13 = uVar12 + uVar13 & uVar18;
          if (-1 < (char)(*pauVar20)[uVar13]) {
            auVar25 = *pauVar20;
            uVar16 = 0;
            for (uVar12 = (uint)(ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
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
                                        (ushort)(byte)(auVar25[0xf] >> 7) << 0xf); (uVar12 & 1) == 0
                ; uVar12 = uVar12 >> 1 | 0x80000000) {
              uVar16 = uVar16 + 1;
            }
            uVar13 = (ulong)uVar16;
          }
          uVar17 = uVar17 - 1 & uVar17;
          lVar9 = lVar9 + -1;
          bVar7 = (byte)(uVar8 >> 0x39);
          (*pauVar20)[uVar13] = bVar7;
          pauVar20[1][uVar13 - 0x10 & uVar18] = bVar7;
          uVar4 = *(undefined8 *)local_58[lVar10 * -2 + -1];
          uVar6 = *(undefined8 *)(local_58[lVar10 * -2 + -1] + 8);
          pauVar20[uVar13 * -2 + -2] = local_58[lVar10 * -2 + -2];
          *(undefined8 *)pauVar20[uVar13 * -2 + -1] = uVar4;
          *(undefined8 *)(pauVar20[uVar13 * -2 + -1] + 8) = uVar6;
        } while (lVar9 != 0);
      }
      *param_1 = pauVar20;
      param_1[1] = uVar18;
      param_1[2] = uVar14 - lVar11;
      if (uVar3 == 0) {
        return 0xffffffffffffffff;
      }
      lVar11 = uVar3 * 0x20 + 0x20;
      if (uVar3 + lVar11 == -0x11) {
        return 0xffffffffffffffff;
      }
      (*(code *)PTR_free_00713af8)((long)local_58 - lVar11);
      return 0xffffffffffffffff;
    }
LAB_006d5175:
                    /* WARNING: Subroutine does not return */
    FUN_00658950("Hash table capacity overflow",0x39,
                 &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
  }
  if (uVar13 == 0) goto LAB_006d555d;
  pauVar20 = (undefined1 (*) [16])*param_1;
  uVar8 = ((uVar13 >> 4) + 1) - (ulong)((uVar13 & 0xf) == 0);
  if (uVar8 == 1) {
    lVar9 = 0;
LAB_006d537a:
    pcVar1 = *pauVar20 + lVar9;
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
    *(undefined1 (*) [16])(*pauVar20 + lVar9) = auVar25 | _DAT_00154dc0;
  }
  else {
    uVar22 = uVar8 & 0x1ffffffffffffffe;
    lVar9 = 0;
    do {
      pcVar1 = *pauVar20 + lVar9;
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
      *(undefined1 (*) [16])(*pauVar20 + lVar9) = auVar26 | auVar25;
      pcVar1 = pauVar20[1] + lVar9;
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
      *(undefined1 (*) [16])(pauVar20[1] + lVar9) = auVar27 | auVar25;
      lVar9 = lVar9 + 0x20;
      uVar22 = uVar22 - 2;
    } while (uVar22 != 0);
    if ((uVar8 & 1) != 0) goto LAB_006d537a;
  }
  if (uVar13 < 0x10) {
    uVar22 = 0x10;
    uVar8 = uVar13;
  }
  else {
    uVar8 = 0x10;
    uVar22 = uVar13;
  }
  (*(code *)PTR_memmove_00713b20)(*pauVar20 + uVar22,pauVar20,uVar8);
  uVar8 = 0;
  do {
    if (SBORROW1('\0',(*pauVar20)[uVar8])) {
      pauVar21 = pauVar20 + ~uVar8 * 2;
      while( true ) {
        uVar22 = FUN_006d5600(param_2,param_3,*(undefined8 *)pauVar20[uVar8 * -2 + -2]);
        uVar14 = uVar22 & uVar3;
        auVar25 = *(undefined1 (*) [16])(*pauVar20 + uVar14);
        uVar5 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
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
        uVar17 = (uint)uVar5;
        uVar13 = uVar14;
        if (uVar5 == 0) {
          lVar9 = 0x10;
          do {
            uVar13 = uVar13 + lVar9 & uVar3;
            auVar25 = *(undefined1 (*) [16])(*pauVar20 + uVar13);
            lVar9 = lVar9 + 0x10;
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
        uVar16 = 0;
        for (; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
          uVar16 = uVar16 + 1;
        }
        uVar13 = uVar16 + uVar13 & uVar3;
        if (-1 < (char)(*pauVar20)[uVar13]) {
          auVar25 = *pauVar20;
          uVar17 = 0;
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
            uVar17 = uVar17 + 1;
          }
          uVar13 = (ulong)uVar17;
        }
        bVar7 = (byte)(uVar22 >> 0x38);
        if (((uVar13 - uVar14 ^ uVar8 - uVar14) & uVar3) < 0x10) {
          bVar7 = bVar7 >> 1;
          (*pauVar20)[uVar8] = bVar7;
          pauVar20[1][uVar8 - 0x10 & uVar3] = bVar7;
          goto LAB_006d5505;
        }
        pauVar15 = pauVar20 + uVar13 * -2 + -2;
        cVar2 = (*pauVar20)[uVar13];
        bVar7 = bVar7 >> 1;
        (*pauVar20)[uVar13] = bVar7;
        pauVar20[1][uVar13 - 0x10 & uVar3] = bVar7;
        if (cVar2 == -1) break;
        uVar4 = *(undefined8 *)*pauVar21;
        *(undefined8 *)*pauVar21 = *(undefined8 *)*pauVar15;
        *(undefined8 *)*pauVar15 = uVar4;
        uVar4 = *(undefined8 *)(*pauVar21 + 8);
        *(undefined8 *)(*pauVar21 + 8) = *(undefined8 *)(pauVar20[uVar13 * -2 + -2] + 8);
        *(undefined8 *)(pauVar20[uVar13 * -2 + -2] + 8) = uVar4;
        uVar4 = *(undefined8 *)pauVar21[1];
        *(undefined8 *)pauVar21[1] = *(undefined8 *)pauVar20[uVar13 * -2 + -1];
        *(undefined8 *)pauVar20[uVar13 * -2 + -1] = uVar4;
        uVar4 = *(undefined8 *)(pauVar21[1] + 8);
        *(undefined8 *)(pauVar21[1] + 8) = *(undefined8 *)(pauVar20[uVar13 * -2 + -1] + 8);
        *(undefined8 *)(pauVar20[uVar13 * -2 + -1] + 8) = uVar4;
      }
      (*pauVar20)[uVar8] = 0xff;
      pauVar20[1][uVar8 - 0x10 & uVar3] = 0xff;
      auVar25 = *pauVar21;
      uVar4 = *(undefined8 *)(pauVar21[1] + 8);
      *(undefined8 *)pauVar20[uVar13 * -2 + -1] = *(undefined8 *)pauVar21[1];
      *(undefined8 *)(pauVar20[uVar13 * -2 + -1] + 8) = uVar4;
      *pauVar15 = auVar25;
    }
LAB_006d5505:
    bVar24 = uVar8 != uVar3;
    uVar8 = uVar8 + 1;
  } while (bVar24);
LAB_006d555d:
  param_1[2] = uVar18 - lVar11;
  return 0xffffffffffffffff;
}

