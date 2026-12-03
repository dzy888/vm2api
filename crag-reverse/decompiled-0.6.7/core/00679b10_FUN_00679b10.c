// FUN_00679b10

undefined1  [16] FUN_00679b10(char param_1,char *param_2,char *param_3,char *param_4)

{
  uint uVar1;
  ushort uVar2;
  undefined1 auVar3 [16];
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  undefined1 auVar19 [64];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  undefined1 auVar22 [64];
  undefined1 auVar23 [64];
  undefined1 auVar24 [64];
  short sVar25;
  char *pcVar26;
  char *pcVar27;
  undefined1 auVar29 [16];
  char cVar28;
  char cVar46;
  undefined1 auVar30 [16];
  undefined8 extraout_XMM0_Qa;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  char cVar44;
  char cVar45;
  undefined1 in_ZMM0 [64];
  undefined1 extraout_var [56];
  undefined1 auVar39 [64];
  undefined1 auVar38 [64];
  undefined1 auVar37 [64];
  undefined1 auVar36 [64];
  undefined1 auVar35 [64];
  undefined1 auVar34 [64];
  undefined1 auVar33 [64];
  undefined1 auVar32 [64];
  undefined1 auVar31 [64];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  char local_a0;
  char cStack_9f;
  char cStack_9e;
  char cStack_9d;
  char cStack_9c;
  char cStack_9b;
  char cStack_9a;
  char cStack_99;
  char cStack_98;
  char cStack_97;
  char cStack_96;
  char cStack_95;
  char cStack_94;
  char cStack_93;
  char cStack_92;
  char cStack_91;
  char cStack_90;
  char cStack_8f;
  char cStack_8e;
  char cStack_8d;
  char cStack_8c;
  char cStack_8b;
  char cStack_8a;
  char cStack_89;
  char cStack_88;
  char cStack_87;
  char cStack_86;
  char cStack_85;
  char cStack_84;
  char cStack_83;
  char cStack_82;
  char cStack_81;
  char local_80;
  char local_60;
  char cStack_5f;
  char cStack_5e;
  char cStack_5d;
  char cStack_5c;
  char cStack_5b;
  char cStack_5a;
  char cStack_59;
  char cStack_58;
  char cStack_57;
  char cStack_56;
  char cStack_55;
  char cStack_54;
  char cStack_53;
  char cStack_52;
  char cStack_51;
  char local_50;
  undefined8 uStack_20;
  
  if (DAT_00715f50 == 0) {
    uStack_20 = 0x679b46;
    sVar25 = FUN_006d46a0();
    in_ZMM0._8_56_ = extraout_var;
    in_ZMM0._0_8_ = extraout_XMM0_Qa;
  }
  else {
    sVar25 = (short)DAT_00715f50;
  }
  if (sVar25 < 0) {
    PTR_FUN_007153e0 = (undefined *)0x679b80;
    local_a0 = param_1;
    cStack_9f = param_1;
    cStack_9e = param_1;
    cStack_9d = param_1;
    cStack_9c = param_1;
    cStack_9b = param_1;
    cStack_9a = param_1;
    cStack_99 = param_1;
    cStack_98 = param_1;
    cStack_97 = param_1;
    cStack_96 = param_1;
    cStack_95 = param_1;
    cStack_94 = param_1;
    cStack_93 = param_1;
    cStack_92 = param_1;
    cStack_91 = param_1;
    cStack_90 = param_1;
    cStack_8f = param_1;
    cStack_8e = param_1;
    cStack_8d = param_1;
    cStack_8c = param_1;
    cStack_8b = param_1;
    cStack_8a = param_1;
    cStack_89 = param_1;
    cStack_88 = param_1;
    cStack_87 = param_1;
    cStack_86 = param_1;
    cStack_85 = param_1;
    cStack_84 = param_1;
    cStack_83 = param_1;
    cStack_82 = param_1;
    cStack_81 = param_1;
    local_80 = param_1;
    local_60 = param_1;
    cStack_5f = param_1;
    cStack_5e = param_1;
    cStack_5d = param_1;
    cStack_5c = param_1;
    cStack_5b = param_1;
    cStack_5a = param_1;
    cStack_59 = param_1;
    cStack_58 = param_1;
    cStack_57 = param_1;
    cStack_56 = param_1;
    cStack_55 = param_1;
    cStack_54 = param_1;
    cStack_53 = param_1;
    cStack_52 = param_1;
    cStack_51 = param_1;
    local_50 = param_1;
    auVar29 = FUN_00679db0(&local_a0);
    return auVar29;
  }
  PTR_FUN_007153e0 = (undefined *)0x679bc0;
  if (param_2 < param_3) {
    pcVar27 = param_3 + -(long)param_2;
    if (pcVar27 < &DAT_00000010) {
      do {
        if (param_3 <= param_2) {
          auVar29._8_8_ = 0;
          auVar29._0_8_ = pcVar27;
          return auVar29 << 0x40;
        }
        pcVar27 = param_3 + -1;
        pcVar26 = param_3 + -1;
        param_3 = pcVar27;
      } while (*pcVar26 != param_1);
      auVar53._8_8_ = pcVar27;
      auVar53._0_8_ = 1;
      return auVar53;
    }
    auVar39._16_48_ = in_ZMM0._16_48_;
    auVar39._0_16_ = ZEXT416(0);
    auVar38._15_49_ = auVar39._15_49_;
    auVar38._0_15_ = ZEXT415(0);
    auVar37._14_50_ = auVar38._14_50_;
    auVar37._0_14_ = ZEXT414(0);
    auVar36._13_51_ = auVar37._13_51_;
    auVar36._0_13_ = ZEXT413(0);
    auVar35._12_52_ = auVar36._12_52_;
    auVar35._0_12_ = ZEXT412(0);
    auVar34._11_53_ = auVar35._11_53_;
    auVar34._0_11_ = ZEXT411(0);
    auVar33._10_54_ = auVar34._10_54_;
    auVar33._0_10_ = (unkuint10)0;
    auVar32._9_55_ = auVar33._9_55_;
    auVar32._0_9_ = (unkuint9)0;
    auVar24._56_8_ = 0;
    auVar24._0_56_ = auVar32._8_56_;
    auVar23._57_7_ = 0;
    auVar23._0_57_ = SUB6457(auVar24 << 0x40,7);
    auVar22._58_6_ = 0;
    auVar22._0_58_ = SUB6458(auVar23 << 0x38,6);
    auVar21._59_5_ = 0;
    auVar21._0_59_ = SUB6459(auVar22 << 0x30,5);
    auVar20._60_4_ = 0;
    auVar20._0_60_ = SUB6460(auVar21 << 0x28,4);
    auVar19._61_3_ = 0;
    auVar19._0_61_ = SUB6461(auVar20 << 0x20,3);
    auVar31._2_62_ = SUB6462(auVar19 << 0x18,2);
    auVar31[1] = param_1;
    auVar31[0] = param_1;
    auVar29 = pshuflw(auVar31._0_16_,auVar31._0_16_,0);
    cVar28 = auVar29[0];
    auVar47[0] = -(param_3[-0x10] == cVar28);
    cVar40 = auVar29[1];
    auVar47[1] = -(param_3[-0xf] == cVar40);
    cVar41 = auVar29[2];
    auVar47[2] = -(param_3[-0xe] == cVar41);
    cVar42 = auVar29[3];
    auVar47[3] = -(param_3[-0xd] == cVar42);
    cVar43 = auVar29[4];
    auVar47[4] = -(param_3[-0xc] == cVar43);
    cVar44 = auVar29[5];
    auVar47[5] = -(param_3[-0xb] == cVar44);
    cVar45 = auVar29[6];
    auVar47[6] = -(param_3[-10] == cVar45);
    cVar46 = auVar29[7];
    auVar47[7] = -(param_3[-9] == cVar46);
    auVar47[8] = -(param_3[-8] == cVar28);
    auVar47[9] = -(param_3[-7] == cVar40);
    auVar47[10] = -(param_3[-6] == cVar41);
    auVar47[0xb] = -(param_3[-5] == cVar42);
    auVar47[0xc] = -(param_3[-4] == cVar43);
    auVar47[0xd] = -(param_3[-3] == cVar44);
    auVar47[0xe] = -(param_3[-2] == cVar45);
    auVar47[0xf] = -(param_3[-1] == cVar46);
    uVar2 = (ushort)(SUB161(auVar47 >> 7,0) & 1) | (ushort)(SUB161(auVar47 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar47 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar47 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar47 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar47 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar47 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar47 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar47 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar47 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar47 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar47 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar47 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar47 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar47 >> 0x77,0) & 1) << 0xe | (ushort)(auVar47[0xf] >> 7) << 0xf;
    if (uVar2 != 0) {
      uVar1 = 0x1f;
      if (uVar2 != 0) {
        for (; uVar2 >> uVar1 == 0; uVar1 = uVar1 - 1) {
        }
      }
      auVar54._8_8_ = param_3 + ((ulong)uVar1 - 0x10);
      auVar54._0_8_ = 1;
      return auVar54;
    }
    pcVar26 = (char *)((ulong)param_3 & 0xfffffffffffffff0);
    if (param_2 + 0x40 <= pcVar26 && (char *)0x3f < pcVar27) {
      pcVar27 = param_3 + -(ulong)((uint)param_3 & 0xf);
      do {
        pcVar26 = pcVar27 + -0x40;
        auVar48[0] = -(*pcVar26 == cVar28);
        auVar48[1] = -(pcVar27[-0x3f] == cVar40);
        auVar48[2] = -(pcVar27[-0x3e] == cVar41);
        auVar48[3] = -(pcVar27[-0x3d] == cVar42);
        auVar48[4] = -(pcVar27[-0x3c] == cVar43);
        auVar48[5] = -(pcVar27[-0x3b] == cVar44);
        auVar48[6] = -(pcVar27[-0x3a] == cVar45);
        auVar48[7] = -(pcVar27[-0x39] == cVar46);
        auVar48[8] = -(pcVar27[-0x38] == cVar28);
        auVar48[9] = -(pcVar27[-0x37] == cVar40);
        auVar48[10] = -(pcVar27[-0x36] == cVar41);
        auVar48[0xb] = -(pcVar27[-0x35] == cVar42);
        auVar48[0xc] = -(pcVar27[-0x34] == cVar43);
        auVar48[0xd] = -(pcVar27[-0x33] == cVar44);
        auVar48[0xe] = -(pcVar27[-0x32] == cVar45);
        auVar48[0xf] = -(pcVar27[-0x31] == cVar46);
        auVar50[0] = -(pcVar27[-0x30] == cVar28);
        auVar50[1] = -(pcVar27[-0x2f] == cVar40);
        auVar50[2] = -(pcVar27[-0x2e] == cVar41);
        auVar50[3] = -(pcVar27[-0x2d] == cVar42);
        auVar50[4] = -(pcVar27[-0x2c] == cVar43);
        auVar50[5] = -(pcVar27[-0x2b] == cVar44);
        auVar50[6] = -(pcVar27[-0x2a] == cVar45);
        auVar50[7] = -(pcVar27[-0x29] == cVar46);
        auVar50[8] = -(pcVar27[-0x28] == cVar28);
        auVar50[9] = -(pcVar27[-0x27] == cVar40);
        auVar50[10] = -(pcVar27[-0x26] == cVar41);
        auVar50[0xb] = -(pcVar27[-0x25] == cVar42);
        auVar50[0xc] = -(pcVar27[-0x24] == cVar43);
        auVar50[0xd] = -(pcVar27[-0x23] == cVar44);
        auVar50[0xe] = -(pcVar27[-0x22] == cVar45);
        auVar50[0xf] = -(pcVar27[-0x21] == cVar46);
        auVar51[0] = -(pcVar27[-0x20] == cVar28);
        auVar51[1] = -(pcVar27[-0x1f] == cVar40);
        auVar51[2] = -(pcVar27[-0x1e] == cVar41);
        auVar51[3] = -(pcVar27[-0x1d] == cVar42);
        auVar51[4] = -(pcVar27[-0x1c] == cVar43);
        auVar51[5] = -(pcVar27[-0x1b] == cVar44);
        auVar51[6] = -(pcVar27[-0x1a] == cVar45);
        auVar51[7] = -(pcVar27[-0x19] == cVar46);
        auVar51[8] = -(pcVar27[-0x18] == cVar28);
        auVar51[9] = -(pcVar27[-0x17] == cVar40);
        auVar51[10] = -(pcVar27[-0x16] == cVar41);
        auVar51[0xb] = -(pcVar27[-0x15] == cVar42);
        auVar51[0xc] = -(pcVar27[-0x14] == cVar43);
        auVar51[0xd] = -(pcVar27[-0x13] == cVar44);
        auVar51[0xe] = -(pcVar27[-0x12] == cVar45);
        auVar51[0xf] = -(pcVar27[-0x11] == cVar46);
        auVar52[0] = -(pcVar27[-0x10] == cVar28);
        auVar52[1] = -(pcVar27[-0xf] == cVar40);
        auVar52[2] = -(pcVar27[-0xe] == cVar41);
        auVar52[3] = -(pcVar27[-0xd] == cVar42);
        auVar52[4] = -(pcVar27[-0xc] == cVar43);
        auVar52[5] = -(pcVar27[-0xb] == cVar44);
        auVar52[6] = -(pcVar27[-10] == cVar45);
        auVar52[7] = -(pcVar27[-9] == cVar46);
        auVar52[8] = -(pcVar27[-8] == cVar28);
        auVar52[9] = -(pcVar27[-7] == cVar40);
        auVar52[10] = -(pcVar27[-6] == cVar41);
        auVar52[0xb] = -(pcVar27[-5] == cVar42);
        auVar52[0xc] = -(pcVar27[-4] == cVar43);
        auVar52[0xd] = -(pcVar27[-3] == cVar44);
        auVar52[0xe] = -(pcVar27[-2] == cVar45);
        auVar52[0xf] = -(pcVar27[-1] == cVar46);
        auVar29 = auVar51 | auVar52 | auVar48 | auVar50;
        if ((((((((((((((((SUB161(auVar29 >> 7,0) & 1) != 0 || (SUB161(auVar29 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar29 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar29 >> 0x1f,0) & 1) != 0) || (SUB161(auVar29 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar29 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar29 >> 0x37,0) & 1) != 0) || (SUB161(auVar29 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar29 >> 0x47,0) & 1) != 0) || (SUB161(auVar29 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar29 >> 0x57,0) & 1) != 0) || (SUB161(auVar29 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar29 >> 0x67,0) & 1) != 0) || (SUB161(auVar29 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar29 >> 0x77,0) & 1) != 0) || auVar29[0xf] < '\0') {
          uVar2 = (ushort)(SUB161(auVar52 >> 7,0) & 1) | (ushort)(SUB161(auVar52 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar52 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar52 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar52 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar52 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar52 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar52 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar52 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar52 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar52 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar52 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar52 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar52 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar52 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar52[0xf] >> 7) << 0xf;
          if (uVar2 != 0) {
            uVar1 = 0x1f;
            if (uVar2 != 0) {
              for (; uVar2 >> uVar1 == 0; uVar1 = uVar1 - 1) {
              }
            }
            auVar57._8_8_ = pcVar27 + ((ulong)uVar1 - 0x10);
            auVar57._0_8_ = 1;
            return auVar57;
          }
          uVar2 = (ushort)(SUB161(auVar51 >> 7,0) & 1) | (ushort)(SUB161(auVar51 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar51 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar51 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar51 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar51 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar51 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar51 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar51 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar51 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar51 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar51 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar51 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar51 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar51 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar51[0xf] >> 7) << 0xf;
          if (uVar2 != 0) {
            uVar1 = 0x1f;
            if (uVar2 != 0) {
              for (; uVar2 >> uVar1 == 0; uVar1 = uVar1 - 1) {
              }
            }
            auVar58._8_8_ = pcVar27 + ((ulong)uVar1 - 0x20);
            auVar58._0_8_ = 1;
            return auVar58;
          }
          uVar2 = (ushort)(SUB161(auVar50 >> 7,0) & 1) | (ushort)(SUB161(auVar50 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar50 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar50 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar50 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar50 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar50 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar50 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar50 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar50 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar50 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar50 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar50 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar50 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar50 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar50[0xf] >> 7) << 0xf;
          if (uVar2 == 0) {
            uVar2 = (ushort)(SUB161(auVar48 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar48 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar48 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar48 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar48 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar48 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar48 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar48 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar48 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar48 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar48 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar48 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar48 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar48 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar48 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar48[0xf] >> 7) << 0xf;
            uVar1 = 0x1f;
            if (uVar2 != 0) {
              for (; uVar2 >> uVar1 == 0; uVar1 = uVar1 - 1) {
              }
            }
            auVar60._8_8_ = pcVar26 + ((ulong)((uVar1 ^ 0xffffffe0) + 0x21) - 1);
            auVar60._0_8_ = 1;
            return auVar60;
          }
          uVar1 = 0x1f;
          if (uVar2 != 0) {
            for (; uVar2 >> uVar1 == 0; uVar1 = uVar1 - 1) {
            }
          }
          auVar59._8_8_ = pcVar27 + ((ulong)uVar1 - 0x30);
          auVar59._0_8_ = 1;
          return auVar59;
        }
        pcVar27 = pcVar26;
      } while (param_2 + 0x40 <= pcVar26);
    }
    param_4 = param_2 + 0x10;
    while (param_4 <= pcVar26) {
      pcVar27 = pcVar26 + -0x10;
      pcVar4 = pcVar26 + -0xf;
      pcVar5 = pcVar26 + -0xe;
      pcVar6 = pcVar26 + -0xd;
      pcVar7 = pcVar26 + -0xc;
      pcVar8 = pcVar26 + -0xb;
      pcVar9 = pcVar26 + -10;
      pcVar10 = pcVar26 + -9;
      pcVar11 = pcVar26 + -8;
      pcVar12 = pcVar26 + -7;
      pcVar13 = pcVar26 + -6;
      pcVar14 = pcVar26 + -5;
      pcVar15 = pcVar26 + -4;
      pcVar16 = pcVar26 + -3;
      pcVar17 = pcVar26 + -2;
      pcVar18 = pcVar26 + -1;
      pcVar26 = pcVar26 + -0x10;
      auVar49[0] = -(*pcVar27 == cVar28);
      auVar49[1] = -(*pcVar4 == cVar40);
      auVar49[2] = -(*pcVar5 == cVar41);
      auVar49[3] = -(*pcVar6 == cVar42);
      auVar49[4] = -(*pcVar7 == cVar43);
      auVar49[5] = -(*pcVar8 == cVar44);
      auVar49[6] = -(*pcVar9 == cVar45);
      auVar49[7] = -(*pcVar10 == cVar46);
      auVar49[8] = -(*pcVar11 == cVar28);
      auVar49[9] = -(*pcVar12 == cVar40);
      auVar49[10] = -(*pcVar13 == cVar41);
      auVar49[0xb] = -(*pcVar14 == cVar42);
      auVar49[0xc] = -(*pcVar15 == cVar43);
      auVar49[0xd] = -(*pcVar16 == cVar44);
      auVar49[0xe] = -(*pcVar17 == cVar45);
      auVar49[0xf] = -(*pcVar18 == cVar46);
      uVar2 = (ushort)(SUB161(auVar49 >> 7,0) & 1) | (ushort)(SUB161(auVar49 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar49 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar49 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar49 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar49 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar49 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar49 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar49 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar49 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar49 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar49 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar49 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar49 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar49 >> 0x77,0) & 1) << 0xe | (ushort)(auVar49[0xf] >> 7) << 0xf;
      if (uVar2 != 0) {
        uVar1 = 0x1f;
        if (uVar2 != 0) {
          for (; uVar2 >> uVar1 == 0; uVar1 = uVar1 - 1) {
          }
        }
        auVar55._8_8_ = pcVar26 + uVar1;
        auVar55._0_8_ = 1;
        return auVar55;
      }
    }
    if (param_2 < pcVar26) {
      auVar30[0] = -(cVar28 == *param_2);
      auVar30[1] = -(cVar40 == param_2[1]);
      auVar30[2] = -(cVar41 == param_2[2]);
      auVar30[3] = -(cVar42 == param_2[3]);
      auVar30[4] = -(cVar43 == param_2[4]);
      auVar30[5] = -(cVar44 == param_2[5]);
      auVar30[6] = -(cVar45 == param_2[6]);
      auVar30[7] = -(cVar46 == param_2[7]);
      auVar30[8] = -(cVar28 == param_2[8]);
      auVar30[9] = -(cVar40 == param_2[9]);
      auVar30[10] = -(cVar41 == param_2[10]);
      auVar30[0xb] = -(cVar42 == param_2[0xb]);
      auVar30[0xc] = -(cVar43 == param_2[0xc]);
      auVar30[0xd] = -(cVar44 == param_2[0xd]);
      auVar30[0xe] = -(cVar45 == param_2[0xe]);
      auVar30[0xf] = -(cVar46 == param_2[0xf]);
      uVar2 = (ushort)(SUB161(auVar30 >> 7,0) & 1) | (ushort)(SUB161(auVar30 >> 0xf,0) & 1) << 1 |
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
              (ushort)(SUB161(auVar30 >> 0x77,0) & 1) << 0xe | (ushort)(auVar30[0xf] >> 7) << 0xf;
      auVar56._1_7_ = 0;
      auVar56[0] = uVar2 != 0;
      uVar1 = 0x1f;
      if (uVar2 != 0) {
        for (; uVar2 >> uVar1 == 0; uVar1 = uVar1 - 1) {
        }
      }
      auVar56._8_8_ = param_2 + ((ulong)((uVar1 ^ 0xffffffe0) + 0x21) - 1);
      return auVar56;
    }
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_4;
  return auVar3 << 0x40;
}

