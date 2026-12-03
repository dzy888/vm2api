// FUN_005b88c0

void FUN_005b88c0(long *param_1,long param_2,long param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  byte bVar4;
  byte bVar5;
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
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  char cVar43;
  char cVar44;
  char cVar45;
  char cVar46;
  char cVar47;
  char cVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  char cVar52;
  char cVar53;
  char cVar54;
  char cVar55;
  char cVar56;
  char cVar57;
  byte bVar58;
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
  char cVar74;
  long lVar75;
  char *pcVar76;
  ulong uVar77;
  long lVar78;
  long lVar79;
  ulong uVar80;
  ulong uVar81;
  long lVar82;
  long lVar83;
  undefined8 uVar84;
  long lVar85;
  byte bVar86;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  byte bVar94;
  undefined1 auVar87 [16];
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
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
  undefined1 auVar127 [16];
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_58;
  long *local_50;
  int local_48 [4];
  long local_38;
  
  local_c0 = 0;
  local_b8 = 8;
  local_b0 = 0;
  local_98 = 0;
  local_78 = 0;
  local_68 = 0xa0000000a;
  local_60 = 1;
  local_58 = 0;
  local_a0 = 8;
  lVar85 = 0;
  local_a8 = 0;
  local_90 = param_3;
  local_88 = param_2;
  local_80 = param_3;
  local_70 = param_3;
  local_50 = param_1;
  do {
    lVar82 = local_88;
                    /* try { // try from 005b8970 to 005b8981 has its CatchHandler @ 005b8d46 */
    FUN_006367b0(local_48,&local_88);
    if (local_48[0] == 1) {
      lVar83 = local_38 - local_98;
      lVar78 = local_38;
    }
    else {
      if (local_58._1_1_ != '\0') break;
      local_58 = CONCAT11(1,(byte)local_58);
      lVar83 = local_90 - local_98;
      lVar78 = local_98;
      lVar82 = local_88;
      if ((lVar83 != 0 | (byte)local_58) != 1) break;
    }
    lVar82 = local_98 + lVar82;
    if ((lVar83 != 0) && (lVar75 = lVar83 + -1, *(char *)(lVar82 + lVar75) == '\n')) {
      lVar83 = lVar83 + -2;
      if (lVar75 == 0) {
        lVar79 = 0;
      }
      else {
        lVar79 = lVar82;
        if (*(char *)(lVar82 + lVar83) != '\r') {
          lVar79 = 0;
        }
      }
      if (lVar79 == 0) {
        lVar83 = lVar75;
      }
      else {
        lVar82 = lVar79;
      }
    }
    local_98 = lVar78;
    auVar127 = FUN_00212ad0(lVar82,lVar83);
    uVar81 = auVar127._8_8_;
    if (uVar81 == 0) {
      pcVar76 = (char *)0x1;
LAB_005b8bc6:
                    /* try { // try from 005b8bc6 to 005b8c10 has its CatchHandler @ 005b8d4b */
      cVar74 = FUN_0064c760(&DAT_001741bf,0xb,pcVar76,uVar81);
      if ((cVar74 != '\0') && (cVar74 = FUN_0064c760(&DAT_00158b00,4,pcVar76), cVar74 != '\0')) {
        if (uVar81 != 0) goto LAB_005b894f;
        goto LAB_005b8958;
      }
      if (lVar85 == local_c0) {
        FUN_004eaa90(&local_c0);
        local_a0 = local_b8;
      }
      lVar78 = lVar85 * 0x10;
      lVar85 = lVar85 + 1;
      *(long *)(local_a0 + lVar78) = lVar82;
      *(long *)(local_a0 + 8 + lVar78) = lVar83;
      local_b0 = lVar85;
      if (uVar81 != 0) {
        (*(code *)PTR_free_00713af8)(pcVar76);
      }
    }
    else {
      pcVar76 = (char *)(*(code *)PTR_malloc_00713ae0)(uVar81);
      if (pcVar76 == (char *)0x0) {
                    /* try { // try from 005b8d2b to 005b8d37 has its CatchHandler @ 005b8d44 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar81);
      }
      (*(code *)PTR_memcpy_00713ae8)(pcVar76,auVar127._0_8_,uVar81);
      bVar73 = UNK_001559ef;
      bVar72 = UNK_001559ee;
      bVar71 = UNK_001559ed;
      bVar70 = UNK_001559ec;
      bVar69 = UNK_001559eb;
      bVar68 = UNK_001559ea;
      bVar67 = UNK_001559e9;
      bVar66 = UNK_001559e8;
      bVar65 = UNK_001559e7;
      bVar64 = UNK_001559e6;
      bVar63 = UNK_001559e5;
      bVar62 = UNK_001559e4;
      bVar61 = UNK_001559e3;
      bVar60 = UNK_001559e2;
      bVar59 = UNK_001559e1;
      bVar58 = DAT_001559e0;
      cVar57 = UNK_00154dbf;
      cVar56 = UNK_00154dbe;
      cVar55 = UNK_00154dbd;
      cVar54 = UNK_00154dbc;
      cVar53 = UNK_00154dbb;
      cVar52 = UNK_00154dba;
      cVar51 = UNK_00154db9;
      cVar50 = UNK_00154db8;
      cVar49 = UNK_00154db7;
      cVar48 = UNK_00154db6;
      cVar47 = UNK_00154db5;
      cVar46 = UNK_00154db4;
      cVar45 = UNK_00154db3;
      cVar44 = UNK_00154db2;
      cVar43 = UNK_00154db1;
      cVar74 = DAT_00154db0;
      bVar94 = UNK_00153aaf;
      bVar93 = UNK_00153aae;
      bVar92 = UNK_00153aad;
      bVar91 = UNK_00153aac;
      bVar90 = UNK_00153aab;
      bVar89 = UNK_00153aaa;
      bVar88 = UNK_00153aa9;
      bVar86 = UNK_00153aa8;
      bVar42 = UNK_00153aa7;
      bVar41 = UNK_00153aa6;
      bVar40 = UNK_00153aa5;
      bVar39 = UNK_00153aa4;
      bVar38 = UNK_00153aa3;
      bVar37 = UNK_00153aa2;
      bVar36 = UNK_00153aa1;
      bVar35 = DAT_00153aa0;
      if (uVar81 < 8) {
        uVar77 = 0;
LAB_005b8b70:
        do {
          pcVar76[uVar77] = ((byte)(pcVar76[uVar77] + 0xbfU) < 0x1a) << 5 | pcVar76[uVar77];
          uVar77 = uVar77 + 1;
LAB_005b8b8c:
        } while (uVar81 != uVar77);
        if (uVar81 < 0x1b) goto LAB_005b8bc6;
      }
      else {
        if (uVar81 < 0x20) {
          uVar80 = 0;
LAB_005b8b0c:
          uVar84 = s__001556f0._0_8_;
          cVar49 = UNK_001550a7;
          cVar48 = UNK_001550a6;
          cVar47 = UNK_001550a5;
          cVar46 = UNK_001550a4;
          cVar45 = UNK_001550a3;
          cVar44 = UNK_001550a2;
          cVar43 = UNK_001550a1;
          cVar74 = DAT_001550a0;
          bVar42 = UNK_00154f17;
          bVar41 = UNK_00154f16;
          bVar40 = UNK_00154f15;
          bVar39 = UNK_00154f14;
          bVar38 = UNK_00154f13;
          bVar37 = UNK_00154f12;
          bVar36 = UNK_00154f11;
          bVar35 = DAT_00154f10;
          uVar77 = uVar81 & 0xfffffffffffffff8;
          do {
            uVar3 = *(ulong *)(pcVar76 + uVar80);
            bVar86 = (char)uVar3 + cVar74;
            bVar88 = (char)(uVar3 >> 8) + cVar43;
            bVar89 = (char)(uVar3 >> 0x10) + cVar44;
            bVar90 = (char)(uVar3 >> 0x18) + cVar45;
            bVar91 = (char)(uVar3 >> 0x20) + cVar46;
            bVar92 = (char)(uVar3 >> 0x28) + cVar47;
            bVar93 = (char)(uVar3 >> 0x30) + cVar48;
            bVar94 = (char)(uVar3 >> 0x38) + cVar49;
            *(ulong *)(pcVar76 + uVar80) =
                 ~CONCAT17(-((byte)((bVar94 < bVar42) * bVar42 | (bVar94 >= bVar42) * bVar94) ==
                            bVar94),CONCAT16(-((byte)((bVar93 < bVar41) * bVar41 |
                                                     (bVar93 >= bVar41) * bVar93) == bVar93),
                                             CONCAT15(-((byte)((bVar92 < bVar40) * bVar40 |
                                                              (bVar92 >= bVar40) * bVar92) == bVar92
                                                       ),CONCAT14(-((byte)((bVar91 < bVar39) *
                                                                           bVar39 | (bVar91 >=
                                                                                    bVar39) * bVar91
                                                                          ) == bVar91),
                                                                  CONCAT13(-((byte)((bVar90 < bVar38
                                                                                    ) * bVar38 |
                                                                                   (bVar90 >= bVar38
                                                                                   ) * bVar90) ==
                                                                            bVar90),CONCAT12(-((byte
                                                  )((bVar89 < bVar37) * bVar37 |
                                                   (bVar89 >= bVar37) * bVar89) == bVar89),
                                                  CONCAT11(-((byte)((bVar88 < bVar36) * bVar36 |
                                                                   (bVar88 >= bVar36) * bVar88) ==
                                                            bVar88),-((byte)((bVar86 < bVar35) *
                                                                             bVar35 | (bVar86 >=
                                                                                      bVar35) * 
                                                  bVar86) == bVar86)))))))) & uVar84 | uVar3;
            uVar80 = uVar80 + 8;
            if (uVar77 == uVar80) goto LAB_005b8b8c;
          } while( true );
        }
        uVar77 = uVar81 & 0xffffffffffffffe0;
        uVar80 = 0;
        do {
          pbVar2 = (byte *)(pcVar76 + uVar80);
          bVar4 = pbVar2[1];
          bVar5 = pbVar2[2];
          bVar6 = pbVar2[3];
          bVar7 = pbVar2[4];
          bVar8 = pbVar2[5];
          bVar9 = pbVar2[6];
          bVar10 = pbVar2[7];
          bVar11 = pbVar2[8];
          bVar12 = pbVar2[9];
          bVar13 = pbVar2[10];
          bVar14 = pbVar2[0xb];
          bVar15 = pbVar2[0xc];
          bVar16 = pbVar2[0xd];
          bVar17 = pbVar2[0xe];
          bVar18 = pbVar2[0xf];
          pbVar1 = (byte *)(pcVar76 + uVar80 + 0x10);
          bVar19 = *pbVar1;
          bVar20 = pbVar1[1];
          bVar21 = pbVar1[2];
          bVar22 = pbVar1[3];
          bVar23 = pbVar1[4];
          bVar24 = pbVar1[5];
          bVar25 = pbVar1[6];
          bVar26 = pbVar1[7];
          bVar27 = pbVar1[8];
          bVar28 = pbVar1[9];
          bVar29 = pbVar1[10];
          bVar30 = pbVar1[0xb];
          bVar31 = pbVar1[0xc];
          bVar32 = pbVar1[0xd];
          bVar33 = pbVar1[0xe];
          bVar34 = pbVar1[0xf];
          bVar95 = *pbVar2 + cVar74;
          bVar96 = bVar4 + cVar43;
          bVar97 = bVar5 + cVar44;
          bVar98 = bVar6 + cVar45;
          bVar99 = bVar7 + cVar46;
          bVar100 = bVar8 + cVar47;
          bVar101 = bVar9 + cVar48;
          bVar102 = bVar10 + cVar49;
          bVar103 = bVar11 + cVar50;
          bVar104 = bVar12 + cVar51;
          bVar105 = bVar13 + cVar52;
          bVar106 = bVar14 + cVar53;
          bVar107 = bVar15 + cVar54;
          bVar108 = bVar16 + cVar55;
          bVar109 = bVar17 + cVar56;
          bVar110 = bVar18 + cVar57;
          bVar111 = bVar19 + cVar74;
          bVar112 = bVar20 + cVar43;
          bVar113 = bVar21 + cVar44;
          bVar114 = bVar22 + cVar45;
          bVar115 = bVar23 + cVar46;
          bVar116 = bVar24 + cVar47;
          bVar117 = bVar25 + cVar48;
          bVar118 = bVar26 + cVar49;
          bVar119 = bVar27 + cVar50;
          bVar120 = bVar28 + cVar51;
          bVar121 = bVar29 + cVar52;
          bVar122 = bVar30 + cVar53;
          bVar123 = bVar31 + cVar54;
          bVar124 = bVar32 + cVar55;
          bVar125 = bVar33 + cVar56;
          bVar126 = bVar34 + cVar57;
          pbVar1 = (byte *)(pcVar76 + uVar80);
          *pbVar1 = -((byte)((bVar35 < bVar95) * bVar35 | (bVar35 >= bVar95) * bVar95) == bVar95) &
                    bVar58 | *pbVar2;
          pbVar1[1] = -((byte)((bVar36 < bVar96) * bVar36 | (bVar36 >= bVar96) * bVar96) == bVar96)
                      & bVar59 | bVar4;
          pbVar1[2] = -((byte)((bVar37 < bVar97) * bVar37 | (bVar37 >= bVar97) * bVar97) == bVar97)
                      & bVar60 | bVar5;
          pbVar1[3] = -((byte)((bVar38 < bVar98) * bVar38 | (bVar38 >= bVar98) * bVar98) == bVar98)
                      & bVar61 | bVar6;
          pbVar1[4] = -((byte)((bVar39 < bVar99) * bVar39 | (bVar39 >= bVar99) * bVar99) == bVar99)
                      & bVar62 | bVar7;
          pbVar1[5] = -((byte)((bVar40 < bVar100) * bVar40 | (bVar40 >= bVar100) * bVar100) ==
                       bVar100) & bVar63 | bVar8;
          pbVar1[6] = -((byte)((bVar41 < bVar101) * bVar41 | (bVar41 >= bVar101) * bVar101) ==
                       bVar101) & bVar64 | bVar9;
          pbVar1[7] = -((byte)((bVar42 < bVar102) * bVar42 | (bVar42 >= bVar102) * bVar102) ==
                       bVar102) & bVar65 | bVar10;
          pbVar1[8] = -((byte)((bVar86 < bVar103) * bVar86 | (bVar86 >= bVar103) * bVar103) ==
                       bVar103) & bVar66 | bVar11;
          pbVar1[9] = -((byte)((bVar88 < bVar104) * bVar88 | (bVar88 >= bVar104) * bVar104) ==
                       bVar104) & bVar67 | bVar12;
          pbVar1[10] = -((byte)((bVar89 < bVar105) * bVar89 | (bVar89 >= bVar105) * bVar105) ==
                        bVar105) & bVar68 | bVar13;
          pbVar1[0xb] = -((byte)((bVar90 < bVar106) * bVar90 | (bVar90 >= bVar106) * bVar106) ==
                         bVar106) & bVar69 | bVar14;
          pbVar1[0xc] = -((byte)((bVar91 < bVar107) * bVar91 | (bVar91 >= bVar107) * bVar107) ==
                         bVar107) & bVar70 | bVar15;
          pbVar1[0xd] = -((byte)((bVar92 < bVar108) * bVar92 | (bVar92 >= bVar108) * bVar108) ==
                         bVar108) & bVar71 | bVar16;
          pbVar1[0xe] = -((byte)((bVar93 < bVar109) * bVar93 | (bVar93 >= bVar109) * bVar109) ==
                         bVar109) & bVar72 | bVar17;
          pbVar1[0xf] = -((byte)((bVar94 < bVar110) * bVar94 | (bVar94 >= bVar110) * bVar110) ==
                         bVar110) & bVar73 | bVar18;
          pbVar1 = (byte *)(pcVar76 + uVar80 + 0x10);
          *pbVar1 = -((byte)((bVar35 < bVar111) * bVar35 | (bVar35 >= bVar111) * bVar111) == bVar111
                     ) & bVar58 | bVar19;
          pbVar1[1] = -((byte)((bVar36 < bVar112) * bVar36 | (bVar36 >= bVar112) * bVar112) ==
                       bVar112) & bVar59 | bVar20;
          pbVar1[2] = -((byte)((bVar37 < bVar113) * bVar37 | (bVar37 >= bVar113) * bVar113) ==
                       bVar113) & bVar60 | bVar21;
          pbVar1[3] = -((byte)((bVar38 < bVar114) * bVar38 | (bVar38 >= bVar114) * bVar114) ==
                       bVar114) & bVar61 | bVar22;
          pbVar1[4] = -((byte)((bVar39 < bVar115) * bVar39 | (bVar39 >= bVar115) * bVar115) ==
                       bVar115) & bVar62 | bVar23;
          pbVar1[5] = -((byte)((bVar40 < bVar116) * bVar40 | (bVar40 >= bVar116) * bVar116) ==
                       bVar116) & bVar63 | bVar24;
          pbVar1[6] = -((byte)((bVar41 < bVar117) * bVar41 | (bVar41 >= bVar117) * bVar117) ==
                       bVar117) & bVar64 | bVar25;
          pbVar1[7] = -((byte)((bVar42 < bVar118) * bVar42 | (bVar42 >= bVar118) * bVar118) ==
                       bVar118) & bVar65 | bVar26;
          pbVar1[8] = -((byte)((bVar86 < bVar119) * bVar86 | (bVar86 >= bVar119) * bVar119) ==
                       bVar119) & bVar66 | bVar27;
          pbVar1[9] = -((byte)((bVar88 < bVar120) * bVar88 | (bVar88 >= bVar120) * bVar120) ==
                       bVar120) & bVar67 | bVar28;
          pbVar1[10] = -((byte)((bVar89 < bVar121) * bVar89 | (bVar89 >= bVar121) * bVar121) ==
                        bVar121) & bVar68 | bVar29;
          pbVar1[0xb] = -((byte)((bVar90 < bVar122) * bVar90 | (bVar90 >= bVar122) * bVar122) ==
                         bVar122) & bVar69 | bVar30;
          pbVar1[0xc] = -((byte)((bVar91 < bVar123) * bVar91 | (bVar91 >= bVar123) * bVar123) ==
                         bVar123) & bVar70 | bVar31;
          pbVar1[0xd] = -((byte)((bVar92 < bVar124) * bVar92 | (bVar92 >= bVar124) * bVar124) ==
                         bVar124) & bVar71 | bVar32;
          pbVar1[0xe] = -((byte)((bVar93 < bVar125) * bVar93 | (bVar93 >= bVar125) * bVar125) ==
                         bVar125) & bVar72 | bVar33;
          pbVar1[0xf] = -((byte)((bVar94 < bVar126) * bVar94 | (bVar94 >= bVar126) * bVar126) ==
                         bVar126) & bVar73 | bVar34;
          uVar80 = uVar80 + 0x20;
        } while (uVar77 != uVar80);
        if (uVar81 != uVar77) {
          uVar80 = uVar77;
          if ((uVar81 & 0x18) != 0) goto LAB_005b8b0c;
          goto LAB_005b8b70;
        }
      }
      auVar127[0] = -(*pcVar76 == s_x_anthropic_billrnal_v1_accounts_00152ff0[0]);
      auVar127[1] = -(pcVar76[1] == s_x_anthropic_billrnal_v1_accounts_00152ff0[1]);
      auVar127[2] = -(pcVar76[2] == s_x_anthropic_billrnal_v1_accounts_00152ff0[2]);
      auVar127[3] = -(pcVar76[3] == s_x_anthropic_billrnal_v1_accounts_00152ff0[3]);
      auVar127[4] = -(pcVar76[4] == s_x_anthropic_billrnal_v1_accounts_00152ff0[4]);
      auVar127[5] = -(pcVar76[5] == s_x_anthropic_billrnal_v1_accounts_00152ff0[5]);
      auVar127[6] = -(pcVar76[6] == s_x_anthropic_billrnal_v1_accounts_00152ff0[6]);
      auVar127[7] = -(pcVar76[7] == s_x_anthropic_billrnal_v1_accounts_00152ff0[7]);
      auVar127[8] = -(pcVar76[8] == s_x_anthropic_billrnal_v1_accounts_00152ff0[8]);
      auVar127[9] = -(pcVar76[9] == s_x_anthropic_billrnal_v1_accounts_00152ff0[9]);
      auVar127[10] = -(pcVar76[10] == s_x_anthropic_billrnal_v1_accounts_00152ff0[10]);
      auVar127[0xb] = -(pcVar76[0xb] == s_x_anthropic_billrnal_v1_accounts_00152ff0[0xb]);
      auVar127[0xc] = -(pcVar76[0xc] == s_x_anthropic_billrnal_v1_accounts_00152ff0[0xc]);
      auVar127[0xd] = -(pcVar76[0xd] == s_x_anthropic_billrnal_v1_accounts_00152ff0[0xd]);
      auVar127[0xe] = -(pcVar76[0xe] == s_x_anthropic_billrnal_v1_accounts_00152ff0[0xe]);
      auVar127[0xf] = -(pcVar76[0xf] == s_x_anthropic_billrnal_v1_accounts_00152ff0[0xf]);
      auVar87[0] = -(pcVar76[0xb] == s__billing_header__001550e0[0]);
      auVar87[1] = -(pcVar76[0xc] == s__billing_header__001550e0[1]);
      auVar87[2] = -(pcVar76[0xd] == s__billing_header__001550e0[2]);
      auVar87[3] = -(pcVar76[0xe] == s__billing_header__001550e0[3]);
      auVar87[4] = -(pcVar76[0xf] == s__billing_header__001550e0[4]);
      auVar87[5] = -(pcVar76[0x10] == s__billing_header__001550e0[5]);
      auVar87[6] = -(pcVar76[0x11] == s__billing_header__001550e0[6]);
      auVar87[7] = -(pcVar76[0x12] == s__billing_header__001550e0[7]);
      auVar87[8] = -(pcVar76[0x13] == s__billing_header__001550e0[8]);
      auVar87[9] = -(pcVar76[0x14] == s__billing_header__001550e0[9]);
      auVar87[10] = -(pcVar76[0x15] == s__billing_header__001550e0[10]);
      auVar87[0xb] = -(pcVar76[0x16] == s__billing_header__001550e0[0xb]);
      auVar87[0xc] = -(pcVar76[0x17] == s__billing_header__001550e0[0xc]);
      auVar87[0xd] = -(pcVar76[0x18] == s__billing_header__001550e0[0xd]);
      auVar87[0xe] = -(pcVar76[0x19] == s__billing_header__001550e0[0xe]);
      auVar87[0xf] = -(pcVar76[0x1a] == s__billing_header__001550e0[0xf]);
      auVar87 = auVar87 & auVar127;
      if ((ushort)((ushort)(SUB161(auVar87 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar87 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar87 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar87 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar87 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar87 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar87 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar87 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar87 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar87 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar87 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar87 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar87 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar87 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar87 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar87[0xf] >> 7) << 0xf) != 0xffff) goto LAB_005b8bc6;
LAB_005b894f:
      (*(code *)PTR_free_00713af8)(pcVar76);
LAB_005b8958:
      local_a8 = local_a8 + 1;
    }
  } while (local_58._1_1_ == '\0');
  lVar82 = local_b8;
                    /* try { // try from 005b8c54 to 005b8c70 has its CatchHandler @ 005b8d44 */
  FUN_00242f90(&local_98,local_b8,lVar85,&DAT_0018d314,1);
  lVar83 = local_90;
  lVar85 = local_98;
  auVar127 = FUN_00212ad0(local_90,local_88);
  lVar78 = auVar127._8_8_;
  if (lVar78 < 0) {
    uVar84 = 0;
LAB_005b8c92:
                    /* try { // try from 005b8c92 to 005b8c99 has its CatchHandler @ 005b8d58 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar84,lVar78);
  }
  if (lVar78 == 0) {
    lVar75 = 1;
  }
  else {
    lVar75 = (*(code *)PTR_malloc_00713ae0)(lVar78);
    if (lVar75 == 0) {
      uVar84 = 1;
      goto LAB_005b8c92;
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar75,auVar127._0_8_,lVar78);
  }
  *local_50 = lVar78;
  local_50[1] = lVar75;
  local_50[2] = lVar78;
  local_50[3] = local_a8;
  if (lVar85 != 0) {
    (*(code *)PTR_free_00713af8)(lVar83);
  }
  if (local_c0 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar82);
  return;
}

