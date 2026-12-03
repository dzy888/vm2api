// FUN_005cd1a0

ulong FUN_005cd1a0(char *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined8 uVar3;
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
  char cVar58;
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
  int iVar75;
  ulong uVar76;
  long lVar77;
  long lVar78;
  ulong uVar79;
  long lVar80;
  ulong uVar81;
  long lVar82;
  long lVar83;
  ulong uVar84;
  bool bVar85;
  bool bVar86;
  bool bVar87;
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
  byte bVar126;
  byte bVar127;
  uint *local_70;
  long local_68;
  long local_58;
  ulong local_50;
  long local_38;
  
  if ((*param_1 != '\x05') || (lVar80 = *(long *)(param_1 + 8), lVar80 == 0)) {
    return 0;
  }
  local_38 = *(long *)(param_1 + 0x10);
  lVar78 = lVar80;
  local_58 = local_38;
LAB_005cd1e7:
  uVar76 = (ulong)*(ushort *)(lVar78 + 0x272);
  lVar82 = (ulong)((uint)*(ushort *)(lVar78 + 0x272) * 8) * 3;
  uVar84 = 0xffffffffffffffff;
  lVar77 = lVar78 + 0x168;
  do {
    if (lVar82 == 0) goto LAB_005cd285;
    uVar79 = *(ulong *)(lVar77 + 0x10);
    lVar83 = uVar79 - 4;
    if (3 < uVar79) {
      uVar79 = 4;
    }
    iVar75 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar77 + 8),uVar79);
    lVar83 = -lVar83;
    if (iVar75 != 0) {
      lVar83 = (long)iVar75;
    }
    uVar84 = uVar84 + 1;
    lVar82 = lVar82 + -0x18;
    lVar77 = lVar77 + 0x18;
  } while ((char)((0 < lVar83) - (lVar83 < 0)) == '\x01');
  uVar76 = uVar84;
  if (0 < lVar83 == lVar83 < 0) {
    if (*(char *)(lVar78 + uVar84 * 0x20) == '\x03') {
      lVar78 = lVar78 + uVar84 * 0x20;
      local_50 = *(ulong *)(lVar78 + 0x18);
      if (local_50 == 0) {
        local_70 = (uint *)0x1;
        bVar87 = false;
        bVar85 = false;
        local_50 = 0;
        goto LAB_005cd4e2;
      }
      bVar87 = true;
      uVar3 = *(undefined8 *)(lVar78 + 0x10);
      local_70 = (uint *)(*(code *)PTR_malloc_00713ae0)(local_50);
      if (local_70 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_50);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_70,uVar3,local_50);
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
      cVar58 = UNK_00154dbf;
      cVar57 = UNK_00154dbe;
      cVar56 = UNK_00154dbd;
      cVar55 = UNK_00154dbc;
      cVar54 = UNK_00154dbb;
      cVar53 = UNK_00154dba;
      cVar52 = UNK_00154db9;
      cVar51 = UNK_00154db8;
      cVar50 = UNK_00154db7;
      cVar49 = UNK_00154db6;
      cVar48 = UNK_00154db5;
      cVar47 = UNK_00154db4;
      cVar46 = UNK_00154db3;
      cVar45 = UNK_00154db2;
      cVar44 = UNK_00154db1;
      cVar43 = DAT_00154db0;
      bVar95 = UNK_00153aaf;
      bVar94 = UNK_00153aae;
      bVar93 = UNK_00153aad;
      bVar92 = UNK_00153aac;
      bVar91 = UNK_00153aab;
      bVar90 = UNK_00153aaa;
      bVar89 = UNK_00153aa9;
      bVar88 = UNK_00153aa8;
      bVar42 = UNK_00153aa7;
      bVar41 = UNK_00153aa6;
      bVar40 = UNK_00153aa5;
      bVar39 = UNK_00153aa4;
      bVar38 = UNK_00153aa3;
      bVar37 = UNK_00153aa2;
      bVar36 = UNK_00153aa1;
      bVar35 = DAT_00153aa0;
      if (local_50 < 8) {
        uVar76 = 0;
        goto LAB_005cd462;
      }
      if (local_50 < 0x20) {
        uVar84 = 0;
        goto LAB_005cd3e6;
      }
      uVar76 = local_50 & 0xffffffffffffffe0;
      uVar84 = 0;
      do {
        pbVar1 = (byte *)((long)local_70 + uVar84);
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
        pbVar2 = (byte *)((long)local_70 + uVar84 + 0x10);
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
        bVar96 = *pbVar1 + cVar43;
        bVar97 = bVar4 + cVar44;
        bVar98 = bVar5 + cVar45;
        bVar99 = bVar6 + cVar46;
        bVar100 = bVar7 + cVar47;
        bVar101 = bVar8 + cVar48;
        bVar102 = bVar9 + cVar49;
        bVar103 = bVar10 + cVar50;
        bVar104 = bVar11 + cVar51;
        bVar105 = bVar12 + cVar52;
        bVar106 = bVar13 + cVar53;
        bVar107 = bVar14 + cVar54;
        bVar108 = bVar15 + cVar55;
        bVar109 = bVar16 + cVar56;
        bVar110 = bVar17 + cVar57;
        bVar111 = bVar18 + cVar58;
        bVar112 = bVar19 + cVar43;
        bVar113 = bVar20 + cVar44;
        bVar114 = bVar21 + cVar45;
        bVar115 = bVar22 + cVar46;
        bVar116 = bVar23 + cVar47;
        bVar117 = bVar24 + cVar48;
        bVar118 = bVar25 + cVar49;
        bVar119 = bVar26 + cVar50;
        bVar120 = bVar27 + cVar51;
        bVar121 = bVar28 + cVar52;
        bVar122 = bVar29 + cVar53;
        bVar123 = bVar30 + cVar54;
        bVar124 = bVar31 + cVar55;
        bVar125 = bVar32 + cVar56;
        bVar126 = bVar33 + cVar57;
        bVar127 = bVar34 + cVar58;
        pbVar2 = (byte *)((long)local_70 + uVar84);
        *pbVar2 = -((byte)((bVar35 < bVar96) * bVar35 | (bVar35 >= bVar96) * bVar96) == bVar96) &
                  bVar59 | *pbVar1;
        pbVar2[1] = -((byte)((bVar36 < bVar97) * bVar36 | (bVar36 >= bVar97) * bVar97) == bVar97) &
                    bVar60 | bVar4;
        pbVar2[2] = -((byte)((bVar37 < bVar98) * bVar37 | (bVar37 >= bVar98) * bVar98) == bVar98) &
                    bVar61 | bVar5;
        pbVar2[3] = -((byte)((bVar38 < bVar99) * bVar38 | (bVar38 >= bVar99) * bVar99) == bVar99) &
                    bVar62 | bVar6;
        pbVar2[4] = -((byte)((bVar39 < bVar100) * bVar39 | (bVar39 >= bVar100) * bVar100) == bVar100
                     ) & bVar63 | bVar7;
        pbVar2[5] = -((byte)((bVar40 < bVar101) * bVar40 | (bVar40 >= bVar101) * bVar101) == bVar101
                     ) & bVar64 | bVar8;
        pbVar2[6] = -((byte)((bVar41 < bVar102) * bVar41 | (bVar41 >= bVar102) * bVar102) == bVar102
                     ) & bVar65 | bVar9;
        pbVar2[7] = -((byte)((bVar42 < bVar103) * bVar42 | (bVar42 >= bVar103) * bVar103) == bVar103
                     ) & bVar66 | bVar10;
        pbVar2[8] = -((byte)((bVar88 < bVar104) * bVar88 | (bVar88 >= bVar104) * bVar104) == bVar104
                     ) & bVar67 | bVar11;
        pbVar2[9] = -((byte)((bVar89 < bVar105) * bVar89 | (bVar89 >= bVar105) * bVar105) == bVar105
                     ) & bVar68 | bVar12;
        pbVar2[10] = -((byte)((bVar90 < bVar106) * bVar90 | (bVar90 >= bVar106) * bVar106) ==
                      bVar106) & bVar69 | bVar13;
        pbVar2[0xb] = -((byte)((bVar91 < bVar107) * bVar91 | (bVar91 >= bVar107) * bVar107) ==
                       bVar107) & bVar70 | bVar14;
        pbVar2[0xc] = -((byte)((bVar92 < bVar108) * bVar92 | (bVar92 >= bVar108) * bVar108) ==
                       bVar108) & bVar71 | bVar15;
        pbVar2[0xd] = -((byte)((bVar93 < bVar109) * bVar93 | (bVar93 >= bVar109) * bVar109) ==
                       bVar109) & bVar72 | bVar16;
        pbVar2[0xe] = -((byte)((bVar94 < bVar110) * bVar94 | (bVar94 >= bVar110) * bVar110) ==
                       bVar110) & bVar73 | bVar17;
        pbVar2[0xf] = -((byte)((bVar95 < bVar111) * bVar95 | (bVar95 >= bVar111) * bVar111) ==
                       bVar111) & bVar74 | bVar18;
        pbVar1 = (byte *)((long)local_70 + uVar84 + 0x10);
        *pbVar1 = -((byte)((bVar35 < bVar112) * bVar35 | (bVar35 >= bVar112) * bVar112) == bVar112)
                  & bVar59 | bVar19;
        pbVar1[1] = -((byte)((bVar36 < bVar113) * bVar36 | (bVar36 >= bVar113) * bVar113) == bVar113
                     ) & bVar60 | bVar20;
        pbVar1[2] = -((byte)((bVar37 < bVar114) * bVar37 | (bVar37 >= bVar114) * bVar114) == bVar114
                     ) & bVar61 | bVar21;
        pbVar1[3] = -((byte)((bVar38 < bVar115) * bVar38 | (bVar38 >= bVar115) * bVar115) == bVar115
                     ) & bVar62 | bVar22;
        pbVar1[4] = -((byte)((bVar39 < bVar116) * bVar39 | (bVar39 >= bVar116) * bVar116) == bVar116
                     ) & bVar63 | bVar23;
        pbVar1[5] = -((byte)((bVar40 < bVar117) * bVar40 | (bVar40 >= bVar117) * bVar117) == bVar117
                     ) & bVar64 | bVar24;
        pbVar1[6] = -((byte)((bVar41 < bVar118) * bVar41 | (bVar41 >= bVar118) * bVar118) == bVar118
                     ) & bVar65 | bVar25;
        pbVar1[7] = -((byte)((bVar42 < bVar119) * bVar42 | (bVar42 >= bVar119) * bVar119) == bVar119
                     ) & bVar66 | bVar26;
        pbVar1[8] = -((byte)((bVar88 < bVar120) * bVar88 | (bVar88 >= bVar120) * bVar120) == bVar120
                     ) & bVar67 | bVar27;
        pbVar1[9] = -((byte)((bVar89 < bVar121) * bVar89 | (bVar89 >= bVar121) * bVar121) == bVar121
                     ) & bVar68 | bVar28;
        pbVar1[10] = -((byte)((bVar90 < bVar122) * bVar90 | (bVar90 >= bVar122) * bVar122) ==
                      bVar122) & bVar69 | bVar29;
        pbVar1[0xb] = -((byte)((bVar91 < bVar123) * bVar91 | (bVar91 >= bVar123) * bVar123) ==
                       bVar123) & bVar70 | bVar30;
        pbVar1[0xc] = -((byte)((bVar92 < bVar124) * bVar92 | (bVar92 >= bVar124) * bVar124) ==
                       bVar124) & bVar71 | bVar31;
        pbVar1[0xd] = -((byte)((bVar93 < bVar125) * bVar93 | (bVar93 >= bVar125) * bVar125) ==
                       bVar125) & bVar72 | bVar32;
        pbVar1[0xe] = -((byte)((bVar94 < bVar126) * bVar94 | (bVar94 >= bVar126) * bVar126) ==
                       bVar126) & bVar73 | bVar33;
        pbVar1[0xf] = -((byte)((bVar95 < bVar127) * bVar95 | (bVar95 >= bVar127) * bVar127) ==
                       bVar127) & bVar74 | bVar34;
        uVar84 = uVar84 + 0x20;
      } while (uVar76 != uVar84);
      if (local_50 != uVar76) {
        uVar84 = uVar76;
        if ((local_50 & 0x18) == 0) goto LAB_005cd462;
LAB_005cd3e6:
        uVar3 = s__001556f0._0_8_;
        cVar50 = UNK_001550a7;
        cVar49 = UNK_001550a6;
        cVar48 = UNK_001550a5;
        cVar47 = UNK_001550a4;
        cVar46 = UNK_001550a3;
        cVar45 = UNK_001550a2;
        cVar44 = UNK_001550a1;
        cVar43 = DAT_001550a0;
        bVar42 = UNK_00154f17;
        bVar41 = UNK_00154f16;
        bVar40 = UNK_00154f15;
        bVar39 = UNK_00154f14;
        bVar38 = UNK_00154f13;
        bVar37 = UNK_00154f12;
        bVar36 = UNK_00154f11;
        bVar35 = DAT_00154f10;
        uVar76 = local_50 & 0xfffffffffffffff8;
        do {
          uVar79 = *(ulong *)((long)local_70 + uVar84);
          bVar88 = (char)uVar79 + cVar43;
          bVar89 = (char)(uVar79 >> 8) + cVar44;
          bVar90 = (char)(uVar79 >> 0x10) + cVar45;
          bVar91 = (char)(uVar79 >> 0x18) + cVar46;
          bVar92 = (char)(uVar79 >> 0x20) + cVar47;
          bVar93 = (char)(uVar79 >> 0x28) + cVar48;
          bVar94 = (char)(uVar79 >> 0x30) + cVar49;
          bVar95 = (char)(uVar79 >> 0x38) + cVar50;
          *(ulong *)((long)local_70 + uVar84) =
               ~CONCAT17(-((byte)((bVar95 < bVar42) * bVar42 | (bVar95 >= bVar42) * bVar95) ==
                          bVar95),CONCAT16(-((byte)((bVar94 < bVar41) * bVar41 |
                                                   (bVar94 >= bVar41) * bVar94) == bVar94),
                                           CONCAT15(-((byte)((bVar93 < bVar40) * bVar40 |
                                                            (bVar93 >= bVar40) * bVar93) == bVar93),
                                                    CONCAT14(-((byte)((bVar92 < bVar39) * bVar39 |
                                                                     (bVar92 >= bVar39) * bVar92) ==
                                                              bVar92),CONCAT13(-((byte)((bVar91 < 
                                                  bVar38) * bVar38 | (bVar91 >= bVar38) * bVar91) ==
                                                  bVar91),CONCAT12(-((byte)((bVar90 < bVar37) *
                                                                            bVar37 | (bVar90 >=
                                                                                     bVar37) * 
                                                  bVar90) == bVar90),
                                                  CONCAT11(-((byte)((bVar89 < bVar36) * bVar36 |
                                                                   (bVar89 >= bVar36) * bVar89) ==
                                                            bVar89),-((byte)((bVar88 < bVar35) *
                                                                             bVar35 | (bVar88 >=
                                                                                      bVar35) * 
                                                  bVar88) == bVar88)))))))) & uVar3 | uVar79;
          uVar84 = uVar84 + 8;
        } while (uVar76 != uVar84);
        for (; local_50 != uVar76; uVar76 = uVar76 + 1) {
LAB_005cd462:
          *(byte *)((long)local_70 + uVar76) =
               ((byte)(*(byte *)((long)local_70 + uVar76) + 0xbf) < 0x1a) << 5 |
               *(byte *)((long)local_70 + uVar76);
        }
      }
      if (local_50 == 0xffffffffffffffff) {
        bVar85 = false;
        goto LAB_005cd4e2;
      }
      if (local_50 != 6) {
LAB_005cd4d3:
        bVar85 = true;
        bVar87 = false;
        goto LAB_005cd4e2;
      }
      if ((short)local_70[1] != 0x7463 || (*local_70 ^ 0x656a626f) != 0) {
        local_50 = 6;
        goto LAB_005cd4d3;
      }
      uVar76 = CONCAT71((uint7)(uint3)((*local_70 ^ 0x656a626f) >> 8),3);
      goto LAB_005cd5c9;
    }
  }
  else {
LAB_005cd285:
    bVar85 = local_58 != 0;
    local_58 = local_58 + -1;
    if (bVar85) goto code_r0x005cd299;
  }
  bVar87 = true;
  bVar85 = false;
LAB_005cd4e2:
  lVar78 = lVar80;
  local_68 = local_38;
  do {
    uVar76 = (ulong)*(ushort *)(lVar78 + 0x272);
    lVar82 = (ulong)((uint)*(ushort *)(lVar78 + 0x272) * 8) * 3;
    uVar84 = 0xffffffffffffffff;
    lVar77 = lVar78 + 0x168;
    do {
      if (lVar82 == 0) goto LAB_005cd595;
      uVar79 = *(ulong *)(lVar77 + 0x10);
      lVar83 = uVar79 - 10;
      if (9 < uVar79) {
        uVar79 = 10;
      }
      iVar75 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016cf68,*(undefined8 *)(lVar77 + 8),uVar79);
      lVar83 = -lVar83;
      if (iVar75 != 0) {
        lVar83 = (long)iVar75;
      }
      uVar84 = uVar84 + 1;
      lVar82 = lVar82 + -0x18;
      lVar77 = lVar77 + 0x18;
    } while ((char)((0 < lVar83) - (lVar83 < 0)) == '\x01');
    uVar76 = uVar84;
    if (0 < lVar83 == lVar83 < 0) {
      uVar76 = 3;
      goto LAB_005cd5be;
    }
LAB_005cd595:
    bVar86 = local_68 == 0;
    local_68 = local_68 + -1;
    if (bVar86) goto LAB_005cd5db;
    lVar78 = *(long *)(lVar78 + 0x278 + uVar76 * 8);
  } while( true );
code_r0x005cd299:
  lVar78 = *(long *)(lVar78 + 0x278 + uVar76 * 8);
  goto LAB_005cd1e7;
LAB_005cd5db:
  if (((bVar87) || (local_50 != 5)) ||
     (uVar76 = (ulong)(*local_70 ^ 0x61727261),
     (char)local_70[1] != 'y' || (*local_70 ^ 0x61727261) != 0)) {
    lVar78 = lVar80;
    local_68 = local_38;
    do {
      uVar76 = (ulong)*(ushort *)(lVar78 + 0x272);
      lVar82 = (ulong)((uint)*(ushort *)(lVar78 + 0x272) * 8) * 3;
      uVar84 = 0xffffffffffffffff;
      lVar77 = lVar78 + 0x168;
      do {
        if (lVar82 == 0) goto LAB_005cd6a8;
        uVar79 = *(ulong *)(lVar77 + 0x10);
        lVar83 = uVar79 - 5;
        if (4 < uVar79) {
          uVar79 = 5;
        }
        iVar75 = (*(code *)PTR_memcmp_00713af0)("items",*(undefined8 *)(lVar77 + 8),uVar79);
        lVar83 = -lVar83;
        if (iVar75 != 0) {
          lVar83 = (long)iVar75;
        }
        uVar84 = uVar84 + 1;
        lVar82 = lVar82 + -0x18;
        lVar77 = lVar77 + 0x18;
      } while ((char)((0 < lVar83) - (lVar83 < 0)) == '\x01');
      uVar76 = uVar84;
      if (0 < lVar83 == lVar83 < 0) {
        uVar76 = 0;
        break;
      }
LAB_005cd6a8:
      bVar86 = local_68 == 0;
      local_68 = local_68 + -1;
      if (bVar86) goto LAB_005cd6d8;
      lVar78 = *(long *)(lVar78 + 0x278 + uVar76 * 8);
    } while( true );
  }
  uVar76 = CONCAT71((int7)(uVar76 >> 8),2);
  goto LAB_005cd5be;
LAB_005cd7b3:
  uVar76 = 0;
  goto LAB_005cd5be;
LAB_005cd6d8:
  if ((bVar87) || ((uVar76 = 0xffffffffffffff01, local_50 == 4 && (*local_70 == 0x6c6c756e)))) {
    do {
      uVar76 = (ulong)*(ushort *)(lVar80 + 0x272);
      lVar78 = (ulong)((uint)*(ushort *)(lVar80 + 0x272) * 8) * 3;
      uVar84 = 0xffffffffffffffff;
      lVar82 = lVar80 + 0x168;
      do {
        if (lVar78 == 0) goto LAB_005cd70f;
        uVar79 = *(ulong *)(lVar82 + 0x10);
        uVar81 = 4;
        if (uVar79 < 4) {
          uVar81 = uVar79;
        }
        iVar75 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158ae4,*(undefined8 *)(lVar82 + 8),uVar81);
        lVar77 = -(uVar79 - 4);
        if (iVar75 != 0) {
          lVar77 = (long)iVar75;
        }
        uVar84 = uVar84 + 1;
        lVar78 = lVar78 + -0x18;
        lVar82 = lVar82 + 0x18;
      } while ((char)((0 < lVar77) - (lVar77 < 0)) == '\x01');
      uVar76 = uVar84;
      if (0 < lVar77 == lVar77 < 0) {
        uVar76 = 1;
        break;
      }
LAB_005cd70f:
      bVar87 = local_38 == 0;
      local_38 = local_38 + -1;
      if (bVar87) goto LAB_005cd7b3;
      lVar80 = *(long *)(lVar80 + 0x278 + uVar76 * 8);
    } while( true );
  }
LAB_005cd5be:
  if (bVar85) {
LAB_005cd5c9:
    uVar76 = uVar76 & 0xffffffff;
    (*(code *)PTR_free_00713af8)(local_70);
  }
  return uVar76;
}

