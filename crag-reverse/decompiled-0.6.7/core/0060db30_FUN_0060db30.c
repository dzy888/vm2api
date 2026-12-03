// FUN_0060db30

undefined1  [16]
FUN_0060db30(short param_1,long *param_2,long param_3,long *param_4,long param_5,long param_6,
            byte param_7,char param_8)

{
  long lVar1;
  undefined *puVar2;
  char *pcVar3;
  undefined8 uVar4;
  long *plVar5;
  ushort uVar6;
  bool bVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  
  puVar2 = &DAT_00170bc9;
  if (param_7 != 0) {
    puVar2 = &DAT_001708be;
  }
  if (param_8 != '\0' || param_7 != 0) {
    auVar37._8_8_ = (ulong)(param_7 ^ 1) * 3 + 0x17;
    auVar37._0_8_ = puVar2;
    return auVar37;
  }
  plVar5 = (long *)0x1;
  if (param_2 == (long *)0x0) {
    param_2 = (long *)0x1;
    param_3 = 0;
  }
  if (param_4 == (long *)0x0) {
    param_5 = 0;
  }
  else {
    plVar5 = param_4;
  }
  pcVar3 = &DAT_001708f4;
  uVar4 = 0x15;
  if (param_1 == 0x191) goto LAB_0060dba0;
  if (param_3 == 0xf) {
    if (*(long *)((long)param_2 + 7) == 0x444554414349544e && *param_2 == 0x4e45485455414e55)
    goto LAB_0060dba0;
    if (param_1 != 0x193) goto LAB_0060dc75;
  }
  else if (param_1 != 0x193) {
    if (param_3 == 0x11) {
      auVar9[0] = -((char)*param_2 == s_PERMISSION_DENIE_00155280[0]);
      auVar9[1] = -(*(char *)((long)param_2 + 1) == s_PERMISSION_DENIE_00155280[1]);
      auVar9[2] = -(*(char *)((long)param_2 + 2) == s_PERMISSION_DENIE_00155280[2]);
      auVar9[3] = -(*(char *)((long)param_2 + 3) == s_PERMISSION_DENIE_00155280[3]);
      auVar9[4] = -(*(char *)((long)param_2 + 4) == s_PERMISSION_DENIE_00155280[4]);
      auVar9[5] = -(*(char *)((long)param_2 + 5) == s_PERMISSION_DENIE_00155280[5]);
      auVar9[6] = -(*(char *)((long)param_2 + 6) == s_PERMISSION_DENIE_00155280[6]);
      auVar9[7] = -(*(char *)((long)param_2 + 7) == s_PERMISSION_DENIE_00155280[7]);
      auVar9[8] = -((char)param_2[1] == s_PERMISSION_DENIE_00155280[8]);
      auVar9[9] = -(*(char *)((long)param_2 + 9) == s_PERMISSION_DENIE_00155280[9]);
      auVar9[10] = -(*(char *)((long)param_2 + 10) == s_PERMISSION_DENIE_00155280[10]);
      auVar9[0xb] = -(*(char *)((long)param_2 + 0xb) == s_PERMISSION_DENIE_00155280[0xb]);
      auVar9[0xc] = -(*(char *)((long)param_2 + 0xc) == s_PERMISSION_DENIE_00155280[0xc]);
      auVar9[0xd] = -(*(char *)((long)param_2 + 0xd) == s_PERMISSION_DENIE_00155280[0xd]);
      auVar9[0xe] = -(*(char *)((long)param_2 + 0xe) == s_PERMISSION_DENIE_00155280[0xe]);
      auVar9[0xf] = -(*(char *)((long)param_2 + 0xf) == s_PERMISSION_DENIE_00155280[0xf]);
      auVar24[0] = -((char)param_2[2] == s_D_001546d0[0]);
      auVar24[1] = -(s_D_001546d0[1] == '\0');
      auVar24[2] = -(s_D_001546d0[2] == '\0');
      auVar24[3] = -(s_D_001546d0[3] == '\0');
      auVar24[4] = -(UNK_001546d4 == '\0');
      auVar24[5] = -(UNK_001546d5 == '\0');
      auVar24[6] = -(UNK_001546d6 == '\0');
      auVar24[7] = -(UNK_001546d7 == '\0');
      auVar24[8] = -(UNK_001546d8 == '\0');
      auVar24[9] = -(UNK_001546d9 == '\0');
      auVar24[10] = -(UNK_001546da == '\0');
      auVar24[0xb] = -(UNK_001546db == '\0');
      auVar24[0xc] = -(UNK_001546dc == '\0');
      auVar24[0xd] = -(UNK_001546dd == '\0');
      auVar24[0xe] = -(UNK_001546de == '\0');
      auVar24[0xf] = -(UNK_001546df == '\0');
      auVar24 = auVar24 & auVar9;
      bVar7 = true;
      if ((ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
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
                   (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar24[0xf] >> 7) << 0xf) == 0xffff) goto LAB_0060dbdd;
    }
    else {
LAB_0060dc75:
      bVar7 = false;
    }
    pcVar3 = &DAT_0016f8fd;
    uVar4 = 0x18;
    if ((param_1 == 0x194) ||
       ((param_3 == 9 && ((char)param_2[1] == 'D' && *param_2 == 0x4e554f465f544f4e))))
    goto LAB_0060dba0;
    pcVar3 = &DAT_001708a8;
    uVar4 = 0x16;
    if (param_1 == 400) goto LAB_0060dba0;
    if (param_3 == 0x13) {
      auVar25[0] = -(*(char *)((long)param_2 + 3) == DAT_00154c20);
      auVar25[1] = -(*(char *)((long)param_2 + 4) == UNK_00154c21);
      auVar25[2] = -(*(char *)((long)param_2 + 5) == UNK_00154c22);
      auVar25[3] = -(*(char *)((long)param_2 + 6) == UNK_00154c23);
      auVar25[4] = -(*(char *)((long)param_2 + 7) == UNK_00154c24);
      auVar25[5] = -((char)param_2[1] == UNK_00154c25);
      auVar25[6] = -(*(char *)((long)param_2 + 9) == UNK_00154c26);
      auVar25[7] = -(*(char *)((long)param_2 + 10) == UNK_00154c27);
      auVar25[8] = -(*(char *)((long)param_2 + 0xb) == UNK_00154c28);
      auVar25[9] = -(*(char *)((long)param_2 + 0xc) == UNK_00154c29);
      auVar25[10] = -(*(char *)((long)param_2 + 0xd) == UNK_00154c2a);
      auVar25[0xb] = -(*(char *)((long)param_2 + 0xe) == UNK_00154c2b);
      auVar25[0xc] = -(*(char *)((long)param_2 + 0xf) == UNK_00154c2c);
      auVar25[0xd] = -((char)param_2[2] == UNK_00154c2d);
      auVar25[0xe] = -(*(char *)((long)param_2 + 0x11) == UNK_00154c2e);
      auVar25[0xf] = -(*(char *)((long)param_2 + 0x12) == UNK_00154c2f);
      auVar10[0] = -((char)*param_2 == DAT_00154c30);
      auVar10[1] = -(*(char *)((long)param_2 + 1) == UNK_00154c31);
      auVar10[2] = -(*(char *)((long)param_2 + 2) == UNK_00154c32);
      auVar10[3] = -(*(char *)((long)param_2 + 3) == UNK_00154c33);
      auVar10[4] = -(*(char *)((long)param_2 + 4) == UNK_00154c34);
      auVar10[5] = -(*(char *)((long)param_2 + 5) == UNK_00154c35);
      auVar10[6] = -(*(char *)((long)param_2 + 6) == UNK_00154c36);
      auVar10[7] = -(*(char *)((long)param_2 + 7) == UNK_00154c37);
      auVar10[8] = -((char)param_2[1] == UNK_00154c38);
      auVar10[9] = -(*(char *)((long)param_2 + 9) == UNK_00154c39);
      auVar10[10] = -(*(char *)((long)param_2 + 10) == UNK_00154c3a);
      auVar10[0xb] = -(*(char *)((long)param_2 + 0xb) == UNK_00154c3b);
      auVar10[0xc] = -(*(char *)((long)param_2 + 0xc) == UNK_00154c3c);
      auVar10[0xd] = -(*(char *)((long)param_2 + 0xd) == UNK_00154c3d);
      auVar10[0xe] = -(*(char *)((long)param_2 + 0xe) == UNK_00154c3e);
      auVar10[0xf] = -(*(char *)((long)param_2 + 0xf) == UNK_00154c3f);
      auVar11 = auVar10 & auVar25;
LAB_0060dd77:
      if ((ushort)((ushort)(SUB161(auVar11 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar11[0xf] >> 7) << 0xf) == 0xffff) goto LAB_0060dba0;
    }
    else if (param_3 == 0x10) {
      auVar11[0] = -((char)*param_2 == s_INVALID_ARGUMENToken_001537b0[0]);
      auVar11[1] = -(*(char *)((long)param_2 + 1) == s_INVALID_ARGUMENToken_001537b0[1]);
      auVar11[2] = -(*(char *)((long)param_2 + 2) == s_INVALID_ARGUMENToken_001537b0[2]);
      auVar11[3] = -(*(char *)((long)param_2 + 3) == s_INVALID_ARGUMENToken_001537b0[3]);
      auVar11[4] = -(*(char *)((long)param_2 + 4) == s_INVALID_ARGUMENToken_001537b0[4]);
      auVar11[5] = -(*(char *)((long)param_2 + 5) == s_INVALID_ARGUMENToken_001537b0[5]);
      auVar11[6] = -(*(char *)((long)param_2 + 6) == s_INVALID_ARGUMENToken_001537b0[6]);
      auVar11[7] = -(*(char *)((long)param_2 + 7) == s_INVALID_ARGUMENToken_001537b0[7]);
      auVar11[8] = -((char)param_2[1] == s_INVALID_ARGUMENToken_001537b0[8]);
      auVar11[9] = -(*(char *)((long)param_2 + 9) == s_INVALID_ARGUMENToken_001537b0[9]);
      auVar11[10] = -(*(char *)((long)param_2 + 10) == s_INVALID_ARGUMENToken_001537b0[10]);
      auVar11[0xb] = -(*(char *)((long)param_2 + 0xb) == s_INVALID_ARGUMENToken_001537b0[0xb]);
      auVar11[0xc] = -(*(char *)((long)param_2 + 0xc) == s_INVALID_ARGUMENToken_001537b0[0xc]);
      auVar11[0xd] = -(*(char *)((long)param_2 + 0xd) == s_INVALID_ARGUMENToken_001537b0[0xd]);
      auVar11[0xe] = -(*(char *)((long)param_2 + 0xe) == s_INVALID_ARGUMENToken_001537b0[0xe]);
      auVar11[0xf] = -(*(char *)((long)param_2 + 0xf) == s_INVALID_ARGUMENToken_001537b0[0xf]);
      goto LAB_0060dd77;
    }
    pcVar3 = &DAT_001709f7;
    if ((param_1 != 0x1ad) &&
       ((param_3 != 0x12 ||
        (auVar12[0] = -((char)*param_2 == s_RESOURCE_EXHAUST_00153040[0]),
        auVar12[1] = -(*(char *)((long)param_2 + 1) == s_RESOURCE_EXHAUST_00153040[1]),
        auVar12[2] = -(*(char *)((long)param_2 + 2) == s_RESOURCE_EXHAUST_00153040[2]),
        auVar12[3] = -(*(char *)((long)param_2 + 3) == s_RESOURCE_EXHAUST_00153040[3]),
        auVar12[4] = -(*(char *)((long)param_2 + 4) == s_RESOURCE_EXHAUST_00153040[4]),
        auVar12[5] = -(*(char *)((long)param_2 + 5) == s_RESOURCE_EXHAUST_00153040[5]),
        auVar12[6] = -(*(char *)((long)param_2 + 6) == s_RESOURCE_EXHAUST_00153040[6]),
        auVar12[7] = -(*(char *)((long)param_2 + 7) == s_RESOURCE_EXHAUST_00153040[7]),
        auVar12[8] = -((char)param_2[1] == s_RESOURCE_EXHAUST_00153040[8]),
        auVar12[9] = -(*(char *)((long)param_2 + 9) == s_RESOURCE_EXHAUST_00153040[9]),
        auVar12[10] = -(*(char *)((long)param_2 + 10) == s_RESOURCE_EXHAUST_00153040[10]),
        auVar12[0xb] = -(*(char *)((long)param_2 + 0xb) == s_RESOURCE_EXHAUST_00153040[0xb]),
        auVar12[0xc] = -(*(char *)((long)param_2 + 0xc) == s_RESOURCE_EXHAUST_00153040[0xc]),
        auVar12[0xd] = -(*(char *)((long)param_2 + 0xd) == s_RESOURCE_EXHAUST_00153040[0xd]),
        auVar12[0xe] = -(*(char *)((long)param_2 + 0xe) == s_RESOURCE_EXHAUST_00153040[0xe]),
        auVar12[0xf] = -(*(char *)((long)param_2 + 0xf) == s_RESOURCE_EXHAUST_00153040[0xf]),
        auVar26[0] = -((char)param_2[2] == s_ED_00152ea0[0]),
        auVar26[1] = -((char)((ulong)param_2[2] >> 8) == s_ED_00152ea0[1]),
        auVar26[2] = -(s_ED_00152ea0[2] == '\0'), auVar26[3] = -(s_ED_00152ea0[3] == '\0'),
        auVar26[4] = -(UNK_00152ea4 == '\0'), auVar26[5] = -(UNK_00152ea5 == '\0'),
        auVar26[6] = -(UNK_00152ea6 == '\0'), auVar26[7] = -(UNK_00152ea7 == '\0'),
        auVar26[8] = -(UNK_00152ea8 == '\0'), auVar26[9] = -(UNK_00152ea9 == '\0'),
        auVar26[10] = -(UNK_00152eaa == '\0'), auVar26[0xb] = -(UNK_00152eab == '\0'),
        auVar26[0xc] = -(UNK_00152eac == '\0'), auVar26[0xd] = -(UNK_00152ead == '\0'),
        auVar26[0xe] = -(UNK_00152eae == '\0'), auVar26[0xf] = -(UNK_00152eaf == '\0'),
        auVar26 = auVar26 & auVar12,
        (ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1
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
                (ushort)(byte)(auVar26[0xf] >> 7) << 0xf) != 0xffff)))) {
      pcVar3 = "upstream_unavailable";
      uVar4 = 0x14;
      if ((param_1 != 0x1f7) &&
         ((param_1 != 0x211 &&
          ((param_3 != 0xb ||
           (*(long *)((long)param_2 + 3) != 0x454c42414c494156 || *param_2 != 0x414c494156414e55))))
         )) {
        pcVar3 = "upstream_timeoutchat/completions";
        uVar4 = 0x10;
        if ((param_1 != 0x1f8) &&
           ((!bVar7 ||
            (auVar13[0] = -((char)*param_2 == s_DEADLINE_EXCEEDE_00154890[0]),
            auVar13[1] = -(*(char *)((long)param_2 + 1) == s_DEADLINE_EXCEEDE_00154890[1]),
            auVar13[2] = -(*(char *)((long)param_2 + 2) == s_DEADLINE_EXCEEDE_00154890[2]),
            auVar13[3] = -(*(char *)((long)param_2 + 3) == s_DEADLINE_EXCEEDE_00154890[3]),
            auVar13[4] = -(*(char *)((long)param_2 + 4) == s_DEADLINE_EXCEEDE_00154890[4]),
            auVar13[5] = -(*(char *)((long)param_2 + 5) == s_DEADLINE_EXCEEDE_00154890[5]),
            auVar13[6] = -(*(char *)((long)param_2 + 6) == s_DEADLINE_EXCEEDE_00154890[6]),
            auVar13[7] = -(*(char *)((long)param_2 + 7) == s_DEADLINE_EXCEEDE_00154890[7]),
            auVar13[8] = -((char)param_2[1] == s_DEADLINE_EXCEEDE_00154890[8]),
            auVar13[9] = -(*(char *)((long)param_2 + 9) == s_DEADLINE_EXCEEDE_00154890[9]),
            auVar13[10] = -(*(char *)((long)param_2 + 10) == s_DEADLINE_EXCEEDE_00154890[10]),
            auVar13[0xb] = -(*(char *)((long)param_2 + 0xb) == s_DEADLINE_EXCEEDE_00154890[0xb]),
            auVar13[0xc] = -(*(char *)((long)param_2 + 0xc) == s_DEADLINE_EXCEEDE_00154890[0xc]),
            auVar13[0xd] = -(*(char *)((long)param_2 + 0xd) == s_DEADLINE_EXCEEDE_00154890[0xd]),
            auVar13[0xe] = -(*(char *)((long)param_2 + 0xe) == s_DEADLINE_EXCEEDE_00154890[0xe]),
            auVar13[0xf] = -(*(char *)((long)param_2 + 0xf) == s_DEADLINE_EXCEEDE_00154890[0xf]),
            auVar27[0] = -((char)param_2[2] == s_D_001546d0[0]),
            auVar27[1] = -(s_D_001546d0[1] == '\0'), auVar27[2] = -(s_D_001546d0[2] == '\0'),
            auVar27[3] = -(s_D_001546d0[3] == '\0'), auVar27[4] = -(UNK_001546d4 == '\0'),
            auVar27[5] = -(UNK_001546d5 == '\0'), auVar27[6] = -(UNK_001546d6 == '\0'),
            auVar27[7] = -(UNK_001546d7 == '\0'), auVar27[8] = -(UNK_001546d8 == '\0'),
            auVar27[9] = -(UNK_001546d9 == '\0'), auVar27[10] = -(UNK_001546da == '\0'),
            auVar27[0xb] = -(UNK_001546db == '\0'), auVar27[0xc] = -(UNK_001546dc == '\0'),
            auVar27[0xd] = -(UNK_001546dd == '\0'), auVar27[0xe] = -(UNK_001546de == '\0'),
            auVar27[0xf] = -(UNK_001546df == '\0'), auVar27 = auVar27 & auVar13,
            (ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar27[0xf] >> 7) << 0xf) != 0xffff)))) {
          auVar41._8_8_ = 0xd;
          auVar41._0_8_ = &DAT_00170ad3;
          return auVar41;
        }
      }
    }
    goto LAB_0060dba0;
  }
LAB_0060dbdd:
  if (param_5 == 0x13) {
    auVar23[0] = -(*(char *)((long)plVar5 + 3) == s_IDATION_REQUIRED_00153030[0]);
    auVar23[1] = -(*(char *)((long)plVar5 + 4) == s_IDATION_REQUIRED_00153030[1]);
    auVar23[2] = -(*(char *)((long)plVar5 + 5) == s_IDATION_REQUIRED_00153030[2]);
    auVar23[3] = -(*(char *)((long)plVar5 + 6) == s_IDATION_REQUIRED_00153030[3]);
    auVar23[4] = -(*(char *)((long)plVar5 + 7) == s_IDATION_REQUIRED_00153030[4]);
    auVar23[5] = -((char)plVar5[1] == s_IDATION_REQUIRED_00153030[5]);
    auVar23[6] = -(*(char *)((long)plVar5 + 9) == s_IDATION_REQUIRED_00153030[6]);
    auVar23[7] = -(*(char *)((long)plVar5 + 10) == s_IDATION_REQUIRED_00153030[7]);
    auVar23[8] = -(*(char *)((long)plVar5 + 0xb) == s_IDATION_REQUIRED_00153030[8]);
    auVar23[9] = -(*(char *)((long)plVar5 + 0xc) == s_IDATION_REQUIRED_00153030[9]);
    auVar23[10] = -(*(char *)((long)plVar5 + 0xd) == s_IDATION_REQUIRED_00153030[10]);
    auVar23[0xb] = -(*(char *)((long)plVar5 + 0xe) == s_IDATION_REQUIRED_00153030[0xb]);
    auVar23[0xc] = -(*(char *)((long)plVar5 + 0xf) == s_IDATION_REQUIRED_00153030[0xc]);
    auVar23[0xd] = -((char)plVar5[2] == s_IDATION_REQUIRED_00153030[0xd]);
    auVar23[0xe] = -(*(char *)((long)plVar5 + 0x11) == s_IDATION_REQUIRED_00153030[0xe]);
    auVar23[0xf] = -(*(char *)((long)plVar5 + 0x12) == s_IDATION_REQUIRED_00153030[0xf]);
    auVar8[0] = -((char)*plVar5 == s_VALIDATION_REQUI_00154360[0]);
    auVar8[1] = -(*(char *)((long)plVar5 + 1) == s_VALIDATION_REQUI_00154360[1]);
    auVar8[2] = -(*(char *)((long)plVar5 + 2) == s_VALIDATION_REQUI_00154360[2]);
    auVar8[3] = -(*(char *)((long)plVar5 + 3) == s_VALIDATION_REQUI_00154360[3]);
    auVar8[4] = -(*(char *)((long)plVar5 + 4) == s_VALIDATION_REQUI_00154360[4]);
    auVar8[5] = -(*(char *)((long)plVar5 + 5) == s_VALIDATION_REQUI_00154360[5]);
    auVar8[6] = -(*(char *)((long)plVar5 + 6) == s_VALIDATION_REQUI_00154360[6]);
    auVar8[7] = -(*(char *)((long)plVar5 + 7) == s_VALIDATION_REQUI_00154360[7]);
    auVar8[8] = -((char)plVar5[1] == s_VALIDATION_REQUI_00154360[8]);
    auVar8[9] = -(*(char *)((long)plVar5 + 9) == s_VALIDATION_REQUI_00154360[9]);
    auVar8[10] = -(*(char *)((long)plVar5 + 10) == s_VALIDATION_REQUI_00154360[10]);
    auVar8[0xb] = -(*(char *)((long)plVar5 + 0xb) == s_VALIDATION_REQUI_00154360[0xb]);
    auVar8[0xc] = -(*(char *)((long)plVar5 + 0xc) == s_VALIDATION_REQUI_00154360[0xc]);
    auVar8[0xd] = -(*(char *)((long)plVar5 + 0xd) == s_VALIDATION_REQUI_00154360[0xd]);
    auVar8[0xe] = -(*(char *)((long)plVar5 + 0xe) == s_VALIDATION_REQUI_00154360[0xe]);
    auVar8[0xf] = -(*(char *)((long)plVar5 + 0xf) == s_VALIDATION_REQUI_00154360[0xf]);
    auVar8 = auVar8 & auVar23;
    bVar7 = (ushort)((ushort)(SUB161(auVar8 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar8[0xf] >> 7) << 0xf) != 0xffff;
    uVar4 = 0x24;
    if (param_6 == 0 && bVar7) {
      uVar4 = 0x11;
    }
    puVar2 = &DAT_00170909;
    if (param_6 == 0 && bVar7) {
      puVar2 = &DAT_00170af2;
    }
    auVar39._8_8_ = uVar4;
    auVar39._0_8_ = puVar2;
    return auVar39;
  }
  if (param_6 != 0) {
    auVar40._8_8_ = 0x24;
    auVar40._0_8_ = &DAT_00170909;
    return auVar40;
  }
  switch(param_5) {
  case 0xd:
    if (*(long *)((long)plVar5 + 5) != 0x4e4f4954414c4f49 || *plVar5 != 0x4c4f49565f534f54)
    goto LAB_0060e022;
    goto LAB_0060e05c;
  default:
    auVar42._8_8_ = 0x11;
    auVar42._0_8_ = &DAT_00170af2;
    return auVar42;
  case 0x11:
    auVar14[0] = -((char)*plVar5 == s_ACCOUNT_SUSPENDE_00153770[0]);
    auVar14[1] = -(*(char *)((long)plVar5 + 1) == s_ACCOUNT_SUSPENDE_00153770[1]);
    auVar14[2] = -(*(char *)((long)plVar5 + 2) == s_ACCOUNT_SUSPENDE_00153770[2]);
    auVar14[3] = -(*(char *)((long)plVar5 + 3) == s_ACCOUNT_SUSPENDE_00153770[3]);
    auVar14[4] = -(*(char *)((long)plVar5 + 4) == s_ACCOUNT_SUSPENDE_00153770[4]);
    auVar14[5] = -(*(char *)((long)plVar5 + 5) == s_ACCOUNT_SUSPENDE_00153770[5]);
    auVar14[6] = -(*(char *)((long)plVar5 + 6) == s_ACCOUNT_SUSPENDE_00153770[6]);
    auVar14[7] = -(*(char *)((long)plVar5 + 7) == s_ACCOUNT_SUSPENDE_00153770[7]);
    auVar14[8] = -((char)plVar5[1] == s_ACCOUNT_SUSPENDE_00153770[8]);
    auVar14[9] = -(*(char *)((long)plVar5 + 9) == s_ACCOUNT_SUSPENDE_00153770[9]);
    auVar14[10] = -(*(char *)((long)plVar5 + 10) == s_ACCOUNT_SUSPENDE_00153770[10]);
    auVar14[0xb] = -(*(char *)((long)plVar5 + 0xb) == s_ACCOUNT_SUSPENDE_00153770[0xb]);
    auVar14[0xc] = -(*(char *)((long)plVar5 + 0xc) == s_ACCOUNT_SUSPENDE_00153770[0xc]);
    auVar14[0xd] = -(*(char *)((long)plVar5 + 0xd) == s_ACCOUNT_SUSPENDE_00153770[0xd]);
    auVar14[0xe] = -(*(char *)((long)plVar5 + 0xe) == s_ACCOUNT_SUSPENDE_00153770[0xe]);
    auVar14[0xf] = -(*(char *)((long)plVar5 + 0xf) == s_ACCOUNT_SUSPENDE_00153770[0xf]);
    auVar29[0] = -((char)plVar5[2] == s_D_001546d0[0]);
    auVar29[1] = -(s_D_001546d0[1] == '\0');
    auVar29[2] = -(s_D_001546d0[2] == '\0');
    auVar29[3] = -(s_D_001546d0[3] == '\0');
    auVar29[4] = -(UNK_001546d4 == '\0');
    auVar29[5] = -(UNK_001546d5 == '\0');
    auVar29[6] = -(UNK_001546d6 == '\0');
    auVar29[7] = -(UNK_001546d7 == '\0');
    auVar29[8] = -(UNK_001546d8 == '\0');
    auVar29[9] = -(UNK_001546d9 == '\0');
    auVar29[10] = -(UNK_001546da == '\0');
    auVar29[0xb] = -(UNK_001546db == '\0');
    auVar29[0xc] = -(UNK_001546dc == '\0');
    auVar29[0xd] = -(UNK_001546dd == '\0');
    auVar29[0xe] = -(UNK_001546de == '\0');
    auVar29[0xf] = -(UNK_001546df == '\0');
    auVar29 = auVar29 & auVar14;
    if ((ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) | (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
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
                (ushort)(byte)(auVar29[0xf] >> 7) << 0xf) == 0xffff) goto LAB_0060e05c;
    auVar15[0] = -((char)*plVar5 == DAT_00154a50);
    auVar15[1] = -(*(char *)((long)plVar5 + 1) == UNK_00154a51);
    auVar15[2] = -(*(char *)((long)plVar5 + 2) == UNK_00154a52);
    auVar15[3] = -(*(char *)((long)plVar5 + 3) == UNK_00154a53);
    auVar15[4] = -(*(char *)((long)plVar5 + 4) == UNK_00154a54);
    auVar15[5] = -(*(char *)((long)plVar5 + 5) == UNK_00154a55);
    auVar15[6] = -(*(char *)((long)plVar5 + 6) == UNK_00154a56);
    auVar15[7] = -(*(char *)((long)plVar5 + 7) == UNK_00154a57);
    auVar15[8] = -((char)plVar5[1] == UNK_00154a58);
    auVar15[9] = -(*(char *)((long)plVar5 + 9) == UNK_00154a59);
    auVar15[10] = -(*(char *)((long)plVar5 + 10) == UNK_00154a5a);
    auVar15[0xb] = -(*(char *)((long)plVar5 + 0xb) == UNK_00154a5b);
    auVar15[0xc] = -(*(char *)((long)plVar5 + 0xc) == UNK_00154a5c);
    auVar15[0xd] = -(*(char *)((long)plVar5 + 0xd) == UNK_00154a5d);
    auVar15[0xe] = -(*(char *)((long)plVar5 + 0xe) == UNK_00154a5e);
    auVar15[0xf] = -(*(char *)((long)plVar5 + 0xf) == UNK_00154a5f);
    auVar30[0] = -((char)plVar5[2] == s_R_001530b0[0]);
    auVar30[1] = -(s_R_001530b0[1] == '\0');
    auVar30[2] = -(s_R_001530b0[2] == '\0');
    auVar30[3] = -(s_R_001530b0[3] == '\0');
    auVar30[4] = -(UNK_001530b4 == '\0');
    auVar30[5] = -(UNK_001530b5 == '\0');
    auVar30[6] = -(UNK_001530b6 == '\0');
    auVar30[7] = -(UNK_001530b7 == '\0');
    auVar30[8] = -(UNK_001530b8 == '\0');
    auVar30[9] = -(UNK_001530b9 == '\0');
    auVar30[10] = -(UNK_001530ba == '\0');
    auVar30[0xb] = -(UNK_001530bb == '\0');
    auVar30[0xc] = -(UNK_001530bc == '\0');
    auVar30[0xd] = -(UNK_001530bd == '\0');
    auVar30[0xe] = -(UNK_001530be == '\0');
    auVar30[0xf] = -(UNK_001530bf == '\0');
    auVar30 = auVar30 & auVar15;
    uVar6 = (ushort)(SUB161(auVar30 >> 7,0) & 1) | (ushort)(SUB161(auVar30 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar30 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar30 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar30 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar30 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar30 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar30 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar30 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar30 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar30 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar30 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar30 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar30 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar30 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar30[0xf] >> 7) << 0xf;
    break;
  case 0x12:
    auVar17[0] = -((char)*plVar5 == s_UNSUPPORTED_REGI_00155260[0]);
    auVar17[1] = -(*(char *)((long)plVar5 + 1) == s_UNSUPPORTED_REGI_00155260[1]);
    auVar17[2] = -(*(char *)((long)plVar5 + 2) == s_UNSUPPORTED_REGI_00155260[2]);
    auVar17[3] = -(*(char *)((long)plVar5 + 3) == s_UNSUPPORTED_REGI_00155260[3]);
    auVar17[4] = -(*(char *)((long)plVar5 + 4) == s_UNSUPPORTED_REGI_00155260[4]);
    auVar17[5] = -(*(char *)((long)plVar5 + 5) == s_UNSUPPORTED_REGI_00155260[5]);
    auVar17[6] = -(*(char *)((long)plVar5 + 6) == s_UNSUPPORTED_REGI_00155260[6]);
    auVar17[7] = -(*(char *)((long)plVar5 + 7) == s_UNSUPPORTED_REGI_00155260[7]);
    auVar17[8] = -((char)plVar5[1] == s_UNSUPPORTED_REGI_00155260[8]);
    auVar17[9] = -(*(char *)((long)plVar5 + 9) == s_UNSUPPORTED_REGI_00155260[9]);
    auVar17[10] = -(*(char *)((long)plVar5 + 10) == s_UNSUPPORTED_REGI_00155260[10]);
    auVar17[0xb] = -(*(char *)((long)plVar5 + 0xb) == s_UNSUPPORTED_REGI_00155260[0xb]);
    auVar17[0xc] = -(*(char *)((long)plVar5 + 0xc) == s_UNSUPPORTED_REGI_00155260[0xc]);
    auVar17[0xd] = -(*(char *)((long)plVar5 + 0xd) == s_UNSUPPORTED_REGI_00155260[0xd]);
    auVar17[0xe] = -(*(char *)((long)plVar5 + 0xe) == s_UNSUPPORTED_REGI_00155260[0xe]);
    auVar17[0xf] = -(*(char *)((long)plVar5 + 0xf) == s_UNSUPPORTED_REGI_00155260[0xf]);
    auVar31[0] = -((char)plVar5[2] == s_ON_001544b0[0]);
    auVar31[1] = -((char)((ulong)plVar5[2] >> 8) == s_ON_001544b0[1]);
    auVar31[2] = -(s_ON_001544b0[2] == '\0');
    auVar31[3] = -(s_ON_001544b0[3] == '\0');
    auVar31[4] = -(UNK_001544b4 == '\0');
    auVar31[5] = -(UNK_001544b5 == '\0');
    auVar31[6] = -(UNK_001544b6 == '\0');
    auVar31[7] = -(UNK_001544b7 == '\0');
    auVar31[8] = -(UNK_001544b8 == '\0');
    auVar31[9] = -(UNK_001544b9 == '\0');
    auVar31[10] = -(UNK_001544ba == '\0');
    auVar31[0xb] = -(UNK_001544bb == '\0');
    auVar31[0xc] = -(UNK_001544bc == '\0');
    auVar31[0xd] = -(UNK_001544bd == '\0');
    auVar31[0xe] = -(UNK_001544be == '\0');
    auVar31[0xf] = -(UNK_001544bf == '\0');
    auVar31 = auVar31 & auVar17;
    if ((ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) | (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1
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
                (ushort)(byte)(auVar31[0xf] >> 7) << 0xf) == 0xffff) goto LAB_0060dfec;
    auVar18[0] = -((char)*plVar5 == s_UNSUPPORTED_CLIE_001539b0[0]);
    auVar18[1] = -(*(char *)((long)plVar5 + 1) == s_UNSUPPORTED_CLIE_001539b0[1]);
    auVar18[2] = -(*(char *)((long)plVar5 + 2) == s_UNSUPPORTED_CLIE_001539b0[2]);
    auVar18[3] = -(*(char *)((long)plVar5 + 3) == s_UNSUPPORTED_CLIE_001539b0[3]);
    auVar18[4] = -(*(char *)((long)plVar5 + 4) == s_UNSUPPORTED_CLIE_001539b0[4]);
    auVar18[5] = -(*(char *)((long)plVar5 + 5) == s_UNSUPPORTED_CLIE_001539b0[5]);
    auVar18[6] = -(*(char *)((long)plVar5 + 6) == s_UNSUPPORTED_CLIE_001539b0[6]);
    auVar18[7] = -(*(char *)((long)plVar5 + 7) == s_UNSUPPORTED_CLIE_001539b0[7]);
    auVar18[8] = -((char)plVar5[1] == s_UNSUPPORTED_CLIE_001539b0[8]);
    auVar18[9] = -(*(char *)((long)plVar5 + 9) == s_UNSUPPORTED_CLIE_001539b0[9]);
    auVar18[10] = -(*(char *)((long)plVar5 + 10) == s_UNSUPPORTED_CLIE_001539b0[10]);
    auVar18[0xb] = -(*(char *)((long)plVar5 + 0xb) == s_UNSUPPORTED_CLIE_001539b0[0xb]);
    auVar18[0xc] = -(*(char *)((long)plVar5 + 0xc) == s_UNSUPPORTED_CLIE_001539b0[0xc]);
    auVar18[0xd] = -(*(char *)((long)plVar5 + 0xd) == s_UNSUPPORTED_CLIE_001539b0[0xd]);
    auVar18[0xe] = -(*(char *)((long)plVar5 + 0xe) == s_UNSUPPORTED_CLIE_001539b0[0xe]);
    auVar18[0xf] = -(*(char *)((long)plVar5 + 0xf) == s_UNSUPPORTED_CLIE_001539b0[0xf]);
    auVar32[0] = -((char)plVar5[2] == s_NT_00155270[0]);
    auVar32[1] = -((char)((ulong)plVar5[2] >> 8) == s_NT_00155270[1]);
    auVar32[2] = -(s_NT_00155270[2] == '\0');
    auVar32[3] = -(s_NT_00155270[3] == '\0');
    auVar32[4] = -(UNK_00155274 == '\0');
    auVar32[5] = -(UNK_00155275 == '\0');
    auVar32[6] = -(UNK_00155276 == '\0');
    auVar32[7] = -(UNK_00155277 == '\0');
    auVar32[8] = -(UNK_00155278 == '\0');
    auVar32[9] = -(UNK_00155279 == '\0');
    auVar32[10] = -(UNK_0015527a == '\0');
    auVar32[0xb] = -(UNK_0015527b == '\0');
    auVar32[0xc] = -(UNK_0015527c == '\0');
    auVar32[0xd] = -(UNK_0015527d == '\0');
    auVar32[0xe] = -(UNK_0015527e == '\0');
    auVar32[0xf] = -(UNK_0015527f == '\0');
    auVar32 = auVar32 & auVar18;
    pcVar3 = &DAT_00170948;
    uVar4 = 0x19;
    if (((ushort)((ushort)(SUB161(auVar32 >> 7,0) & 1) | (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar32[0xf] >> 7) << 0xf) == 0xffff) ||
       (auVar19[0] = -((char)*plVar5 == s_CLIENT_NOT_ALLOW_00154fa0[0]),
       auVar19[1] = -(*(char *)((long)plVar5 + 1) == s_CLIENT_NOT_ALLOW_00154fa0[1]),
       auVar19[2] = -(*(char *)((long)plVar5 + 2) == s_CLIENT_NOT_ALLOW_00154fa0[2]),
       auVar19[3] = -(*(char *)((long)plVar5 + 3) == s_CLIENT_NOT_ALLOW_00154fa0[3]),
       auVar19[4] = -(*(char *)((long)plVar5 + 4) == s_CLIENT_NOT_ALLOW_00154fa0[4]),
       auVar19[5] = -(*(char *)((long)plVar5 + 5) == s_CLIENT_NOT_ALLOW_00154fa0[5]),
       auVar19[6] = -(*(char *)((long)plVar5 + 6) == s_CLIENT_NOT_ALLOW_00154fa0[6]),
       auVar19[7] = -(*(char *)((long)plVar5 + 7) == s_CLIENT_NOT_ALLOW_00154fa0[7]),
       auVar19[8] = -((char)plVar5[1] == s_CLIENT_NOT_ALLOW_00154fa0[8]),
       auVar19[9] = -(*(char *)((long)plVar5 + 9) == s_CLIENT_NOT_ALLOW_00154fa0[9]),
       auVar19[10] = -(*(char *)((long)plVar5 + 10) == s_CLIENT_NOT_ALLOW_00154fa0[10]),
       auVar19[0xb] = -(*(char *)((long)plVar5 + 0xb) == s_CLIENT_NOT_ALLOW_00154fa0[0xb]),
       auVar19[0xc] = -(*(char *)((long)plVar5 + 0xc) == s_CLIENT_NOT_ALLOW_00154fa0[0xc]),
       auVar19[0xd] = -(*(char *)((long)plVar5 + 0xd) == s_CLIENT_NOT_ALLOW_00154fa0[0xd]),
       auVar19[0xe] = -(*(char *)((long)plVar5 + 0xe) == s_CLIENT_NOT_ALLOW_00154fa0[0xe]),
       auVar19[0xf] = -(*(char *)((long)plVar5 + 0xf) == s_CLIENT_NOT_ALLOW_00154fa0[0xf]),
       auVar33[0] = -((char)plVar5[2] == s_ED_00152ea0[0]),
       auVar33[1] = -((char)((ulong)plVar5[2] >> 8) == s_ED_00152ea0[1]),
       auVar33[2] = -(s_ED_00152ea0[2] == '\0'), auVar33[3] = -(s_ED_00152ea0[3] == '\0'),
       auVar33[4] = -(UNK_00152ea4 == '\0'), auVar33[5] = -(UNK_00152ea5 == '\0'),
       auVar33[6] = -(UNK_00152ea6 == '\0'), auVar33[7] = -(UNK_00152ea7 == '\0'),
       auVar33[8] = -(UNK_00152ea8 == '\0'), auVar33[9] = -(UNK_00152ea9 == '\0'),
       auVar33[10] = -(UNK_00152eaa == '\0'), auVar33[0xb] = -(UNK_00152eab == '\0'),
       auVar33[0xc] = -(UNK_00152eac == '\0'), auVar33[0xd] = -(UNK_00152ead == '\0'),
       auVar33[0xe] = -(UNK_00152eae == '\0'), auVar33[0xf] = -(UNK_00152eaf == '\0'),
       auVar33 = auVar33 & auVar19,
       (ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) | (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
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
               (ushort)(byte)(auVar33[0xf] >> 7) << 0xf) == 0xffff)) goto LAB_0060dba0;
    auVar20[0] = -((char)*plVar5 == s_ACCOUNT_INELIGIB_00152eb0[0]);
    auVar20[1] = -(*(char *)((long)plVar5 + 1) == s_ACCOUNT_INELIGIB_00152eb0[1]);
    auVar20[2] = -(*(char *)((long)plVar5 + 2) == s_ACCOUNT_INELIGIB_00152eb0[2]);
    auVar20[3] = -(*(char *)((long)plVar5 + 3) == s_ACCOUNT_INELIGIB_00152eb0[3]);
    auVar20[4] = -(*(char *)((long)plVar5 + 4) == s_ACCOUNT_INELIGIB_00152eb0[4]);
    auVar20[5] = -(*(char *)((long)plVar5 + 5) == s_ACCOUNT_INELIGIB_00152eb0[5]);
    auVar20[6] = -(*(char *)((long)plVar5 + 6) == s_ACCOUNT_INELIGIB_00152eb0[6]);
    auVar20[7] = -(*(char *)((long)plVar5 + 7) == s_ACCOUNT_INELIGIB_00152eb0[7]);
    auVar20[8] = -((char)plVar5[1] == s_ACCOUNT_INELIGIB_00152eb0[8]);
    auVar20[9] = -(*(char *)((long)plVar5 + 9) == s_ACCOUNT_INELIGIB_00152eb0[9]);
    auVar20[10] = -(*(char *)((long)plVar5 + 10) == s_ACCOUNT_INELIGIB_00152eb0[10]);
    auVar20[0xb] = -(*(char *)((long)plVar5 + 0xb) == s_ACCOUNT_INELIGIB_00152eb0[0xb]);
    auVar20[0xc] = -(*(char *)((long)plVar5 + 0xc) == s_ACCOUNT_INELIGIB_00152eb0[0xc]);
    auVar20[0xd] = -(*(char *)((long)plVar5 + 0xd) == s_ACCOUNT_INELIGIB_00152eb0[0xd]);
    auVar20[0xe] = -(*(char *)((long)plVar5 + 0xe) == s_ACCOUNT_INELIGIB_00152eb0[0xe]);
    auVar20[0xf] = -(*(char *)((long)plVar5 + 0xf) == s_ACCOUNT_INELIGIB_00152eb0[0xf]);
    auVar34[0] = -((char)plVar5[2] == s_LE_00154030[0]);
    auVar34[1] = -((char)((ulong)plVar5[2] >> 8) == s_LE_00154030[1]);
    auVar34[2] = -(s_LE_00154030[2] == '\0');
    auVar34[3] = -(s_LE_00154030[3] == '\0');
    auVar34[4] = -(UNK_00154034 == '\0');
    auVar34[5] = -(UNK_00154035 == '\0');
    auVar34[6] = -(UNK_00154036 == '\0');
    auVar34[7] = -(UNK_00154037 == '\0');
    auVar34[8] = -(UNK_00154038 == '\0');
    auVar34[9] = -(UNK_00154039 == '\0');
    auVar34[10] = -(UNK_0015403a == '\0');
    auVar34[0xb] = -(UNK_0015403b == '\0');
    auVar34[0xc] = -(UNK_0015403c == '\0');
    auVar34[0xd] = -(UNK_0015403d == '\0');
    auVar34[0xe] = -(UNK_0015403e == '\0');
    auVar34[0xf] = -(UNK_0015403f == '\0');
    auVar34 = auVar34 & auVar20;
    uVar6 = (ushort)(SUB161(auVar34 >> 7,0) & 1) | (ushort)(SUB161(auVar34 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar34 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar34 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar34 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar34 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar34 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar34 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar34 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar34 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar34 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar34 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar34 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar34 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar34 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar34[0xf] >> 7) << 0xf;
    break;
  case 0x14:
    lVar1 = plVar5[2];
    auVar35[0] = -((char)lVar1 == s_ATED_00154210[0]);
    auVar35[1] = -((char)((ulong)lVar1 >> 8) == s_ATED_00154210[1]);
    auVar35[2] = -((char)((ulong)lVar1 >> 0x10) == s_ATED_00154210[2]);
    auVar35[3] = -((char)((ulong)lVar1 >> 0x18) == s_ATED_00154210[3]);
    auVar35[4] = -(s_ATED_00154210[4] == '\0');
    auVar35[5] = -(s_ATED_00154210[5] == '\0');
    auVar35[6] = -(s_ATED_00154210[6] == '\0');
    auVar35[7] = -(s_ATED_00154210[7] == '\0');
    auVar35[8] = -(UNK_00154218 == '\0');
    auVar35[9] = -(UNK_00154219 == '\0');
    auVar35[10] = -(UNK_0015421a == '\0');
    auVar35[0xb] = -(UNK_0015421b == '\0');
    auVar35[0xc] = -(UNK_0015421c == '\0');
    auVar35[0xd] = -(UNK_0015421d == '\0');
    auVar35[0xe] = -(UNK_0015421e == '\0');
    auVar35[0xf] = -(UNK_0015421f == '\0');
    auVar21[0] = -((char)*plVar5 == s_APP_VERSION_OUTD_00155150[0]);
    auVar21[1] = -(*(char *)((long)plVar5 + 1) == s_APP_VERSION_OUTD_00155150[1]);
    auVar21[2] = -(*(char *)((long)plVar5 + 2) == s_APP_VERSION_OUTD_00155150[2]);
    auVar21[3] = -(*(char *)((long)plVar5 + 3) == s_APP_VERSION_OUTD_00155150[3]);
    auVar21[4] = -(*(char *)((long)plVar5 + 4) == s_APP_VERSION_OUTD_00155150[4]);
    auVar21[5] = -(*(char *)((long)plVar5 + 5) == s_APP_VERSION_OUTD_00155150[5]);
    auVar21[6] = -(*(char *)((long)plVar5 + 6) == s_APP_VERSION_OUTD_00155150[6]);
    auVar21[7] = -(*(char *)((long)plVar5 + 7) == s_APP_VERSION_OUTD_00155150[7]);
    auVar21[8] = -((char)plVar5[1] == s_APP_VERSION_OUTD_00155150[8]);
    auVar21[9] = -(*(char *)((long)plVar5 + 9) == s_APP_VERSION_OUTD_00155150[9]);
    auVar21[10] = -(*(char *)((long)plVar5 + 10) == s_APP_VERSION_OUTD_00155150[10]);
    auVar21[0xb] = -(*(char *)((long)plVar5 + 0xb) == s_APP_VERSION_OUTD_00155150[0xb]);
    auVar21[0xc] = -(*(char *)((long)plVar5 + 0xc) == s_APP_VERSION_OUTD_00155150[0xc]);
    auVar21[0xd] = -(*(char *)((long)plVar5 + 0xd) == s_APP_VERSION_OUTD_00155150[0xd]);
    auVar21[0xe] = -(*(char *)((long)plVar5 + 0xe) == s_APP_VERSION_OUTD_00155150[0xe]);
    auVar21[0xf] = -(*(char *)((long)plVar5 + 0xf) == s_APP_VERSION_OUTD_00155150[0xf]);
    auVar21 = auVar21 & auVar35;
    if ((ushort)((ushort)(SUB161(auVar21 >> 7,0) & 1) | (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar21 >> 0x17,0) & 1) << 2 |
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
                 (ushort)(SUB161(auVar21 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar21[0xf] >> 7) << 0xf) == 0xffff) {
      auVar46._8_8_ = 0x19;
      auVar46._0_8_ = &DAT_00170948;
      return auVar46;
    }
    goto LAB_0060e022;
  case 0x15:
    auVar36[0] = -(*(char *)((long)plVar5 + 5) == DAT_00153d90);
    auVar36[1] = -(*(char *)((long)plVar5 + 6) == UNK_00153d91);
    auVar36[2] = -(*(char *)((long)plVar5 + 7) == UNK_00153d92);
    auVar36[3] = -((char)plVar5[1] == UNK_00153d93);
    auVar36[4] = -(*(char *)((long)plVar5 + 9) == UNK_00153d94);
    auVar36[5] = -(*(char *)((long)plVar5 + 10) == UNK_00153d95);
    auVar36[6] = -(*(char *)((long)plVar5 + 0xb) == UNK_00153d96);
    auVar36[7] = -(*(char *)((long)plVar5 + 0xc) == UNK_00153d97);
    auVar36[8] = -(*(char *)((long)plVar5 + 0xd) == UNK_00153d98);
    auVar36[9] = -(*(char *)((long)plVar5 + 0xe) == UNK_00153d99);
    auVar36[10] = -(*(char *)((long)plVar5 + 0xf) == UNK_00153d9a);
    auVar36[0xb] = -((char)plVar5[2] == UNK_00153d9b);
    auVar36[0xc] = -(*(char *)((long)plVar5 + 0x11) == UNK_00153d9c);
    auVar36[0xd] = -(*(char *)((long)plVar5 + 0x12) == UNK_00153d9d);
    auVar36[0xe] = -(*(char *)((long)plVar5 + 0x13) == UNK_00153d9e);
    auVar36[0xf] = -(*(char *)((long)plVar5 + 0x14) == UNK_00153d9f);
    auVar22[0] = -((char)*plVar5 == s_SUBSCRIPTION_REQ_001554c0[0]);
    auVar22[1] = -(*(char *)((long)plVar5 + 1) == s_SUBSCRIPTION_REQ_001554c0[1]);
    auVar22[2] = -(*(char *)((long)plVar5 + 2) == s_SUBSCRIPTION_REQ_001554c0[2]);
    auVar22[3] = -(*(char *)((long)plVar5 + 3) == s_SUBSCRIPTION_REQ_001554c0[3]);
    auVar22[4] = -(*(char *)((long)plVar5 + 4) == s_SUBSCRIPTION_REQ_001554c0[4]);
    auVar22[5] = -(*(char *)((long)plVar5 + 5) == s_SUBSCRIPTION_REQ_001554c0[5]);
    auVar22[6] = -(*(char *)((long)plVar5 + 6) == s_SUBSCRIPTION_REQ_001554c0[6]);
    auVar22[7] = -(*(char *)((long)plVar5 + 7) == s_SUBSCRIPTION_REQ_001554c0[7]);
    auVar22[8] = -((char)plVar5[1] == s_SUBSCRIPTION_REQ_001554c0[8]);
    auVar22[9] = -(*(char *)((long)plVar5 + 9) == s_SUBSCRIPTION_REQ_001554c0[9]);
    auVar22[10] = -(*(char *)((long)plVar5 + 10) == s_SUBSCRIPTION_REQ_001554c0[10]);
    auVar22[0xb] = -(*(char *)((long)plVar5 + 0xb) == s_SUBSCRIPTION_REQ_001554c0[0xb]);
    auVar22[0xc] = -(*(char *)((long)plVar5 + 0xc) == s_SUBSCRIPTION_REQ_001554c0[0xc]);
    auVar22[0xd] = -(*(char *)((long)plVar5 + 0xd) == s_SUBSCRIPTION_REQ_001554c0[0xd]);
    auVar22[0xe] = -(*(char *)((long)plVar5 + 0xe) == s_SUBSCRIPTION_REQ_001554c0[0xe]);
    auVar22[0xf] = -(*(char *)((long)plVar5 + 0xf) == s_SUBSCRIPTION_REQ_001554c0[0xf]);
    auVar22 = auVar22 & auVar36;
    uVar6 = (ushort)(SUB161(auVar22 >> 7,0) & 1) | (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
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
            (ushort)(byte)(auVar22[0xf] >> 7) << 0xf;
    break;
  case 0x16:
    auVar28[0] = -(*(char *)((long)plVar5 + 6) == s_ON_NOT_SUPPORTED_00154f90[0]);
    auVar28[1] = -(*(char *)((long)plVar5 + 7) == s_ON_NOT_SUPPORTED_00154f90[1]);
    auVar28[2] = -((char)plVar5[1] == s_ON_NOT_SUPPORTED_00154f90[2]);
    auVar28[3] = -(*(char *)((long)plVar5 + 9) == s_ON_NOT_SUPPORTED_00154f90[3]);
    auVar28[4] = -(*(char *)((long)plVar5 + 10) == s_ON_NOT_SUPPORTED_00154f90[4]);
    auVar28[5] = -(*(char *)((long)plVar5 + 0xb) == s_ON_NOT_SUPPORTED_00154f90[5]);
    auVar28[6] = -(*(char *)((long)plVar5 + 0xc) == s_ON_NOT_SUPPORTED_00154f90[6]);
    auVar28[7] = -(*(char *)((long)plVar5 + 0xd) == s_ON_NOT_SUPPORTED_00154f90[7]);
    auVar28[8] = -(*(char *)((long)plVar5 + 0xe) == s_ON_NOT_SUPPORTED_00154f90[8]);
    auVar28[9] = -(*(char *)((long)plVar5 + 0xf) == s_ON_NOT_SUPPORTED_00154f90[9]);
    auVar28[10] = -((char)plVar5[2] == s_ON_NOT_SUPPORTED_00154f90[10]);
    auVar28[0xb] = -(*(char *)((long)plVar5 + 0x11) == s_ON_NOT_SUPPORTED_00154f90[0xb]);
    auVar28[0xc] = -(*(char *)((long)plVar5 + 0x12) == s_ON_NOT_SUPPORTED_00154f90[0xc]);
    auVar28[0xd] = -(*(char *)((long)plVar5 + 0x13) == s_ON_NOT_SUPPORTED_00154f90[0xd]);
    auVar28[0xe] = -(*(char *)((long)plVar5 + 0x14) == s_ON_NOT_SUPPORTED_00154f90[0xe]);
    auVar28[0xf] = -(*(char *)((long)plVar5 + 0x15) == s_ON_NOT_SUPPORTED_00154f90[0xf]);
    auVar16[0] = -((char)*plVar5 == s_LOCATION_NOT_SUP_00154350[0]);
    auVar16[1] = -(*(char *)((long)plVar5 + 1) == s_LOCATION_NOT_SUP_00154350[1]);
    auVar16[2] = -(*(char *)((long)plVar5 + 2) == s_LOCATION_NOT_SUP_00154350[2]);
    auVar16[3] = -(*(char *)((long)plVar5 + 3) == s_LOCATION_NOT_SUP_00154350[3]);
    auVar16[4] = -(*(char *)((long)plVar5 + 4) == s_LOCATION_NOT_SUP_00154350[4]);
    auVar16[5] = -(*(char *)((long)plVar5 + 5) == s_LOCATION_NOT_SUP_00154350[5]);
    auVar16[6] = -(*(char *)((long)plVar5 + 6) == s_LOCATION_NOT_SUP_00154350[6]);
    auVar16[7] = -(*(char *)((long)plVar5 + 7) == s_LOCATION_NOT_SUP_00154350[7]);
    auVar16[8] = -((char)plVar5[1] == s_LOCATION_NOT_SUP_00154350[8]);
    auVar16[9] = -(*(char *)((long)plVar5 + 9) == s_LOCATION_NOT_SUP_00154350[9]);
    auVar16[10] = -(*(char *)((long)plVar5 + 10) == s_LOCATION_NOT_SUP_00154350[10]);
    auVar16[0xb] = -(*(char *)((long)plVar5 + 0xb) == s_LOCATION_NOT_SUP_00154350[0xb]);
    auVar16[0xc] = -(*(char *)((long)plVar5 + 0xc) == s_LOCATION_NOT_SUP_00154350[0xc]);
    auVar16[0xd] = -(*(char *)((long)plVar5 + 0xd) == s_LOCATION_NOT_SUP_00154350[0xd]);
    auVar16[0xe] = -(*(char *)((long)plVar5 + 0xe) == s_LOCATION_NOT_SUP_00154350[0xe]);
    auVar16[0xf] = -(*(char *)((long)plVar5 + 0xf) == s_LOCATION_NOT_SUP_00154350[0xf]);
    goto LAB_0060df0e;
  case 0x19:
    auVar28[0] = -(*(char *)((long)plVar5 + 9) == s_TION_UNSUPPORTED_00153470[0]);
    auVar28[1] = -(*(char *)((long)plVar5 + 10) == s_TION_UNSUPPORTED_00153470[1]);
    auVar28[2] = -(*(char *)((long)plVar5 + 0xb) == s_TION_UNSUPPORTED_00153470[2]);
    auVar28[3] = -(*(char *)((long)plVar5 + 0xc) == s_TION_UNSUPPORTED_00153470[3]);
    auVar28[4] = -(*(char *)((long)plVar5 + 0xd) == s_TION_UNSUPPORTED_00153470[4]);
    auVar28[5] = -(*(char *)((long)plVar5 + 0xe) == s_TION_UNSUPPORTED_00153470[5]);
    auVar28[6] = -(*(char *)((long)plVar5 + 0xf) == s_TION_UNSUPPORTED_00153470[6]);
    auVar28[7] = -((char)plVar5[2] == s_TION_UNSUPPORTED_00153470[7]);
    auVar28[8] = -(*(char *)((long)plVar5 + 0x11) == s_TION_UNSUPPORTED_00153470[8]);
    auVar28[9] = -(*(char *)((long)plVar5 + 0x12) == s_TION_UNSUPPORTED_00153470[9]);
    auVar28[10] = -(*(char *)((long)plVar5 + 0x13) == s_TION_UNSUPPORTED_00153470[10]);
    auVar28[0xb] = -(*(char *)((long)plVar5 + 0x14) == s_TION_UNSUPPORTED_00153470[0xb]);
    auVar28[0xc] = -(*(char *)((long)plVar5 + 0x15) == s_TION_UNSUPPORTED_00153470[0xc]);
    auVar28[0xd] = -(*(char *)((long)plVar5 + 0x16) == s_TION_UNSUPPORTED_00153470[0xd]);
    auVar28[0xe] = -(*(char *)((long)plVar5 + 0x17) == s_TION_UNSUPPORTED_00153470[0xe]);
    auVar28[0xf] = -((char)plVar5[3] == s_TION_UNSUPPORTED_00153470[0xf]);
    auVar16[0] = -((char)*plVar5 == s_USER_LOCATION_UN_00153780[0]);
    auVar16[1] = -(*(char *)((long)plVar5 + 1) == s_USER_LOCATION_UN_00153780[1]);
    auVar16[2] = -(*(char *)((long)plVar5 + 2) == s_USER_LOCATION_UN_00153780[2]);
    auVar16[3] = -(*(char *)((long)plVar5 + 3) == s_USER_LOCATION_UN_00153780[3]);
    auVar16[4] = -(*(char *)((long)plVar5 + 4) == s_USER_LOCATION_UN_00153780[4]);
    auVar16[5] = -(*(char *)((long)plVar5 + 5) == s_USER_LOCATION_UN_00153780[5]);
    auVar16[6] = -(*(char *)((long)plVar5 + 6) == s_USER_LOCATION_UN_00153780[6]);
    auVar16[7] = -(*(char *)((long)plVar5 + 7) == s_USER_LOCATION_UN_00153780[7]);
    auVar16[8] = -((char)plVar5[1] == s_USER_LOCATION_UN_00153780[8]);
    auVar16[9] = -(*(char *)((long)plVar5 + 9) == s_USER_LOCATION_UN_00153780[9]);
    auVar16[10] = -(*(char *)((long)plVar5 + 10) == s_USER_LOCATION_UN_00153780[10]);
    auVar16[0xb] = -(*(char *)((long)plVar5 + 0xb) == s_USER_LOCATION_UN_00153780[0xb]);
    auVar16[0xc] = -(*(char *)((long)plVar5 + 0xc) == s_USER_LOCATION_UN_00153780[0xc]);
    auVar16[0xd] = -(*(char *)((long)plVar5 + 0xd) == s_USER_LOCATION_UN_00153780[0xd]);
    auVar16[0xe] = -(*(char *)((long)plVar5 + 0xe) == s_USER_LOCATION_UN_00153780[0xe]);
    auVar16[0xf] = -(*(char *)((long)plVar5 + 0xf) == s_USER_LOCATION_UN_00153780[0xf]);
LAB_0060df0e:
    auVar16 = auVar16 & auVar28;
    if ((ushort)((ushort)(SUB161(auVar16 >> 7,0) & 1) | (ushort)(SUB161(auVar16 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar16 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar16 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar16 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar16 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar16 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar16 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar16 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar16 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar16 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar16 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar16 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar16 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar16 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar16[0xf] >> 7) << 0xf) == 0xffff) {
LAB_0060dfec:
      auVar43._8_8_ = 0x1b;
      auVar43._0_8_ = &DAT_0017092d;
      return auVar43;
    }
LAB_0060e022:
    auVar44._8_8_ = 0x11;
    auVar44._0_8_ = &DAT_00170af2;
    return auVar44;
  }
  uVar4 = 0x11;
  pcVar3 = &DAT_00170af2;
  if (uVar6 != 0xffff) {
LAB_0060dba0:
    auVar38._8_8_ = uVar4;
    auVar38._0_8_ = pcVar3;
    return auVar38;
  }
LAB_0060e05c:
  auVar45._8_8_ = 0x19;
  auVar45._0_8_ = &DAT_00170961;
  return auVar45;
}

