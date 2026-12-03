// FUN_00520d10

void FUN_00520d10(long param_1,undefined8 param_2,long param_3,undefined8 param_4,undefined8 param_5
                 )

{
  char *pcVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  char cVar7;
  ushort uVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined1 uVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  bool bVar19;
  byte bVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  long local_98;
  undefined8 local_90;
  long local_80;
  undefined8 local_78;
  long local_68;
  long local_60;
  
  cVar7 = FUN_004bcd20(param_4,param_5);
  if (*(long *)(param_1 + 0x30) == 0) {
    return;
  }
  uVar10 = FUN_0032d3b0(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),param_2,
                        param_3);
  puVar6 = PTR_bcmp_00713b08;
  lVar12 = *(long *)(param_1 + 0x18);
  uVar11 = *(ulong *)(param_1 + 0x20);
  bVar20 = (byte)(uVar10 >> 0x39);
  auVar21 = ZEXT216(CONCAT11(bVar20,bVar20));
  auVar21 = pshuflw(auVar21,auVar21,0);
  lVar14 = 0;
  do {
    uVar10 = uVar10 & uVar11;
    auVar26 = *(undefined1 (*) [16])(lVar12 + uVar10);
    auVar22[0] = -(auVar26[0] == auVar21[0]);
    auVar22[1] = -(auVar26[1] == auVar21[1]);
    auVar22[2] = -(auVar26[2] == auVar21[2]);
    auVar22[3] = -(auVar26[3] == auVar21[3]);
    auVar22[4] = -(auVar26[4] == auVar21[4]);
    auVar22[5] = -(auVar26[5] == auVar21[5]);
    auVar22[6] = -(auVar26[6] == auVar21[6]);
    auVar22[7] = -(auVar26[7] == auVar21[7]);
    auVar22[8] = -(auVar26[8] == auVar21[0]);
    auVar22[9] = -(auVar26[9] == auVar21[1]);
    auVar22[10] = -(auVar26[10] == auVar21[2]);
    auVar22[0xb] = -(auVar26[0xb] == auVar21[3]);
    auVar22[0xc] = -(auVar26[0xc] == auVar21[4]);
    auVar22[0xd] = -(auVar26[0xd] == auVar21[5]);
    auVar22[0xe] = -(auVar26[0xe] == auVar21[6]);
    auVar22[0xf] = -(auVar26[0xf] == auVar21[7]);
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
    uVar15 = (uint)uVar8;
    if (uVar8 != 0) {
      do {
        uVar4 = 0;
        for (uVar5 = uVar15; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
          uVar4 = uVar4 + 1;
        }
        lVar18 = lVar12 + (uVar4 + uVar10 & uVar11) * -0x80;
        if ((param_3 == *(long *)(lVar18 + -0x70)) &&
           (iVar9 = (*(code *)puVar6)(param_2,*(undefined8 *)(lVar18 + -0x78),param_3), iVar9 == 0))
        {
          uVar10 = FUN_0032cd50(*(undefined8 *)(lVar18 + -0x18),*(undefined8 *)(lVar18 + -0x10),
                                cVar7);
          lVar12 = *(long *)(lVar18 + -0x38);
          uVar11 = *(ulong *)(lVar18 + -0x30);
          bVar20 = (byte)(uVar10 >> 0x39);
          auVar21 = ZEXT216(CONCAT11(bVar20,bVar20));
          auVar21 = pshuflw(auVar21,auVar21,0);
          lVar14 = 0;
          goto LAB_00520ea3;
        }
        uVar8 = (ushort)(uVar15 - 1) & (ushort)uVar15;
        uVar15 = CONCAT22((short)(uVar15 - 1 >> 0x10),uVar8);
      } while (uVar8 != 0);
    }
    auVar25[0] = -(auVar26[0] == -1);
    auVar25[1] = -(auVar26[1] == -1);
    auVar25[2] = -(auVar26[2] == -1);
    auVar25[3] = -(auVar26[3] == -1);
    auVar25[4] = -(auVar26[4] == -1);
    auVar25[5] = -(auVar26[5] == -1);
    auVar25[6] = -(auVar26[6] == -1);
    auVar25[7] = -(auVar26[7] == -1);
    auVar25[8] = -(auVar26[8] == -1);
    auVar25[9] = -(auVar26[9] == -1);
    auVar25[10] = -(auVar26[10] == -1);
    auVar25[0xb] = -(auVar26[0xb] == -1);
    auVar25[0xc] = -(auVar26[0xc] == -1);
    auVar25[0xd] = -(auVar26[0xd] == -1);
    auVar25[0xe] = -(auVar26[0xe] == -1);
    auVar25[0xf] = -(auVar26[0xf] == -1);
    if ((((((((((((((((SUB161(auVar25 >> 7,0) & 1) != 0 || (SUB161(auVar25 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar25 >> 0x17,0) & 1) != 0) || (SUB161(auVar25 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar25 >> 0x27,0) & 1) != 0) || (SUB161(auVar25 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar25 >> 0x37,0) & 1) != 0) || (SUB161(auVar25 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar25 >> 0x47,0) & 1) != 0) || (SUB161(auVar25 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar25 >> 0x57,0) & 1) != 0) || (SUB161(auVar25 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar25 >> 0x67,0) & 1) != 0) || (SUB161(auVar25 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar25 >> 0x77,0) & 1) != 0) || auVar25[0xf] < '\0') {
      return;
    }
    uVar10 = uVar10 + lVar14 + 0x10;
    lVar14 = lVar14 + 0x10;
  } while( true );
LAB_00520ea3:
  uVar10 = uVar10 & uVar11;
  pcVar1 = (char *)(lVar12 + uVar10);
  auVar26[0] = -(*pcVar1 == auVar21[0]);
  auVar26[1] = -(pcVar1[1] == auVar21[1]);
  auVar26[2] = -(pcVar1[2] == auVar21[2]);
  auVar26[3] = -(pcVar1[3] == auVar21[3]);
  auVar26[4] = -(pcVar1[4] == auVar21[4]);
  auVar26[5] = -(pcVar1[5] == auVar21[5]);
  auVar26[6] = -(pcVar1[6] == auVar21[6]);
  auVar26[7] = -(pcVar1[7] == auVar21[7]);
  auVar26[8] = -(pcVar1[8] == auVar21[0]);
  auVar26[9] = -(pcVar1[9] == auVar21[1]);
  auVar26[10] = -(pcVar1[10] == auVar21[2]);
  auVar26[0xb] = -(pcVar1[0xb] == auVar21[3]);
  auVar26[0xc] = -(pcVar1[0xc] == auVar21[4]);
  auVar26[0xd] = -(pcVar1[0xd] == auVar21[5]);
  auVar26[0xe] = -(pcVar1[0xe] == auVar21[6]);
  auVar26[0xf] = -(pcVar1[0xf] == auVar21[7]);
  uVar8 = (ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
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
          (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe | (ushort)(auVar26[0xf] >> 7) << 0xf;
  uVar15 = (uint)uVar8;
  if (uVar8 != 0) {
LAB_00520ebd:
    uVar4 = 0;
    for (uVar5 = uVar15; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
      uVar4 = uVar4 + 1;
    }
    uVar16 = uVar4 + uVar10 & uVar11;
    lVar17 = lVar12 + uVar16 * -0x20;
    if (cVar7 != *(char *)(lVar17 + -0x20)) goto code_r0x00520edb;
    uVar11 = uVar16 - 0x10 & uVar11;
    pcVar1 = (char *)(lVar12 + uVar11);
    auVar21[0] = -(*pcVar1 == -1);
    auVar21[1] = -(pcVar1[1] == -1);
    auVar21[2] = -(pcVar1[2] == -1);
    auVar21[3] = -(pcVar1[3] == -1);
    auVar21[4] = -(pcVar1[4] == -1);
    auVar21[5] = -(pcVar1[5] == -1);
    auVar21[6] = -(pcVar1[6] == -1);
    auVar21[7] = -(pcVar1[7] == -1);
    auVar21[8] = -(pcVar1[8] == -1);
    auVar21[9] = -(pcVar1[9] == -1);
    auVar21[10] = -(pcVar1[10] == -1);
    auVar21[0xb] = -(pcVar1[0xb] == -1);
    auVar21[0xc] = -(pcVar1[0xc] == -1);
    auVar21[0xd] = -(pcVar1[0xd] == -1);
    auVar21[0xe] = -(pcVar1[0xe] == -1);
    auVar21[0xf] = -(pcVar1[0xf] == -1);
    uVar2 = (ushort)(SUB161(auVar21 >> 7,0) & 1) | (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar21 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar21 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar21 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar21 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar21 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar21 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar21 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar21 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar21 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar21 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar21 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar21 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar21 >> 0x77,0) & 1) << 0xe | (ushort)(auVar21[0xf] >> 7) << 0xf;
    pcVar1 = (char *)(lVar12 + uVar16);
    auVar23[0] = -(*pcVar1 == -1);
    auVar23[1] = -(pcVar1[1] == -1);
    auVar23[2] = -(pcVar1[2] == -1);
    auVar23[3] = -(pcVar1[3] == -1);
    auVar23[4] = -(pcVar1[4] == -1);
    auVar23[5] = -(pcVar1[5] == -1);
    auVar23[6] = -(pcVar1[6] == -1);
    auVar23[7] = -(pcVar1[7] == -1);
    auVar23[8] = -(pcVar1[8] == -1);
    auVar23[9] = -(pcVar1[9] == -1);
    auVar23[10] = -(pcVar1[10] == -1);
    auVar23[0xb] = -(pcVar1[0xb] == -1);
    auVar23[0xc] = -(pcVar1[0xc] == -1);
    auVar23[0xd] = -(pcVar1[0xd] == -1);
    auVar23[0xe] = -(pcVar1[0xe] == -1);
    auVar23[0xf] = -(pcVar1[0xf] == -1);
    uVar8 = 0xf;
    if (uVar2 != 0) {
      for (; uVar2 >> uVar8 == 0; uVar8 = uVar8 - 1) {
      }
    }
    sVar3 = 0;
    for (uVar15 = (ushort)((ushort)(SUB161(auVar23 >> 7,0) & 1) |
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
                          (ushort)(auVar23[0xf] >> 7) << 0xf) | 0x10000; (uVar15 & 1) == 0;
        uVar15 = uVar15 >> 1 | 0x80000000) {
      sVar3 = sVar3 + 1;
    }
    uVar13 = 0x80;
    if ((ushort)(sVar3 + (uVar8 ^ 0xf)) < 0x10) {
      *(long *)(lVar18 + -0x28) = *(long *)(lVar18 + -0x28) + 1;
      uVar13 = 0xff;
    }
    *(undefined1 *)(lVar12 + uVar16) = uVar13;
    *(undefined1 *)(lVar12 + 0x10 + uVar11) = uVar13;
    *(long *)(lVar18 + -0x20) = *(long *)(lVar18 + -0x20) + -1;
    if (*(char *)(lVar17 + -0x20) != -1) {
      bVar19 = *(char *)(lVar17 + -4) == -1;
      goto LAB_00520f6f;
    }
    bVar19 = true;
    cVar7 = *(char *)(lVar18 + -8);
    goto joined_r0x00520fa8;
  }
LAB_00520ee8:
  auVar24[0] = -(*pcVar1 == -1);
  auVar24[1] = -(pcVar1[1] == -1);
  auVar24[2] = -(pcVar1[2] == -1);
  auVar24[3] = -(pcVar1[3] == -1);
  auVar24[4] = -(pcVar1[4] == -1);
  auVar24[5] = -(pcVar1[5] == -1);
  auVar24[6] = -(pcVar1[6] == -1);
  auVar24[7] = -(pcVar1[7] == -1);
  auVar24[8] = -(pcVar1[8] == -1);
  auVar24[9] = -(pcVar1[9] == -1);
  auVar24[10] = -(pcVar1[10] == -1);
  auVar24[0xb] = -(pcVar1[0xb] == -1);
  auVar24[0xc] = -(pcVar1[0xc] == -1);
  auVar24[0xd] = -(pcVar1[0xd] == -1);
  auVar24[0xe] = -(pcVar1[0xe] == -1);
  auVar24[0xf] = -(pcVar1[0xf] == -1);
  bVar19 = true;
  if ((((((((((((((((SUB161(auVar24 >> 7,0) & 1) != 0 || (SUB161(auVar24 >> 0xf,0) & 1) != 0) ||
                  (SUB161(auVar24 >> 0x17,0) & 1) != 0) || (SUB161(auVar24 >> 0x1f,0) & 1) != 0) ||
                (SUB161(auVar24 >> 0x27,0) & 1) != 0) || (SUB161(auVar24 >> 0x2f,0) & 1) != 0) ||
              (SUB161(auVar24 >> 0x37,0) & 1) != 0) || (SUB161(auVar24 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar24 >> 0x47,0) & 1) != 0) || (SUB161(auVar24 >> 0x4f,0) & 1) != 0) ||
          (SUB161(auVar24 >> 0x57,0) & 1) != 0) || (SUB161(auVar24 >> 0x5f,0) & 1) != 0) ||
        (SUB161(auVar24 >> 0x67,0) & 1) != 0) || (SUB161(auVar24 >> 0x6f,0) & 1) != 0) ||
      (SUB161(auVar24 >> 0x77,0) & 1) != 0) || auVar24[0xf] < '\0') goto LAB_00520f6f;
  uVar10 = uVar10 + lVar14 + 0x10;
  lVar14 = lVar14 + 0x10;
  goto LAB_00520ea3;
code_r0x00520edb:
  uVar8 = (ushort)(uVar15 - 1) & (ushort)uVar15;
  uVar15 = CONCAT22((short)(uVar15 - 1 >> 0x10),uVar8);
  if (uVar8 == 0) goto LAB_00520ee8;
  goto LAB_00520ebd;
LAB_00520f6f:
  cVar7 = *(char *)(lVar18 + -8);
joined_r0x00520fa8:
  if (cVar7 == '\0') {
    lVar12 = *(long *)(lVar18 + -0x50);
    if (lVar12 != -1) goto LAB_00520fb8;
    if (bVar19) goto LAB_00520fd8;
  }
  else {
    *(undefined1 *)(lVar18 + -8) = 0;
    if (0 < *(long *)(lVar18 + -0x68)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar18 + -0x60));
    }
    *(undefined8 *)(lVar18 + -0x68) = 0xffffffffffffffff;
    lVar12 = *(long *)(lVar18 + -0x50);
    if (lVar12 != -1) {
LAB_00520fb8:
      if (lVar12 != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar18 + -0x48));
      }
      *(undefined8 *)(lVar18 + -0x50) = 0xffffffffffffffff;
    }
  }
  *(undefined1 *)(param_1 + 0x80) = 1;
LAB_00520fd8:
  if (((*(long *)(lVar18 + -0x20) == 0) && (*(char *)(lVar18 + -8) == '\0')) &&
     (FUN_0021d890(&local_98,param_1 + 0x18,param_2,param_3), local_98 != -2)) {
    if ((local_60 != 0) && (local_60 * 0x21 != -0x31)) {
      (*(code *)PTR_free_00713af8)(local_68 + local_60 * -0x20 + -0x20);
    }
    if (0 < local_98) {
      (*(code *)PTR_free_00713af8)(local_90);
    }
    if (0 < local_80) {
      (*(code *)PTR_free_00713af8)(local_78);
    }
  }
  return;
}

