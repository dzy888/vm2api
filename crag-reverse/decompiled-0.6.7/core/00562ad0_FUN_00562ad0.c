// FUN_00562ad0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00562ad0(long param_1,long param_2)

{
  byte *pbVar1;
  byte *pbVar2;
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
  byte bVar16;
  byte bVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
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
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  char cVar59;
  char cVar60;
  char cVar61;
  char cVar62;
  char cVar63;
  char cVar64;
  char cVar65;
  char cVar66;
  ushort uVar67;
  int iVar68;
  long *plVar69;
  ulong uVar70;
  ulong uVar71;
  ulong uVar72;
  ulong uVar73;
  long lVar74;
  undefined *puVar75;
  long lVar76;
  uint uVar77;
  long lVar78;
  byte bVar79;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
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
  undefined1 auVar123 [16];
  long local_a0;
  long local_98;
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined2 local_70;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  int local_48 [6];
  
  if (DAT_007153c0 != 0) {
    FUN_0021a45a();
  }
  local_90 = 0;
  local_80 = 0x3b0000003b;
  local_78 = 1;
  local_70 = 1;
  local_a0 = param_1;
  local_98 = param_2;
  local_88 = param_2;
  FUN_006367b0(local_48,&local_a0);
  if (local_48[0] != 1) {
    if ((local_70._1_1_ == '\0') && ((param_2 != 0 | (byte)local_70) == 1)) {
      param_1 = local_a0;
    }
    else {
      param_1 = 0;
    }
  }
  lVar76 = 1;
  if (param_1 != 0) {
    lVar76 = param_1;
  }
  auVar123 = FUN_00212ad0(lVar76);
  uVar73 = auVar123._8_8_;
  if (uVar73 == 0) {
    uVar72 = 0;
    goto LAB_00562eb9;
  }
  plVar69 = (long *)(*(code *)PTR_malloc_00713ae0)(uVar73);
  if (plVar69 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar73);
  }
  (*(code *)PTR_memcpy_00713ae8)(plVar69,auVar123._0_8_,uVar73);
  bVar83 = UNK_001559ef;
  bVar42 = UNK_001559ee;
  bVar41 = UNK_001559ed;
  bVar40 = UNK_001559ec;
  bVar39 = UNK_001559eb;
  bVar38 = UNK_001559ea;
  bVar37 = UNK_001559e9;
  bVar36 = UNK_001559e8;
  bVar9 = UNK_001559e7;
  bVar8 = UNK_001559e6;
  bVar7 = UNK_001559e5;
  bVar6 = UNK_001559e4;
  bVar5 = UNK_001559e3;
  bVar4 = UNK_001559e2;
  bVar3 = UNK_001559e1;
  bVar79 = DAT_001559e0;
  auVar80 = _DAT_00154db0;
  auVar123 = _DAT_00153aa0;
  if (uVar73 < 8) {
    uVar70 = 0;
LAB_00562cfe:
    do {
      *(byte *)((long)plVar69 + uVar70) =
           ((byte)(*(byte *)((long)plVar69 + uVar70) + 0xbf) < 0x1a) << 5 |
           *(byte *)((long)plVar69 + uVar70);
      uVar70 = uVar70 + 1;
LAB_00562d16:
    } while (uVar73 != uVar70);
  }
  else {
    if (uVar73 < 0x20) {
      uVar72 = 0;
LAB_00562c86:
      cVar66 = s__001556f0[7];
      cVar65 = s__001556f0[6];
      cVar64 = s__001556f0[5];
      cVar63 = s__001556f0[4];
      cVar62 = s__001556f0[3];
      cVar61 = s__001556f0[2];
      cVar60 = s__001556f0[1];
      cVar59 = s__001556f0[0];
      auVar80 = _DAT_001550a0;
      auVar123 = _DAT_00154f10;
      uVar70 = uVar73 & 0xfffffffffffffff8;
      do {
        pbVar1 = (byte *)((long)plVar69 + uVar72);
        bVar36 = pbVar1[1];
        bVar37 = pbVar1[2];
        bVar38 = pbVar1[3];
        bVar39 = pbVar1[4];
        bVar40 = pbVar1[5];
        bVar41 = pbVar1[6];
        bVar42 = pbVar1[7];
        bVar83 = *pbVar1 + auVar80[0];
        bVar84 = bVar36 + auVar80[1];
        bVar85 = bVar37 + auVar80[2];
        bVar86 = bVar38 + auVar80[3];
        bVar87 = bVar39 + auVar80[4];
        bVar88 = bVar40 + auVar80[5];
        bVar89 = bVar41 + auVar80[6];
        bVar90 = bVar42 + auVar80[7];
        bVar79 = auVar123[0];
        bVar3 = auVar123[1];
        bVar4 = auVar123[2];
        bVar5 = auVar123[3];
        bVar6 = auVar123[4];
        bVar7 = auVar123[5];
        bVar8 = auVar123[6];
        bVar9 = auVar123[7];
        pbVar2 = (byte *)((long)plVar69 + uVar72);
        *pbVar2 = ~-((byte)((bVar83 < bVar79) * bVar79 | (bVar83 >= bVar79) * bVar83) == bVar83) &
                  cVar59 | *pbVar1;
        pbVar2[1] = ~-((byte)((bVar84 < bVar3) * bVar3 | (bVar84 >= bVar3) * bVar84) == bVar84) &
                    cVar60 | bVar36;
        pbVar2[2] = ~-((byte)((bVar85 < bVar4) * bVar4 | (bVar85 >= bVar4) * bVar85) == bVar85) &
                    cVar61 | bVar37;
        pbVar2[3] = ~-((byte)((bVar86 < bVar5) * bVar5 | (bVar86 >= bVar5) * bVar86) == bVar86) &
                    cVar62 | bVar38;
        pbVar2[4] = ~-((byte)((bVar87 < bVar6) * bVar6 | (bVar87 >= bVar6) * bVar87) == bVar87) &
                    cVar63 | bVar39;
        pbVar2[5] = ~-((byte)((bVar88 < bVar7) * bVar7 | (bVar88 >= bVar7) * bVar88) == bVar88) &
                    cVar64 | bVar40;
        pbVar2[6] = ~-((byte)((bVar89 < bVar8) * bVar8 | (bVar89 >= bVar8) * bVar89) == bVar89) &
                    cVar65 | bVar41;
        pbVar2[7] = ~-((byte)((bVar90 < bVar9) * bVar9 | (bVar90 >= bVar9) * bVar90) == bVar90) &
                    cVar66 | bVar42;
        uVar72 = uVar72 + 8;
        if (uVar70 == uVar72) goto LAB_00562d16;
      } while( true );
    }
    uVar70 = uVar73 & 0xffffffffffffffe0;
    uVar72 = 0;
    do {
      pbVar1 = (byte *)((long)plVar69 + uVar72);
      bVar21 = pbVar1[1];
      bVar22 = pbVar1[2];
      bVar23 = pbVar1[3];
      bVar24 = pbVar1[4];
      bVar25 = pbVar1[5];
      bVar26 = pbVar1[6];
      bVar27 = pbVar1[7];
      bVar28 = pbVar1[8];
      bVar29 = pbVar1[9];
      bVar30 = pbVar1[10];
      bVar31 = pbVar1[0xb];
      bVar32 = pbVar1[0xc];
      bVar33 = pbVar1[0xd];
      bVar34 = pbVar1[0xe];
      bVar35 = pbVar1[0xf];
      pbVar2 = (byte *)((long)plVar69 + uVar72 + 0x10);
      bVar43 = *pbVar2;
      bVar44 = pbVar2[1];
      bVar45 = pbVar2[2];
      bVar46 = pbVar2[3];
      bVar47 = pbVar2[4];
      bVar48 = pbVar2[5];
      bVar49 = pbVar2[6];
      bVar50 = pbVar2[7];
      bVar51 = pbVar2[8];
      bVar52 = pbVar2[9];
      bVar53 = pbVar2[10];
      bVar54 = pbVar2[0xb];
      bVar55 = pbVar2[0xc];
      bVar56 = pbVar2[0xd];
      bVar57 = pbVar2[0xe];
      bVar58 = pbVar2[0xf];
      bVar91 = *pbVar1 + auVar80[0];
      bVar92 = bVar21 + auVar80[1];
      bVar93 = bVar22 + auVar80[2];
      bVar94 = bVar23 + auVar80[3];
      bVar95 = bVar24 + auVar80[4];
      bVar96 = bVar25 + auVar80[5];
      bVar97 = bVar26 + auVar80[6];
      bVar98 = bVar27 + auVar80[7];
      bVar99 = bVar28 + auVar80[8];
      bVar100 = bVar29 + auVar80[9];
      bVar101 = bVar30 + auVar80[10];
      bVar102 = bVar31 + auVar80[0xb];
      bVar103 = bVar32 + auVar80[0xc];
      bVar104 = bVar33 + auVar80[0xd];
      bVar105 = bVar34 + auVar80[0xe];
      bVar106 = bVar35 + auVar80[0xf];
      bVar107 = bVar43 + auVar80[0];
      bVar108 = bVar44 + auVar80[1];
      bVar109 = bVar45 + auVar80[2];
      bVar110 = bVar46 + auVar80[3];
      bVar111 = bVar47 + auVar80[4];
      bVar112 = bVar48 + auVar80[5];
      bVar113 = bVar49 + auVar80[6];
      bVar114 = bVar50 + auVar80[7];
      bVar115 = bVar51 + auVar80[8];
      bVar116 = bVar52 + auVar80[9];
      bVar117 = bVar53 + auVar80[10];
      bVar118 = bVar54 + auVar80[0xb];
      bVar119 = bVar55 + auVar80[0xc];
      bVar120 = bVar56 + auVar80[0xd];
      bVar121 = bVar57 + auVar80[0xe];
      bVar122 = bVar58 + auVar80[0xf];
      bVar84 = auVar123[0];
      bVar85 = auVar123[1];
      bVar86 = auVar123[2];
      bVar87 = auVar123[3];
      bVar88 = auVar123[4];
      bVar89 = auVar123[5];
      bVar90 = auVar123[6];
      bVar10 = auVar123[7];
      bVar11 = auVar123[8];
      bVar12 = auVar123[9];
      bVar13 = auVar123[10];
      bVar14 = auVar123[0xb];
      bVar15 = auVar123[0xc];
      bVar16 = auVar123[0xd];
      bVar17 = auVar123[0xe];
      bVar18 = auVar123[0xf];
      pbVar2 = (byte *)((long)plVar69 + uVar72);
      *pbVar2 = -((byte)((bVar84 < bVar91) * bVar84 | (bVar84 >= bVar91) * bVar91) == bVar91) &
                bVar79 | *pbVar1;
      pbVar2[1] = -((byte)((bVar85 < bVar92) * bVar85 | (bVar85 >= bVar92) * bVar92) == bVar92) &
                  bVar3 | bVar21;
      pbVar2[2] = -((byte)((bVar86 < bVar93) * bVar86 | (bVar86 >= bVar93) * bVar93) == bVar93) &
                  bVar4 | bVar22;
      pbVar2[3] = -((byte)((bVar87 < bVar94) * bVar87 | (bVar87 >= bVar94) * bVar94) == bVar94) &
                  bVar5 | bVar23;
      pbVar2[4] = -((byte)((bVar88 < bVar95) * bVar88 | (bVar88 >= bVar95) * bVar95) == bVar95) &
                  bVar6 | bVar24;
      pbVar2[5] = -((byte)((bVar89 < bVar96) * bVar89 | (bVar89 >= bVar96) * bVar96) == bVar96) &
                  bVar7 | bVar25;
      pbVar2[6] = -((byte)((bVar90 < bVar97) * bVar90 | (bVar90 >= bVar97) * bVar97) == bVar97) &
                  bVar8 | bVar26;
      pbVar2[7] = -((byte)((bVar10 < bVar98) * bVar10 | (bVar10 >= bVar98) * bVar98) == bVar98) &
                  bVar9 | bVar27;
      pbVar2[8] = -((byte)((bVar11 < bVar99) * bVar11 | (bVar11 >= bVar99) * bVar99) == bVar99) &
                  bVar36 | bVar28;
      pbVar2[9] = -((byte)((bVar12 < bVar100) * bVar12 | (bVar12 >= bVar100) * bVar100) == bVar100)
                  & bVar37 | bVar29;
      pbVar2[10] = -((byte)((bVar13 < bVar101) * bVar13 | (bVar13 >= bVar101) * bVar101) == bVar101)
                   & bVar38 | bVar30;
      pbVar2[0xb] = -((byte)((bVar14 < bVar102) * bVar14 | (bVar14 >= bVar102) * bVar102) == bVar102
                     ) & bVar39 | bVar31;
      pbVar2[0xc] = -((byte)((bVar15 < bVar103) * bVar15 | (bVar15 >= bVar103) * bVar103) == bVar103
                     ) & bVar40 | bVar32;
      pbVar2[0xd] = -((byte)((bVar16 < bVar104) * bVar16 | (bVar16 >= bVar104) * bVar104) == bVar104
                     ) & bVar41 | bVar33;
      pbVar2[0xe] = -((byte)((bVar17 < bVar105) * bVar17 | (bVar17 >= bVar105) * bVar105) == bVar105
                     ) & bVar42 | bVar34;
      pbVar2[0xf] = -((byte)((bVar18 < bVar106) * bVar18 | (bVar18 >= bVar106) * bVar106) == bVar106
                     ) & bVar83 | bVar35;
      pbVar1 = (byte *)((long)plVar69 + uVar72 + 0x10);
      *pbVar1 = -((byte)((bVar84 < bVar107) * bVar84 | (bVar84 >= bVar107) * bVar107) == bVar107) &
                bVar79 | bVar43;
      pbVar1[1] = -((byte)((bVar85 < bVar108) * bVar85 | (bVar85 >= bVar108) * bVar108) == bVar108)
                  & bVar3 | bVar44;
      pbVar1[2] = -((byte)((bVar86 < bVar109) * bVar86 | (bVar86 >= bVar109) * bVar109) == bVar109)
                  & bVar4 | bVar45;
      pbVar1[3] = -((byte)((bVar87 < bVar110) * bVar87 | (bVar87 >= bVar110) * bVar110) == bVar110)
                  & bVar5 | bVar46;
      pbVar1[4] = -((byte)((bVar88 < bVar111) * bVar88 | (bVar88 >= bVar111) * bVar111) == bVar111)
                  & bVar6 | bVar47;
      pbVar1[5] = -((byte)((bVar89 < bVar112) * bVar89 | (bVar89 >= bVar112) * bVar112) == bVar112)
                  & bVar7 | bVar48;
      pbVar1[6] = -((byte)((bVar90 < bVar113) * bVar90 | (bVar90 >= bVar113) * bVar113) == bVar113)
                  & bVar8 | bVar49;
      pbVar1[7] = -((byte)((bVar10 < bVar114) * bVar10 | (bVar10 >= bVar114) * bVar114) == bVar114)
                  & bVar9 | bVar50;
      pbVar1[8] = -((byte)((bVar11 < bVar115) * bVar11 | (bVar11 >= bVar115) * bVar115) == bVar115)
                  & bVar36 | bVar51;
      pbVar1[9] = -((byte)((bVar12 < bVar116) * bVar12 | (bVar12 >= bVar116) * bVar116) == bVar116)
                  & bVar37 | bVar52;
      pbVar1[10] = -((byte)((bVar13 < bVar117) * bVar13 | (bVar13 >= bVar117) * bVar117) == bVar117)
                   & bVar38 | bVar53;
      pbVar1[0xb] = -((byte)((bVar14 < bVar118) * bVar14 | (bVar14 >= bVar118) * bVar118) == bVar118
                     ) & bVar39 | bVar54;
      pbVar1[0xc] = -((byte)((bVar15 < bVar119) * bVar15 | (bVar15 >= bVar119) * bVar119) == bVar119
                     ) & bVar40 | bVar55;
      pbVar1[0xd] = -((byte)((bVar16 < bVar120) * bVar16 | (bVar16 >= bVar120) * bVar120) == bVar120
                     ) & bVar41 | bVar56;
      pbVar1[0xe] = -((byte)((bVar17 < bVar121) * bVar17 | (bVar17 >= bVar121) * bVar121) == bVar121
                     ) & bVar42 | bVar57;
      pbVar1[0xf] = -((byte)((bVar18 < bVar122) * bVar18 | (bVar18 >= bVar122) * bVar122) == bVar122
                     ) & bVar83 | bVar58;
      uVar72 = uVar72 + 0x20;
    } while (uVar70 != uVar72);
    if (uVar73 != uVar70) {
      uVar72 = uVar70;
      if ((uVar73 & 0x18) != 0) goto LAB_00562c86;
      goto LAB_00562cfe;
    }
  }
  lVar76 = DAT_007152e8;
  puVar75 = PTR_bcmp_00713b08;
  if (DAT_007152f0 != 0) {
    lVar74 = DAT_007152f0 * 0x18;
    lVar78 = 0;
    do {
      if ((*(ulong *)(lVar76 + 0x10 + lVar78) <= uVar73) &&
         (iVar68 = (*(code *)puVar75)(*(undefined8 *)(lVar76 + 8 + lVar78),plVar69), iVar68 == 0))
      goto LAB_00562d71;
      lVar78 = lVar78 + 0x18;
    } while (lVar74 != lVar78);
  }
  lVar76 = DAT_00715300;
  puVar75 = PTR_bcmp_00713b08;
  if (((0xb < uVar73) && ((int)plVar69[1] == 0x2f6e6f69 && *plVar69 == 0x746163696c707061)) &&
     (DAT_00715308 != 0)) {
    lVar74 = DAT_00715308 * 0x18;
    lVar78 = 0;
    do {
      uVar72 = *(ulong *)(lVar76 + 0x10 + lVar78);
      if ((uVar72 <= uVar73) &&
         (iVar68 = (*(code *)puVar75)(*(undefined8 *)(lVar76 + 8 + lVar78),
                                      (uVar73 - uVar72) + (long)plVar69), iVar68 == 0))
      goto LAB_00562d71;
      lVar78 = lVar78 + 0x18;
    } while (lVar74 != lVar78);
  }
  if (DAT_00715388 != 0) {
    uVar71 = FUN_0032ced0(DAT_00715390,DAT_00715398,plVar69,uVar73);
    uVar70 = DAT_00715378;
    lVar76 = DAT_00715370;
    puVar75 = PTR_bcmp_00713b08;
    bVar79 = (byte)(uVar71 >> 0x39);
    auVar123 = ZEXT216(CONCAT11(bVar79,bVar79));
    auVar80 = pshuflw(auVar123,auVar123,0);
    auVar123._0_8_ = auVar80._0_8_;
    auVar123._8_4_ = auVar80._0_4_;
    auVar123._12_4_ = auVar80._4_4_;
    lVar74 = 0;
    while( true ) {
      uVar71 = uVar71 & uVar70;
      auVar80 = *(undefined1 (*) [16])(lVar76 + uVar71);
      auVar81[0] = -(auVar80[0] == auVar123[0]);
      auVar81[1] = -(auVar80[1] == auVar123[1]);
      auVar81[2] = -(auVar80[2] == auVar123[2]);
      auVar81[3] = -(auVar80[3] == auVar123[3]);
      auVar81[4] = -(auVar80[4] == auVar123[4]);
      auVar81[5] = -(auVar80[5] == auVar123[5]);
      auVar81[6] = -(auVar80[6] == auVar123[6]);
      auVar81[7] = -(auVar80[7] == auVar123[7]);
      auVar81[8] = -(auVar80[8] == auVar123[8]);
      auVar81[9] = -(auVar80[9] == auVar123[9]);
      auVar81[10] = -(auVar80[10] == auVar123[10]);
      auVar81[0xb] = -(auVar80[0xb] == auVar123[0xb]);
      auVar81[0xc] = -(auVar80[0xc] == auVar123[0xc]);
      auVar81[0xd] = -(auVar80[0xd] == auVar123[0xd]);
      auVar81[0xe] = -(auVar80[0xe] == auVar123[0xe]);
      auVar81[0xf] = -(auVar80[0xf] == auVar123[0xf]);
      uVar67 = (ushort)(SUB161(auVar81 >> 7,0) & 1) | (ushort)(SUB161(auVar81 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar81 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar81 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar81 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar81 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar81 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar81 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar81 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar81 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar81 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar81 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar81 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar81 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar81 >> 0x77,0) & 1) << 0xe | (ushort)(auVar81[0xf] >> 7) << 0xf;
      uVar77 = (uint)uVar67;
      if (uVar67 != 0) {
        local_68 = auVar80;
        local_58 = auVar123;
        do {
          uVar19 = 0;
          for (uVar20 = uVar77; (uVar20 & 1) == 0; uVar20 = uVar20 >> 1 | 0x80000000) {
            uVar19 = uVar19 + 1;
          }
          uVar72 = uVar19 + uVar71 & uVar70;
          if (uVar73 == *(ulong *)(lVar76 + -8 + uVar72 * -0x18)) {
            iVar68 = (*(code *)puVar75)(plVar69,*(undefined8 *)(lVar76 + uVar72 * -0x18 + -0x10),
                                        uVar73);
            uVar72 = CONCAT71((int7)((ulong)puVar75 >> 8),1);
            if (iVar68 == 0) goto LAB_00562eb0;
          }
          uVar67 = (ushort)(uVar77 - 1) & (ushort)uVar77;
          uVar77 = CONCAT22((short)(uVar77 - 1 >> 0x10),uVar67);
          auVar123 = local_58;
          auVar80 = local_68;
        } while (uVar67 != 0);
      }
      auVar82[0] = -(auVar80[0] == -1);
      auVar82[1] = -(auVar80[1] == -1);
      auVar82[2] = -(auVar80[2] == -1);
      auVar82[3] = -(auVar80[3] == -1);
      auVar82[4] = -(auVar80[4] == -1);
      auVar82[5] = -(auVar80[5] == -1);
      auVar82[6] = -(auVar80[6] == -1);
      auVar82[7] = -(auVar80[7] == -1);
      auVar82[8] = -(auVar80[8] == -1);
      auVar82[9] = -(auVar80[9] == -1);
      auVar82[10] = -(auVar80[10] == -1);
      auVar82[0xb] = -(auVar80[0xb] == -1);
      auVar82[0xc] = -(auVar80[0xc] == -1);
      auVar82[0xd] = -(auVar80[0xd] == -1);
      auVar82[0xe] = -(auVar80[0xe] == -1);
      auVar82[0xf] = -(auVar80[0xf] == -1);
      if ((((((((((((((((SUB161(auVar82 >> 7,0) & 1) != 0 || (SUB161(auVar82 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar82 >> 0x17,0) & 1) != 0) || (SUB161(auVar82 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar82 >> 0x27,0) & 1) != 0) || (SUB161(auVar82 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar82 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar82 >> 0x3f,0) & 1) != 0) || (SUB161(auVar82 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar82 >> 0x4f,0) & 1) != 0) || (SUB161(auVar82 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar82 >> 0x5f,0) & 1) != 0) || (SUB161(auVar82 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar82 >> 0x6f,0) & 1) != 0) || (SUB161(auVar82 >> 0x77,0) & 1) != 0) ||
          auVar82[0xf] < '\0') break;
      uVar71 = uVar71 + lVar74 + 0x10;
      lVar74 = lVar74 + 0x10;
    }
  }
  uVar72 = 0;
LAB_00562eb0:
  (*(code *)PTR_free_00713af8)(plVar69);
LAB_00562eb9:
  return uVar72 & 0xffffffff;
LAB_00562d71:
  (*(code *)PTR_free_00713af8)(plVar69);
  uVar72 = CONCAT71((int7)((ulong)puVar75 >> 8),1);
  goto LAB_00562eb9;
}

