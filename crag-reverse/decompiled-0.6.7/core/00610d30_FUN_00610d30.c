// FUN_00610d30

ulong FUN_00610d30(undefined8 param_1,ulong param_2)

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
  undefined8 uVar58;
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
  char cVar75;
  uint uVar76;
  long lVar77;
  ulong uVar78;
  ulong uVar79;
  undefined8 unaff_RBP;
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
  
  if (param_2 == 0) {
    lVar77 = 1;
  }
  else {
    lVar77 = (*(code *)PTR_malloc_00713ae0)(param_2);
    if (lVar77 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_2);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar77,param_1,param_2);
    bVar74 = UNK_001559ef;
    bVar73 = UNK_001559ee;
    bVar72 = UNK_001559ed;
    bVar71 = UNK_001559ec;
    bVar70 = UNK_001559eb;
    bVar69 = UNK_001559ea;
    bVar68 = UNK_001559e9;
    bVar67 = UNK_001559e8;
    bVar66 = UNK_001559e7;
    bVar65 = UNK_001559e6;
    bVar64 = UNK_001559e5;
    bVar63 = UNK_001559e4;
    bVar62 = UNK_001559e3;
    bVar61 = UNK_001559e2;
    bVar60 = UNK_001559e1;
    bVar59 = DAT_001559e0;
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
    cVar75 = DAT_00154db0;
    bVar87 = UNK_00153aaf;
    bVar86 = UNK_00153aae;
    bVar85 = UNK_00153aad;
    bVar84 = UNK_00153aac;
    bVar83 = UNK_00153aab;
    bVar82 = UNK_00153aaa;
    bVar81 = UNK_00153aa9;
    bVar80 = UNK_00153aa8;
    bVar42 = UNK_00153aa7;
    bVar41 = UNK_00153aa6;
    bVar40 = UNK_00153aa5;
    bVar39 = UNK_00153aa4;
    bVar38 = UNK_00153aa3;
    bVar37 = UNK_00153aa2;
    bVar36 = UNK_00153aa1;
    bVar35 = DAT_00153aa0;
    if (param_2 < 8) {
      uVar78 = 0;
    }
    else {
      if (param_2 < 0x20) {
        uVar79 = 0;
LAB_00610e19:
        uVar58 = s__001556f0._0_8_;
        cVar49 = UNK_001550a7;
        cVar48 = UNK_001550a6;
        cVar47 = UNK_001550a5;
        cVar46 = UNK_001550a4;
        cVar45 = UNK_001550a3;
        cVar44 = UNK_001550a2;
        cVar43 = UNK_001550a1;
        cVar75 = DAT_001550a0;
        bVar42 = UNK_00154f17;
        bVar41 = UNK_00154f16;
        bVar40 = UNK_00154f15;
        bVar39 = UNK_00154f14;
        bVar38 = UNK_00154f13;
        bVar37 = UNK_00154f12;
        bVar36 = UNK_00154f11;
        bVar35 = DAT_00154f10;
        uVar78 = param_2 & 0xfffffffffffffff8;
        do {
          uVar3 = *(ulong *)(lVar77 + uVar79);
          bVar80 = (char)uVar3 + cVar75;
          bVar81 = (char)(uVar3 >> 8) + cVar43;
          bVar82 = (char)(uVar3 >> 0x10) + cVar44;
          bVar83 = (char)(uVar3 >> 0x18) + cVar45;
          bVar84 = (char)(uVar3 >> 0x20) + cVar46;
          bVar85 = (char)(uVar3 >> 0x28) + cVar47;
          bVar86 = (char)(uVar3 >> 0x30) + cVar48;
          bVar87 = (char)(uVar3 >> 0x38) + cVar49;
          *(ulong *)(lVar77 + uVar79) =
               ~CONCAT17(-((byte)((bVar87 < bVar42) * bVar42 | (bVar87 >= bVar42) * bVar87) ==
                          bVar87),CONCAT16(-((byte)((bVar86 < bVar41) * bVar41 |
                                                   (bVar86 >= bVar41) * bVar86) == bVar86),
                                           CONCAT15(-((byte)((bVar85 < bVar40) * bVar40 |
                                                            (bVar85 >= bVar40) * bVar85) == bVar85),
                                                    CONCAT14(-((byte)((bVar84 < bVar39) * bVar39 |
                                                                     (bVar84 >= bVar39) * bVar84) ==
                                                              bVar84),CONCAT13(-((byte)((bVar83 < 
                                                  bVar38) * bVar38 | (bVar83 >= bVar38) * bVar83) ==
                                                  bVar83),CONCAT12(-((byte)((bVar82 < bVar37) *
                                                                            bVar37 | (bVar82 >=
                                                                                     bVar37) * 
                                                  bVar82) == bVar82),
                                                  CONCAT11(-((byte)((bVar81 < bVar36) * bVar36 |
                                                                   (bVar81 >= bVar36) * bVar81) ==
                                                            bVar81),-((byte)((bVar80 < bVar35) *
                                                                             bVar35 | (bVar80 >=
                                                                                      bVar35) * 
                                                  bVar80) == bVar80)))))))) & uVar58 | uVar3;
          uVar79 = uVar79 + 8;
          if (uVar78 == uVar79) goto LAB_00610e9a;
        } while( true );
      }
      uVar78 = param_2 & 0xffffffffffffffe0;
      uVar79 = 0;
      do {
        pbVar1 = (byte *)(lVar77 + uVar79);
        bVar4 = pbVar1[1];
        bVar5 = pbVar1[2];
        bVar6 = pbVar1[3];
        bVar7 = pbVar1[4];
        bVar8 = pbVar1[5];
        bVar9 = pbVar1[6];
        bVar10 = pbVar1[7];
        bVar11 = pbVar1[8];
        bVar12 = pbVar1[9];
        bVar13 = pbVar1[10];
        bVar14 = pbVar1[0xb];
        bVar15 = pbVar1[0xc];
        bVar16 = pbVar1[0xd];
        bVar17 = pbVar1[0xe];
        bVar18 = pbVar1[0xf];
        pbVar2 = (byte *)(lVar77 + 0x10 + uVar79);
        bVar19 = *pbVar2;
        bVar20 = pbVar2[1];
        bVar21 = pbVar2[2];
        bVar22 = pbVar2[3];
        bVar23 = pbVar2[4];
        bVar24 = pbVar2[5];
        bVar25 = pbVar2[6];
        bVar26 = pbVar2[7];
        bVar27 = pbVar2[8];
        bVar28 = pbVar2[9];
        bVar29 = pbVar2[10];
        bVar30 = pbVar2[0xb];
        bVar31 = pbVar2[0xc];
        bVar32 = pbVar2[0xd];
        bVar33 = pbVar2[0xe];
        bVar34 = pbVar2[0xf];
        bVar88 = *pbVar1 + cVar75;
        bVar89 = bVar4 + cVar43;
        bVar90 = bVar5 + cVar44;
        bVar91 = bVar6 + cVar45;
        bVar92 = bVar7 + cVar46;
        bVar93 = bVar8 + cVar47;
        bVar94 = bVar9 + cVar48;
        bVar95 = bVar10 + cVar49;
        bVar96 = bVar11 + cVar50;
        bVar97 = bVar12 + cVar51;
        bVar98 = bVar13 + cVar52;
        bVar99 = bVar14 + cVar53;
        bVar100 = bVar15 + cVar54;
        bVar101 = bVar16 + cVar55;
        bVar102 = bVar17 + cVar56;
        bVar103 = bVar18 + cVar57;
        bVar104 = bVar19 + cVar75;
        bVar105 = bVar20 + cVar43;
        bVar106 = bVar21 + cVar44;
        bVar107 = bVar22 + cVar45;
        bVar108 = bVar23 + cVar46;
        bVar109 = bVar24 + cVar47;
        bVar110 = bVar25 + cVar48;
        bVar111 = bVar26 + cVar49;
        bVar112 = bVar27 + cVar50;
        bVar113 = bVar28 + cVar51;
        bVar114 = bVar29 + cVar52;
        bVar115 = bVar30 + cVar53;
        bVar116 = bVar31 + cVar54;
        bVar117 = bVar32 + cVar55;
        bVar118 = bVar33 + cVar56;
        bVar119 = bVar34 + cVar57;
        pbVar2 = (byte *)(lVar77 + uVar79);
        *pbVar2 = -((byte)((bVar35 < bVar88) * bVar35 | (bVar35 >= bVar88) * bVar88) == bVar88) &
                  bVar59 | *pbVar1;
        pbVar2[1] = -((byte)((bVar36 < bVar89) * bVar36 | (bVar36 >= bVar89) * bVar89) == bVar89) &
                    bVar60 | bVar4;
        pbVar2[2] = -((byte)((bVar37 < bVar90) * bVar37 | (bVar37 >= bVar90) * bVar90) == bVar90) &
                    bVar61 | bVar5;
        pbVar2[3] = -((byte)((bVar38 < bVar91) * bVar38 | (bVar38 >= bVar91) * bVar91) == bVar91) &
                    bVar62 | bVar6;
        pbVar2[4] = -((byte)((bVar39 < bVar92) * bVar39 | (bVar39 >= bVar92) * bVar92) == bVar92) &
                    bVar63 | bVar7;
        pbVar2[5] = -((byte)((bVar40 < bVar93) * bVar40 | (bVar40 >= bVar93) * bVar93) == bVar93) &
                    bVar64 | bVar8;
        pbVar2[6] = -((byte)((bVar41 < bVar94) * bVar41 | (bVar41 >= bVar94) * bVar94) == bVar94) &
                    bVar65 | bVar9;
        pbVar2[7] = -((byte)((bVar42 < bVar95) * bVar42 | (bVar42 >= bVar95) * bVar95) == bVar95) &
                    bVar66 | bVar10;
        pbVar2[8] = -((byte)((bVar80 < bVar96) * bVar80 | (bVar80 >= bVar96) * bVar96) == bVar96) &
                    bVar67 | bVar11;
        pbVar2[9] = -((byte)((bVar81 < bVar97) * bVar81 | (bVar81 >= bVar97) * bVar97) == bVar97) &
                    bVar68 | bVar12;
        pbVar2[10] = -((byte)((bVar82 < bVar98) * bVar82 | (bVar82 >= bVar98) * bVar98) == bVar98) &
                     bVar69 | bVar13;
        pbVar2[0xb] = -((byte)((bVar83 < bVar99) * bVar83 | (bVar83 >= bVar99) * bVar99) == bVar99)
                      & bVar70 | bVar14;
        pbVar2[0xc] = -((byte)((bVar84 < bVar100) * bVar84 | (bVar84 >= bVar100) * bVar100) ==
                       bVar100) & bVar71 | bVar15;
        pbVar2[0xd] = -((byte)((bVar85 < bVar101) * bVar85 | (bVar85 >= bVar101) * bVar101) ==
                       bVar101) & bVar72 | bVar16;
        pbVar2[0xe] = -((byte)((bVar86 < bVar102) * bVar86 | (bVar86 >= bVar102) * bVar102) ==
                       bVar102) & bVar73 | bVar17;
        pbVar2[0xf] = -((byte)((bVar87 < bVar103) * bVar87 | (bVar87 >= bVar103) * bVar103) ==
                       bVar103) & bVar74 | bVar18;
        pbVar1 = (byte *)(lVar77 + 0x10 + uVar79);
        *pbVar1 = -((byte)((bVar35 < bVar104) * bVar35 | (bVar35 >= bVar104) * bVar104) == bVar104)
                  & bVar59 | bVar19;
        pbVar1[1] = -((byte)((bVar36 < bVar105) * bVar36 | (bVar36 >= bVar105) * bVar105) == bVar105
                     ) & bVar60 | bVar20;
        pbVar1[2] = -((byte)((bVar37 < bVar106) * bVar37 | (bVar37 >= bVar106) * bVar106) == bVar106
                     ) & bVar61 | bVar21;
        pbVar1[3] = -((byte)((bVar38 < bVar107) * bVar38 | (bVar38 >= bVar107) * bVar107) == bVar107
                     ) & bVar62 | bVar22;
        pbVar1[4] = -((byte)((bVar39 < bVar108) * bVar39 | (bVar39 >= bVar108) * bVar108) == bVar108
                     ) & bVar63 | bVar23;
        pbVar1[5] = -((byte)((bVar40 < bVar109) * bVar40 | (bVar40 >= bVar109) * bVar109) == bVar109
                     ) & bVar64 | bVar24;
        pbVar1[6] = -((byte)((bVar41 < bVar110) * bVar41 | (bVar41 >= bVar110) * bVar110) == bVar110
                     ) & bVar65 | bVar25;
        pbVar1[7] = -((byte)((bVar42 < bVar111) * bVar42 | (bVar42 >= bVar111) * bVar111) == bVar111
                     ) & bVar66 | bVar26;
        pbVar1[8] = -((byte)((bVar80 < bVar112) * bVar80 | (bVar80 >= bVar112) * bVar112) == bVar112
                     ) & bVar67 | bVar27;
        pbVar1[9] = -((byte)((bVar81 < bVar113) * bVar81 | (bVar81 >= bVar113) * bVar113) == bVar113
                     ) & bVar68 | bVar28;
        pbVar1[10] = -((byte)((bVar82 < bVar114) * bVar82 | (bVar82 >= bVar114) * bVar114) ==
                      bVar114) & bVar69 | bVar29;
        pbVar1[0xb] = -((byte)((bVar83 < bVar115) * bVar83 | (bVar83 >= bVar115) * bVar115) ==
                       bVar115) & bVar70 | bVar30;
        pbVar1[0xc] = -((byte)((bVar84 < bVar116) * bVar84 | (bVar84 >= bVar116) * bVar116) ==
                       bVar116) & bVar71 | bVar31;
        pbVar1[0xd] = -((byte)((bVar85 < bVar117) * bVar85 | (bVar85 >= bVar117) * bVar117) ==
                       bVar117) & bVar72 | bVar32;
        pbVar1[0xe] = -((byte)((bVar86 < bVar118) * bVar86 | (bVar86 >= bVar118) * bVar118) ==
                       bVar118) & bVar73 | bVar33;
        pbVar1[0xf] = -((byte)((bVar87 < bVar119) * bVar87 | (bVar87 >= bVar119) * bVar119) ==
                       bVar119) & bVar74 | bVar34;
        uVar79 = uVar79 + 0x20;
      } while (uVar78 != uVar79);
      if (param_2 == uVar78) goto LAB_00610e9f;
      uVar79 = uVar78;
      if ((param_2 & 0x18) != 0) goto LAB_00610e19;
    }
    do {
      *(byte *)(lVar77 + uVar78) =
           ((byte)(*(byte *)(lVar77 + uVar78) + 0xbf) < 0x1a) << 5 | *(byte *)(lVar77 + uVar78);
      uVar78 = uVar78 + 1;
LAB_00610e9a:
    } while (param_2 != uVar78);
  }
LAB_00610e9f:
                    /* try { // try from 00610e9f to 00610eee has its CatchHandler @ 00610f0c */
  cVar75 = FUN_0064c760(&DAT_00154610,0x10,lVar77,param_2);
  uVar79 = CONCAT71((int7)((ulong)unaff_RBP >> 8),1);
  if ((cVar75 == '\0') &&
     (cVar75 = FUN_0064c760("unknown model",0xd,lVar77,param_2), cVar75 == '\0')) {
    uVar76 = FUN_0064c760(&DAT_001774cb,0xf,lVar77,param_2);
    uVar79 = (ulong)uVar76;
  }
  if (param_2 != 0) {
    (*(code *)PTR_free_00713af8)(lVar77);
  }
  return uVar79 & 0xffffffff;
}

