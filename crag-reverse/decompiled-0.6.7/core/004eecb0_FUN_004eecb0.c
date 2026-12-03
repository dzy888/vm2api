// FUN_004eecb0

void FUN_004eecb0(long param_1,ulong param_2)

{
  ulong *puVar1;
  char *pcVar2;
  ulong uVar3;
  long lVar4;
  undefined1 (*pauVar5) [16];
  ulong uVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  undefined1 uVar14;
  long lVar15;
  long lVar16;
  undefined1 (*pauVar17) [16];
  uint uVar18;
  undefined1 (*pauVar19) [16];
  long lVar20;
  bool bVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  long local_70;
  long local_68;
  
  uVar3 = *(ulong *)(param_1 + 0x80);
  lVar16 = *(long *)(param_1 + 0x30);
  lVar4 = *(long *)(param_1 + 0x60);
  if (lVar16 == 0) {
    bVar21 = false;
  }
  else {
    pauVar5 = *(undefined1 (**) [16])(param_1 + 0x18);
    uVar6 = *(ulong *)(param_1 + 0x20);
    auVar22 = *pauVar5;
    uVar11 = ~(uint)(ushort)((ushort)(SUB161(auVar22 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar22[0xf] >> 7) << 0xf);
    pauVar17 = pauVar5 + 1;
    local_68 = *(long *)(param_1 + 0x28);
    pauVar19 = pauVar5;
    lVar20 = lVar16;
    local_70 = lVar16;
    do {
      if ((short)uVar11 == 0) {
        do {
          auVar22 = *pauVar17;
          pauVar19 = pauVar19 + -0x38;
          pauVar17 = pauVar17 + 1;
          uVar11 = (ushort)((ushort)(SUB161(auVar22 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar22[0xf] >> 7) << 0xf) ^ 0xffff;
        } while (uVar11 == 0);
      }
      uVar18 = 0;
      for (uVar10 = uVar11; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
        uVar18 = uVar18 + 1;
      }
      puVar1 = (ulong *)((long)pauVar19 + (ulong)uVar18 * -0x38 + -8);
      uVar12 = param_2 - *puVar1;
      if (param_2 < *puVar1) {
        uVar12 = 0;
      }
      if (uVar3 < uVar12) {
        lVar15 = (ulong)uVar18 * -0x38 + (long)pauVar19;
        lVar13 = ((long)pauVar5 - lVar15 >> 3) * 0x6db6db6db6db6db7;
        uVar12 = lVar13 - 0x10U & uVar6;
        pcVar2 = *pauVar5 + uVar12;
        auVar22[0] = -(*pcVar2 == -1);
        auVar22[1] = -(pcVar2[1] == -1);
        auVar22[2] = -(pcVar2[2] == -1);
        auVar22[3] = -(pcVar2[3] == -1);
        auVar22[4] = -(pcVar2[4] == -1);
        auVar22[5] = -(pcVar2[5] == -1);
        auVar22[6] = -(pcVar2[6] == -1);
        auVar22[7] = -(pcVar2[7] == -1);
        auVar22[8] = -(pcVar2[8] == -1);
        auVar22[9] = -(pcVar2[9] == -1);
        auVar22[10] = -(pcVar2[10] == -1);
        auVar22[0xb] = -(pcVar2[0xb] == -1);
        auVar22[0xc] = -(pcVar2[0xc] == -1);
        auVar22[0xd] = -(pcVar2[0xd] == -1);
        auVar22[0xe] = -(pcVar2[0xe] == -1);
        auVar22[0xf] = -(pcVar2[0xf] == -1);
        uVar8 = (ushort)(SUB161(auVar22 >> 7,0) & 1) | (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe | (ushort)(auVar22[0xf] >> 7) << 0xf;
        pcVar2 = (char *)((long)pauVar5 + lVar13);
        auVar23[0] = -(*pcVar2 == -1);
        auVar23[1] = -(pcVar2[1] == -1);
        auVar23[2] = -(pcVar2[2] == -1);
        auVar23[3] = -(pcVar2[3] == -1);
        auVar23[4] = -(pcVar2[4] == -1);
        auVar23[5] = -(pcVar2[5] == -1);
        auVar23[6] = -(pcVar2[6] == -1);
        auVar23[7] = -(pcVar2[7] == -1);
        auVar23[8] = -(pcVar2[8] == -1);
        auVar23[9] = -(pcVar2[9] == -1);
        auVar23[10] = -(pcVar2[10] == -1);
        auVar23[0xb] = -(pcVar2[0xb] == -1);
        auVar23[0xc] = -(pcVar2[0xc] == -1);
        auVar23[0xd] = -(pcVar2[0xd] == -1);
        auVar23[0xe] = -(pcVar2[0xe] == -1);
        auVar23[0xf] = -(pcVar2[0xf] == -1);
        uVar7 = 0xf;
        if (uVar8 != 0) {
          for (; uVar8 >> uVar7 == 0; uVar7 = uVar7 - 1) {
          }
        }
        sVar9 = 0;
        for (uVar18 = (ushort)((ushort)(SUB161(auVar23 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                              (ushort)(auVar23[0xf] >> 7) << 0xf) | 0x10000; (uVar18 & 1) == 0;
            uVar18 = uVar18 >> 1 | 0x80000000) {
          sVar9 = sVar9 + 1;
        }
        uVar14 = 0x80;
        if ((ushort)(sVar9 + (uVar7 ^ 0xf)) < 0x10) {
          local_68 = local_68 + 1;
          *(long *)(param_1 + 0x28) = local_68;
          uVar14 = 0xff;
        }
        *(undefined1 *)((long)pauVar5 + lVar13) = uVar14;
        pauVar5[1][uVar12] = uVar14;
        local_70 = local_70 + -1;
        *(long *)(param_1 + 0x30) = local_70;
        if (*(long *)(lVar15 + -0x38) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar15 + -0x30));
        }
        if (*(long *)(lVar15 + -0x20) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar15 + -0x18));
        }
      }
      uVar11 = uVar11 - 1 & uVar11;
      lVar20 = lVar20 + -1;
    } while (lVar20 != 0);
    bVar21 = local_70 != lVar16;
  }
  if (lVar4 == 0) {
    if (!bVar21) {
      return;
    }
  }
  else {
    pauVar5 = *(undefined1 (**) [16])(param_1 + 0x48);
    uVar6 = *(ulong *)(param_1 + 0x50);
    auVar22 = *pauVar5;
    uVar11 = ~(uint)(ushort)((ushort)(SUB161(auVar22 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar22[0xf] >> 7) << 0xf);
    pauVar17 = pauVar5 + 1;
    local_68 = *(long *)(param_1 + 0x58);
    lVar16 = lVar4;
    pauVar19 = pauVar5;
    local_70 = lVar4;
    do {
      if ((short)uVar11 == 0) {
        do {
          auVar22 = *pauVar17;
          pauVar19 = pauVar19 + -0x58;
          pauVar17 = pauVar17 + 1;
          uVar11 = (ushort)((ushort)(SUB161(auVar22 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar22[0xf] >> 7) << 0xf) ^ 0xffff;
        } while (uVar11 == 0);
      }
      uVar18 = 0;
      for (uVar10 = uVar11; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
        uVar18 = uVar18 + 1;
      }
      puVar1 = (ulong *)((long)pauVar19 + (ulong)uVar18 * -0x58 + -8);
      uVar12 = param_2 - *puVar1;
      if (param_2 < *puVar1) {
        uVar12 = 0;
      }
      if (uVar3 < uVar12) {
        lVar13 = (ulong)uVar18 * -0x58 + (long)pauVar19;
        lVar20 = ((long)pauVar5 - lVar13 >> 3) * 0x2e8ba2e8ba2e8ba3;
        uVar12 = lVar20 - 0x10U & uVar6;
        pcVar2 = *pauVar5 + uVar12;
        auVar24[0] = -(*pcVar2 == -1);
        auVar24[1] = -(pcVar2[1] == -1);
        auVar24[2] = -(pcVar2[2] == -1);
        auVar24[3] = -(pcVar2[3] == -1);
        auVar24[4] = -(pcVar2[4] == -1);
        auVar24[5] = -(pcVar2[5] == -1);
        auVar24[6] = -(pcVar2[6] == -1);
        auVar24[7] = -(pcVar2[7] == -1);
        auVar24[8] = -(pcVar2[8] == -1);
        auVar24[9] = -(pcVar2[9] == -1);
        auVar24[10] = -(pcVar2[10] == -1);
        auVar24[0xb] = -(pcVar2[0xb] == -1);
        auVar24[0xc] = -(pcVar2[0xc] == -1);
        auVar24[0xd] = -(pcVar2[0xd] == -1);
        auVar24[0xe] = -(pcVar2[0xe] == -1);
        auVar24[0xf] = -(pcVar2[0xf] == -1);
        uVar8 = (ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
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
                (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe | (ushort)(auVar24[0xf] >> 7) << 0xf;
        pcVar2 = (char *)((long)pauVar5 + lVar20);
        auVar25[0] = -(*pcVar2 == -1);
        auVar25[1] = -(pcVar2[1] == -1);
        auVar25[2] = -(pcVar2[2] == -1);
        auVar25[3] = -(pcVar2[3] == -1);
        auVar25[4] = -(pcVar2[4] == -1);
        auVar25[5] = -(pcVar2[5] == -1);
        auVar25[6] = -(pcVar2[6] == -1);
        auVar25[7] = -(pcVar2[7] == -1);
        auVar25[8] = -(pcVar2[8] == -1);
        auVar25[9] = -(pcVar2[9] == -1);
        auVar25[10] = -(pcVar2[10] == -1);
        auVar25[0xb] = -(pcVar2[0xb] == -1);
        auVar25[0xc] = -(pcVar2[0xc] == -1);
        auVar25[0xd] = -(pcVar2[0xd] == -1);
        auVar25[0xe] = -(pcVar2[0xe] == -1);
        auVar25[0xf] = -(pcVar2[0xf] == -1);
        uVar7 = 0xf;
        if (uVar8 != 0) {
          for (; uVar8 >> uVar7 == 0; uVar7 = uVar7 - 1) {
          }
        }
        sVar9 = 0;
        for (uVar18 = (ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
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
                              (ushort)(auVar25[0xf] >> 7) << 0xf) | 0x10000; (uVar18 & 1) == 0;
            uVar18 = uVar18 >> 1 | 0x80000000) {
          sVar9 = sVar9 + 1;
        }
        uVar14 = 0x80;
        if ((ushort)(sVar9 + (uVar7 ^ 0xf)) < 0x10) {
          local_68 = local_68 + 1;
          *(long *)(param_1 + 0x58) = local_68;
          uVar14 = 0xff;
        }
        *(undefined1 *)((long)pauVar5 + lVar20) = uVar14;
        pauVar5[1][uVar12] = uVar14;
        local_70 = local_70 + -1;
        *(long *)(param_1 + 0x60) = local_70;
        if (*(long *)(lVar13 + -0x58) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar13 + -0x50));
        }
        if (*(long *)(lVar13 + -0x40) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar13 + -0x38));
        }
        if (*(long *)(lVar13 + -0x28) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar13 + -0x20));
        }
      }
      uVar11 = uVar11 - 1 & uVar11;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
    if (!bVar21 && local_70 == lVar4) {
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x90) = 1;
  return;
}

