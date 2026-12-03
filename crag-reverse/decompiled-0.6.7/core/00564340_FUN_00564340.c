// FUN_00564340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00564340(ulong *param_1,undefined8 param_2,undefined8 param_3,byte *param_4,long param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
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
  uint uVar16;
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
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  undefined8 uVar55;
  char cVar56;
  char cVar57;
  char cVar58;
  char cVar59;
  char cVar60;
  char cVar61;
  char cVar62;
  char cVar63;
  undefined8 uVar64;
  undefined *puVar65;
  long lVar66;
  undefined8 **ppuVar67;
  ushort uVar68;
  int iVar69;
  ulong uVar70;
  ulong uVar71;
  ulong uVar72;
  undefined1 *puVar73;
  char *pcVar74;
  byte bVar75;
  uint uVar76;
  ulong uVar77;
  long lVar78;
  undefined8 ***pppuVar79;
  byte bVar80;
  byte *pbVar81;
  uint uVar82;
  undefined1 *puVar83;
  undefined8 **ppuVar84;
  byte bVar85;
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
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
  byte bVar127;
  byte bVar128;
  undefined1 auVar129 [16];
  undefined8 **local_f0;
  undefined1 *puStack_e8;
  undefined8 ***local_e0;
  undefined1 *local_d8;
  ulong uStack_d0;
  undefined8 **local_c8;
  undefined8 uStack_c0;
  undefined8 ***local_b8;
  undefined1 local_b0 [16];
  ulong local_a0;
  long local_98;
  ulong local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 ***pppuStack_50;
  ulong local_48;
  ulong uStack_40;
  ulong local_38;
  
  auVar129 = FUN_00212ad0(param_2,param_3);
  uVar77 = auVar129._8_8_;
  if (uVar77 == 0) {
    pcVar74 = (char *)(*(code *)PTR_malloc_00713ae0)(0x1e);
    uVar55 = s_imeType_is_empty_001727d4._8_8_;
    if (pcVar74 == (char *)0x0) {
                    /* try { // try from 00564523 to 00564531 has its CatchHandler @ 00564c38 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x1e);
    }
    *(ulong *)(pcVar74 + 0xe) =
         CONCAT62(s_imeType_is_empty_001727d4._2_6_,s_imeType_is_empty_001727d4._0_2_);
    *(undefined8 *)(pcVar74 + 0x16) = uVar55;
    uVar55 = CONCAT26(s_imeType_is_empty_001727d4._0_2_,s_Inline_media_m_001727c6._8_6_);
    *(undefined8 *)pcVar74 = s_Inline_media_m_001727c6._0_8_;
    *(undefined8 *)(pcVar74 + 8) = uVar55;
    param_1[1] = (ulong)&DAT_0016c8b5;
    param_1[2] = 0xd;
    param_1[3] = 0x1e;
    param_1[4] = (ulong)pcVar74;
    param_1[5] = 0x1e;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  local_80 = param_2;
  uVar70 = (*(code *)PTR_malloc_00713ae0)(uVar77);
  if (uVar70 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar77);
  }
  (*(code *)PTR_memcpy_00713ae8)(uVar70,auVar129._0_8_,uVar77);
  bVar89 = UNK_001559ef;
  bVar38 = UNK_001559ee;
  bVar37 = UNK_001559ed;
  bVar36 = UNK_001559ec;
  bVar35 = UNK_001559eb;
  bVar34 = UNK_001559ea;
  bVar33 = UNK_001559e9;
  bVar32 = UNK_001559e8;
  bVar6 = UNK_001559e7;
  bVar5 = UNK_001559e6;
  bVar4 = UNK_001559e5;
  bVar3 = UNK_001559e4;
  bVar2 = UNK_001559e3;
  bVar80 = UNK_001559e2;
  bVar75 = UNK_001559e1;
  bVar85 = DAT_001559e0;
  auVar86 = _DAT_00154db0;
  auVar129 = _DAT_00153aa0;
  if (uVar77 < 8) {
    uVar71 = 0;
LAB_00564537:
    do {
      *(byte *)(uVar70 + uVar71) =
           ((byte)(*(byte *)(uVar70 + uVar71) + 0xbf) < 0x1a) << 5 | *(byte *)(uVar70 + uVar71);
      uVar71 = uVar71 + 1;
LAB_0056454f:
    } while (uVar77 != uVar71);
  }
  else {
    if (uVar77 < 0x20) {
      uVar72 = 0;
LAB_005644ba:
      cVar63 = s__001556f0[7];
      cVar62 = s__001556f0[6];
      cVar61 = s__001556f0[5];
      cVar60 = s__001556f0[4];
      cVar59 = s__001556f0[3];
      cVar58 = s__001556f0[2];
      cVar57 = s__001556f0[1];
      cVar56 = s__001556f0[0];
      auVar86 = _DAT_001550a0;
      auVar129 = _DAT_00154f10;
      uVar71 = uVar77 & 0xfffffffffffffff8;
      do {
        pbVar81 = (byte *)(uVar70 + uVar72);
        bVar32 = pbVar81[1];
        bVar33 = pbVar81[2];
        bVar34 = pbVar81[3];
        bVar35 = pbVar81[4];
        bVar36 = pbVar81[5];
        bVar37 = pbVar81[6];
        bVar38 = pbVar81[7];
        bVar89 = *pbVar81 + auVar86[0];
        bVar90 = bVar32 + auVar86[1];
        bVar91 = bVar33 + auVar86[2];
        bVar92 = bVar34 + auVar86[3];
        bVar93 = bVar35 + auVar86[4];
        bVar94 = bVar36 + auVar86[5];
        bVar95 = bVar37 + auVar86[6];
        bVar96 = bVar38 + auVar86[7];
        bVar85 = auVar129[0];
        bVar75 = auVar129[1];
        bVar80 = auVar129[2];
        bVar2 = auVar129[3];
        bVar3 = auVar129[4];
        bVar4 = auVar129[5];
        bVar5 = auVar129[6];
        bVar6 = auVar129[7];
        pbVar1 = (byte *)(uVar70 + uVar72);
        *pbVar1 = ~-((byte)((bVar89 < bVar85) * bVar85 | (bVar89 >= bVar85) * bVar89) == bVar89) &
                  cVar56 | *pbVar81;
        pbVar1[1] = ~-((byte)((bVar90 < bVar75) * bVar75 | (bVar90 >= bVar75) * bVar90) == bVar90) &
                    cVar57 | bVar32;
        pbVar1[2] = ~-((byte)((bVar91 < bVar80) * bVar80 | (bVar91 >= bVar80) * bVar91) == bVar91) &
                    cVar58 | bVar33;
        pbVar1[3] = ~-((byte)((bVar92 < bVar2) * bVar2 | (bVar92 >= bVar2) * bVar92) == bVar92) &
                    cVar59 | bVar34;
        pbVar1[4] = ~-((byte)((bVar93 < bVar3) * bVar3 | (bVar93 >= bVar3) * bVar93) == bVar93) &
                    cVar60 | bVar35;
        pbVar1[5] = ~-((byte)((bVar94 < bVar4) * bVar4 | (bVar94 >= bVar4) * bVar94) == bVar94) &
                    cVar61 | bVar36;
        pbVar1[6] = ~-((byte)((bVar95 < bVar5) * bVar5 | (bVar95 >= bVar5) * bVar95) == bVar95) &
                    cVar62 | bVar37;
        pbVar1[7] = ~-((byte)((bVar96 < bVar6) * bVar6 | (bVar96 >= bVar6) * bVar96) == bVar96) &
                    cVar63 | bVar38;
        uVar72 = uVar72 + 8;
        if (uVar71 == uVar72) goto LAB_0056454f;
      } while( true );
    }
    uVar71 = uVar77 & 0xffffffffffffffe0;
    uVar72 = 0;
    do {
      pbVar81 = (byte *)(uVar70 + uVar72);
      bVar17 = pbVar81[1];
      bVar18 = pbVar81[2];
      bVar19 = pbVar81[3];
      bVar20 = pbVar81[4];
      bVar21 = pbVar81[5];
      bVar22 = pbVar81[6];
      bVar23 = pbVar81[7];
      bVar24 = pbVar81[8];
      bVar25 = pbVar81[9];
      bVar26 = pbVar81[10];
      bVar27 = pbVar81[0xb];
      bVar28 = pbVar81[0xc];
      bVar29 = pbVar81[0xd];
      bVar30 = pbVar81[0xe];
      bVar31 = pbVar81[0xf];
      pbVar1 = (byte *)(uVar70 + 0x10 + uVar72);
      bVar39 = *pbVar1;
      bVar40 = pbVar1[1];
      bVar41 = pbVar1[2];
      bVar42 = pbVar1[3];
      bVar43 = pbVar1[4];
      bVar44 = pbVar1[5];
      bVar45 = pbVar1[6];
      bVar46 = pbVar1[7];
      bVar47 = pbVar1[8];
      bVar48 = pbVar1[9];
      bVar49 = pbVar1[10];
      bVar50 = pbVar1[0xb];
      bVar51 = pbVar1[0xc];
      bVar52 = pbVar1[0xd];
      bVar53 = pbVar1[0xe];
      bVar54 = pbVar1[0xf];
      bVar97 = *pbVar81 + auVar86[0];
      bVar98 = bVar17 + auVar86[1];
      bVar99 = bVar18 + auVar86[2];
      bVar100 = bVar19 + auVar86[3];
      bVar101 = bVar20 + auVar86[4];
      bVar102 = bVar21 + auVar86[5];
      bVar103 = bVar22 + auVar86[6];
      bVar104 = bVar23 + auVar86[7];
      bVar105 = bVar24 + auVar86[8];
      bVar106 = bVar25 + auVar86[9];
      bVar107 = bVar26 + auVar86[10];
      bVar108 = bVar27 + auVar86[0xb];
      bVar109 = bVar28 + auVar86[0xc];
      bVar110 = bVar29 + auVar86[0xd];
      bVar111 = bVar30 + auVar86[0xe];
      bVar112 = bVar31 + auVar86[0xf];
      bVar113 = bVar39 + auVar86[0];
      bVar114 = bVar40 + auVar86[1];
      bVar115 = bVar41 + auVar86[2];
      bVar116 = bVar42 + auVar86[3];
      bVar117 = bVar43 + auVar86[4];
      bVar118 = bVar44 + auVar86[5];
      bVar119 = bVar45 + auVar86[6];
      bVar120 = bVar46 + auVar86[7];
      bVar121 = bVar47 + auVar86[8];
      bVar122 = bVar48 + auVar86[9];
      bVar123 = bVar49 + auVar86[10];
      bVar124 = bVar50 + auVar86[0xb];
      bVar125 = bVar51 + auVar86[0xc];
      bVar126 = bVar52 + auVar86[0xd];
      bVar127 = bVar53 + auVar86[0xe];
      bVar128 = bVar54 + auVar86[0xf];
      bVar90 = auVar129[0];
      bVar91 = auVar129[1];
      bVar92 = auVar129[2];
      bVar93 = auVar129[3];
      bVar94 = auVar129[4];
      bVar95 = auVar129[5];
      bVar96 = auVar129[6];
      bVar7 = auVar129[7];
      bVar8 = auVar129[8];
      bVar9 = auVar129[9];
      bVar10 = auVar129[10];
      bVar11 = auVar129[0xb];
      bVar12 = auVar129[0xc];
      bVar13 = auVar129[0xd];
      bVar14 = auVar129[0xe];
      bVar15 = auVar129[0xf];
      pbVar1 = (byte *)(uVar70 + uVar72);
      *pbVar1 = -((byte)((bVar90 < bVar97) * bVar90 | (bVar90 >= bVar97) * bVar97) == bVar97) &
                bVar85 | *pbVar81;
      pbVar1[1] = -((byte)((bVar91 < bVar98) * bVar91 | (bVar91 >= bVar98) * bVar98) == bVar98) &
                  bVar75 | bVar17;
      pbVar1[2] = -((byte)((bVar92 < bVar99) * bVar92 | (bVar92 >= bVar99) * bVar99) == bVar99) &
                  bVar80 | bVar18;
      pbVar1[3] = -((byte)((bVar93 < bVar100) * bVar93 | (bVar93 >= bVar100) * bVar100) == bVar100)
                  & bVar2 | bVar19;
      pbVar1[4] = -((byte)((bVar94 < bVar101) * bVar94 | (bVar94 >= bVar101) * bVar101) == bVar101)
                  & bVar3 | bVar20;
      pbVar1[5] = -((byte)((bVar95 < bVar102) * bVar95 | (bVar95 >= bVar102) * bVar102) == bVar102)
                  & bVar4 | bVar21;
      pbVar1[6] = -((byte)((bVar96 < bVar103) * bVar96 | (bVar96 >= bVar103) * bVar103) == bVar103)
                  & bVar5 | bVar22;
      pbVar1[7] = -((byte)((bVar7 < bVar104) * bVar7 | (bVar7 >= bVar104) * bVar104) == bVar104) &
                  bVar6 | bVar23;
      pbVar1[8] = -((byte)((bVar8 < bVar105) * bVar8 | (bVar8 >= bVar105) * bVar105) == bVar105) &
                  bVar32 | bVar24;
      pbVar1[9] = -((byte)((bVar9 < bVar106) * bVar9 | (bVar9 >= bVar106) * bVar106) == bVar106) &
                  bVar33 | bVar25;
      pbVar1[10] = -((byte)((bVar10 < bVar107) * bVar10 | (bVar10 >= bVar107) * bVar107) == bVar107)
                   & bVar34 | bVar26;
      pbVar1[0xb] = -((byte)((bVar11 < bVar108) * bVar11 | (bVar11 >= bVar108) * bVar108) == bVar108
                     ) & bVar35 | bVar27;
      pbVar1[0xc] = -((byte)((bVar12 < bVar109) * bVar12 | (bVar12 >= bVar109) * bVar109) == bVar109
                     ) & bVar36 | bVar28;
      pbVar1[0xd] = -((byte)((bVar13 < bVar110) * bVar13 | (bVar13 >= bVar110) * bVar110) == bVar110
                     ) & bVar37 | bVar29;
      pbVar1[0xe] = -((byte)((bVar14 < bVar111) * bVar14 | (bVar14 >= bVar111) * bVar111) == bVar111
                     ) & bVar38 | bVar30;
      pbVar1[0xf] = -((byte)((bVar15 < bVar112) * bVar15 | (bVar15 >= bVar112) * bVar112) == bVar112
                     ) & bVar89 | bVar31;
      pbVar81 = (byte *)(uVar70 + 0x10 + uVar72);
      *pbVar81 = -((byte)((bVar90 < bVar113) * bVar90 | (bVar90 >= bVar113) * bVar113) == bVar113) &
                 bVar85 | bVar39;
      pbVar81[1] = -((byte)((bVar91 < bVar114) * bVar91 | (bVar91 >= bVar114) * bVar114) == bVar114)
                   & bVar75 | bVar40;
      pbVar81[2] = -((byte)((bVar92 < bVar115) * bVar92 | (bVar92 >= bVar115) * bVar115) == bVar115)
                   & bVar80 | bVar41;
      pbVar81[3] = -((byte)((bVar93 < bVar116) * bVar93 | (bVar93 >= bVar116) * bVar116) == bVar116)
                   & bVar2 | bVar42;
      pbVar81[4] = -((byte)((bVar94 < bVar117) * bVar94 | (bVar94 >= bVar117) * bVar117) == bVar117)
                   & bVar3 | bVar43;
      pbVar81[5] = -((byte)((bVar95 < bVar118) * bVar95 | (bVar95 >= bVar118) * bVar118) == bVar118)
                   & bVar4 | bVar44;
      pbVar81[6] = -((byte)((bVar96 < bVar119) * bVar96 | (bVar96 >= bVar119) * bVar119) == bVar119)
                   & bVar5 | bVar45;
      pbVar81[7] = -((byte)((bVar7 < bVar120) * bVar7 | (bVar7 >= bVar120) * bVar120) == bVar120) &
                   bVar6 | bVar46;
      pbVar81[8] = -((byte)((bVar8 < bVar121) * bVar8 | (bVar8 >= bVar121) * bVar121) == bVar121) &
                   bVar32 | bVar47;
      pbVar81[9] = -((byte)((bVar9 < bVar122) * bVar9 | (bVar9 >= bVar122) * bVar122) == bVar122) &
                   bVar33 | bVar48;
      pbVar81[10] = -((byte)((bVar10 < bVar123) * bVar10 | (bVar10 >= bVar123) * bVar123) == bVar123
                     ) & bVar34 | bVar49;
      pbVar81[0xb] = -((byte)((bVar11 < bVar124) * bVar11 | (bVar11 >= bVar124) * bVar124) ==
                      bVar124) & bVar35 | bVar50;
      pbVar81[0xc] = -((byte)((bVar12 < bVar125) * bVar12 | (bVar12 >= bVar125) * bVar125) ==
                      bVar125) & bVar36 | bVar51;
      pbVar81[0xd] = -((byte)((bVar13 < bVar126) * bVar13 | (bVar13 >= bVar126) * bVar126) ==
                      bVar126) & bVar37 | bVar52;
      pbVar81[0xe] = -((byte)((bVar14 < bVar127) * bVar14 | (bVar14 >= bVar127) * bVar127) ==
                      bVar127) & bVar38 | bVar53;
      pbVar81[0xf] = -((byte)((bVar15 < bVar128) * bVar15 | (bVar15 >= bVar128) * bVar128) ==
                      bVar128) & bVar89 | bVar54;
      uVar72 = uVar72 + 0x20;
    } while (uVar71 != uVar72);
    if (uVar77 != uVar71) {
      uVar72 = uVar71;
      if ((uVar77 & 0x18) != 0) goto LAB_005644ba;
      goto LAB_00564537;
    }
  }
  if (DAT_007153c0 != 0) {
                    /* try { // try from 00564bae to 00564bb2 has its CatchHandler @ 00564c38 */
    FUN_0021a45a();
  }
  (*(code *)PTR_FUN_00713d10)(uVar70,uVar77);
  if (DAT_00715358 != 0) {
    local_88 = param_3;
    uVar72 = FUN_0032d3b0(DAT_00715360,DAT_00715368,uVar70,uVar77);
    lVar66 = DAT_00715340;
    puVar65 = PTR_bcmp_00713b08;
    bVar85 = (byte)(uVar72 >> 0x39);
    auVar129 = ZEXT216(CONCAT11(bVar85,bVar85));
    auVar86 = pshuflw(auVar129,auVar129,0);
    auVar129._0_8_ = auVar86._0_8_;
    auVar129._8_4_ = auVar86._0_4_;
    auVar129._12_4_ = auVar86._4_4_;
    lVar78 = 0;
    uVar71 = DAT_00715348;
    while( true ) {
      uVar72 = uVar72 & uVar71;
      auVar86 = *(undefined1 (*) [16])(lVar66 + uVar72);
      auVar87[0] = -(auVar86[0] == auVar129[0]);
      auVar87[1] = -(auVar86[1] == auVar129[1]);
      auVar87[2] = -(auVar86[2] == auVar129[2]);
      auVar87[3] = -(auVar86[3] == auVar129[3]);
      auVar87[4] = -(auVar86[4] == auVar129[4]);
      auVar87[5] = -(auVar86[5] == auVar129[5]);
      auVar87[6] = -(auVar86[6] == auVar129[6]);
      auVar87[7] = -(auVar86[7] == auVar129[7]);
      auVar87[8] = -(auVar86[8] == auVar129[8]);
      auVar87[9] = -(auVar86[9] == auVar129[9]);
      auVar87[10] = -(auVar86[10] == auVar129[10]);
      auVar87[0xb] = -(auVar86[0xb] == auVar129[0xb]);
      auVar87[0xc] = -(auVar86[0xc] == auVar129[0xc]);
      auVar87[0xd] = -(auVar86[0xd] == auVar129[0xd]);
      auVar87[0xe] = -(auVar86[0xe] == auVar129[0xe]);
      auVar87[0xf] = -(auVar86[0xf] == auVar129[0xf]);
      uVar68 = (ushort)(SUB161(auVar87 >> 7,0) & 1) | (ushort)(SUB161(auVar87 >> 0xf,0) & 1) << 1 |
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
               (ushort)(SUB161(auVar87 >> 0x77,0) & 1) << 0xe | (ushort)(auVar87[0xf] >> 7) << 0xf;
      uVar82 = (uint)uVar68;
      if (uVar68 != 0) {
        local_a0 = uVar71;
        local_98 = lVar78;
        local_90 = uVar72;
        local_78 = auVar86;
        local_68 = auVar129;
        do {
          uVar76 = 0;
          for (uVar16 = uVar82; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
            uVar76 = uVar76 + 1;
          }
          uVar72 = uVar76 + local_90 & local_a0;
          if ((uVar77 == *(ulong *)(lVar66 + -8 + uVar72 * -0x18)) &&
             (iVar69 = (*(code *)puVar65)(uVar70,*(undefined8 *)(lVar66 + uVar72 * -0x18 + -0x10),
                                          uVar77), iVar69 == 0)) {
            local_f0 = (undefined8 **)0x0;
            puStack_e8 = (undefined1 *)0x1;
            local_e0 = (undefined8 ***)0x0;
            if (param_5 == 0) goto LAB_00564a2e;
            pbVar81 = param_4 + param_5;
            puVar73 = (undefined1 *)0x1;
            pppuVar79 = (undefined8 ***)0x0;
            goto LAB_005647f9;
          }
          uVar68 = (ushort)(uVar82 - 1) & (ushort)uVar82;
          uVar82 = CONCAT22((short)(uVar82 - 1 >> 0x10),uVar68);
          uVar72 = local_90;
          lVar78 = local_98;
          uVar71 = local_a0;
          auVar129 = local_68;
          auVar86 = local_78;
        } while (uVar68 != 0);
      }
      auVar88[0] = -(auVar86[0] == -1);
      auVar88[1] = -(auVar86[1] == -1);
      auVar88[2] = -(auVar86[2] == -1);
      auVar88[3] = -(auVar86[3] == -1);
      auVar88[4] = -(auVar86[4] == -1);
      auVar88[5] = -(auVar86[5] == -1);
      auVar88[6] = -(auVar86[6] == -1);
      auVar88[7] = -(auVar86[7] == -1);
      auVar88[8] = -(auVar86[8] == -1);
      auVar88[9] = -(auVar86[9] == -1);
      auVar88[10] = -(auVar86[10] == -1);
      auVar88[0xb] = -(auVar86[0xb] == -1);
      auVar88[0xc] = -(auVar86[0xc] == -1);
      auVar88[0xd] = -(auVar86[0xd] == -1);
      auVar88[0xe] = -(auVar86[0xe] == -1);
      auVar88[0xf] = -(auVar86[0xf] == -1);
      param_3 = local_88;
      if ((((((((((((((((SUB161(auVar88 >> 7,0) & 1) != 0 || (SUB161(auVar88 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar88 >> 0x17,0) & 1) != 0) || (SUB161(auVar88 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar88 >> 0x27,0) & 1) != 0) || (SUB161(auVar88 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar88 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar88 >> 0x3f,0) & 1) != 0) || (SUB161(auVar88 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar88 >> 0x4f,0) & 1) != 0) || (SUB161(auVar88 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar88 >> 0x5f,0) & 1) != 0) || (SUB161(auVar88 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar88 >> 0x6f,0) & 1) != 0) || (SUB161(auVar88 >> 0x77,0) & 1) != 0) ||
          auVar88[0xf] < '\0') break;
      uVar72 = uVar72 + lVar78 + 0x10;
      lVar78 = lVar78 + 0x10;
    }
  }
  local_b0 = FUN_00212ad0(local_80,param_3);
                    /* try { // try from 005646c0 to 005646d6 has its CatchHandler @ 00564c38 */
  FUN_00242c80(&local_f0,DAT_007152d0,DAT_007152d8,", ",2);
  local_b8 = local_e0;
  local_c8 = local_f0;
  uStack_c0 = puStack_e8;
  local_f0 = (undefined8 **)local_b0;
  puStack_e8 = &LAB_0062ad60;
  local_e0 = &local_c8;
  local_d8 = &LAB_0064aec0;
                    /* try { // try from 00564719 to 00564731 has its CatchHandler @ 00564c1e */
  FUN_00651c70(&local_48,&DAT_00163aeb,&local_f0);
  if (local_c8 != (undefined8 **)0x0) {
    (*(code *)PTR_free_00713af8)(uStack_c0);
  }
  param_1[5] = local_38;
  param_1[3] = local_48;
  param_1[4] = uStack_40;
  param_1[1] = (ulong)"unsupported_media_type";
  param_1[2] = 0x16;
  *param_1 = 0xffffffffffffffff;
  goto LAB_00564a9f;
LAB_005647f9:
  do {
    bVar85 = *param_4;
    uVar82 = (uint)bVar85;
    if ((char)bVar85 < '\0') {
      pbVar1 = param_4 + 1;
      if (bVar85 < 0xe0) {
        param_4 = param_4 + 2;
        uVar82 = (uVar82 & 0x1f) << 6 | *pbVar1 & 0x3f;
        goto joined_r0x00564867;
      }
      uVar76 = param_4[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
      if (0xef < bVar85) {
        pbVar1 = param_4 + 3;
        param_4 = param_4 + 4;
        uVar82 = *pbVar1 & 0x3f | uVar76 << 6 | (uVar82 & 7) << 0x12;
        goto joined_r0x00564867;
      }
      param_4 = param_4 + 3;
      uVar82 = uVar76 | (uVar82 & 0x1f) << 0xc;
      if (uVar82 < 0x21) goto LAB_005648a0;
LAB_005648ad:
      uVar72 = 1;
      if ((0x7f < uVar82) && (uVar72 = 2, 0x7ff < uVar82)) {
        uVar72 = 4 - (ulong)(uVar82 < 0x10000);
      }
      if ((ulong)((long)local_f0 - (long)pppuVar79) < uVar72) {
                    /* try { // try from 00564971 to 00564986 has its CatchHandler @ 00564bda */
        FUN_002ca600(&local_f0,pppuVar79,uVar72,1,1);
        puVar73 = puStack_e8;
        if (0x7f < uVar82) goto LAB_005648fa;
LAB_005647cd:
        puVar73[(long)pppuVar79] = (byte)uVar82;
      }
      else {
        if (uVar82 < 0x80) goto LAB_005647cd;
LAB_005648fa:
        bVar75 = (byte)uVar82 & 0x3f | 0x80;
        bVar85 = (byte)(uVar82 >> 6);
        if (uVar82 < 0x800) {
          puVar73[(long)pppuVar79] = bVar85 | 0xc0;
          (puVar73 + 1)[(long)pppuVar79] = bVar75;
        }
        else {
          bVar85 = bVar85 & 0x3f | 0x80;
          bVar80 = (byte)(uVar82 >> 0xc);
          if (uVar82 < 0x10000) {
            puVar73[(long)pppuVar79] = bVar80 | 0xe0;
            (puVar73 + 1)[(long)pppuVar79] = bVar85;
            (puVar73 + 2)[(long)pppuVar79] = bVar75;
          }
          else {
            puVar73[(long)pppuVar79] = (byte)(uVar82 >> 0x12) | 0xf0;
            (puVar73 + 1)[(long)pppuVar79] = bVar80 & 0x3f | 0x80;
            (puVar73 + 2)[(long)pppuVar79] = bVar85;
            (puVar73 + 3)[(long)pppuVar79] = bVar75;
          }
        }
      }
      pppuVar79 = (undefined8 ***)((long)pppuVar79 + uVar72);
      local_e0 = pppuVar79;
    }
    else {
      param_4 = param_4 + 1;
joined_r0x00564867:
      if (0x20 < uVar82) goto LAB_005648ad;
LAB_005648a0:
      if ((0x100003600U >> ((ulong)uVar82 & 0x3f) & 1) == 0) goto LAB_005648ad;
    }
    puVar83 = puStack_e8;
    ppuVar84 = local_f0;
  } while (param_4 != pbVar81);
  if (pppuVar79 == (undefined8 ***)0x0) {
LAB_00564a2e:
    puVar83 = puStack_e8;
    ppuVar84 = local_f0;
    pcVar74 = (char *)(*(code *)PTR_malloc_00713ae0)(0x24);
    uVar55 = s_e64_payload_is_empty_001727f4._8_8_;
    if (pcVar74 == (char *)0x0) {
                    /* try { // try from 00564bb8 to 00564bc6 has its CatchHandler @ 00564c09 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x24);
    }
    *(undefined8 *)(pcVar74 + 0x10) = s_e64_payload_is_empty_001727f4._0_8_;
    *(undefined8 *)(pcVar74 + 0x18) = uVar55;
    uVar55 = s_Inline_image_bas_001727e4._8_8_;
    *(undefined8 *)pcVar74 = s_Inline_image_bas_001727e4._0_8_;
    *(undefined8 *)(pcVar74 + 8) = uVar55;
    pcVar74[0x20] = 'm';
    pcVar74[0x21] = 'p';
    pcVar74[0x22] = 't';
    pcVar74[0x23] = 'y';
    param_1[1] = (ulong)&DAT_0016c8b5;
    param_1[2] = 0xd;
    param_1[3] = 0x24;
    param_1[4] = (ulong)pcVar74;
    param_1[5] = 0x24;
LAB_00564a8a:
    *param_1 = 0xffffffffffffffff;
  }
  else {
                    /* try { // try from 005649b2 to 00564afa has its CatchHandler @ 00564c09 */
    FUN_002cad10(&local_c8,&DAT_0016d145,puStack_e8,pppuVar79);
    uVar55 = uStack_c0;
    ppuVar67 = local_c8;
    if (local_c8 == (undefined8 **)0xffffffffffffffff) {
      local_58 = uStack_c0;
      pppuStack_50 = local_b8;
      local_b0._0_8_ = &local_58;
      local_b0._8_8_ = &LAB_006559d0;
      FUN_00651c70(&local_e0,&DAT_00162d87,local_b0);
      param_1[4] = (ulong)local_d8;
      param_1[5] = uStack_d0;
      param_1[1] = (ulong)&DAT_0016c8b5;
      param_1[2] = 0xd;
      param_1[3] = (ulong)local_e0;
      goto LAB_00564a8a;
    }
    if (local_b8 != (undefined8 ***)0x0) {
      *param_1 = uVar77;
      param_1[1] = uVar70;
      param_1[2] = uVar77;
      param_1[3] = (ulong)ppuVar84;
      param_1[4] = (ulong)puVar83;
      param_1[5] = (ulong)pppuVar79;
      if (local_c8 == (undefined8 **)0x0) {
        return;
      }
      (*(code *)PTR_free_00713af8)();
      return;
    }
    pcVar74 = (char *)(*(code *)PTR_malloc_00713ae0)(0x25);
    uVar64 = s_mage_payload_is_empty_00172818._8_8_;
    if (pcVar74 == (char *)0x0) {
                    /* try { // try from 00564bc9 to 00564bd7 has its CatchHandler @ 00564bf4 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x25);
    }
    *(undefined8 *)(pcVar74 + 0x10) = s_mage_payload_is_empty_00172818._0_8_;
    *(undefined8 *)(pcVar74 + 0x18) = uVar64;
    uVar64 = s_Decoded_inline_i_00172808._8_8_;
    *(undefined8 *)pcVar74 = s_Decoded_inline_i_00172808._0_8_;
    *(undefined8 *)(pcVar74 + 8) = uVar64;
    pcVar74[0x1d] = 'i';
    pcVar74[0x1e] = 's';
    pcVar74[0x1f] = ' ';
    pcVar74[0x20] = 'e';
    pcVar74[0x21] = 'm';
    pcVar74[0x22] = 'p';
    pcVar74[0x23] = 't';
    pcVar74[0x24] = 'y';
    param_1[1] = (ulong)&DAT_0016c8b5;
    param_1[2] = 0xd;
    param_1[3] = 0x25;
    param_1[4] = (ulong)pcVar74;
    param_1[5] = 0x25;
    *param_1 = 0xffffffffffffffff;
    if (ppuVar67 != (undefined8 **)0x0) {
      (*(code *)PTR_free_00713af8)(uVar55);
    }
  }
  if (ppuVar84 != (undefined8 **)0x0) {
    (*(code *)PTR_free_00713af8)(puVar83);
  }
LAB_00564a9f:
  (*(code *)PTR_free_00713af8)(uVar70);
  return;
}

