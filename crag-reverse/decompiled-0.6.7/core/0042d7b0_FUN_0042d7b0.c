// FUN_0042d7b0

undefined8 FUN_0042d7b0(char *param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  bool bVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  long local_70;
  long local_68;
  long local_48;
  undefined8 uStack_40;
  
  cVar1 = *param_1;
  if (cVar1 == '\x04') {
    if (*(long *)(param_1 + 0x18) == 0) {
      return 0;
    }
    pcVar11 = *(char **)(param_1 + 0x10);
    pcVar5 = pcVar11 + *(long *)(param_1 + 0x18) * 0x20;
    do {
      if ((*pcVar11 == '\x05') && (lVar9 = *(long *)(pcVar11 + 8), lVar9 != 0)) {
        lVar15 = *(long *)(pcVar11 + 0x10);
        local_48 = lVar15;
        lVar14 = lVar9;
        while( true ) {
          uVar2 = *(ushort *)(lVar14 + 0x272);
          lVar13 = (ulong)((uint)uVar2 * 8) * 3;
          uVar10 = 0xffffffffffffffff;
          lVar6 = lVar14 + 0x168;
          do {
            uVar8 = (ulong)uVar2;
            if (lVar13 == 0) goto joined_r0x0042dc1e;
            uVar8 = *(ulong *)(lVar6 + 0x10);
            lVar12 = uVar8 - 4;
            if (3 < uVar8) {
              uVar8 = 4;
            }
            iVar3 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar6 + 8),uVar8);
            lVar12 = -lVar12;
            if (iVar3 != 0) {
              lVar12 = (long)iVar3;
            }
            uVar10 = uVar10 + 1;
            lVar13 = lVar13 + -0x18;
            lVar6 = lVar6 + 0x18;
          } while ((char)((0 < lVar12) - (lVar12 < 0)) == '\x01');
          uVar8 = uVar10;
          if (0 < lVar12 == lVar12 < 0) break;
joined_r0x0042dc1e:
          if (lVar15 == 0) goto LAB_0042db40;
          lVar15 = lVar15 + -1;
          lVar14 = *(long *)(lVar14 + 0x278 + uVar8 * 8);
        }
        if (((*(char *)(lVar14 + uVar10 * 0x20) == '\x03') &&
            (lVar14 = lVar14 + uVar10 * 0x20, *(long *)(lVar14 + 0x18) == 4)) &&
           (**(int **)(lVar14 + 0x10) == 0x74786574)) goto LAB_0042dc77;
      }
LAB_0042db40:
      pcVar11 = pcVar11 + 0x20;
      if (pcVar11 == pcVar5) {
        return 0;
      }
    } while( true );
  }
  if (cVar1 == '\x03') {
    auVar21 = *(undefined1 (*) [16])(param_1 + 0x10);
LAB_0042d7d6:
    uVar4 = FUN_005dd4a0(auVar21._0_8_,auVar21._8_8_);
    return uVar4;
  }
  if (cVar1 != '\x05') {
    return 0;
  }
  lVar9 = *(long *)(param_1 + 8);
  if (lVar9 == 0) {
    return 0;
  }
  local_68 = *(long *)(param_1 + 0x10);
  while( true ) {
    uVar2 = *(ushort *)(lVar9 + 0x272);
    lVar15 = (ulong)((uint)uVar2 * 8) * 3;
    uVar10 = 0xffffffffffffffff;
    lVar14 = lVar9 + 0x168;
    do {
      if (lVar15 == 0) {
        uVar10 = (ulong)uVar2;
        goto LAB_0042d8c8;
      }
      uVar8 = *(ulong *)(lVar14 + 0x10);
      lVar13 = uVar8 - 5;
      if (4 < uVar8) {
        uVar8 = 5;
      }
      iVar3 = (*(code *)PTR_memcmp_00713af0)("parts",*(undefined8 *)(lVar14 + 8),uVar8);
      lVar13 = -lVar13;
      if (iVar3 != 0) {
        lVar13 = (long)iVar3;
      }
      uVar10 = uVar10 + 1;
      lVar15 = lVar15 + -0x18;
      lVar14 = lVar14 + 0x18;
    } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
    if (0 < lVar13 == lVar13 < 0) break;
LAB_0042d8c8:
    bVar16 = local_68 == 0;
    local_68 = local_68 + -1;
    if (bVar16) {
      return 0;
    }
    lVar9 = *(long *)(lVar9 + 0x278 + uVar10 * 8);
  }
  if (*(char *)(lVar9 + uVar10 * 0x20) != '\x04') {
    return 0;
  }
  lVar9 = lVar9 + uVar10 * 0x20;
  lVar15 = *(long *)(lVar9 + 0x18);
  if (lVar15 == 0) {
    return 0;
  }
  pcVar11 = *(char **)(lVar9 + 0x10);
  pcVar5 = pcVar11 + lVar15 * 0x20;
  do {
    if ((*pcVar11 == '\x05') && (lVar9 = *(long *)(pcVar11 + 8), lVar9 != 0)) {
      local_70 = *(long *)(pcVar11 + 0x10);
      while( true ) {
        uVar2 = *(ushort *)(lVar9 + 0x272);
        lVar15 = (ulong)((uint)uVar2 * 8) * 3;
        uVar10 = 0xffffffffffffffff;
        lVar14 = lVar9 + 0x168;
        do {
          if (lVar15 == 0) {
            uVar10 = (ulong)uVar2;
            goto LAB_0042da65;
          }
          uVar8 = *(ulong *)(lVar14 + 0x10);
          lVar13 = uVar8 - 4;
          if (3 < uVar8) {
            uVar8 = 4;
          }
          iVar3 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(lVar14 + 8),uVar8);
          lVar13 = -lVar13;
          if (iVar3 != 0) {
            lVar13 = (long)iVar3;
          }
          uVar10 = uVar10 + 1;
          lVar15 = lVar15 + -0x18;
          lVar14 = lVar14 + 0x18;
        } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
        if (0 < lVar13 == lVar13 < 0) break;
LAB_0042da65:
        bVar16 = local_70 == 0;
        local_70 = local_70 + -1;
        if (bVar16) goto LAB_0042d9b0;
        lVar9 = *(long *)(lVar9 + 0x278 + uVar10 * 8);
      }
      if (*(char *)(lVar9 + uVar10 * 0x20) == '\x03') {
        lVar9 = lVar9 + uVar10 * 0x20;
        auVar21 = FUN_00212ad0(*(undefined8 *)(lVar9 + 0x10),*(undefined8 *)(lVar9 + 0x18));
        uVar10 = auVar21._8_8_;
        pcVar7 = auVar21._0_8_;
        if ((pcVar7 != (char *)0x0) && (uVar10 != 0)) {
          if (uVar10 == 0x39) {
            iVar3 = (*(code *)PTR_bcmp_00713b08)(pcVar7,&DAT_0016c943,0x39);
            if (iVar3 == 0) goto LAB_0042d9b0;
          }
          else if (uVar10 < 0x1b) goto LAB_0042d7d6;
          auVar17[0] = -(*pcVar7 == 'x');
          auVar17[1] = -(pcVar7[1] == '-');
          auVar17[2] = -(pcVar7[2] == 'a');
          auVar17[3] = -(pcVar7[3] == 'n');
          auVar17[4] = -(pcVar7[4] == 't');
          auVar17[5] = -(pcVar7[5] == 'h');
          auVar17[6] = -(pcVar7[6] == 'r');
          auVar17[7] = -(pcVar7[7] == 'o');
          auVar17[8] = -(pcVar7[8] == 'p');
          auVar17[9] = -(pcVar7[9] == 'i');
          auVar17[10] = -(pcVar7[10] == 'c');
          auVar17[0xb] = -(pcVar7[0xb] == '-');
          auVar17[0xc] = -(pcVar7[0xc] == 'b');
          auVar17[0xd] = -(pcVar7[0xd] == 'i');
          auVar17[0xe] = -(pcVar7[0xe] == 'l');
          auVar17[0xf] = -(pcVar7[0xf] == 'l');
          auVar19[0] = -(pcVar7[0xb] == '-');
          auVar19[1] = -(pcVar7[0xc] == 'b');
          auVar19[2] = -(pcVar7[0xd] == 'i');
          auVar19[3] = -(pcVar7[0xe] == 'l');
          auVar19[4] = -(pcVar7[0xf] == 'l');
          auVar19[5] = -(pcVar7[0x10] == 'i');
          auVar19[6] = -(pcVar7[0x11] == 'n');
          auVar19[7] = -(pcVar7[0x12] == 'g');
          auVar19[8] = -(pcVar7[0x13] == '-');
          auVar19[9] = -(pcVar7[0x14] == 'h');
          auVar19[10] = -(pcVar7[0x15] == 'e');
          auVar19[0xb] = -(pcVar7[0x16] == 'a');
          auVar19[0xc] = -(pcVar7[0x17] == 'd');
          auVar19[0xd] = -(pcVar7[0x18] == 'e');
          auVar19[0xe] = -(pcVar7[0x19] == 'r');
          auVar19[0xf] = -(pcVar7[0x1a] == ':');
          auVar19 = auVar19 & auVar17;
          if ((ushort)((ushort)(SUB161(auVar19 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar19 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar19 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar19 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar19 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar19 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar19 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar19 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar19 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar19 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar19 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar19[0xf] >> 7) << 0xf) != 0xffff) goto LAB_0042d7d6;
        }
      }
    }
LAB_0042d9b0:
    pcVar11 = pcVar11 + 0x20;
    if (pcVar11 == pcVar5) {
      return 0;
    }
  } while( true );
LAB_0042dc77:
  uVar2 = *(ushort *)(lVar9 + 0x272);
  lVar15 = (ulong)((uint)uVar2 * 8) * 3;
  uVar10 = 0xffffffffffffffff;
  lVar14 = lVar9 + 0x168;
  do {
    if (lVar15 == 0) {
      uVar10 = (ulong)uVar2;
      goto LAB_0042dd09;
    }
    uVar8 = *(ulong *)(lVar14 + 0x10);
    lVar13 = uVar8 - 4;
    if (3 < uVar8) {
      uVar8 = 4;
    }
    iVar3 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(lVar14 + 8),uVar8);
    lVar13 = -lVar13;
    if (iVar3 != 0) {
      lVar13 = (long)iVar3;
    }
    uVar10 = uVar10 + 1;
    lVar15 = lVar15 + -0x18;
    lVar14 = lVar14 + 0x18;
  } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
  if (0 < lVar13 == lVar13 < 0) {
    if (*(char *)(lVar9 + uVar10 * 0x20) != '\x03') goto LAB_0042db40;
    lVar9 = lVar9 + uVar10 * 0x20;
    auVar21 = FUN_00212ad0(*(undefined8 *)(lVar9 + 0x10),*(undefined8 *)(lVar9 + 0x18));
    uVar10 = auVar21._8_8_;
    pcVar7 = auVar21._0_8_;
    if ((pcVar7 == (char *)0x0) || (uVar10 == 0)) goto LAB_0042db40;
    if (uVar10 == 0x39) {
      iVar3 = (*(code *)PTR_bcmp_00713b08)(pcVar7,&DAT_0016c943,0x39);
      if (iVar3 == 0) goto LAB_0042db40;
    }
    else if (uVar10 < 0x1b) goto LAB_0042d7d6;
    auVar18[0] = -(*pcVar7 == s_x_anthropic_billrnal_v1_accounts_00152ff0[0]);
    auVar18[1] = -(pcVar7[1] == s_x_anthropic_billrnal_v1_accounts_00152ff0[1]);
    auVar18[2] = -(pcVar7[2] == s_x_anthropic_billrnal_v1_accounts_00152ff0[2]);
    auVar18[3] = -(pcVar7[3] == s_x_anthropic_billrnal_v1_accounts_00152ff0[3]);
    auVar18[4] = -(pcVar7[4] == s_x_anthropic_billrnal_v1_accounts_00152ff0[4]);
    auVar18[5] = -(pcVar7[5] == s_x_anthropic_billrnal_v1_accounts_00152ff0[5]);
    auVar18[6] = -(pcVar7[6] == s_x_anthropic_billrnal_v1_accounts_00152ff0[6]);
    auVar18[7] = -(pcVar7[7] == s_x_anthropic_billrnal_v1_accounts_00152ff0[7]);
    auVar18[8] = -(pcVar7[8] == s_x_anthropic_billrnal_v1_accounts_00152ff0[8]);
    auVar18[9] = -(pcVar7[9] == s_x_anthropic_billrnal_v1_accounts_00152ff0[9]);
    auVar18[10] = -(pcVar7[10] == s_x_anthropic_billrnal_v1_accounts_00152ff0[10]);
    auVar18[0xb] = -(pcVar7[0xb] == s_x_anthropic_billrnal_v1_accounts_00152ff0[0xb]);
    auVar18[0xc] = -(pcVar7[0xc] == s_x_anthropic_billrnal_v1_accounts_00152ff0[0xc]);
    auVar18[0xd] = -(pcVar7[0xd] == s_x_anthropic_billrnal_v1_accounts_00152ff0[0xd]);
    auVar18[0xe] = -(pcVar7[0xe] == s_x_anthropic_billrnal_v1_accounts_00152ff0[0xe]);
    auVar18[0xf] = -(pcVar7[0xf] == s_x_anthropic_billrnal_v1_accounts_00152ff0[0xf]);
    auVar20[0] = -(pcVar7[0xb] == s__billing_header__001550e0[0]);
    auVar20[1] = -(pcVar7[0xc] == s__billing_header__001550e0[1]);
    auVar20[2] = -(pcVar7[0xd] == s__billing_header__001550e0[2]);
    auVar20[3] = -(pcVar7[0xe] == s__billing_header__001550e0[3]);
    auVar20[4] = -(pcVar7[0xf] == s__billing_header__001550e0[4]);
    auVar20[5] = -(pcVar7[0x10] == s__billing_header__001550e0[5]);
    auVar20[6] = -(pcVar7[0x11] == s__billing_header__001550e0[6]);
    auVar20[7] = -(pcVar7[0x12] == s__billing_header__001550e0[7]);
    auVar20[8] = -(pcVar7[0x13] == s__billing_header__001550e0[8]);
    auVar20[9] = -(pcVar7[0x14] == s__billing_header__001550e0[9]);
    auVar20[10] = -(pcVar7[0x15] == s__billing_header__001550e0[10]);
    auVar20[0xb] = -(pcVar7[0x16] == s__billing_header__001550e0[0xb]);
    auVar20[0xc] = -(pcVar7[0x17] == s__billing_header__001550e0[0xc]);
    auVar20[0xd] = -(pcVar7[0x18] == s__billing_header__001550e0[0xd]);
    auVar20[0xe] = -(pcVar7[0x19] == s__billing_header__001550e0[0xe]);
    auVar20[0xf] = -(pcVar7[0x1a] == s__billing_header__001550e0[0xf]);
    auVar20 = auVar20 & auVar18;
    if ((ushort)((ushort)(SUB161(auVar20 >> 7,0) & 1) | (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar20[0xf] >> 7) << 0xf) != 0xffff) goto LAB_0042d7d6;
    goto LAB_0042db40;
  }
LAB_0042dd09:
  bVar16 = local_48 == 0;
  local_48 = local_48 + -1;
  if (bVar16) goto LAB_0042db40;
  lVar9 = *(long *)(lVar9 + 0x278 + uVar10 * 8);
  goto LAB_0042dc77;
}

