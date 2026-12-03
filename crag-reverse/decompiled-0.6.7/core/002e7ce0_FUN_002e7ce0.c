// FUN_002e7ce0

void FUN_002e7ce0(undefined1 *param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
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
  
  switch(param_3) {
  case 5:
    if (*(char *)((long)param_2 + 4) == 'l' && (int)*param_2 == 0x65646f6d) {
      param_1[1] = 0xc;
      *param_1 = 0;
      return;
    }
    if (*(char *)((long)param_2 + 4) == 's' && (int)*param_2 == 0x6e74656e) {
      param_1[1] = 0x10;
      *param_1 = 0;
      return;
    }
    if (*(char *)((long)param_2 + 4) == 'd' && (int)*param_2 == 0x695f6d76) {
      param_1[1] = 0x14;
      *param_1 = 0;
      return;
    }
    break;
  case 6:
    if (*(short *)((long)param_2 + 4) == 0x6469 && (int)*param_2 == 0x5f766e65) {
      param_1[1] = 1;
      *param_1 = 0;
      return;
    }
    if (*(short *)((long)param_2 + 4) == 0x656c && (int)*param_2 == 0x61636f6c) {
      param_1[1] = 0x1a;
      *param_1 = 0;
      return;
    }
    break;
  case 7:
    if (*(int *)((long)param_2 + 3) == 0x7269645f && (int)*param_2 == 0x5f6e7572) {
      param_1[1] = 4;
      *param_1 = 0;
      return;
    }
    if (*(int *)((long)param_2 + 3) == 0x6e69625f && (int)*param_2 == 0x5f796761) {
      param_1[1] = 0xd;
      *param_1 = 0;
      return;
    }
    if (*(int *)((long)param_2 + 3) == 0x64656c62 && (int)*param_2 == 0x62616e65) {
      param_1[1] = 0x16;
      *param_1 = 0;
      return;
    }
    break;
  case 8:
    if (*param_2 == 0x656d6f685f796761) {
      param_1[1] = 2;
      *param_1 = 0;
      return;
    }
    if (*param_2 == 0x7269645f6b726f77) {
      param_1[1] = 3;
      *param_1 = 0;
      return;
    }
    if (*param_2 == 0x64695f79786f7270) {
      param_1[1] = 5;
      *param_1 = 0;
      return;
    }
    if (*param_2 == 0x736772615f796761) {
      param_1[1] = 0xf;
      *param_1 = 0;
      return;
    }
    if (*param_2 == 0x656e6f7a656d6974) {
      param_1[1] = 0x19;
      *param_1 = 0;
      return;
    }
    break;
  case 9:
    if ((char)param_2[1] == 'l' && *param_2 == 0x72755f79786f7270) {
      param_1[1] = 6;
      *param_1 = 0;
      return;
    }
    if ((char)param_2[1] == 'o' && *param_2 == 0x735f656764697262) {
      param_1[1] = 0xe;
      *param_1 = 0;
      return;
    }
    break;
  case 10:
    if ((short)param_2[1] == 0x6469 && *param_2 == 0x5f746e756f636361) {
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    if ((short)param_2[1] == 0x6564 && *param_2 == 0x6f6d5f73656c7572) {
      param_1[1] = 0x17;
      *param_1 = 0;
      return;
    }
    if ((short)param_2[1] == 0x7478 && *param_2 == 0x65745f73656c7572) {
      param_1[1] = 0x18;
      *param_1 = 0;
      return;
    }
    break;
  case 0xb:
    if (*(long *)((long)param_2 + 3) == 0x7269645f65736e65 && *param_2 == 0x5f65736e6563696c) {
      param_1[1] = 0x15;
      *param_1 = 0;
      return;
    }
    break;
  case 0xc:
    if ((int)param_2[1] == 0x36353261 && *param_2 == 0x68735f79786f7270) {
      param_1[1] = 7;
      *param_1 = 0;
      return;
    }
    break;
  case 0xe:
    if (*(long *)((long)param_2 + 6) == 0x73746f6c735f6d72 && *param_2 == 0x6d7261775f6e696d) {
      param_1[1] = 10;
      *param_1 = 0;
      return;
    }
    break;
  case 0xf:
    if (*(long *)((long)param_2 + 7) == 0x79636e6572727563 && *param_2 == 0x636e6f635f78616d) {
      param_1[1] = 9;
      *param_1 = 0;
      return;
    }
    break;
  case 0x10:
    auVar11[0] = -((char)*param_2 == DAT_001538f0);
    auVar11[1] = -(*(char *)((long)param_2 + 1) == UNK_001538f1);
    auVar11[2] = -(*(char *)((long)param_2 + 2) == UNK_001538f2);
    auVar11[3] = -(*(char *)((long)param_2 + 3) == UNK_001538f3);
    auVar11[4] = -(*(char *)((long)param_2 + 4) == UNK_001538f4);
    auVar11[5] = -(*(char *)((long)param_2 + 5) == UNK_001538f5);
    auVar11[6] = -(*(char *)((long)param_2 + 6) == UNK_001538f6);
    auVar11[7] = -(*(char *)((long)param_2 + 7) == UNK_001538f7);
    auVar11[8] = -((char)param_2[1] == UNK_001538f8);
    auVar11[9] = -(*(char *)((long)param_2 + 9) == UNK_001538f9);
    auVar11[10] = -(*(char *)((long)param_2 + 10) == UNK_001538fa);
    auVar11[0xb] = -(*(char *)((long)param_2 + 0xb) == UNK_001538fb);
    auVar11[0xc] = -(*(char *)((long)param_2 + 0xc) == UNK_001538fc);
    auVar11[0xd] = -(*(char *)((long)param_2 + 0xd) == UNK_001538fd);
    auVar11[0xe] = -(*(char *)((long)param_2 + 0xe) == UNK_001538fe);
    auVar11[0xf] = -(*(char *)((long)param_2 + 0xf) == UNK_001538ff);
    if ((ushort)((ushort)(SUB161(auVar11 >> 7,0) & 1) | (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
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
                 (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe | (ushort)(auVar11[0xf] >> 7) << 0xf
                ) == 0xffff) {
      param_1[1] = 0x1e;
      *param_1 = 0;
      return;
    }
    break;
  case 0x12:
    auVar6[0] = -((char)*param_2 == DAT_00153fb0);
    auVar6[1] = -(*(char *)((long)param_2 + 1) == UNK_00153fb1);
    auVar6[2] = -(*(char *)((long)param_2 + 2) == UNK_00153fb2);
    auVar6[3] = -(*(char *)((long)param_2 + 3) == UNK_00153fb3);
    auVar6[4] = -(*(char *)((long)param_2 + 4) == UNK_00153fb4);
    auVar6[5] = -(*(char *)((long)param_2 + 5) == UNK_00153fb5);
    auVar6[6] = -(*(char *)((long)param_2 + 6) == UNK_00153fb6);
    auVar6[7] = -(*(char *)((long)param_2 + 7) == UNK_00153fb7);
    auVar6[8] = -((char)param_2[1] == UNK_00153fb8);
    auVar6[9] = -(*(char *)((long)param_2 + 9) == UNK_00153fb9);
    auVar6[10] = -(*(char *)((long)param_2 + 10) == UNK_00153fba);
    auVar6[0xb] = -(*(char *)((long)param_2 + 0xb) == UNK_00153fbb);
    auVar6[0xc] = -(*(char *)((long)param_2 + 0xc) == UNK_00153fbc);
    auVar6[0xd] = -(*(char *)((long)param_2 + 0xd) == UNK_00153fbd);
    auVar6[0xe] = -(*(char *)((long)param_2 + 0xe) == UNK_00153fbe);
    auVar6[0xf] = -(*(char *)((long)param_2 + 0xf) == UNK_00153fbf);
    auVar15[0] = -((char)param_2[2] == s_et_00153510[0]);
    auVar15[1] = -((char)((ulong)param_2[2] >> 8) == s_et_00153510[1]);
    auVar15[2] = -(s_et_00153510[2] == '\0');
    auVar15[3] = -(s_et_00153510[3] == '\0');
    auVar15[4] = -(UNK_00153514 == '\0');
    auVar15[5] = -(UNK_00153515 == '\0');
    auVar15[6] = -(UNK_00153516 == '\0');
    auVar15[7] = -(UNK_00153517 == '\0');
    auVar15[8] = -(UNK_00153518 == '\0');
    auVar15[9] = -(UNK_00153519 == '\0');
    auVar15[10] = -(UNK_0015351a == '\0');
    auVar15[0xb] = -(UNK_0015351b == '\0');
    auVar15[0xc] = -(UNK_0015351c == '\0');
    auVar15[0xd] = -(UNK_0015351d == '\0');
    auVar15[0xe] = -(UNK_0015351e == '\0');
    auVar15[0xf] = -(UNK_0015351f == '\0');
    auVar15 = auVar15 & auVar6;
    if ((ushort)((ushort)(SUB161(auVar15 >> 7,0) & 1) | (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar15 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar15 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar15 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar15 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar15 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar15 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar15 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar15 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar15 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar15 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar15 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar15[0xf] >> 7) << 0xf) == 0xffff) {
      param_1[1] = 0x13;
      *param_1 = 0;
      return;
    }
    auVar7[0] = -((char)*param_2 == DAT_00155700);
    auVar7[1] = -(*(char *)((long)param_2 + 1) == UNK_00155701);
    auVar7[2] = -(*(char *)((long)param_2 + 2) == UNK_00155702);
    auVar7[3] = -(*(char *)((long)param_2 + 3) == UNK_00155703);
    auVar7[4] = -(*(char *)((long)param_2 + 4) == UNK_00155704);
    auVar7[5] = -(*(char *)((long)param_2 + 5) == UNK_00155705);
    auVar7[6] = -(*(char *)((long)param_2 + 6) == UNK_00155706);
    auVar7[7] = -(*(char *)((long)param_2 + 7) == UNK_00155707);
    auVar7[8] = -((char)param_2[1] == UNK_00155708);
    auVar7[9] = -(*(char *)((long)param_2 + 9) == UNK_00155709);
    auVar7[10] = -(*(char *)((long)param_2 + 10) == UNK_0015570a);
    auVar7[0xb] = -(*(char *)((long)param_2 + 0xb) == UNK_0015570b);
    auVar7[0xc] = -(*(char *)((long)param_2 + 0xc) == UNK_0015570c);
    auVar7[0xd] = -(*(char *)((long)param_2 + 0xd) == UNK_0015570d);
    auVar7[0xe] = -(*(char *)((long)param_2 + 0xe) == UNK_0015570e);
    auVar7[0xf] = -(*(char *)((long)param_2 + 0xf) == UNK_0015570f);
    auVar16[0] = -((char)param_2[2] == s_ss_00153100[0]);
    auVar16[1] = -((char)((ulong)param_2[2] >> 8) == s_ss_00153100[1]);
    auVar16[2] = -(s_ss_00153100[2] == '\0');
    auVar16[3] = -(s_ss_00153100[3] == '\0');
    auVar16[4] = -(UNK_00153104 == '\0');
    auVar16[5] = -(UNK_00153105 == '\0');
    auVar16[6] = -(UNK_00153106 == '\0');
    auVar16[7] = -(UNK_00153107 == '\0');
    auVar16[8] = -(UNK_00153108 == '\0');
    auVar16[9] = -(UNK_00153109 == '\0');
    auVar16[10] = -(UNK_0015310a == '\0');
    auVar16[0xb] = -(UNK_0015310b == '\0');
    auVar16[0xc] = -(UNK_0015310c == '\0');
    auVar16[0xd] = -(UNK_0015310d == '\0');
    auVar16[0xe] = -(UNK_0015310e == '\0');
    auVar16[0xf] = -(UNK_0015310f == '\0');
    auVar16 = auVar16 & auVar7;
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
      param_1[1] = 0x1b;
      *param_1 = 0;
      return;
    }
    break;
  case 0x13:
    auVar14[0] = -(*(char *)((long)param_2 + 3) == DAT_001542a0);
    auVar14[1] = -(*(char *)((long)param_2 + 4) == UNK_001542a1);
    auVar14[2] = -(*(char *)((long)param_2 + 5) == UNK_001542a2);
    auVar14[3] = -(*(char *)((long)param_2 + 6) == UNK_001542a3);
    auVar14[4] = -(*(char *)((long)param_2 + 7) == UNK_001542a4);
    auVar14[5] = -((char)param_2[1] == UNK_001542a5);
    auVar14[6] = -(*(char *)((long)param_2 + 9) == UNK_001542a6);
    auVar14[7] = -(*(char *)((long)param_2 + 10) == UNK_001542a7);
    auVar14[8] = -(*(char *)((long)param_2 + 0xb) == UNK_001542a8);
    auVar14[9] = -(*(char *)((long)param_2 + 0xc) == UNK_001542a9);
    auVar14[10] = -(*(char *)((long)param_2 + 0xd) == UNK_001542aa);
    auVar14[0xb] = -(*(char *)((long)param_2 + 0xe) == UNK_001542ab);
    auVar14[0xc] = -(*(char *)((long)param_2 + 0xf) == UNK_001542ac);
    auVar14[0xd] = -((char)param_2[2] == UNK_001542ad);
    auVar14[0xe] = -(*(char *)((long)param_2 + 0x11) == UNK_001542ae);
    auVar14[0xf] = -(*(char *)((long)param_2 + 0x12) == UNK_001542af);
    auVar5[0] = -((char)*param_2 == s_computer_system__00154f20[0]);
    auVar5[1] = -(*(char *)((long)param_2 + 1) == s_computer_system__00154f20[1]);
    auVar5[2] = -(*(char *)((long)param_2 + 2) == s_computer_system__00154f20[2]);
    auVar5[3] = -(*(char *)((long)param_2 + 3) == s_computer_system__00154f20[3]);
    auVar5[4] = -(*(char *)((long)param_2 + 4) == s_computer_system__00154f20[4]);
    auVar5[5] = -(*(char *)((long)param_2 + 5) == s_computer_system__00154f20[5]);
    auVar5[6] = -(*(char *)((long)param_2 + 6) == s_computer_system__00154f20[6]);
    auVar5[7] = -(*(char *)((long)param_2 + 7) == s_computer_system__00154f20[7]);
    auVar5[8] = -((char)param_2[1] == s_computer_system__00154f20[8]);
    auVar5[9] = -(*(char *)((long)param_2 + 9) == s_computer_system__00154f20[9]);
    auVar5[10] = -(*(char *)((long)param_2 + 10) == s_computer_system__00154f20[10]);
    auVar5[0xb] = -(*(char *)((long)param_2 + 0xb) == s_computer_system__00154f20[0xb]);
    auVar5[0xc] = -(*(char *)((long)param_2 + 0xc) == s_computer_system__00154f20[0xc]);
    auVar5[0xd] = -(*(char *)((long)param_2 + 0xd) == s_computer_system__00154f20[0xd]);
    auVar5[0xe] = -(*(char *)((long)param_2 + 0xe) == s_computer_system__00154f20[0xe]);
    auVar5[0xf] = -(*(char *)((long)param_2 + 0xf) == s_computer_system__00154f20[0xf]);
    auVar5 = auVar5 & auVar14;
    if ((ushort)((ushort)(SUB161(auVar5 >> 7,0) & 1) | (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar5 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar5 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar5 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar5 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar5 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar5 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar5 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar5 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar5 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar5 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar5 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar5[0xf] >> 7) << 0xf) == 0xffff) {
      param_1[1] = 0x1d;
      *param_1 = 0;
      return;
    }
    break;
  case 0x14:
    lVar1 = param_2[2];
    auVar12[0] = -((char)lVar1 == s_ired_00154cb0[0]);
    auVar12[1] = -((char)((ulong)lVar1 >> 8) == s_ired_00154cb0[1]);
    auVar12[2] = -((char)((ulong)lVar1 >> 0x10) == s_ired_00154cb0[2]);
    auVar12[3] = -((char)((ulong)lVar1 >> 0x18) == s_ired_00154cb0[3]);
    auVar12[4] = -(s_ired_00154cb0[4] == '\0');
    auVar12[5] = -(s_ired_00154cb0[5] == '\0');
    auVar12[6] = -(s_ired_00154cb0[6] == '\0');
    auVar12[7] = -(s_ired_00154cb0[7] == '\0');
    auVar12[8] = -(UNK_00154cb8 == '\0');
    auVar12[9] = -(UNK_00154cb9 == '\0');
    auVar12[10] = -(UNK_00154cba == '\0');
    auVar12[0xb] = -(UNK_00154cbb == '\0');
    auVar12[0xc] = -(UNK_00154cbc == '\0');
    auVar12[0xd] = -(UNK_00154cbd == '\0');
    auVar12[0xe] = -(UNK_00154cbe == '\0');
    auVar12[0xf] = -(UNK_00154cbf == '\0');
    auVar3[0] = -((char)*param_2 == DAT_00154630);
    auVar3[1] = -(*(char *)((long)param_2 + 1) == UNK_00154631);
    auVar3[2] = -(*(char *)((long)param_2 + 2) == UNK_00154632);
    auVar3[3] = -(*(char *)((long)param_2 + 3) == UNK_00154633);
    auVar3[4] = -(*(char *)((long)param_2 + 4) == UNK_00154634);
    auVar3[5] = -(*(char *)((long)param_2 + 5) == UNK_00154635);
    auVar3[6] = -(*(char *)((long)param_2 + 6) == UNK_00154636);
    auVar3[7] = -(*(char *)((long)param_2 + 7) == UNK_00154637);
    auVar3[8] = -((char)param_2[1] == UNK_00154638);
    auVar3[9] = -(*(char *)((long)param_2 + 9) == UNK_00154639);
    auVar3[10] = -(*(char *)((long)param_2 + 10) == UNK_0015463a);
    auVar3[0xb] = -(*(char *)((long)param_2 + 0xb) == UNK_0015463b);
    auVar3[0xc] = -(*(char *)((long)param_2 + 0xc) == UNK_0015463c);
    auVar3[0xd] = -(*(char *)((long)param_2 + 0xd) == UNK_0015463d);
    auVar3[0xe] = -(*(char *)((long)param_2 + 0xe) == UNK_0015463e);
    auVar3[0xf] = -(*(char *)((long)param_2 + 0xf) == UNK_0015463f);
    auVar3 = auVar3 & auVar12;
    if ((ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar3[0xf] >> 7) << 0xf) == 0xffff) {
      param_1[1] = 0x11;
      *param_1 = 0;
      return;
    }
    lVar1 = param_2[2];
    auVar13[0] = -((char)lVar1 == s_roxy_00152fc0[0]);
    auVar13[1] = -((char)((ulong)lVar1 >> 8) == s_roxy_00152fc0[1]);
    auVar13[2] = -((char)((ulong)lVar1 >> 0x10) == s_roxy_00152fc0[2]);
    auVar13[3] = -((char)((ulong)lVar1 >> 0x18) == s_roxy_00152fc0[3]);
    auVar13[4] = -(s_roxy_00152fc0[4] == '\0');
    auVar13[5] = -(s_roxy_00152fc0[5] == '\0');
    auVar13[6] = -(s_roxy_00152fc0[6] == '\0');
    auVar13[7] = -(s_roxy_00152fc0[7] == '\0');
    auVar13[8] = -(UNK_00152fc8 == '\0');
    auVar13[9] = -(UNK_00152fc9 == '\0');
    auVar13[10] = -(UNK_00152fca == '\0');
    auVar13[0xb] = -(UNK_00152fcb == '\0');
    auVar13[0xc] = -(UNK_00152fcc == '\0');
    auVar13[0xd] = -(UNK_00152fcd == '\0');
    auVar13[0xe] = -(UNK_00152fce == '\0');
    auVar13[0xf] = -(UNK_00152fcf == '\0');
    auVar4[0] = -((char)*param_2 == s_allow_loopback_p_00154ae0[0]);
    auVar4[1] = -(*(char *)((long)param_2 + 1) == s_allow_loopback_p_00154ae0[1]);
    auVar4[2] = -(*(char *)((long)param_2 + 2) == s_allow_loopback_p_00154ae0[2]);
    auVar4[3] = -(*(char *)((long)param_2 + 3) == s_allow_loopback_p_00154ae0[3]);
    auVar4[4] = -(*(char *)((long)param_2 + 4) == s_allow_loopback_p_00154ae0[4]);
    auVar4[5] = -(*(char *)((long)param_2 + 5) == s_allow_loopback_p_00154ae0[5]);
    auVar4[6] = -(*(char *)((long)param_2 + 6) == s_allow_loopback_p_00154ae0[6]);
    auVar4[7] = -(*(char *)((long)param_2 + 7) == s_allow_loopback_p_00154ae0[7]);
    auVar4[8] = -((char)param_2[1] == s_allow_loopback_p_00154ae0[8]);
    auVar4[9] = -(*(char *)((long)param_2 + 9) == s_allow_loopback_p_00154ae0[9]);
    auVar4[10] = -(*(char *)((long)param_2 + 10) == s_allow_loopback_p_00154ae0[10]);
    auVar4[0xb] = -(*(char *)((long)param_2 + 0xb) == s_allow_loopback_p_00154ae0[0xb]);
    auVar4[0xc] = -(*(char *)((long)param_2 + 0xc) == s_allow_loopback_p_00154ae0[0xc]);
    auVar4[0xd] = -(*(char *)((long)param_2 + 0xd) == s_allow_loopback_p_00154ae0[0xd]);
    auVar4[0xe] = -(*(char *)((long)param_2 + 0xe) == s_allow_loopback_p_00154ae0[0xe]);
    auVar4[0xf] = -(*(char *)((long)param_2 + 0xf) == s_allow_loopback_p_00154ae0[0xf]);
    auVar4 = auVar4 & auVar13;
    if ((ushort)((ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar4[0xf] >> 7) << 0xf) == 0xffff) {
      param_1[1] = 0x12;
      *param_1 = 0;
      return;
    }
    break;
  case 0x15:
    auVar18[0] = -(*(char *)((long)param_2 + 5) == s_on_idle_ttl_secs_00152e00[0]);
    auVar18[1] = -(*(char *)((long)param_2 + 6) == s_on_idle_ttl_secs_00152e00[1]);
    auVar18[2] = -(*(char *)((long)param_2 + 7) == s_on_idle_ttl_secs_00152e00[2]);
    auVar18[3] = -((char)param_2[1] == s_on_idle_ttl_secs_00152e00[3]);
    auVar18[4] = -(*(char *)((long)param_2 + 9) == s_on_idle_ttl_secs_00152e00[4]);
    auVar18[5] = -(*(char *)((long)param_2 + 10) == s_on_idle_ttl_secs_00152e00[5]);
    auVar18[6] = -(*(char *)((long)param_2 + 0xb) == s_on_idle_ttl_secs_00152e00[6]);
    auVar18[7] = -(*(char *)((long)param_2 + 0xc) == s_on_idle_ttl_secs_00152e00[7]);
    auVar18[8] = -(*(char *)((long)param_2 + 0xd) == s_on_idle_ttl_secs_00152e00[8]);
    auVar18[9] = -(*(char *)((long)param_2 + 0xe) == s_on_idle_ttl_secs_00152e00[9]);
    auVar18[10] = -(*(char *)((long)param_2 + 0xf) == s_on_idle_ttl_secs_00152e00[10]);
    auVar18[0xb] = -((char)param_2[2] == s_on_idle_ttl_secs_00152e00[0xb]);
    auVar18[0xc] = -(*(char *)((long)param_2 + 0x11) == s_on_idle_ttl_secs_00152e00[0xc]);
    auVar18[0xd] = -(*(char *)((long)param_2 + 0x12) == s_on_idle_ttl_secs_00152e00[0xd]);
    auVar18[0xe] = -(*(char *)((long)param_2 + 0x13) == s_on_idle_ttl_secs_00152e00[0xe]);
    auVar18[0xf] = -(*(char *)((long)param_2 + 0x14) == s_on_idle_ttl_secs_00152e00[0xf]);
    auVar9[0] = -((char)*param_2 == DAT_00154640);
    auVar9[1] = -(*(char *)((long)param_2 + 1) == UNK_00154641);
    auVar9[2] = -(*(char *)((long)param_2 + 2) == UNK_00154642);
    auVar9[3] = -(*(char *)((long)param_2 + 3) == UNK_00154643);
    auVar9[4] = -(*(char *)((long)param_2 + 4) == UNK_00154644);
    auVar9[5] = -(*(char *)((long)param_2 + 5) == UNK_00154645);
    auVar9[6] = -(*(char *)((long)param_2 + 6) == UNK_00154646);
    auVar9[7] = -(*(char *)((long)param_2 + 7) == UNK_00154647);
    auVar9[8] = -((char)param_2[1] == UNK_00154648);
    auVar9[9] = -(*(char *)((long)param_2 + 9) == UNK_00154649);
    auVar9[10] = -(*(char *)((long)param_2 + 10) == UNK_0015464a);
    auVar9[0xb] = -(*(char *)((long)param_2 + 0xb) == UNK_0015464b);
    auVar9[0xc] = -(*(char *)((long)param_2 + 0xc) == UNK_0015464c);
    auVar9[0xd] = -(*(char *)((long)param_2 + 0xd) == UNK_0015464d);
    auVar9[0xe] = -(*(char *)((long)param_2 + 0xe) == UNK_0015464e);
    auVar9[0xf] = -(*(char *)((long)param_2 + 0xf) == UNK_0015464f);
    auVar9 = auVar9 & auVar18;
    if ((ushort)((ushort)(SUB161(auVar9 >> 7,0) & 1) | (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar9 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar9 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar9 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar9 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar9 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar9 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar9 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar9 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar9 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar9 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar9 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar9 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar9[0xf] >> 7) << 0xf) == 0xffff) {
      param_1[1] = 0xb;
      *param_1 = 0;
      return;
    }
    auVar19[0] = -(*(char *)((long)param_2 + 5) == DAT_001542b0);
    auVar19[1] = -(*(char *)((long)param_2 + 6) == UNK_001542b1);
    auVar19[2] = -(*(char *)((long)param_2 + 7) == UNK_001542b2);
    auVar19[3] = -((char)param_2[1] == UNK_001542b3);
    auVar19[4] = -(*(char *)((long)param_2 + 9) == UNK_001542b4);
    auVar19[5] = -(*(char *)((long)param_2 + 10) == UNK_001542b5);
    auVar19[6] = -(*(char *)((long)param_2 + 0xb) == UNK_001542b6);
    auVar19[7] = -(*(char *)((long)param_2 + 0xc) == UNK_001542b7);
    auVar19[8] = -(*(char *)((long)param_2 + 0xd) == UNK_001542b8);
    auVar19[9] = -(*(char *)((long)param_2 + 0xe) == UNK_001542b9);
    auVar19[10] = -(*(char *)((long)param_2 + 0xf) == UNK_001542ba);
    auVar19[0xb] = -((char)param_2[2] == UNK_001542bb);
    auVar19[0xc] = -(*(char *)((long)param_2 + 0x11) == UNK_001542bc);
    auVar19[0xd] = -(*(char *)((long)param_2 + 0x12) == UNK_001542bd);
    auVar19[0xe] = -(*(char *)((long)param_2 + 0x13) == UNK_001542be);
    auVar19[0xf] = -(*(char *)((long)param_2 + 0x14) == UNK_001542bf);
    auVar10[0] = -((char)*param_2 == s_computer_profile_00155870[0]);
    auVar10[1] = -(*(char *)((long)param_2 + 1) == s_computer_profile_00155870[1]);
    auVar10[2] = -(*(char *)((long)param_2 + 2) == s_computer_profile_00155870[2]);
    auVar10[3] = -(*(char *)((long)param_2 + 3) == s_computer_profile_00155870[3]);
    auVar10[4] = -(*(char *)((long)param_2 + 4) == s_computer_profile_00155870[4]);
    auVar10[5] = -(*(char *)((long)param_2 + 5) == s_computer_profile_00155870[5]);
    auVar10[6] = -(*(char *)((long)param_2 + 6) == s_computer_profile_00155870[6]);
    auVar10[7] = -(*(char *)((long)param_2 + 7) == s_computer_profile_00155870[7]);
    auVar10[8] = -((char)param_2[1] == s_computer_profile_00155870[8]);
    auVar10[9] = -(*(char *)((long)param_2 + 9) == s_computer_profile_00155870[9]);
    auVar10[10] = -(*(char *)((long)param_2 + 10) == s_computer_profile_00155870[10]);
    auVar10[0xb] = -(*(char *)((long)param_2 + 0xb) == s_computer_profile_00155870[0xb]);
    auVar10[0xc] = -(*(char *)((long)param_2 + 0xc) == s_computer_profile_00155870[0xc]);
    auVar10[0xd] = -(*(char *)((long)param_2 + 0xd) == s_computer_profile_00155870[0xd]);
    auVar10[0xe] = -(*(char *)((long)param_2 + 0xe) == s_computer_profile_00155870[0xe]);
    auVar10[0xf] = -(*(char *)((long)param_2 + 0xf) == s_computer_profile_00155870[0xf]);
    auVar10 = auVar10 & auVar19;
    if ((ushort)((ushort)(SUB161(auVar10 >> 7,0) & 1) | (ushort)(SUB161(auVar10 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar10 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar10 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar10 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar10 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar10 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar10 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar10 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar10 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar10 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar10 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar10 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar10 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar10 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar10[0xf] >> 7) << 0xf) == 0xffff) {
      param_1[1] = 0x1c;
      *param_1 = 0;
      return;
    }
    break;
  case 0x18:
    lVar1 = param_2[2];
    auVar17[0] = -((char)lVar1 == s_t_egress_00153ae0[0]);
    auVar17[1] = -((char)((ulong)lVar1 >> 8) == s_t_egress_00153ae0[1]);
    auVar17[2] = -((char)((ulong)lVar1 >> 0x10) == s_t_egress_00153ae0[2]);
    auVar17[3] = -((char)((ulong)lVar1 >> 0x18) == s_t_egress_00153ae0[3]);
    auVar17[4] = -((char)((ulong)lVar1 >> 0x20) == s_t_egress_00153ae0[4]);
    auVar17[5] = -((char)((ulong)lVar1 >> 0x28) == s_t_egress_00153ae0[5]);
    auVar17[6] = -((char)((ulong)lVar1 >> 0x30) == s_t_egress_00153ae0[6]);
    auVar17[7] = -((char)((ulong)lVar1 >> 0x38) == s_t_egress_00153ae0[7]);
    auVar17[8] = -(s_t_egress_00153ae0[8] == '\0');
    auVar17[9] = -(s_t_egress_00153ae0[9] == '\0');
    auVar17[10] = -(s_t_egress_00153ae0[10] == '\0');
    auVar17[0xb] = -(s_t_egress_00153ae0[0xb] == '\0');
    auVar17[0xc] = -(UNK_00153aec == '\0');
    auVar17[0xd] = -(UNK_00153aed == '\0');
    auVar17[0xe] = -(UNK_00153aee == '\0');
    auVar17[0xf] = -(UNK_00153aef == '\0');
    auVar8[0] = -((char)*param_2 == s_netns_transparen_001547d0[0]);
    auVar8[1] = -(*(char *)((long)param_2 + 1) == s_netns_transparen_001547d0[1]);
    auVar8[2] = -(*(char *)((long)param_2 + 2) == s_netns_transparen_001547d0[2]);
    auVar8[3] = -(*(char *)((long)param_2 + 3) == s_netns_transparen_001547d0[3]);
    auVar8[4] = -(*(char *)((long)param_2 + 4) == s_netns_transparen_001547d0[4]);
    auVar8[5] = -(*(char *)((long)param_2 + 5) == s_netns_transparen_001547d0[5]);
    auVar8[6] = -(*(char *)((long)param_2 + 6) == s_netns_transparen_001547d0[6]);
    auVar8[7] = -(*(char *)((long)param_2 + 7) == s_netns_transparen_001547d0[7]);
    auVar8[8] = -((char)param_2[1] == s_netns_transparen_001547d0[8]);
    auVar8[9] = -(*(char *)((long)param_2 + 9) == s_netns_transparen_001547d0[9]);
    auVar8[10] = -(*(char *)((long)param_2 + 10) == s_netns_transparen_001547d0[10]);
    auVar8[0xb] = -(*(char *)((long)param_2 + 0xb) == s_netns_transparen_001547d0[0xb]);
    auVar8[0xc] = -(*(char *)((long)param_2 + 0xc) == s_netns_transparen_001547d0[0xc]);
    auVar8[0xd] = -(*(char *)((long)param_2 + 0xd) == s_netns_transparen_001547d0[0xd]);
    auVar8[0xe] = -(*(char *)((long)param_2 + 0xe) == s_netns_transparen_001547d0[0xe]);
    auVar8[0xf] = -(*(char *)((long)param_2 + 0xf) == s_netns_transparen_001547d0[0xf]);
    auVar8 = auVar8 & auVar17;
    if ((ushort)((ushort)(SUB161(auVar8 >> 7,0) & 1) | (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1 |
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
                (ushort)(byte)(auVar8[0xf] >> 7) << 0xf) == 0xffff) {
      param_1[1] = 8;
      *param_1 = 0;
      return;
    }
  }
  uVar2 = FUN_0064ec80(param_2,param_3,&PTR_s_account_id_007048c8,0x1f);
  *(undefined8 *)(param_1 + 8) = uVar2;
  *param_1 = 1;
  return;
}

