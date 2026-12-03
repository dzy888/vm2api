// FUN_005dd4a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_005dd4a0(void)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  char cVar34;
  char cVar35;
  char cVar36;
  char cVar37;
  char cVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  char cVar44;
  int iVar45;
  undefined1 (*pauVar46) [16];
  undefined1 (*pauVar47) [16];
  ulong uVar48;
  ulong uVar49;
  undefined8 unaff_RBP;
  undefined7 uVar51;
  ulong uVar50;
  undefined1 auVar52 [16];
  byte bVar53;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  byte bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar102;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  byte bVar110;
  byte bVar111;
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  byte bVar122;
  byte bVar123;
  byte bVar124;
  byte bVar125;
  byte bVar126;
  byte bVar127;
  byte bVar128;
  byte bVar129;
  byte bVar130;
  undefined1 auVar101 [16];
  byte bVar131;
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  int local_a0 [4];
  long local_90;
  undefined1 local_88 [16];
  undefined8 local_78;
  ulong local_70;
  undefined8 local_68;
  undefined1 local_60;
  
  auVar134 = FUN_00212ad0();
  auVar4._8_8_ = local_88._8_8_;
  auVar4._0_8_ = local_88._0_8_;
  uVar50 = auVar134._8_8_;
  auVar134._0_8_ = auVar134._0_8_;
  if ((0x1a < uVar50) &&
     (auVar54[0] = -(auVar134._0_8_[0xb] == s__billing_header__001550e0[0]),
     auVar54[1] = -(auVar134._0_8_[0xc] == s__billing_header__001550e0[1]),
     auVar54[2] = -(auVar134._0_8_[0xd] == s__billing_header__001550e0[2]),
     auVar54[3] = -(auVar134._0_8_[0xe] == s__billing_header__001550e0[3]),
     auVar54[4] = -(auVar134._0_8_[0xf] == s__billing_header__001550e0[4]),
     auVar54[5] = -(auVar134._0_8_[0x10] == s__billing_header__001550e0[5]),
     auVar54[6] = -(auVar134._0_8_[0x11] == s__billing_header__001550e0[6]),
     auVar54[7] = -(auVar134._0_8_[0x12] == s__billing_header__001550e0[7]),
     auVar54[8] = -(auVar134._0_8_[0x13] == s__billing_header__001550e0[8]),
     auVar54[9] = -(auVar134._0_8_[0x14] == s__billing_header__001550e0[9]),
     auVar54[10] = -(auVar134._0_8_[0x15] == s__billing_header__001550e0[10]),
     auVar54[0xb] = -(auVar134._0_8_[0x16] == s__billing_header__001550e0[0xb]),
     auVar54[0xc] = -(auVar134._0_8_[0x17] == s__billing_header__001550e0[0xc]),
     auVar54[0xd] = -(auVar134._0_8_[0x18] == s__billing_header__001550e0[0xd]),
     auVar54[0xe] = -(auVar134._0_8_[0x19] == s__billing_header__001550e0[0xe]),
     auVar54[0xf] = -(auVar134._0_8_[0x1a] == s__billing_header__001550e0[0xf]),
     auVar52[0] = -(*auVar134._0_8_ == s_x_anthropic_billrnal_v1_accounts_00152ff0[0]),
     auVar52[1] = -(auVar134._0_8_[1] == s_x_anthropic_billrnal_v1_accounts_00152ff0[1]),
     auVar52[2] = -(auVar134._0_8_[2] == s_x_anthropic_billrnal_v1_accounts_00152ff0[2]),
     auVar52[3] = -(auVar134._0_8_[3] == s_x_anthropic_billrnal_v1_accounts_00152ff0[3]),
     auVar52[4] = -(auVar134._0_8_[4] == s_x_anthropic_billrnal_v1_accounts_00152ff0[4]),
     auVar52[5] = -(auVar134._0_8_[5] == s_x_anthropic_billrnal_v1_accounts_00152ff0[5]),
     auVar52[6] = -(auVar134._0_8_[6] == s_x_anthropic_billrnal_v1_accounts_00152ff0[6]),
     auVar52[7] = -(auVar134._0_8_[7] == s_x_anthropic_billrnal_v1_accounts_00152ff0[7]),
     auVar52[8] = -(auVar134._0_8_[8] == s_x_anthropic_billrnal_v1_accounts_00152ff0[8]),
     auVar52[9] = -(auVar134._0_8_[9] == s_x_anthropic_billrnal_v1_accounts_00152ff0[9]),
     auVar52[10] = -(auVar134._0_8_[10] == s_x_anthropic_billrnal_v1_accounts_00152ff0[10]),
     auVar52[0xb] = -(auVar134._0_8_[0xb] == s_x_anthropic_billrnal_v1_accounts_00152ff0[0xb]),
     auVar52[0xc] = -(auVar134._0_8_[0xc] == s_x_anthropic_billrnal_v1_accounts_00152ff0[0xc]),
     auVar52[0xd] = -(auVar134._0_8_[0xd] == s_x_anthropic_billrnal_v1_accounts_00152ff0[0xd]),
     auVar52[0xe] = -(auVar134._0_8_[0xe] == s_x_anthropic_billrnal_v1_accounts_00152ff0[0xe]),
     auVar52[0xf] = -(auVar134._0_8_[0xf] == s_x_anthropic_billrnal_v1_accounts_00152ff0[0xf]),
     auVar52 = auVar52 & auVar54, local_88 = auVar4,
     (ushort)((ushort)(SUB161(auVar52 >> 7,0) & 1) | (ushort)(SUB161(auVar52 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar52 >> 0x17,0) & 1) << 2 |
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
             (ushort)(byte)(auVar52[0xf] >> 7) << 0xf) == 0xffff)) {
    FUN_0065bc80(local_88,auVar134._0_8_,uVar50,&DAT_0016c943,0x39);
    FUN_0064cee0(local_a0,local_88);
    if (local_a0[0] != 1) {
      local_78 = 0;
      local_60 = 1;
      local_68 = 0xa0000000a;
      local_70 = uVar50;
      local_88 = auVar134;
      FUN_006367b0(local_a0,local_88);
      if (local_a0[0] != 1) goto LAB_005dd57b;
    }
    auVar134._8_8_ = uVar50 - local_90;
    auVar134._0_8_ = auVar134._0_8_ + local_90;
  }
LAB_005dd57b:
  auVar134 = FUN_00212ad0(auVar134._0_8_,auVar134._8_8_);
  if (0x38 < auVar134._8_8_) {
    iVar45 = (*(code *)PTR_bcmp_00713b08)(&DAT_0016c943,auVar134._0_8_,0x39);
    auVar28._8_8_ = auVar134._8_8_ - 0x39;
    auVar28._0_8_ = auVar134._0_8_ + 0x39;
    if (iVar45 == 0) {
      auVar134 = auVar28;
    }
  }
  auVar134 = FUN_00212ad0(auVar134._0_8_,auVar134._8_8_);
  uVar50 = auVar134._8_8_;
  pauVar46 = auVar134._0_8_;
  if (uVar50 == 0) {
    uVar50 = 0;
    goto LAB_005dd960;
  }
  uVar51 = (undefined7)((ulong)unaff_RBP >> 8);
  if (uVar50 == 0x45) {
    iVar45 = (*(code *)PTR_bcmp_00713b08)(pauVar46,&DAT_00174f1a,0x45);
    if (iVar45 == 0) {
      uVar50 = CONCAT71(uVar51,1);
      goto LAB_005dd960;
    }
    pauVar47 = (undefined1 (*) [16])(*(code *)PTR_malloc_00713ae0)(0x45);
    if (pauVar47 == (undefined1 (*) [16])0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x45);
    }
    auVar134 = *pauVar46;
    auVar4 = pauVar46[1];
    auVar52 = pauVar46[2];
    uVar25 = *(undefined8 *)pauVar46[3];
    uVar26 = *(undefined8 *)(pauVar46[3] + 8);
    *pauVar47 = auVar134;
    pauVar47[1] = auVar4;
    *(undefined8 *)(pauVar47[3] + 0xd) = *(undefined8 *)(pauVar46[3] + 0xd);
    *(undefined8 *)pauVar47[3] = uVar25;
    *(undefined8 *)(pauVar47[3] + 8) = uVar26;
    pauVar47[2] = auVar52;
    cVar44 = UNK_00154dbf;
    cVar43 = UNK_00154dbe;
    cVar42 = UNK_00154dbd;
    cVar41 = UNK_00154dbc;
    cVar40 = UNK_00154dbb;
    cVar39 = UNK_00154dba;
    cVar38 = UNK_00154db9;
    cVar37 = UNK_00154db8;
    cVar36 = UNK_00154db7;
    cVar35 = UNK_00154db6;
    cVar34 = UNK_00154db5;
    cVar33 = UNK_00154db4;
    cVar32 = UNK_00154db3;
    cVar31 = UNK_00154db2;
    cVar30 = UNK_00154db1;
    cVar29 = DAT_00154db0;
    bVar66 = UNK_00153aaf;
    bVar65 = UNK_00153aae;
    bVar64 = UNK_00153aad;
    bVar63 = UNK_00153aac;
    bVar62 = UNK_00153aab;
    bVar61 = UNK_00153aaa;
    bVar60 = UNK_00153aa9;
    bVar59 = UNK_00153aa8;
    bVar9 = UNK_00153aa7;
    bVar8 = UNK_00153aa6;
    bVar7 = UNK_00153aa5;
    bVar6 = UNK_00153aa4;
    bVar58 = UNK_00153aa3;
    bVar57 = UNK_00153aa2;
    bVar56 = UNK_00153aa1;
    bVar53 = DAT_00153aa0;
    bVar67 = auVar134[0] + DAT_00154db0;
    bVar69 = auVar134[1] + UNK_00154db1;
    bVar71 = auVar134[2] + UNK_00154db2;
    bVar73 = auVar134[3] + UNK_00154db3;
    bVar75 = auVar134[4] + UNK_00154db4;
    bVar77 = auVar134[5] + UNK_00154db5;
    bVar79 = auVar134[6] + UNK_00154db6;
    bVar81 = auVar134[7] + UNK_00154db7;
    bVar83 = auVar134[8] + UNK_00154db8;
    bVar85 = auVar134[9] + UNK_00154db9;
    bVar87 = auVar134[10] + UNK_00154dba;
    bVar89 = auVar134[0xb] + UNK_00154dbb;
    bVar91 = auVar134[0xc] + UNK_00154dbc;
    bVar93 = auVar134[0xd] + UNK_00154dbd;
    bVar95 = auVar134[0xe] + UNK_00154dbe;
    bVar97 = auVar134[0xf] + UNK_00154dbf;
    bVar99 = auVar4[0] + DAT_00154db0;
    bVar102 = auVar4[1] + UNK_00154db1;
    bVar104 = auVar4[2] + UNK_00154db2;
    bVar106 = auVar4[3] + UNK_00154db3;
    bVar108 = auVar4[4] + UNK_00154db4;
    bVar110 = auVar4[5] + UNK_00154db5;
    bVar112 = auVar4[6] + UNK_00154db6;
    bVar114 = auVar4[7] + UNK_00154db7;
    bVar116 = auVar4[8] + UNK_00154db8;
    bVar118 = auVar4[9] + UNK_00154db9;
    bVar120 = auVar4[10] + UNK_00154dba;
    bVar122 = auVar4[0xb] + UNK_00154dbb;
    bVar124 = auVar4[0xc] + UNK_00154dbc;
    bVar126 = auVar4[0xd] + UNK_00154dbd;
    bVar128 = auVar4[0xe] + UNK_00154dbe;
    bVar130 = auVar4[0xf] + UNK_00154dbf;
    auVar132[0] = -((byte)((DAT_00153aa0 < bVar67) * DAT_00153aa0 |
                          (DAT_00153aa0 >= bVar67) * bVar67) == bVar67);
    auVar132[1] = -((byte)((UNK_00153aa1 < bVar69) * UNK_00153aa1 |
                          (UNK_00153aa1 >= bVar69) * bVar69) == bVar69);
    auVar132[2] = -((byte)((UNK_00153aa2 < bVar71) * UNK_00153aa2 |
                          (UNK_00153aa2 >= bVar71) * bVar71) == bVar71);
    auVar132[3] = -((byte)((UNK_00153aa3 < bVar73) * UNK_00153aa3 |
                          (UNK_00153aa3 >= bVar73) * bVar73) == bVar73);
    auVar132[4] = -((byte)((UNK_00153aa4 < bVar75) * UNK_00153aa4 |
                          (UNK_00153aa4 >= bVar75) * bVar75) == bVar75);
    auVar132[5] = -((byte)((UNK_00153aa5 < bVar77) * UNK_00153aa5 |
                          (UNK_00153aa5 >= bVar77) * bVar77) == bVar77);
    auVar132[6] = -((byte)((UNK_00153aa6 < bVar79) * UNK_00153aa6 |
                          (UNK_00153aa6 >= bVar79) * bVar79) == bVar79);
    auVar132[7] = -((byte)((UNK_00153aa7 < bVar81) * UNK_00153aa7 |
                          (UNK_00153aa7 >= bVar81) * bVar81) == bVar81);
    auVar132[8] = -((byte)((UNK_00153aa8 < bVar83) * UNK_00153aa8 |
                          (UNK_00153aa8 >= bVar83) * bVar83) == bVar83);
    auVar132[9] = -((byte)((UNK_00153aa9 < bVar85) * UNK_00153aa9 |
                          (UNK_00153aa9 >= bVar85) * bVar85) == bVar85);
    auVar132[10] = -((byte)((UNK_00153aaa < bVar87) * UNK_00153aaa |
                           (UNK_00153aaa >= bVar87) * bVar87) == bVar87);
    auVar132[0xb] =
         -((byte)((UNK_00153aab < bVar89) * UNK_00153aab | (UNK_00153aab >= bVar89) * bVar89) ==
          bVar89);
    auVar132[0xc] =
         -((byte)((UNK_00153aac < bVar91) * UNK_00153aac | (UNK_00153aac >= bVar91) * bVar91) ==
          bVar91);
    auVar132[0xd] =
         -((byte)((UNK_00153aad < bVar93) * UNK_00153aad | (UNK_00153aad >= bVar93) * bVar93) ==
          bVar93);
    auVar132[0xe] =
         -((byte)((UNK_00153aae < bVar95) * UNK_00153aae | (UNK_00153aae >= bVar95) * bVar95) ==
          bVar95);
    auVar132[0xf] =
         -((byte)((UNK_00153aaf < bVar97) * UNK_00153aaf | (UNK_00153aaf >= bVar97) * bVar97) ==
          bVar97);
    auVar27[1] = UNK_001559e1;
    auVar27[0] = DAT_001559e0;
    auVar27[2] = UNK_001559e2;
    auVar27[3] = UNK_001559e3;
    auVar27[4] = UNK_001559e4;
    auVar27[5] = UNK_001559e5;
    auVar27[6] = UNK_001559e6;
    auVar27[7] = UNK_001559e7;
    auVar27[8] = UNK_001559e8;
    auVar27[9] = UNK_001559e9;
    auVar27[10] = UNK_001559ea;
    auVar27[0xb] = UNK_001559eb;
    auVar27[0xc] = UNK_001559ec;
    auVar27[0xd] = UNK_001559ed;
    auVar27[0xe] = UNK_001559ee;
    auVar27[0xf] = UNK_001559ef;
    auVar133[0] = -((byte)((DAT_00153aa0 < bVar99) * DAT_00153aa0 |
                          (DAT_00153aa0 >= bVar99) * bVar99) == bVar99);
    auVar133[1] = -((byte)((UNK_00153aa1 < bVar102) * UNK_00153aa1 |
                          (UNK_00153aa1 >= bVar102) * bVar102) == bVar102);
    auVar133[2] = -((byte)((UNK_00153aa2 < bVar104) * UNK_00153aa2 |
                          (UNK_00153aa2 >= bVar104) * bVar104) == bVar104);
    auVar133[3] = -((byte)((UNK_00153aa3 < bVar106) * UNK_00153aa3 |
                          (UNK_00153aa3 >= bVar106) * bVar106) == bVar106);
    auVar133[4] = -((byte)((UNK_00153aa4 < bVar108) * UNK_00153aa4 |
                          (UNK_00153aa4 >= bVar108) * bVar108) == bVar108);
    auVar133[5] = -((byte)((UNK_00153aa5 < bVar110) * UNK_00153aa5 |
                          (UNK_00153aa5 >= bVar110) * bVar110) == bVar110);
    auVar133[6] = -((byte)((UNK_00153aa6 < bVar112) * UNK_00153aa6 |
                          (UNK_00153aa6 >= bVar112) * bVar112) == bVar112);
    auVar133[7] = -((byte)((UNK_00153aa7 < bVar114) * UNK_00153aa7 |
                          (UNK_00153aa7 >= bVar114) * bVar114) == bVar114);
    auVar133[8] = -((byte)((UNK_00153aa8 < bVar116) * UNK_00153aa8 |
                          (UNK_00153aa8 >= bVar116) * bVar116) == bVar116);
    auVar133[9] = -((byte)((UNK_00153aa9 < bVar118) * UNK_00153aa9 |
                          (UNK_00153aa9 >= bVar118) * bVar118) == bVar118);
    auVar133[10] = -((byte)((UNK_00153aaa < bVar120) * UNK_00153aaa |
                           (UNK_00153aaa >= bVar120) * bVar120) == bVar120);
    auVar133[0xb] =
         -((byte)((UNK_00153aab < bVar122) * UNK_00153aab | (UNK_00153aab >= bVar122) * bVar122) ==
          bVar122);
    auVar133[0xc] =
         -((byte)((UNK_00153aac < bVar124) * UNK_00153aac | (UNK_00153aac >= bVar124) * bVar124) ==
          bVar124);
    auVar133[0xd] =
         -((byte)((UNK_00153aad < bVar126) * UNK_00153aad | (UNK_00153aad >= bVar126) * bVar126) ==
          bVar126);
    auVar133[0xe] =
         -((byte)((UNK_00153aae < bVar128) * UNK_00153aae | (UNK_00153aae >= bVar128) * bVar128) ==
          bVar128);
    auVar133[0xf] =
         -((byte)((UNK_00153aaf < bVar130) * UNK_00153aaf | (UNK_00153aaf >= bVar130) * bVar130) ==
          bVar130);
    *pauVar47 = auVar132 & auVar27 | auVar134;
    pauVar47[1] = auVar133 & auVar27 | auVar4;
    auVar134 = pauVar47[3];
    bVar99 = auVar52[0] + cVar29;
    bVar102 = auVar52[1] + cVar30;
    bVar104 = auVar52[2] + cVar31;
    bVar106 = auVar52[3] + cVar32;
    bVar108 = auVar52[4] + cVar33;
    bVar110 = auVar52[5] + cVar34;
    bVar112 = auVar52[6] + cVar35;
    bVar114 = auVar52[7] + cVar36;
    bVar116 = auVar52[8] + cVar37;
    bVar118 = auVar52[9] + cVar38;
    bVar120 = auVar52[10] + cVar39;
    bVar122 = auVar52[0xb] + cVar40;
    bVar124 = auVar52[0xc] + cVar41;
    bVar126 = auVar52[0xd] + cVar42;
    bVar128 = auVar52[0xe] + cVar43;
    bVar130 = auVar52[0xf] + cVar44;
    bVar67 = cVar29 + auVar134[0];
    bVar69 = cVar30 + auVar134[1];
    bVar71 = cVar31 + auVar134[2];
    bVar73 = cVar32 + auVar134[3];
    bVar75 = cVar33 + auVar134[4];
    bVar77 = cVar34 + auVar134[5];
    bVar79 = cVar35 + auVar134[6];
    bVar81 = cVar36 + auVar134[7];
    bVar83 = cVar37 + auVar134[8];
    bVar85 = cVar38 + auVar134[9];
    bVar87 = cVar39 + auVar134[10];
    bVar89 = cVar40 + auVar134[0xb];
    bVar91 = cVar41 + auVar134[0xc];
    bVar93 = cVar42 + auVar134[0xd];
    bVar95 = cVar43 + auVar134[0xe];
    bVar97 = cVar44 + auVar134[0xf];
    auVar101[0] = -((byte)((bVar53 < bVar99) * bVar53 | (bVar53 >= bVar99) * bVar99) == bVar99);
    auVar101[1] = -((byte)((bVar56 < bVar102) * bVar56 | (bVar56 >= bVar102) * bVar102) == bVar102);
    auVar101[2] = -((byte)((bVar57 < bVar104) * bVar57 | (bVar57 >= bVar104) * bVar104) == bVar104);
    auVar101[3] = -((byte)((bVar58 < bVar106) * bVar58 | (bVar58 >= bVar106) * bVar106) == bVar106);
    auVar101[4] = -((byte)((bVar6 < bVar108) * bVar6 | (bVar6 >= bVar108) * bVar108) == bVar108);
    auVar101[5] = -((byte)((bVar7 < bVar110) * bVar7 | (bVar7 >= bVar110) * bVar110) == bVar110);
    auVar101[6] = -((byte)((bVar8 < bVar112) * bVar8 | (bVar8 >= bVar112) * bVar112) == bVar112);
    auVar101[7] = -((byte)((bVar9 < bVar114) * bVar9 | (bVar9 >= bVar114) * bVar114) == bVar114);
    auVar101[8] = -((byte)((bVar59 < bVar116) * bVar59 | (bVar59 >= bVar116) * bVar116) == bVar116);
    auVar101[9] = -((byte)((bVar60 < bVar118) * bVar60 | (bVar60 >= bVar118) * bVar118) == bVar118);
    auVar101[10] = -((byte)((bVar61 < bVar120) * bVar61 | (bVar61 >= bVar120) * bVar120) == bVar120)
    ;
    auVar101[0xb] =
         -((byte)((bVar62 < bVar122) * bVar62 | (bVar62 >= bVar122) * bVar122) == bVar122);
    auVar101[0xc] =
         -((byte)((bVar63 < bVar124) * bVar63 | (bVar63 >= bVar124) * bVar124) == bVar124);
    auVar101[0xd] =
         -((byte)((bVar64 < bVar126) * bVar64 | (bVar64 >= bVar126) * bVar126) == bVar126);
    auVar101[0xe] =
         -((byte)((bVar65 < bVar128) * bVar65 | (bVar65 >= bVar128) * bVar128) == bVar128);
    auVar101[0xf] =
         -((byte)((bVar66 < bVar130) * bVar66 | (bVar66 >= bVar130) * bVar130) == bVar130);
    auVar55[0] = -((byte)((bVar67 < bVar53) * bVar67 | (bVar67 >= bVar53) * bVar53) == bVar67);
    auVar55[1] = -((byte)((bVar69 < bVar56) * bVar69 | (bVar69 >= bVar56) * bVar56) == bVar69);
    auVar55[2] = -((byte)((bVar71 < bVar57) * bVar71 | (bVar71 >= bVar57) * bVar57) == bVar71);
    auVar55[3] = -((byte)((bVar73 < bVar58) * bVar73 | (bVar73 >= bVar58) * bVar58) == bVar73);
    auVar55[4] = -((byte)((bVar75 < bVar6) * bVar75 | (bVar75 >= bVar6) * bVar6) == bVar75);
    auVar55[5] = -((byte)((bVar77 < bVar7) * bVar77 | (bVar77 >= bVar7) * bVar7) == bVar77);
    auVar55[6] = -((byte)((bVar79 < bVar8) * bVar79 | (bVar79 >= bVar8) * bVar8) == bVar79);
    auVar55[7] = -((byte)((bVar81 < bVar9) * bVar81 | (bVar81 >= bVar9) * bVar9) == bVar81);
    auVar55[8] = -((byte)((bVar83 < bVar59) * bVar83 | (bVar83 >= bVar59) * bVar59) == bVar83);
    auVar55[9] = -((byte)((bVar85 < bVar60) * bVar85 | (bVar85 >= bVar60) * bVar60) == bVar85);
    auVar55[10] = -((byte)((bVar87 < bVar61) * bVar87 | (bVar87 >= bVar61) * bVar61) == bVar87);
    auVar55[0xb] = -((byte)((bVar89 < bVar62) * bVar89 | (bVar89 >= bVar62) * bVar62) == bVar89);
    auVar55[0xc] = -((byte)((bVar91 < bVar63) * bVar91 | (bVar91 >= bVar63) * bVar63) == bVar91);
    auVar55[0xd] = -((byte)((bVar93 < bVar64) * bVar93 | (bVar93 >= bVar64) * bVar64) == bVar93);
    auVar55[0xe] = -((byte)((bVar95 < bVar65) * bVar95 | (bVar95 >= bVar65) * bVar65) == bVar95);
    auVar55[0xf] = -((byte)((bVar97 < bVar66) * bVar97 | (bVar97 >= bVar66) * bVar66) == bVar97);
    pauVar47[2] = auVar101 & auVar27 | auVar52;
    pauVar47[3] = auVar55 & auVar27 | auVar134;
    uVar5 = *(uint *)pauVar47[4];
    bVar53 = DAT_00155320 + (char)uVar5;
    bVar56 = UNK_00155321 + (char)(uVar5 >> 8);
    bVar57 = UNK_00155322 + (char)(uVar5 >> 0x10);
    bVar58 = UNK_00155323 + (char)(uVar5 >> 0x18);
    *(uint *)pauVar47[4] =
         ~CONCAT13(-((byte)((UNK_00155a93 < bVar58) * bVar58 |
                           (UNK_00155a93 >= bVar58) * UNK_00155a93) == bVar58),
                   CONCAT12(-((byte)((UNK_00155a92 < bVar57) * bVar57 |
                                    (UNK_00155a92 >= bVar57) * UNK_00155a92) == bVar57),
                            CONCAT11(-((byte)((UNK_00155a91 < bVar56) * bVar56 |
                                             (UNK_00155a91 >= bVar56) * UNK_00155a91) == bVar56),
                                     -((byte)((DAT_00155a90 < bVar53) * bVar53 |
                                             (DAT_00155a90 >= bVar53) * DAT_00155a90) == bVar53))))
         & s__00155790._0_4_ | uVar5;
    pauVar47[4][4] = ((byte)(pauVar47[4][4] + 0xbf) < 0x1a) << 5 | pauVar47[4][4];
    iVar45 = (*(code *)PTR_bcmp_00713b08)(&DAT_0016efb4,pauVar47,0x32);
    if (iVar45 == 0) {
LAB_005dd954:
      uVar50 = CONCAT71(uVar51,1);
    }
    else {
LAB_005dd89d:
                    /* try { // try from 005dd89d to 005dd8c8 has its CatchHandler @ 005dd8d3 */
      FUN_0065bc80(local_88,pauVar47,uVar50,&DAT_0016efe6,0x42);
      FUN_0064cee0(local_a0,local_88);
      uVar50 = (ulong)(byte)local_a0[0];
    }
  }
  else {
    pauVar47 = (undefined1 (*) [16])(*(code *)PTR_malloc_00713ae0)(uVar50);
    if (pauVar47 == (undefined1 (*) [16])0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar50);
    }
    (*(code *)PTR_memcpy_00713ae8)(pauVar47,pauVar46,uVar50);
    bVar97 = UNK_001559ef;
    bVar95 = UNK_001559ee;
    bVar93 = UNK_001559ed;
    bVar91 = UNK_001559ec;
    bVar89 = UNK_001559eb;
    bVar87 = UNK_001559ea;
    bVar85 = UNK_001559e9;
    bVar83 = UNK_001559e8;
    bVar81 = UNK_001559e7;
    bVar79 = UNK_001559e6;
    bVar77 = UNK_001559e5;
    bVar75 = UNK_001559e4;
    bVar73 = UNK_001559e3;
    bVar71 = UNK_001559e2;
    bVar69 = UNK_001559e1;
    bVar67 = DAT_001559e0;
    cVar44 = UNK_00154dbf;
    cVar43 = UNK_00154dbe;
    cVar42 = UNK_00154dbd;
    cVar41 = UNK_00154dbc;
    cVar40 = UNK_00154dbb;
    cVar39 = UNK_00154dba;
    cVar38 = UNK_00154db9;
    cVar37 = UNK_00154db8;
    cVar36 = UNK_00154db7;
    cVar35 = UNK_00154db6;
    cVar34 = UNK_00154db5;
    cVar33 = UNK_00154db4;
    cVar32 = UNK_00154db3;
    cVar31 = UNK_00154db2;
    cVar30 = UNK_00154db1;
    cVar29 = DAT_00154db0;
    bVar66 = UNK_00153aaf;
    bVar65 = UNK_00153aae;
    bVar64 = UNK_00153aad;
    bVar63 = UNK_00153aac;
    bVar62 = UNK_00153aab;
    bVar61 = UNK_00153aaa;
    bVar60 = UNK_00153aa9;
    bVar59 = UNK_00153aa8;
    bVar9 = UNK_00153aa7;
    bVar8 = UNK_00153aa6;
    bVar7 = UNK_00153aa5;
    bVar6 = UNK_00153aa4;
    bVar58 = UNK_00153aa3;
    bVar57 = UNK_00153aa2;
    bVar56 = UNK_00153aa1;
    bVar53 = DAT_00153aa0;
    if (uVar50 < 8) {
      uVar48 = 0;
LAB_005dd8e7:
      do {
        (*pauVar47)[uVar48] = ((byte)((*pauVar47)[uVar48] + 0xbf) < 0x1a) << 5 | (*pauVar47)[uVar48]
        ;
        uVar48 = uVar48 + 1;
LAB_005dd8ff:
      } while (uVar50 != uVar48);
    }
    else {
      if (uVar50 < 0x20) {
        uVar49 = 0;
LAB_005dd82a:
        uVar25 = s__001556f0._0_8_;
        auVar4 = _DAT_001550a0;
        auVar134 = _DAT_00154f10;
        uVar48 = uVar50 & 0xfffffffffffffff8;
        do {
          uVar3 = *(ulong *)(*pauVar47 + uVar49);
          bVar59 = (char)uVar3 + auVar4[0];
          bVar60 = (char)(uVar3 >> 8) + auVar4[1];
          bVar61 = (char)(uVar3 >> 0x10) + auVar4[2];
          bVar62 = (char)(uVar3 >> 0x18) + auVar4[3];
          bVar63 = (char)(uVar3 >> 0x20) + auVar4[4];
          bVar64 = (char)(uVar3 >> 0x28) + auVar4[5];
          bVar65 = (char)(uVar3 >> 0x30) + auVar4[6];
          bVar66 = (char)(uVar3 >> 0x38) + auVar4[7];
          bVar53 = auVar134[0];
          bVar56 = auVar134[1];
          bVar57 = auVar134[2];
          bVar58 = auVar134[3];
          bVar6 = auVar134[4];
          bVar7 = auVar134[5];
          bVar8 = auVar134[6];
          bVar9 = auVar134[7];
          *(ulong *)(*pauVar47 + uVar49) =
               ~CONCAT17(-((byte)((bVar66 < bVar9) * bVar9 | (bVar66 >= bVar9) * bVar66) == bVar66),
                         CONCAT16(-((byte)((bVar65 < bVar8) * bVar8 | (bVar65 >= bVar8) * bVar65) ==
                                   bVar65),CONCAT15(-((byte)((bVar64 < bVar7) * bVar7 |
                                                            (bVar64 >= bVar7) * bVar64) == bVar64),
                                                    CONCAT14(-((byte)((bVar63 < bVar6) * bVar6 |
                                                                     (bVar63 >= bVar6) * bVar63) ==
                                                              bVar63),CONCAT13(-((byte)((bVar62 < 
                                                  bVar58) * bVar58 | (bVar62 >= bVar58) * bVar62) ==
                                                  bVar62),CONCAT12(-((byte)((bVar61 < bVar57) *
                                                                            bVar57 | (bVar61 >=
                                                                                     bVar57) * 
                                                  bVar61) == bVar61),
                                                  CONCAT11(-((byte)((bVar60 < bVar56) * bVar56 |
                                                                   (bVar60 >= bVar56) * bVar60) ==
                                                            bVar60),-((byte)((bVar59 < bVar53) *
                                                                             bVar53 | (bVar59 >=
                                                                                      bVar53) * 
                                                  bVar59) == bVar59)))))))) & uVar25 | uVar3;
          uVar49 = uVar49 + 8;
          if (uVar48 == uVar49) goto LAB_005dd8ff;
        } while( true );
      }
      uVar48 = uVar50 & 0xffffffffffffffe0;
      uVar49 = 0;
      do {
        pbVar1 = *pauVar47 + uVar49;
        bVar99 = pbVar1[1];
        bVar102 = pbVar1[2];
        bVar104 = pbVar1[3];
        bVar106 = pbVar1[4];
        bVar108 = pbVar1[5];
        bVar110 = pbVar1[6];
        bVar112 = pbVar1[7];
        bVar114 = pbVar1[8];
        bVar116 = pbVar1[9];
        bVar118 = pbVar1[10];
        bVar120 = pbVar1[0xb];
        bVar122 = pbVar1[0xc];
        bVar124 = pbVar1[0xd];
        bVar126 = pbVar1[0xe];
        bVar128 = pbVar1[0xf];
        pbVar2 = pauVar47[1] + uVar49;
        bVar130 = *pbVar2;
        bVar10 = pbVar2[1];
        bVar11 = pbVar2[2];
        bVar12 = pbVar2[3];
        bVar13 = pbVar2[4];
        bVar14 = pbVar2[5];
        bVar15 = pbVar2[6];
        bVar16 = pbVar2[7];
        bVar17 = pbVar2[8];
        bVar18 = pbVar2[9];
        bVar19 = pbVar2[10];
        bVar20 = pbVar2[0xb];
        bVar21 = pbVar2[0xc];
        bVar22 = pbVar2[0xd];
        bVar23 = pbVar2[0xe];
        bVar24 = pbVar2[0xf];
        bVar68 = *pbVar1 + cVar29;
        bVar70 = bVar99 + cVar30;
        bVar72 = bVar102 + cVar31;
        bVar74 = bVar104 + cVar32;
        bVar76 = bVar106 + cVar33;
        bVar78 = bVar108 + cVar34;
        bVar80 = bVar110 + cVar35;
        bVar82 = bVar112 + cVar36;
        bVar84 = bVar114 + cVar37;
        bVar86 = bVar116 + cVar38;
        bVar88 = bVar118 + cVar39;
        bVar90 = bVar120 + cVar40;
        bVar92 = bVar122 + cVar41;
        bVar94 = bVar124 + cVar42;
        bVar96 = bVar126 + cVar43;
        bVar98 = bVar128 + cVar44;
        bVar100 = bVar130 + cVar29;
        bVar103 = bVar10 + cVar30;
        bVar105 = bVar11 + cVar31;
        bVar107 = bVar12 + cVar32;
        bVar109 = bVar13 + cVar33;
        bVar111 = bVar14 + cVar34;
        bVar113 = bVar15 + cVar35;
        bVar115 = bVar16 + cVar36;
        bVar117 = bVar17 + cVar37;
        bVar119 = bVar18 + cVar38;
        bVar121 = bVar19 + cVar39;
        bVar123 = bVar20 + cVar40;
        bVar125 = bVar21 + cVar41;
        bVar127 = bVar22 + cVar42;
        bVar129 = bVar23 + cVar43;
        bVar131 = bVar24 + cVar44;
        pbVar2 = *pauVar47 + uVar49;
        *pbVar2 = -((byte)((bVar53 < bVar68) * bVar53 | (bVar53 >= bVar68) * bVar68) == bVar68) &
                  bVar67 | *pbVar1;
        pbVar2[1] = -((byte)((bVar56 < bVar70) * bVar56 | (bVar56 >= bVar70) * bVar70) == bVar70) &
                    bVar69 | bVar99;
        pbVar2[2] = -((byte)((bVar57 < bVar72) * bVar57 | (bVar57 >= bVar72) * bVar72) == bVar72) &
                    bVar71 | bVar102;
        pbVar2[3] = -((byte)((bVar58 < bVar74) * bVar58 | (bVar58 >= bVar74) * bVar74) == bVar74) &
                    bVar73 | bVar104;
        pbVar2[4] = -((byte)((bVar6 < bVar76) * bVar6 | (bVar6 >= bVar76) * bVar76) == bVar76) &
                    bVar75 | bVar106;
        pbVar2[5] = -((byte)((bVar7 < bVar78) * bVar7 | (bVar7 >= bVar78) * bVar78) == bVar78) &
                    bVar77 | bVar108;
        pbVar2[6] = -((byte)((bVar8 < bVar80) * bVar8 | (bVar8 >= bVar80) * bVar80) == bVar80) &
                    bVar79 | bVar110;
        pbVar2[7] = -((byte)((bVar9 < bVar82) * bVar9 | (bVar9 >= bVar82) * bVar82) == bVar82) &
                    bVar81 | bVar112;
        pbVar2[8] = -((byte)((bVar59 < bVar84) * bVar59 | (bVar59 >= bVar84) * bVar84) == bVar84) &
                    bVar83 | bVar114;
        pbVar2[9] = -((byte)((bVar60 < bVar86) * bVar60 | (bVar60 >= bVar86) * bVar86) == bVar86) &
                    bVar85 | bVar116;
        pbVar2[10] = -((byte)((bVar61 < bVar88) * bVar61 | (bVar61 >= bVar88) * bVar88) == bVar88) &
                     bVar87 | bVar118;
        pbVar2[0xb] = -((byte)((bVar62 < bVar90) * bVar62 | (bVar62 >= bVar90) * bVar90) == bVar90)
                      & bVar89 | bVar120;
        pbVar2[0xc] = -((byte)((bVar63 < bVar92) * bVar63 | (bVar63 >= bVar92) * bVar92) == bVar92)
                      & bVar91 | bVar122;
        pbVar2[0xd] = -((byte)((bVar64 < bVar94) * bVar64 | (bVar64 >= bVar94) * bVar94) == bVar94)
                      & bVar93 | bVar124;
        pbVar2[0xe] = -((byte)((bVar65 < bVar96) * bVar65 | (bVar65 >= bVar96) * bVar96) == bVar96)
                      & bVar95 | bVar126;
        pbVar2[0xf] = -((byte)((bVar66 < bVar98) * bVar66 | (bVar66 >= bVar98) * bVar98) == bVar98)
                      & bVar97 | bVar128;
        pbVar1 = pauVar47[1] + uVar49;
        *pbVar1 = -((byte)((bVar53 < bVar100) * bVar53 | (bVar53 >= bVar100) * bVar100) == bVar100)
                  & bVar67 | bVar130;
        pbVar1[1] = -((byte)((bVar56 < bVar103) * bVar56 | (bVar56 >= bVar103) * bVar103) == bVar103
                     ) & bVar69 | bVar10;
        pbVar1[2] = -((byte)((bVar57 < bVar105) * bVar57 | (bVar57 >= bVar105) * bVar105) == bVar105
                     ) & bVar71 | bVar11;
        pbVar1[3] = -((byte)((bVar58 < bVar107) * bVar58 | (bVar58 >= bVar107) * bVar107) == bVar107
                     ) & bVar73 | bVar12;
        pbVar1[4] = -((byte)((bVar6 < bVar109) * bVar6 | (bVar6 >= bVar109) * bVar109) == bVar109) &
                    bVar75 | bVar13;
        pbVar1[5] = -((byte)((bVar7 < bVar111) * bVar7 | (bVar7 >= bVar111) * bVar111) == bVar111) &
                    bVar77 | bVar14;
        pbVar1[6] = -((byte)((bVar8 < bVar113) * bVar8 | (bVar8 >= bVar113) * bVar113) == bVar113) &
                    bVar79 | bVar15;
        pbVar1[7] = -((byte)((bVar9 < bVar115) * bVar9 | (bVar9 >= bVar115) * bVar115) == bVar115) &
                    bVar81 | bVar16;
        pbVar1[8] = -((byte)((bVar59 < bVar117) * bVar59 | (bVar59 >= bVar117) * bVar117) == bVar117
                     ) & bVar83 | bVar17;
        pbVar1[9] = -((byte)((bVar60 < bVar119) * bVar60 | (bVar60 >= bVar119) * bVar119) == bVar119
                     ) & bVar85 | bVar18;
        pbVar1[10] = -((byte)((bVar61 < bVar121) * bVar61 | (bVar61 >= bVar121) * bVar121) ==
                      bVar121) & bVar87 | bVar19;
        pbVar1[0xb] = -((byte)((bVar62 < bVar123) * bVar62 | (bVar62 >= bVar123) * bVar123) ==
                       bVar123) & bVar89 | bVar20;
        pbVar1[0xc] = -((byte)((bVar63 < bVar125) * bVar63 | (bVar63 >= bVar125) * bVar125) ==
                       bVar125) & bVar91 | bVar21;
        pbVar1[0xd] = -((byte)((bVar64 < bVar127) * bVar64 | (bVar64 >= bVar127) * bVar127) ==
                       bVar127) & bVar93 | bVar22;
        pbVar1[0xe] = -((byte)((bVar65 < bVar129) * bVar65 | (bVar65 >= bVar129) * bVar129) ==
                       bVar129) & bVar95 | bVar23;
        pbVar1[0xf] = -((byte)((bVar66 < bVar131) * bVar66 | (bVar66 >= bVar131) * bVar131) ==
                       bVar131) & bVar97 | bVar24;
        uVar49 = uVar49 + 0x20;
      } while (uVar48 != uVar49);
      if (uVar50 != uVar48) {
        uVar49 = uVar48;
        if ((uVar50 & 0x18) != 0) goto LAB_005dd82a;
        goto LAB_005dd8e7;
      }
    }
    if (0x31 < uVar50) {
      iVar45 = (*(code *)PTR_bcmp_00713b08)(&DAT_0016efb4,pauVar47,0x32);
      if (iVar45 == 0) goto LAB_005dd954;
      if (0x42 < uVar50) goto LAB_005dd89d;
      if (uVar50 == 0x42) {
        iVar45 = (*(code *)PTR_bcmp_00713b08)(&DAT_0016efe6,pauVar47,0x42);
        uVar50 = CONCAT71(uVar51,iVar45 == 0);
        goto LAB_005dd957;
      }
    }
    uVar50 = 0;
  }
LAB_005dd957:
  (*(code *)PTR_free_00713af8)(pauVar47);
LAB_005dd960:
  return uVar50 & 0xffffffff;
}

