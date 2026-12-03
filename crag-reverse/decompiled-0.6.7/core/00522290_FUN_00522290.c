// FUN_00522290

void FUN_00522290(long param_1,undefined8 param_2,undefined8 param_3)

{
  char *pcVar1;
  undefined1 (*pauVar2) [16];
  ulong uVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  undefined1 uVar11;
  long lVar12;
  undefined1 (*pauVar13) [16];
  uint uVar14;
  undefined1 (*pauVar15) [16];
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  long local_e8;
  long local_e0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined1 *local_a0;
  long local_98;
  undefined8 local_90;
  ulong local_88;
  long local_80;
  undefined8 local_78;
  long local_68;
  long local_60;
  
  local_b8 = param_2;
  local_b0 = param_3;
  FUN_0021d890(&local_98,param_1 + 0x18,param_2);
  lVar16 = local_98;
  if (local_98 != -2) {
    if ((local_60 != 0) && (local_60 * 0x21 != -0x31)) {
      (*(code *)PTR_free_00713af8)(local_68 + local_60 * -0x20 + -0x20);
    }
    if (0 < lVar16) {
      (*(code *)PTR_free_00713af8)(local_90);
    }
    if (0 < local_80) {
      (*(code *)PTR_free_00713af8)(local_78);
    }
    *(undefined1 *)(param_1 + 0x80) = 1;
  }
  local_a8 = &local_b8;
  local_a0 = &LAB_0062ad60;
  FUN_00651c70(&local_98,&DAT_0016210b,&local_a8);
  lVar16 = *(long *)(param_1 + 0x60);
  if (lVar16 != 0) {
    pauVar2 = *(undefined1 (**) [16])(param_1 + 0x48);
    uVar3 = *(ulong *)(param_1 + 0x50);
    auVar17 = *pauVar2;
    uVar7 = ~(uint)(ushort)((ushort)(SUB161(auVar17 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar17[0xf] >> 7) << 0xf);
    pauVar15 = pauVar2 + 1;
    local_e8 = *(long *)(param_1 + 0x58);
    pauVar13 = pauVar2;
    local_e0 = lVar16;
    do {
      if ((short)uVar7 == 0) {
        do {
          auVar17 = *pauVar15;
          pauVar13 = pauVar13 + -0x20;
          pauVar15 = pauVar15 + 1;
          uVar7 = (ushort)((ushort)(SUB161(auVar17 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                           (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                           (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                           (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                           (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                           (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                           (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
                           (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
                           (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe |
                          (ushort)(byte)(auVar17[0xf] >> 7) << 0xf) ^ 0xffff;
        } while (uVar7 == 0);
      }
      iVar8 = 0;
      for (uVar14 = uVar7; (uVar14 & 1) == 0; uVar14 = uVar14 >> 1 | 0x80000000) {
        iVar8 = iVar8 + 1;
      }
      lVar12 = (long)pauVar13 - (ulong)(uint)(iVar8 << 5);
      if ((local_88 <= *(ulong *)(lVar12 + -0x10)) &&
         (iVar8 = (*(code *)PTR_bcmp_00713b08)(local_90,*(undefined8 *)(lVar12 + -0x18),local_88),
         iVar8 == 0)) {
        lVar9 = (long)pauVar2 - lVar12 >> 5;
        uVar10 = lVar9 - 0x10U & uVar3;
        pcVar1 = *pauVar2 + uVar10;
        auVar17[0] = -(*pcVar1 == -1);
        auVar17[1] = -(pcVar1[1] == -1);
        auVar17[2] = -(pcVar1[2] == -1);
        auVar17[3] = -(pcVar1[3] == -1);
        auVar17[4] = -(pcVar1[4] == -1);
        auVar17[5] = -(pcVar1[5] == -1);
        auVar17[6] = -(pcVar1[6] == -1);
        auVar17[7] = -(pcVar1[7] == -1);
        auVar17[8] = -(pcVar1[8] == -1);
        auVar17[9] = -(pcVar1[9] == -1);
        auVar17[10] = -(pcVar1[10] == -1);
        auVar17[0xb] = -(pcVar1[0xb] == -1);
        auVar17[0xc] = -(pcVar1[0xc] == -1);
        auVar17[0xd] = -(pcVar1[0xd] == -1);
        auVar17[0xe] = -(pcVar1[0xe] == -1);
        auVar17[0xf] = -(pcVar1[0xf] == -1);
        uVar5 = (ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe | (ushort)(auVar17[0xf] >> 7) << 0xf;
        pcVar1 = *pauVar2 + lVar9;
        auVar18[0] = -(*pcVar1 == -1);
        auVar18[1] = -(pcVar1[1] == -1);
        auVar18[2] = -(pcVar1[2] == -1);
        auVar18[3] = -(pcVar1[3] == -1);
        auVar18[4] = -(pcVar1[4] == -1);
        auVar18[5] = -(pcVar1[5] == -1);
        auVar18[6] = -(pcVar1[6] == -1);
        auVar18[7] = -(pcVar1[7] == -1);
        auVar18[8] = -(pcVar1[8] == -1);
        auVar18[9] = -(pcVar1[9] == -1);
        auVar18[10] = -(pcVar1[10] == -1);
        auVar18[0xb] = -(pcVar1[0xb] == -1);
        auVar18[0xc] = -(pcVar1[0xc] == -1);
        auVar18[0xd] = -(pcVar1[0xd] == -1);
        auVar18[0xe] = -(pcVar1[0xe] == -1);
        auVar18[0xf] = -(pcVar1[0xf] == -1);
        uVar4 = 0xf;
        if (uVar5 != 0) {
          for (; uVar5 >> uVar4 == 0; uVar4 = uVar4 - 1) {
          }
        }
        sVar6 = 0;
        for (uVar14 = (ushort)((ushort)(SUB161(auVar18 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar18 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar18 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar18 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar18 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar18 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar18 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar18 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar18 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar18 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar18 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar18 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar18 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar18 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar18 >> 0x77,0) & 1) << 0xe |
                              (ushort)(auVar18[0xf] >> 7) << 0xf) | 0x10000; (uVar14 & 1) == 0;
            uVar14 = uVar14 >> 1 | 0x80000000) {
          sVar6 = sVar6 + 1;
        }
        uVar11 = 0x80;
        if ((ushort)(sVar6 + (uVar4 ^ 0xf)) < 0x10) {
          local_e8 = local_e8 + 1;
          *(long *)(param_1 + 0x58) = local_e8;
          uVar11 = 0xff;
        }
        (*pauVar2)[lVar9] = uVar11;
        pauVar2[1][uVar10] = uVar11;
        local_e0 = local_e0 + -1;
        *(long *)(param_1 + 0x60) = local_e0;
        if (*(long *)(lVar12 + -0x20) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar12 + -0x18));
        }
      }
      uVar7 = uVar7 - 1 & uVar7;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  if (local_98 != 0) {
    (*(code *)PTR_free_00713af8)(local_90);
  }
  return;
}

