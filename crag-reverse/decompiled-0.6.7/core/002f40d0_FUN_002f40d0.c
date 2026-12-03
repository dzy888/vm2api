// FUN_002f40d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_002f40d0(long *param_1,undefined8 param_2,ulong param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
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
  byte bVar43;
  byte bVar44;
  byte bVar45;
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
  char cVar58;
  char cVar59;
  char cVar60;
  char cVar61;
  undefined8 uVar62;
  undefined8 uVar63;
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
  int iVar80;
  long lVar81;
  ulong uVar82;
  ulong uVar83;
  long lVar84;
  bool bVar85;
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
  byte bVar123;
  byte bVar124;
  byte bVar125;
  
  lVar4 = param_1[1];
  lVar81 = *param_1;
  do {
    lVar84 = lVar81;
    if (lVar84 == lVar4) break;
    *param_1 = lVar84 + 0x18;
    uVar5 = *(ulong *)(lVar84 + 0x10);
    if (uVar5 == 0) {
      lVar81 = 1;
    }
    else {
      uVar6 = *(undefined8 *)(lVar84 + 8);
      lVar81 = (*(code *)PTR_malloc_00713ae0)(uVar5);
      if (lVar81 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar5);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar81,uVar6,uVar5);
      bVar79 = UNK_001559ef;
      bVar78 = UNK_001559ee;
      bVar77 = UNK_001559ed;
      bVar76 = UNK_001559ec;
      bVar75 = UNK_001559eb;
      bVar74 = UNK_001559ea;
      bVar73 = UNK_001559e9;
      bVar72 = UNK_001559e8;
      bVar71 = UNK_001559e7;
      bVar70 = UNK_001559e6;
      bVar69 = UNK_001559e5;
      bVar68 = UNK_001559e4;
      bVar67 = UNK_001559e3;
      bVar66 = UNK_001559e2;
      bVar65 = UNK_001559e1;
      bVar64 = DAT_001559e0;
      uVar6 = s__001556f0._0_8_;
      cVar61 = UNK_00154dbf;
      cVar60 = UNK_00154dbe;
      cVar59 = UNK_00154dbd;
      cVar58 = UNK_00154dbc;
      cVar57 = UNK_00154dbb;
      cVar56 = UNK_00154dba;
      cVar55 = UNK_00154db9;
      cVar54 = UNK_00154db8;
      cVar53 = UNK_00154db7;
      cVar52 = UNK_00154db6;
      cVar51 = UNK_00154db5;
      cVar50 = UNK_00154db4;
      cVar49 = UNK_00154db3;
      cVar48 = UNK_00154db2;
      cVar47 = UNK_00154db1;
      cVar46 = DAT_00154db0;
      bVar93 = UNK_00153aaf;
      bVar92 = UNK_00153aae;
      bVar91 = UNK_00153aad;
      bVar90 = UNK_00153aac;
      bVar89 = UNK_00153aab;
      bVar88 = UNK_00153aaa;
      bVar87 = UNK_00153aa9;
      bVar86 = UNK_00153aa8;
      bVar14 = UNK_00153aa7;
      bVar13 = UNK_00153aa6;
      bVar12 = UNK_00153aa5;
      bVar11 = UNK_00153aa4;
      bVar10 = UNK_00153aa3;
      bVar9 = UNK_00153aa2;
      bVar8 = UNK_00153aa1;
      bVar7 = DAT_00153aa0;
      if (uVar5 < 8) {
        uVar82 = 0;
      }
      else {
        if (uVar5 < 0x20) {
          uVar83 = 0;
LAB_002f423e:
          uVar63 = _DAT_001550a0;
          uVar62 = _DAT_00154f10;
          uVar82 = uVar5 & 0xfffffffffffffff8;
          do {
            uVar3 = *(ulong *)(lVar81 + uVar83);
            bVar86 = (char)uVar3 + (char)uVar63;
            bVar87 = (char)(uVar3 >> 8) + (char)((ulong)uVar63 >> 8);
            bVar88 = (char)(uVar3 >> 0x10) + (char)((ulong)uVar63 >> 0x10);
            bVar89 = (char)(uVar3 >> 0x18) + (char)((ulong)uVar63 >> 0x18);
            bVar90 = (char)(uVar3 >> 0x20) + (char)((ulong)uVar63 >> 0x20);
            bVar91 = (char)(uVar3 >> 0x28) + (char)((ulong)uVar63 >> 0x28);
            bVar92 = (char)(uVar3 >> 0x30) + (char)((ulong)uVar63 >> 0x30);
            bVar93 = (char)(uVar3 >> 0x38) + (char)((ulong)uVar63 >> 0x38);
            bVar7 = (byte)uVar62;
            bVar8 = (byte)((ulong)uVar62 >> 8);
            bVar9 = (byte)((ulong)uVar62 >> 0x10);
            bVar10 = (byte)((ulong)uVar62 >> 0x18);
            bVar11 = (byte)((ulong)uVar62 >> 0x20);
            bVar12 = (byte)((ulong)uVar62 >> 0x28);
            bVar13 = (byte)((ulong)uVar62 >> 0x30);
            bVar14 = (byte)((ulong)uVar62 >> 0x38);
            *(ulong *)(lVar81 + uVar83) =
                 ~CONCAT17(-((byte)((bVar93 < bVar14) * bVar14 | (bVar93 >= bVar14) * bVar93) ==
                            bVar93),CONCAT16(-((byte)((bVar92 < bVar13) * bVar13 |
                                                     (bVar92 >= bVar13) * bVar92) == bVar92),
                                             CONCAT15(-((byte)((bVar91 < bVar12) * bVar12 |
                                                              (bVar91 >= bVar12) * bVar91) == bVar91
                                                       ),CONCAT14(-((byte)((bVar90 < bVar11) *
                                                                           bVar11 | (bVar90 >=
                                                                                    bVar11) * bVar90
                                                                          ) == bVar90),
                                                                  CONCAT13(-((byte)((bVar89 < bVar10
                                                                                    ) * bVar10 |
                                                                                   (bVar89 >= bVar10
                                                                                   ) * bVar89) ==
                                                                            bVar89),CONCAT12(-((byte
                                                  )((bVar88 < bVar9) * bVar9 |
                                                   (bVar88 >= bVar9) * bVar88) == bVar88),
                                                  CONCAT11(-((byte)((bVar87 < bVar8) * bVar8 |
                                                                   (bVar87 >= bVar8) * bVar87) ==
                                                            bVar87),-((byte)((bVar86 < bVar7) *
                                                                             bVar7 | (bVar86 >=
                                                                                     bVar7) * bVar86
                                                                            ) == bVar86)))))))) &
                 uVar6 | uVar3;
            uVar83 = uVar83 + 8;
            if (uVar82 == uVar83) goto LAB_002f42ac;
          } while( true );
        }
        uVar82 = uVar5 & 0xffffffffffffffe0;
        uVar83 = 0;
        do {
          pbVar2 = (byte *)(lVar81 + uVar83);
          bVar15 = pbVar2[1];
          bVar16 = pbVar2[2];
          bVar17 = pbVar2[3];
          bVar18 = pbVar2[4];
          bVar19 = pbVar2[5];
          bVar20 = pbVar2[6];
          bVar21 = pbVar2[7];
          bVar22 = pbVar2[8];
          bVar23 = pbVar2[9];
          bVar24 = pbVar2[10];
          bVar25 = pbVar2[0xb];
          bVar26 = pbVar2[0xc];
          bVar27 = pbVar2[0xd];
          bVar28 = pbVar2[0xe];
          bVar29 = pbVar2[0xf];
          pbVar1 = (byte *)(lVar81 + 0x10 + uVar83);
          bVar30 = *pbVar1;
          bVar31 = pbVar1[1];
          bVar32 = pbVar1[2];
          bVar33 = pbVar1[3];
          bVar34 = pbVar1[4];
          bVar35 = pbVar1[5];
          bVar36 = pbVar1[6];
          bVar37 = pbVar1[7];
          bVar38 = pbVar1[8];
          bVar39 = pbVar1[9];
          bVar40 = pbVar1[10];
          bVar41 = pbVar1[0xb];
          bVar42 = pbVar1[0xc];
          bVar43 = pbVar1[0xd];
          bVar44 = pbVar1[0xe];
          bVar45 = pbVar1[0xf];
          bVar94 = *pbVar2 + cVar46;
          bVar95 = bVar15 + cVar47;
          bVar96 = bVar16 + cVar48;
          bVar97 = bVar17 + cVar49;
          bVar98 = bVar18 + cVar50;
          bVar99 = bVar19 + cVar51;
          bVar100 = bVar20 + cVar52;
          bVar101 = bVar21 + cVar53;
          bVar102 = bVar22 + cVar54;
          bVar103 = bVar23 + cVar55;
          bVar104 = bVar24 + cVar56;
          bVar105 = bVar25 + cVar57;
          bVar106 = bVar26 + cVar58;
          bVar107 = bVar27 + cVar59;
          bVar108 = bVar28 + cVar60;
          bVar109 = bVar29 + cVar61;
          bVar110 = bVar30 + cVar46;
          bVar111 = bVar31 + cVar47;
          bVar112 = bVar32 + cVar48;
          bVar113 = bVar33 + cVar49;
          bVar114 = bVar34 + cVar50;
          bVar115 = bVar35 + cVar51;
          bVar116 = bVar36 + cVar52;
          bVar117 = bVar37 + cVar53;
          bVar118 = bVar38 + cVar54;
          bVar119 = bVar39 + cVar55;
          bVar120 = bVar40 + cVar56;
          bVar121 = bVar41 + cVar57;
          bVar122 = bVar42 + cVar58;
          bVar123 = bVar43 + cVar59;
          bVar124 = bVar44 + cVar60;
          bVar125 = bVar45 + cVar61;
          pbVar1 = (byte *)(lVar81 + uVar83);
          *pbVar1 = -((byte)((bVar7 < bVar94) * bVar7 | (bVar7 >= bVar94) * bVar94) == bVar94) &
                    bVar64 | *pbVar2;
          pbVar1[1] = -((byte)((bVar8 < bVar95) * bVar8 | (bVar8 >= bVar95) * bVar95) == bVar95) &
                      bVar65 | bVar15;
          pbVar1[2] = -((byte)((bVar9 < bVar96) * bVar9 | (bVar9 >= bVar96) * bVar96) == bVar96) &
                      bVar66 | bVar16;
          pbVar1[3] = -((byte)((bVar10 < bVar97) * bVar10 | (bVar10 >= bVar97) * bVar97) == bVar97)
                      & bVar67 | bVar17;
          pbVar1[4] = -((byte)((bVar11 < bVar98) * bVar11 | (bVar11 >= bVar98) * bVar98) == bVar98)
                      & bVar68 | bVar18;
          pbVar1[5] = -((byte)((bVar12 < bVar99) * bVar12 | (bVar12 >= bVar99) * bVar99) == bVar99)
                      & bVar69 | bVar19;
          pbVar1[6] = -((byte)((bVar13 < bVar100) * bVar13 | (bVar13 >= bVar100) * bVar100) ==
                       bVar100) & bVar70 | bVar20;
          pbVar1[7] = -((byte)((bVar14 < bVar101) * bVar14 | (bVar14 >= bVar101) * bVar101) ==
                       bVar101) & bVar71 | bVar21;
          pbVar1[8] = -((byte)((bVar86 < bVar102) * bVar86 | (bVar86 >= bVar102) * bVar102) ==
                       bVar102) & bVar72 | bVar22;
          pbVar1[9] = -((byte)((bVar87 < bVar103) * bVar87 | (bVar87 >= bVar103) * bVar103) ==
                       bVar103) & bVar73 | bVar23;
          pbVar1[10] = -((byte)((bVar88 < bVar104) * bVar88 | (bVar88 >= bVar104) * bVar104) ==
                        bVar104) & bVar74 | bVar24;
          pbVar1[0xb] = -((byte)((bVar89 < bVar105) * bVar89 | (bVar89 >= bVar105) * bVar105) ==
                         bVar105) & bVar75 | bVar25;
          pbVar1[0xc] = -((byte)((bVar90 < bVar106) * bVar90 | (bVar90 >= bVar106) * bVar106) ==
                         bVar106) & bVar76 | bVar26;
          pbVar1[0xd] = -((byte)((bVar91 < bVar107) * bVar91 | (bVar91 >= bVar107) * bVar107) ==
                         bVar107) & bVar77 | bVar27;
          pbVar1[0xe] = -((byte)((bVar92 < bVar108) * bVar92 | (bVar92 >= bVar108) * bVar108) ==
                         bVar108) & bVar78 | bVar28;
          pbVar1[0xf] = -((byte)((bVar93 < bVar109) * bVar93 | (bVar93 >= bVar109) * bVar109) ==
                         bVar109) & bVar79 | bVar29;
          pbVar1 = (byte *)(lVar81 + 0x10 + uVar83);
          *pbVar1 = -((byte)((bVar7 < bVar110) * bVar7 | (bVar7 >= bVar110) * bVar110) == bVar110) &
                    bVar64 | bVar30;
          pbVar1[1] = -((byte)((bVar8 < bVar111) * bVar8 | (bVar8 >= bVar111) * bVar111) == bVar111)
                      & bVar65 | bVar31;
          pbVar1[2] = -((byte)((bVar9 < bVar112) * bVar9 | (bVar9 >= bVar112) * bVar112) == bVar112)
                      & bVar66 | bVar32;
          pbVar1[3] = -((byte)((bVar10 < bVar113) * bVar10 | (bVar10 >= bVar113) * bVar113) ==
                       bVar113) & bVar67 | bVar33;
          pbVar1[4] = -((byte)((bVar11 < bVar114) * bVar11 | (bVar11 >= bVar114) * bVar114) ==
                       bVar114) & bVar68 | bVar34;
          pbVar1[5] = -((byte)((bVar12 < bVar115) * bVar12 | (bVar12 >= bVar115) * bVar115) ==
                       bVar115) & bVar69 | bVar35;
          pbVar1[6] = -((byte)((bVar13 < bVar116) * bVar13 | (bVar13 >= bVar116) * bVar116) ==
                       bVar116) & bVar70 | bVar36;
          pbVar1[7] = -((byte)((bVar14 < bVar117) * bVar14 | (bVar14 >= bVar117) * bVar117) ==
                       bVar117) & bVar71 | bVar37;
          pbVar1[8] = -((byte)((bVar86 < bVar118) * bVar86 | (bVar86 >= bVar118) * bVar118) ==
                       bVar118) & bVar72 | bVar38;
          pbVar1[9] = -((byte)((bVar87 < bVar119) * bVar87 | (bVar87 >= bVar119) * bVar119) ==
                       bVar119) & bVar73 | bVar39;
          pbVar1[10] = -((byte)((bVar88 < bVar120) * bVar88 | (bVar88 >= bVar120) * bVar120) ==
                        bVar120) & bVar74 | bVar40;
          pbVar1[0xb] = -((byte)((bVar89 < bVar121) * bVar89 | (bVar89 >= bVar121) * bVar121) ==
                         bVar121) & bVar75 | bVar41;
          pbVar1[0xc] = -((byte)((bVar90 < bVar122) * bVar90 | (bVar90 >= bVar122) * bVar122) ==
                         bVar122) & bVar76 | bVar42;
          pbVar1[0xd] = -((byte)((bVar91 < bVar123) * bVar91 | (bVar91 >= bVar123) * bVar123) ==
                         bVar123) & bVar77 | bVar43;
          pbVar1[0xe] = -((byte)((bVar92 < bVar124) * bVar92 | (bVar92 >= bVar124) * bVar124) ==
                         bVar124) & bVar78 | bVar44;
          pbVar1[0xf] = -((byte)((bVar93 < bVar125) * bVar93 | (bVar93 >= bVar125) * bVar125) ==
                         bVar125) & bVar79 | bVar45;
          uVar83 = uVar83 + 0x20;
        } while (uVar82 != uVar83);
        if (uVar5 == uVar82) goto LAB_002f42b1;
        uVar83 = uVar82;
        if ((uVar5 & 0x18) != 0) goto LAB_002f423e;
      }
      do {
        *(byte *)(lVar81 + uVar82) =
             ((byte)(*(byte *)(lVar81 + uVar82) + 0xbf) < 0x1a) << 5 | *(byte *)(lVar81 + uVar82);
        uVar82 = uVar82 + 1;
LAB_002f42ac:
      } while (uVar5 != uVar82);
    }
LAB_002f42b1:
    if (uVar5 < param_3) {
      bVar85 = false;
    }
    else {
      iVar80 = (*(code *)PTR_bcmp_00713b08)(param_2,lVar81,param_3);
      bVar85 = iVar80 == 0;
    }
    if (uVar5 != 0) {
      (*(code *)PTR_free_00713af8)(lVar81);
    }
    lVar81 = lVar84 + 0x18;
  } while (!bVar85);
  return lVar84 != lVar4;
}

