// FUN_00222020

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00222020(undefined8 *param_1,undefined8 *param_2)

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
  undefined8 uVar14;
  undefined8 uVar15;
  byte bVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined1 (*pauVar23) [16];
  uint uVar24;
  uint uVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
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
  lVar5 = param_1[3];
  uVar20 = lVar5 + 1;
  if (uVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950("Hash table capacity overflow",0x39,
                 &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
  }
  uVar6 = param_1[1];
  uVar21 = uVar6 + 1;
  uVar27 = (uVar21 & 0xfffffffffffffff8) - (uVar21 >> 3);
  uVar18 = uVar27;
  if (uVar6 < 8) {
    uVar18 = uVar6;
  }
  if (uVar18 >> 1 < uVar20) {
    uVar21 = uVar18 + 1;
    if (uVar18 + 1 <= uVar20) {
      uVar21 = uVar20;
    }
    FUN_0022dee0(&local_50,0x58,uVar21);
    if (local_50 == (undefined1 (*) [16])0x0) {
      return local_48;
    }
    pauVar7 = (undefined1 (*) [16])*param_1;
    if (lVar5 != 0) {
      auVar33 = *pauVar7;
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
      uVar8 = *param_2;
      uVar9 = param_2[1];
      lVar29 = 0;
      lVar28 = lVar5;
      pauVar31 = pauVar7;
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
            lVar29 = lVar29 + 0x10;
          } while (uVar30 == 0);
        }
        uVar25 = 0;
        for (uVar24 = uVar30; (uVar24 & 1) == 0; uVar24 = uVar24 >> 1 | 0x80000000) {
          uVar25 = uVar25 + 1;
        }
        lVar17 = ((ulong)uVar25 + lVar29) * -0x58;
        uVar20 = FUN_0032ced0(uVar8,uVar9,*(undefined8 *)((long)pauVar7 + lVar17 + -0x50),
                              *(undefined8 *)((long)pauVar7 + lVar17 + -0x48));
        uVar21 = uVar20 & local_48;
        auVar33 = *(undefined1 (*) [16])(*local_50 + uVar21);
        uVar11 = (ushort)(SUB161(auVar33 >> 7,0) & 1) | (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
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
        uVar24 = (uint)uVar11;
        if (uVar11 == 0) {
          lVar17 = 0x10;
          do {
            uVar21 = uVar21 + lVar17 & local_48;
            auVar33 = *(undefined1 (*) [16])(*local_50 + uVar21);
            lVar17 = lVar17 + 0x10;
            uVar24 = (uint)(ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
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
          } while (uVar24 == 0);
        }
        uVar19 = 0;
        for (; (uVar24 & 1) == 0; uVar24 = uVar24 >> 1 | 0x80000000) {
          uVar19 = uVar19 + 1;
        }
        uVar21 = uVar19 + uVar21 & local_48;
        if (-1 < (char)(*local_50)[uVar21]) {
          auVar33 = *local_50;
          uVar24 = 0;
          for (uVar19 = (uint)(ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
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
                                      (ushort)(byte)(auVar33[0xf] >> 7) << 0xf); (uVar19 & 1) == 0;
              uVar19 = uVar19 >> 1 | 0x80000000) {
            uVar24 = uVar24 + 1;
          }
          uVar21 = (ulong)uVar24;
        }
        uVar30 = uVar30 - 1 & uVar30;
        lVar28 = lVar28 + -1;
        bVar16 = (byte)(uVar20 >> 0x39);
        (*local_50)[uVar21] = bVar16;
        local_50[1][uVar21 - 0x10 & local_48] = bVar16;
        lVar17 = ~((ulong)uVar25 + lVar29) * 0x58;
        lVar26 = ~uVar21 * 0x58;
        *(undefined8 *)((long)local_50 + lVar26 + 0x50) =
             *(undefined8 *)((long)pauVar7 + lVar17 + 0x50);
        puVar2 = (undefined8 *)((long)pauVar7 + lVar17 + 0x40);
        uVar10 = puVar2[1];
        puVar3 = (undefined8 *)((long)local_50 + lVar26 + 0x40);
        *puVar3 = *puVar2;
        puVar3[1] = uVar10;
        auVar33 = *(undefined1 (*) [16])((long)pauVar7 + lVar17);
        puVar2 = (undefined8 *)((long)pauVar7 + lVar17 + 0x10);
        uVar10 = *puVar2;
        uVar12 = puVar2[1];
        puVar2 = (undefined8 *)((long)pauVar7 + lVar17 + 0x20);
        uVar13 = *puVar2;
        uVar14 = puVar2[1];
        puVar2 = (undefined8 *)((long)pauVar7 + lVar17 + 0x30);
        uVar15 = puVar2[1];
        puVar3 = (undefined8 *)((long)local_50 + lVar26 + 0x30);
        *puVar3 = *puVar2;
        puVar3[1] = uVar15;
        puVar2 = (undefined8 *)((long)local_50 + lVar26 + 0x20);
        *puVar2 = uVar13;
        puVar2[1] = uVar14;
        puVar2 = (undefined8 *)((long)local_50 + lVar26 + 0x10);
        *puVar2 = uVar10;
        puVar2[1] = uVar12;
        *(undefined1 (*) [16])((long)local_50 + lVar26) = auVar33;
      } while (lVar28 != 0);
    }
    *param_1 = local_50;
    param_1[1] = local_48;
    param_1[2] = local_40 - lVar5;
    if (uVar6 == 0) {
      return 0xffffffffffffffff;
    }
    uVar20 = uVar6 * 0x58 + 0x67 & 0xfffffffffffffff0;
    if (uVar6 + uVar20 == -0x11) {
      return 0xffffffffffffffff;
    }
    (*(code *)PTR_free_00713af8)((long)pauVar7 - uVar20);
    return 0xffffffffffffffff;
  }
  if (uVar21 == 0) {
    uVar27 = 0;
    goto LAB_002225a1;
  }
  pauVar7 = (undefined1 (*) [16])*param_1;
  uVar20 = ((uVar21 >> 4) + 1) - (ulong)((uVar21 & 0xf) == 0);
  if (uVar20 == 1) {
    lVar28 = 0;
LAB_00222328:
    pcVar1 = *pauVar7 + lVar28;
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
    *(undefined1 (*) [16])(*pauVar7 + lVar28) = auVar33 | _DAT_00154dc0;
  }
  else {
    uVar18 = uVar20 & 0x1ffffffffffffffe;
    lVar28 = 0;
    do {
      pcVar1 = *pauVar7 + lVar28;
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
      *(undefined1 (*) [16])(*pauVar7 + lVar28) = auVar34 | auVar33;
      pcVar1 = pauVar7[1] + lVar28;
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
      *(undefined1 (*) [16])(pauVar7[1] + lVar28) = auVar35 | auVar33;
      lVar28 = lVar28 + 0x20;
      uVar18 = uVar18 - 2;
    } while (uVar18 != 0);
    if ((uVar20 & 1) != 0) goto LAB_00222328;
  }
  if (uVar21 < 0x10) {
    uVar18 = 0x10;
    uVar20 = uVar21;
  }
  else {
    uVar20 = 0x10;
    uVar18 = uVar21;
  }
  (*(code *)PTR_memmove_00713b20)(*pauVar7 + uVar18,pauVar7,uVar20);
  uVar8 = *param_2;
  uVar9 = param_2[1];
  uVar20 = 0;
  do {
    if (SBORROW1('\0',(*pauVar7)[uVar20])) {
      pauVar31 = (undefined1 (*) [16])(~uVar20 * 0x58 + (long)pauVar7);
      while( true ) {
        uVar18 = FUN_0032ced0(uVar8,uVar9,*(undefined8 *)((long)pauVar7 + uVar20 * -0x58 + -0x50),
                              *(undefined8 *)((long)pauVar7 + uVar20 * -0x58 + -0x48));
        uVar22 = uVar6 & uVar18;
        auVar33 = *(undefined1 (*) [16])(*pauVar7 + uVar22);
        uVar11 = (ushort)(SUB161(auVar33 >> 7,0) & 1) | (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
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
        uVar30 = (uint)uVar11;
        uVar21 = uVar22;
        if (uVar11 == 0) {
          lVar28 = 0x10;
          do {
            uVar21 = uVar21 + lVar28 & uVar6;
            auVar33 = *(undefined1 (*) [16])(*pauVar7 + uVar21);
            lVar28 = lVar28 + 0x10;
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
        uVar25 = 0;
        for (; (uVar30 & 1) == 0; uVar30 = uVar30 >> 1 | 0x80000000) {
          uVar25 = uVar25 + 1;
        }
        uVar21 = uVar25 + uVar21 & uVar6;
        if (-1 < (char)(*pauVar7)[uVar21]) {
          auVar33 = *pauVar7;
          uVar30 = 0;
          for (uVar25 = (uint)(ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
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
                                      (ushort)(byte)(auVar33[0xf] >> 7) << 0xf); (uVar25 & 1) == 0;
              uVar25 = uVar25 >> 1 | 0x80000000) {
            uVar30 = uVar30 + 1;
          }
          uVar21 = (ulong)uVar30;
        }
        bVar16 = (byte)(uVar18 >> 0x38);
        if (((uVar21 - uVar22 ^ uVar20 - uVar22) & uVar6) < 0x10) {
          bVar16 = bVar16 >> 1;
          (*pauVar7)[uVar20] = bVar16;
          pauVar7[1][uVar20 - 0x10 & uVar6] = bVar16;
          goto LAB_00222516;
        }
        pauVar23 = (undefined1 (*) [16])(~uVar21 * 0x58 + (long)pauVar7);
        cVar4 = (*pauVar7)[uVar21];
        bVar16 = bVar16 >> 1;
        (*pauVar7)[uVar21] = bVar16;
        pauVar7[1][uVar21 - 0x10 & uVar6] = bVar16;
        if (cVar4 == -1) break;
        uVar10 = *(undefined8 *)*pauVar31;
        *(undefined8 *)*pauVar31 = *(undefined8 *)*pauVar23;
        *(undefined8 *)*pauVar23 = uVar10;
        uVar10 = *(undefined8 *)(*pauVar31 + 8);
        *(undefined8 *)(*pauVar31 + 8) = *(undefined8 *)(*pauVar23 + 8);
        *(undefined8 *)(*pauVar23 + 8) = uVar10;
        uVar10 = *(undefined8 *)pauVar31[1];
        *(undefined8 *)pauVar31[1] = *(undefined8 *)pauVar23[1];
        *(undefined8 *)pauVar23[1] = uVar10;
        uVar10 = *(undefined8 *)(pauVar31[1] + 8);
        *(undefined8 *)(pauVar31[1] + 8) = *(undefined8 *)(pauVar23[1] + 8);
        *(undefined8 *)(pauVar23[1] + 8) = uVar10;
        uVar10 = *(undefined8 *)pauVar31[2];
        *(undefined8 *)pauVar31[2] = *(undefined8 *)pauVar23[2];
        *(undefined8 *)pauVar23[2] = uVar10;
        uVar10 = *(undefined8 *)(pauVar31[2] + 8);
        *(undefined8 *)(pauVar31[2] + 8) = *(undefined8 *)(pauVar23[2] + 8);
        *(undefined8 *)(pauVar23[2] + 8) = uVar10;
        uVar10 = *(undefined8 *)pauVar31[3];
        *(undefined8 *)pauVar31[3] = *(undefined8 *)pauVar23[3];
        *(undefined8 *)pauVar23[3] = uVar10;
        uVar10 = *(undefined8 *)(pauVar31[3] + 8);
        *(undefined8 *)(pauVar31[3] + 8) = *(undefined8 *)(pauVar23[3] + 8);
        *(undefined8 *)(pauVar23[3] + 8) = uVar10;
        uVar10 = *(undefined8 *)pauVar31[4];
        *(undefined8 *)pauVar31[4] = *(undefined8 *)pauVar23[4];
        *(undefined8 *)pauVar23[4] = uVar10;
        uVar10 = *(undefined8 *)(pauVar31[4] + 8);
        *(undefined8 *)(pauVar31[4] + 8) = *(undefined8 *)(pauVar23[4] + 8);
        *(undefined8 *)(pauVar23[4] + 8) = uVar10;
        uVar10 = *(undefined8 *)pauVar31[5];
        *(undefined8 *)pauVar31[5] = *(undefined8 *)pauVar23[5];
        *(undefined8 *)pauVar23[5] = uVar10;
      }
      (*pauVar7)[uVar20] = 0xff;
      pauVar7[1][uVar20 - 0x10 & uVar6] = 0xff;
      *(undefined8 *)pauVar23[5] = *(undefined8 *)pauVar31[5];
      uVar10 = *(undefined8 *)(pauVar31[4] + 8);
      *(undefined8 *)pauVar23[4] = *(undefined8 *)pauVar31[4];
      *(undefined8 *)(pauVar23[4] + 8) = uVar10;
      auVar33 = *pauVar31;
      uVar10 = *(undefined8 *)pauVar31[1];
      uVar12 = *(undefined8 *)(pauVar31[1] + 8);
      uVar13 = *(undefined8 *)pauVar31[2];
      uVar14 = *(undefined8 *)(pauVar31[2] + 8);
      uVar15 = *(undefined8 *)(pauVar31[3] + 8);
      *(undefined8 *)pauVar23[3] = *(undefined8 *)pauVar31[3];
      *(undefined8 *)(pauVar23[3] + 8) = uVar15;
      *(undefined8 *)pauVar23[2] = uVar13;
      *(undefined8 *)(pauVar23[2] + 8) = uVar14;
      *(undefined8 *)pauVar23[1] = uVar10;
      *(undefined8 *)(pauVar23[1] + 8) = uVar12;
      *pauVar23 = auVar33;
    }
LAB_00222516:
    bVar32 = uVar20 != uVar6;
    uVar20 = uVar20 + 1;
  } while (bVar32);
  if (uVar6 < 8) {
    uVar27 = uVar6;
  }
LAB_002225a1:
  param_1[2] = uVar27 - lVar5;
  return 0xffffffffffffffff;
}

