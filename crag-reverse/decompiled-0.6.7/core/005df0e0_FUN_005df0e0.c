// FUN_005df0e0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005df0e0(ulong *param_1,long param_2,long param_3,long param_4,undefined8 param_5,
                 undefined8 param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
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
  char cVar77;
  byte bVar78;
  int iVar79;
  uint uVar80;
  long *plVar81;
  undefined8 uVar82;
  char *pcVar83;
  char *pcVar84;
  ulong *puVar85;
  undefined4 *puVar86;
  char *pcVar87;
  ulong uVar88;
  long lVar89;
  ulong uVar90;
  long extraout_RDX;
  long lVar91;
  long lVar92;
  char *pcVar93;
  ulong unaff_RBP;
  long lVar94;
  ulong uVar95;
  char *pcVar96;
  char *pcVar97;
  char *pcVar98;
  undefined8 in_R11;
  long lVar99;
  long lVar100;
  ulong uVar101;
  bool bVar102;
  bool bVar103;
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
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
  byte bVar131;
  byte bVar132;
  byte bVar133;
  byte bVar134;
  byte bVar135;
  byte bVar136;
  byte bVar137;
  byte bVar138;
  byte bVar139;
  byte bVar140;
  byte bVar141;
  byte bVar142;
  byte bVar143;
  byte bVar144;
  byte bVar145;
  long local_170;
  long local_168;
  long local_158;
  ulong local_150;
  char *local_148;
  ulong local_140;
  char *local_138;
  ulong local_130;
  long local_120;
  long local_118;
  undefined8 local_100;
  undefined8 local_f0;
  undefined8 local_e8;
  ulong local_e0;
  char *local_d8;
  ulong local_c0 [3];
  char *local_a8;
  ulong local_a0;
  char *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  uVar5 = *(undefined8 *)(param_4 + 0x38);
  uVar6 = *(ulong *)(param_4 + 0x40);
  if (uVar6 == 0) {
    plVar81 = (long *)0x1;
  }
  else {
    plVar81 = (long *)(*(code *)PTR_malloc_00713ae0)(uVar6);
    if (plVar81 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar6);
    }
    (*(code *)PTR_memcpy_00713ae8)(plVar81,uVar5,uVar6);
    bVar76 = UNK_001559ef;
    bVar75 = UNK_001559ee;
    bVar74 = UNK_001559ed;
    bVar73 = UNK_001559ec;
    bVar72 = UNK_001559eb;
    bVar71 = UNK_001559ea;
    bVar70 = UNK_001559e9;
    bVar69 = UNK_001559e8;
    bVar68 = UNK_001559e7;
    bVar67 = UNK_001559e6;
    bVar66 = UNK_001559e5;
    bVar65 = UNK_001559e4;
    bVar64 = UNK_001559e3;
    bVar63 = UNK_001559e2;
    bVar62 = UNK_001559e1;
    bVar61 = DAT_001559e0;
    cVar60 = UNK_00154dbf;
    cVar59 = UNK_00154dbe;
    cVar58 = UNK_00154dbd;
    cVar57 = UNK_00154dbc;
    cVar56 = UNK_00154dbb;
    cVar55 = UNK_00154dba;
    cVar54 = UNK_00154db9;
    cVar53 = UNK_00154db8;
    cVar52 = UNK_00154db7;
    cVar51 = UNK_00154db6;
    cVar50 = UNK_00154db5;
    cVar49 = UNK_00154db4;
    cVar48 = UNK_00154db3;
    cVar47 = UNK_00154db2;
    cVar46 = UNK_00154db1;
    cVar77 = DAT_00154db0;
    bVar113 = UNK_00153aaf;
    bVar112 = UNK_00153aae;
    bVar111 = UNK_00153aad;
    bVar110 = UNK_00153aac;
    bVar109 = UNK_00153aab;
    bVar108 = UNK_00153aaa;
    bVar107 = UNK_00153aa9;
    bVar106 = UNK_00153aa8;
    bVar45 = UNK_00153aa7;
    bVar44 = UNK_00153aa6;
    bVar43 = UNK_00153aa5;
    bVar42 = UNK_00153aa4;
    bVar41 = UNK_00153aa3;
    bVar40 = UNK_00153aa2;
    bVar39 = UNK_00153aa1;
    bVar78 = DAT_00153aa0;
    if (uVar6 < 8) {
      uVar101 = 0;
    }
    else {
      if (uVar6 < 0x20) {
        uVar95 = 0;
      }
      else {
        uVar101 = uVar6 & 0xffffffffffffffe0;
        uVar95 = 0;
        do {
          pbVar1 = (byte *)((long)plVar81 + uVar95);
          bVar8 = pbVar1[1];
          bVar9 = pbVar1[2];
          bVar10 = pbVar1[3];
          bVar11 = pbVar1[4];
          bVar12 = pbVar1[5];
          bVar13 = pbVar1[6];
          bVar14 = pbVar1[7];
          bVar15 = pbVar1[8];
          bVar16 = pbVar1[9];
          bVar17 = pbVar1[10];
          bVar18 = pbVar1[0xb];
          bVar19 = pbVar1[0xc];
          bVar20 = pbVar1[0xd];
          bVar21 = pbVar1[0xe];
          bVar22 = pbVar1[0xf];
          pbVar2 = (byte *)((long)plVar81 + uVar95 + 0x10);
          bVar23 = *pbVar2;
          bVar24 = pbVar2[1];
          bVar25 = pbVar2[2];
          bVar26 = pbVar2[3];
          bVar27 = pbVar2[4];
          bVar28 = pbVar2[5];
          bVar29 = pbVar2[6];
          bVar30 = pbVar2[7];
          bVar31 = pbVar2[8];
          bVar32 = pbVar2[9];
          bVar33 = pbVar2[10];
          bVar34 = pbVar2[0xb];
          bVar35 = pbVar2[0xc];
          bVar36 = pbVar2[0xd];
          bVar37 = pbVar2[0xe];
          bVar38 = pbVar2[0xf];
          bVar114 = *pbVar1 + cVar77;
          bVar115 = bVar8 + cVar46;
          bVar116 = bVar9 + cVar47;
          bVar117 = bVar10 + cVar48;
          bVar118 = bVar11 + cVar49;
          bVar119 = bVar12 + cVar50;
          bVar120 = bVar13 + cVar51;
          bVar121 = bVar14 + cVar52;
          bVar122 = bVar15 + cVar53;
          bVar123 = bVar16 + cVar54;
          bVar124 = bVar17 + cVar55;
          bVar125 = bVar18 + cVar56;
          bVar126 = bVar19 + cVar57;
          bVar127 = bVar20 + cVar58;
          bVar128 = bVar21 + cVar59;
          bVar129 = bVar22 + cVar60;
          bVar130 = bVar23 + cVar77;
          bVar131 = bVar24 + cVar46;
          bVar132 = bVar25 + cVar47;
          bVar133 = bVar26 + cVar48;
          bVar134 = bVar27 + cVar49;
          bVar135 = bVar28 + cVar50;
          bVar136 = bVar29 + cVar51;
          bVar137 = bVar30 + cVar52;
          bVar138 = bVar31 + cVar53;
          bVar139 = bVar32 + cVar54;
          bVar140 = bVar33 + cVar55;
          bVar141 = bVar34 + cVar56;
          bVar142 = bVar35 + cVar57;
          bVar143 = bVar36 + cVar58;
          bVar144 = bVar37 + cVar59;
          bVar145 = bVar38 + cVar60;
          pbVar2 = (byte *)((long)plVar81 + uVar95);
          *pbVar2 = -((byte)((bVar78 < bVar114) * bVar78 | (bVar78 >= bVar114) * bVar114) == bVar114
                     ) & bVar61 | *pbVar1;
          pbVar2[1] = -((byte)((bVar39 < bVar115) * bVar39 | (bVar39 >= bVar115) * bVar115) ==
                       bVar115) & bVar62 | bVar8;
          pbVar2[2] = -((byte)((bVar40 < bVar116) * bVar40 | (bVar40 >= bVar116) * bVar116) ==
                       bVar116) & bVar63 | bVar9;
          pbVar2[3] = -((byte)((bVar41 < bVar117) * bVar41 | (bVar41 >= bVar117) * bVar117) ==
                       bVar117) & bVar64 | bVar10;
          pbVar2[4] = -((byte)((bVar42 < bVar118) * bVar42 | (bVar42 >= bVar118) * bVar118) ==
                       bVar118) & bVar65 | bVar11;
          pbVar2[5] = -((byte)((bVar43 < bVar119) * bVar43 | (bVar43 >= bVar119) * bVar119) ==
                       bVar119) & bVar66 | bVar12;
          pbVar2[6] = -((byte)((bVar44 < bVar120) * bVar44 | (bVar44 >= bVar120) * bVar120) ==
                       bVar120) & bVar67 | bVar13;
          pbVar2[7] = -((byte)((bVar45 < bVar121) * bVar45 | (bVar45 >= bVar121) * bVar121) ==
                       bVar121) & bVar68 | bVar14;
          pbVar2[8] = -((byte)((bVar106 < bVar122) * bVar106 | (bVar106 >= bVar122) * bVar122) ==
                       bVar122) & bVar69 | bVar15;
          pbVar2[9] = -((byte)((bVar107 < bVar123) * bVar107 | (bVar107 >= bVar123) * bVar123) ==
                       bVar123) & bVar70 | bVar16;
          pbVar2[10] = -((byte)((bVar108 < bVar124) * bVar108 | (bVar108 >= bVar124) * bVar124) ==
                        bVar124) & bVar71 | bVar17;
          pbVar2[0xb] = -((byte)((bVar109 < bVar125) * bVar109 | (bVar109 >= bVar125) * bVar125) ==
                         bVar125) & bVar72 | bVar18;
          pbVar2[0xc] = -((byte)((bVar110 < bVar126) * bVar110 | (bVar110 >= bVar126) * bVar126) ==
                         bVar126) & bVar73 | bVar19;
          pbVar2[0xd] = -((byte)((bVar111 < bVar127) * bVar111 | (bVar111 >= bVar127) * bVar127) ==
                         bVar127) & bVar74 | bVar20;
          pbVar2[0xe] = -((byte)((bVar112 < bVar128) * bVar112 | (bVar112 >= bVar128) * bVar128) ==
                         bVar128) & bVar75 | bVar21;
          pbVar2[0xf] = -((byte)((bVar113 < bVar129) * bVar113 | (bVar113 >= bVar129) * bVar129) ==
                         bVar129) & bVar76 | bVar22;
          pbVar1 = (byte *)((long)plVar81 + uVar95 + 0x10);
          *pbVar1 = -((byte)((bVar78 < bVar130) * bVar78 | (bVar78 >= bVar130) * bVar130) == bVar130
                     ) & bVar61 | bVar23;
          pbVar1[1] = -((byte)((bVar39 < bVar131) * bVar39 | (bVar39 >= bVar131) * bVar131) ==
                       bVar131) & bVar62 | bVar24;
          pbVar1[2] = -((byte)((bVar40 < bVar132) * bVar40 | (bVar40 >= bVar132) * bVar132) ==
                       bVar132) & bVar63 | bVar25;
          pbVar1[3] = -((byte)((bVar41 < bVar133) * bVar41 | (bVar41 >= bVar133) * bVar133) ==
                       bVar133) & bVar64 | bVar26;
          pbVar1[4] = -((byte)((bVar42 < bVar134) * bVar42 | (bVar42 >= bVar134) * bVar134) ==
                       bVar134) & bVar65 | bVar27;
          pbVar1[5] = -((byte)((bVar43 < bVar135) * bVar43 | (bVar43 >= bVar135) * bVar135) ==
                       bVar135) & bVar66 | bVar28;
          pbVar1[6] = -((byte)((bVar44 < bVar136) * bVar44 | (bVar44 >= bVar136) * bVar136) ==
                       bVar136) & bVar67 | bVar29;
          pbVar1[7] = -((byte)((bVar45 < bVar137) * bVar45 | (bVar45 >= bVar137) * bVar137) ==
                       bVar137) & bVar68 | bVar30;
          pbVar1[8] = -((byte)((bVar106 < bVar138) * bVar106 | (bVar106 >= bVar138) * bVar138) ==
                       bVar138) & bVar69 | bVar31;
          pbVar1[9] = -((byte)((bVar107 < bVar139) * bVar107 | (bVar107 >= bVar139) * bVar139) ==
                       bVar139) & bVar70 | bVar32;
          pbVar1[10] = -((byte)((bVar108 < bVar140) * bVar108 | (bVar108 >= bVar140) * bVar140) ==
                        bVar140) & bVar71 | bVar33;
          pbVar1[0xb] = -((byte)((bVar109 < bVar141) * bVar109 | (bVar109 >= bVar141) * bVar141) ==
                         bVar141) & bVar72 | bVar34;
          pbVar1[0xc] = -((byte)((bVar110 < bVar142) * bVar110 | (bVar110 >= bVar142) * bVar142) ==
                         bVar142) & bVar73 | bVar35;
          pbVar1[0xd] = -((byte)((bVar111 < bVar143) * bVar111 | (bVar111 >= bVar143) * bVar143) ==
                         bVar143) & bVar74 | bVar36;
          pbVar1[0xe] = -((byte)((bVar112 < bVar144) * bVar112 | (bVar112 >= bVar144) * bVar144) ==
                         bVar144) & bVar75 | bVar37;
          pbVar1[0xf] = -((byte)((bVar113 < bVar145) * bVar113 | (bVar113 >= bVar145) * bVar145) ==
                         bVar145) & bVar76 | bVar38;
          uVar95 = uVar95 + 0x20;
        } while (uVar101 != uVar95);
        if (uVar6 == uVar101) goto LAB_005df27f;
        uVar95 = uVar101;
        if ((uVar6 & 0x18) == 0) goto LAB_005df260;
      }
      uVar7 = s__001556f0._0_8_;
      cVar52 = UNK_001550a7;
      cVar51 = UNK_001550a6;
      cVar50 = UNK_001550a5;
      cVar49 = UNK_001550a4;
      cVar48 = UNK_001550a3;
      cVar47 = UNK_001550a2;
      cVar46 = UNK_001550a1;
      cVar77 = DAT_001550a0;
      bVar45 = UNK_00154f17;
      bVar44 = UNK_00154f16;
      bVar43 = UNK_00154f15;
      bVar42 = UNK_00154f14;
      bVar41 = UNK_00154f13;
      bVar40 = UNK_00154f12;
      bVar39 = UNK_00154f11;
      bVar78 = DAT_00154f10;
      uVar101 = uVar6 & 0xfffffffffffffff8;
      do {
        uVar88 = *(ulong *)((long)plVar81 + uVar95);
        bVar106 = (char)uVar88 + cVar77;
        bVar107 = (char)(uVar88 >> 8) + cVar46;
        bVar108 = (char)(uVar88 >> 0x10) + cVar47;
        bVar109 = (char)(uVar88 >> 0x18) + cVar48;
        bVar110 = (char)(uVar88 >> 0x20) + cVar49;
        bVar111 = (char)(uVar88 >> 0x28) + cVar50;
        bVar112 = (char)(uVar88 >> 0x30) + cVar51;
        bVar113 = (char)(uVar88 >> 0x38) + cVar52;
        *(ulong *)((long)plVar81 + uVar95) =
             ~CONCAT17(-((byte)((bVar113 < bVar45) * bVar45 | (bVar113 >= bVar45) * bVar113) ==
                        bVar113),
                       CONCAT16(-((byte)((bVar112 < bVar44) * bVar44 | (bVar112 >= bVar44) * bVar112
                                        ) == bVar112),
                                CONCAT15(-((byte)((bVar111 < bVar43) * bVar43 |
                                                 (bVar111 >= bVar43) * bVar111) == bVar111),
                                         CONCAT14(-((byte)((bVar110 < bVar42) * bVar42 |
                                                          (bVar110 >= bVar42) * bVar110) == bVar110)
                                                  ,CONCAT13(-((byte)((bVar109 < bVar41) * bVar41 |
                                                                    (bVar109 >= bVar41) * bVar109)
                                                             == bVar109),
                                                            CONCAT12(-((byte)((bVar108 < bVar40) *
                                                                              bVar40 | (bVar108 >=
                                                                                       bVar40) * 
                                                  bVar108) == bVar108),
                                                  CONCAT11(-((byte)((bVar107 < bVar39) * bVar39 |
                                                                   (bVar107 >= bVar39) * bVar107) ==
                                                            bVar107),
                                                           -((byte)((bVar106 < bVar78) * bVar78 |
                                                                   (bVar106 >= bVar78) * bVar106) ==
                                                            bVar106)))))))) & uVar7 | uVar88;
        uVar95 = uVar95 + 8;
      } while (uVar101 != uVar95);
      if (uVar6 == uVar101) goto LAB_005df27f;
    }
LAB_005df260:
    do {
      *(byte *)((long)plVar81 + uVar101) =
           ((byte)(*(byte *)((long)plVar81 + uVar101) + 0xbf) < 0x1a) << 5 |
           *(byte *)((long)plVar81 + uVar101);
      uVar101 = uVar101 + 1;
    } while (uVar6 != uVar101);
  }
LAB_005df27f:
                    /* try { // try from 005df27f to 005df29c has its CatchHandler @ 005e2952 */
  pcVar97 = "image";
  cVar77 = FUN_0064c760("image",5,plVar81);
  if ((cVar77 == '\0') &&
     ((uVar6 != 0xd ||
      (*(long *)((long)plVar81 + 5) != 0x322d616e616e6162 || *plVar81 != 0x6e61622d6f6e616e)))) {
    if (param_2 != 0) {
      local_150 = 0;
      lVar89 = param_2;
      local_148 = (char *)param_3;
      while( true ) {
        uVar95 = (ulong)*(ushort *)(lVar89 + 0x272);
        lVar91 = (ulong)((uint)*(ushort *)(lVar89 + 0x272) * 8) * 3;
        uVar101 = 0xffffffffffffffff;
        lVar92 = lVar89 + 0x168;
        do {
          if (lVar91 == 0) goto LAB_005df3c5;
          uVar88 = *(ulong *)(lVar92 + 0x10);
          lVar94 = uVar88 - 10;
          if (9 < uVar88) {
            uVar88 = 10;
          }
          pcVar97 = &DAT_001747c5;
          iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_001747c5,*(undefined8 *)(lVar92 + 8),uVar88);
          unaff_RBP = -lVar94;
          if (iVar79 != 0) {
            unaff_RBP = (long)iVar79;
          }
          uVar101 = uVar101 + 1;
          lVar91 = lVar91 + -0x18;
          lVar92 = lVar92 + 0x18;
        } while ((char)((0 < (long)unaff_RBP) - ((long)unaff_RBP < 0)) == '\x01');
        uVar95 = uVar101;
        if (0 < (long)unaff_RBP == (long)unaff_RBP < 0) break;
LAB_005df3c5:
        bVar102 = local_148 == (char *)0x0;
        local_148 = (char *)((long)local_148 + -1);
        if (bVar102) goto LAB_005df78c;
        lVar89 = *(long *)(lVar89 + 0x278 + uVar95 * 8);
      }
      if (*(char *)(lVar89 + uVar101 * 0x20) == '\x05') {
        lVar89 = lVar89 + uVar101 * 0x20;
        lVar91 = *(long *)(lVar89 + 8);
        if (lVar91 != 0) {
          local_158 = *(long *)(lVar89 + 0x10);
          lVar89 = lVar91;
          local_148 = (char *)local_158;
          goto LAB_005df439;
        }
      }
      local_150 = 0;
      goto LAB_005df78c;
    }
    local_150 = 0;
    goto LAB_005dfa21;
  }
  goto LAB_005df2a1;
LAB_005df439:
  unaff_RBP = (ulong)*(ushort *)(lVar89 + 0x272);
  lVar92 = (ulong)((uint)*(ushort *)(lVar89 + 0x272) * 8) * 3;
  uVar95 = 0xffffffffffffffff;
  lVar94 = lVar89 + 0x168;
  do {
    local_150 = lVar91;
    lVar99 = local_158;
    if (lVar92 == 0) goto LAB_005df4c8;
    uVar101 = *(ulong *)(lVar94 + 0x10);
    lVar100 = uVar101 - 6;
    if (5 < uVar101) {
      uVar101 = 6;
    }
    pcVar97 = &DAT_0016ee02;
    iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016ee02,*(undefined8 *)(lVar94 + 8),uVar101);
    lVar100 = -lVar100;
    if (iVar79 != 0) {
      lVar100 = (long)iVar79;
    }
    uVar95 = uVar95 + 1;
    lVar92 = lVar92 + -0x18;
    lVar94 = lVar94 + 0x18;
  } while ((char)((0 < lVar100) - (lVar100 < 0)) == '\x01');
  unaff_RBP = uVar95;
  if (0 < lVar100 == lVar100 < 0) {
    unaff_RBP = uVar95 * 0x20;
    if (*(char *)(lVar89 + unaff_RBP) != '\x05') goto LAB_005df6ef;
    lVar92 = *(long *)(lVar89 + unaff_RBP + 8);
    if (lVar92 == 0) goto LAB_005df6ef;
    local_130 = *(long *)(lVar89 + unaff_RBP + 0x10);
    local_150 = lVar92;
    local_170 = local_130;
    goto LAB_005df55d;
  }
LAB_005df4c8:
  bVar102 = local_148 == (char *)0x0;
  local_148 = (char *)((long)local_148 + -1);
  if (bVar102) goto LAB_005df6c9;
  lVar89 = *(long *)(lVar89 + 0x278 + unaff_RBP * 8);
  goto LAB_005df439;
LAB_005df55d:
  uVar3 = *(ushort *)(local_150 + 0x272);
  unaff_RBP = (ulong)((uint)uVar3 * 8) * 3;
  uVar95 = 0xffffffffffffffff;
  lVar89 = local_150 + 0x168;
  do {
    if (unaff_RBP == 0) {
      unaff_RBP = 0;
      uVar95 = (ulong)uVar3;
      goto LAB_005df5ec;
    }
    uVar101 = *(ulong *)(lVar89 + 0x10);
    lVar94 = uVar101 - 0xf;
    if (0xe < uVar101) {
      uVar101 = 0xf;
    }
    pcVar97 = &DAT_0016c891;
    iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016c891,*(undefined8 *)(lVar89 + 8),uVar101);
    lVar94 = -lVar94;
    if (iVar79 != 0) {
      lVar94 = (long)iVar79;
    }
    uVar95 = uVar95 + 1;
    unaff_RBP = unaff_RBP - 0x18;
    lVar89 = lVar89 + 0x18;
  } while ((char)((0 < lVar94) - (lVar94 < 0)) == '\x01');
  if (0 < lVar94 == lVar94 < 0) goto LAB_005df77e;
LAB_005df5ec:
  bVar102 = local_170 == 0;
  local_170 = local_170 + -1;
  if (bVar102) goto LAB_005df620;
  local_150 = *(long *)(local_150 + 0x278 + uVar95 * 8);
  goto LAB_005df55d;
LAB_005df620:
  uVar101 = (ulong)*(ushort *)(lVar92 + 0x272);
  lVar89 = (ulong)((uint)*(ushort *)(lVar92 + 0x272) * 8) * 3;
  uVar88 = 0xffffffffffffffff;
  uVar95 = lVar92 + 0x168;
  do {
    if (lVar89 == 0) goto LAB_005df6a7;
    unaff_RBP = uVar95 + 0x18;
    uVar90 = *(ulong *)(uVar95 + 0x10);
    lVar94 = uVar90 - 0xe;
    if (0xd < uVar90) {
      uVar90 = 0xe;
    }
    pcVar97 = "thinkingConfig";
    iVar79 = (*(code *)PTR_memcmp_00713af0)("thinkingConfig",*(undefined8 *)(uVar95 + 8),uVar90);
    lVar94 = -lVar94;
    if (iVar79 != 0) {
      lVar94 = (long)iVar79;
    }
    uVar88 = uVar88 + 1;
    lVar89 = lVar89 + -0x18;
    uVar95 = unaff_RBP;
  } while ((char)((0 < lVar94) - (lVar94 < 0)) == '\x01');
  uVar101 = uVar88;
  if (0 < lVar94 == lVar94 < 0) {
    local_150 = lVar92 + uVar88 * 0x20;
    goto LAB_005df78c;
  }
LAB_005df6a7:
  bVar102 = local_130 == 0;
  local_130 = local_130 + -1;
  if (bVar102) goto LAB_005df6c9;
  lVar92 = *(long *)(lVar92 + 0x278 + uVar101 * 8);
  goto LAB_005df620;
LAB_005df6c9:
  local_150 = lVar91;
LAB_005df6ef:
  do {
    uVar101 = (ulong)*(ushort *)(local_150 + 0x272);
    lVar89 = (ulong)((uint)*(ushort *)(local_150 + 0x272) * 8) * 3;
    uVar95 = 0xffffffffffffffff;
    lVar92 = local_150 + 0x168;
    do {
      if (lVar89 == 0) goto LAB_005df6d8;
      uVar88 = *(ulong *)(lVar92 + 0x10);
      uVar90 = 0xf;
      if (uVar88 < 0xf) {
        uVar90 = uVar88;
      }
      pcVar97 = &DAT_0016c891;
      iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016c891,*(undefined8 *)(lVar92 + 8),uVar90);
      unaff_RBP = -(uVar88 - 0xf);
      if (iVar79 != 0) {
        unaff_RBP = (long)iVar79;
      }
      uVar95 = uVar95 + 1;
      lVar89 = lVar89 + -0x18;
      lVar92 = lVar92 + 0x18;
    } while ((char)((0 < (long)unaff_RBP) - ((long)unaff_RBP < 0)) == '\x01');
    uVar101 = uVar95;
    if (0 < (long)unaff_RBP == (long)unaff_RBP < 0) break;
LAB_005df6d8:
    bVar102 = lVar99 == 0;
    lVar99 = lVar99 + -1;
    if (bVar102) goto LAB_005e2821;
    local_150 = *(long *)(local_150 + 0x278 + uVar101 * 8);
  } while( true );
LAB_005df77e:
  local_150 = local_150 + uVar95 * 0x20;
  goto LAB_005df78c;
LAB_005e2821:
  local_150 = 0;
  while( true ) {
    uVar101 = (ulong)*(ushort *)(lVar91 + 0x272);
    lVar89 = (ulong)((uint)*(ushort *)(lVar91 + 0x272) * 8) * 3;
    uVar88 = 0xffffffffffffffff;
    uVar95 = lVar91 + 0x168;
    do {
      if (lVar89 == 0) goto LAB_005e28be;
      unaff_RBP = uVar95 + 0x18;
      uVar90 = *(ulong *)(uVar95 + 0x10);
      lVar92 = uVar90 - 0xe;
      if (0xd < uVar90) {
        uVar90 = 0xe;
      }
      pcVar97 = "thinkingConfig";
      iVar79 = (*(code *)PTR_memcmp_00713af0)("thinkingConfig",*(undefined8 *)(uVar95 + 8),uVar90);
      lVar92 = -lVar92;
      if (iVar79 != 0) {
        lVar92 = (long)iVar79;
      }
      uVar88 = uVar88 + 1;
      lVar89 = lVar89 + -0x18;
      uVar95 = unaff_RBP;
    } while ((char)((0 < lVar92) - (lVar92 < 0)) == '\x01');
    uVar101 = uVar88;
    if (0 < lVar92 == lVar92 < 0) break;
LAB_005e28be:
    bVar102 = local_158 == 0;
    local_158 = local_158 + -1;
    if (bVar102) goto LAB_005df78c;
    lVar91 = *(long *)(lVar91 + 0x278 + uVar101 * 8);
  }
  local_150 = lVar91 + uVar88 * 0x20;
LAB_005df78c:
  local_170 = param_2;
  local_148 = (char *)param_3;
  do {
    uVar3 = *(ushort *)(local_170 + 0x272);
    lVar89 = (ulong)((uint)uVar3 * 8) * 3;
    uVar95 = 0xffffffffffffffff;
    lVar91 = local_170 + 0x168;
    do {
      if (lVar89 == 0) {
        uVar95 = (ulong)uVar3;
        goto LAB_005df835;
      }
      uVar101 = *(ulong *)(lVar91 + 0x10);
      lVar92 = uVar101 - 0x10;
      if (0xf < uVar101) {
        uVar101 = 0x10;
      }
      pcVar97 = &DAT_00154780;
      iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_00154780,*(undefined8 *)(lVar91 + 8),uVar101);
      unaff_RBP = -lVar92;
      if (iVar79 != 0) {
        unaff_RBP = (long)iVar79;
      }
      uVar95 = uVar95 + 1;
      lVar89 = lVar89 + -0x18;
      lVar91 = lVar91 + 0x18;
    } while ((char)((0 < (long)unaff_RBP) - ((long)unaff_RBP < 0)) == '\x01');
    if (0 < (long)unaff_RBP == (long)unaff_RBP < 0) goto LAB_005df91e;
LAB_005df835:
    bVar102 = local_148 == (char *)0x0;
    local_148 = (char *)((long)local_148 + -1);
    if (bVar102) break;
    local_170 = *(long *)(local_170 + 0x278 + uVar95 * 8);
  } while( true );
  local_170 = param_2;
  local_148 = (char *)param_3;
  do {
    uVar101 = (ulong)*(ushort *)(local_170 + 0x272);
    lVar89 = (ulong)((uint)*(ushort *)(local_170 + 0x272) * 8) * 3;
    uVar95 = 0xffffffffffffffff;
    lVar91 = local_170 + 0x168;
    do {
      if (lVar89 == 0) goto LAB_005df8f8;
      uVar88 = *(ulong *)(lVar91 + 0x10);
      lVar92 = uVar88 - 0x11;
      if (0x10 < uVar88) {
        uVar88 = 0x11;
      }
      pcVar97 = &DAT_0016e9a4;
      iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016e9a4,*(undefined8 *)(lVar91 + 8),uVar88);
      unaff_RBP = -lVar92;
      if (iVar79 != 0) {
        unaff_RBP = (long)iVar79;
      }
      uVar95 = uVar95 + 1;
      lVar89 = lVar89 + -0x18;
      lVar91 = lVar91 + 0x18;
    } while ((char)((0 < (long)unaff_RBP) - ((long)unaff_RBP < 0)) == '\x01');
    uVar101 = uVar95;
    if (0 < (long)unaff_RBP == (long)unaff_RBP < 0) break;
LAB_005df8f8:
    bVar102 = local_148 == (char *)0x0;
    local_148 = (char *)((long)local_148 + -1);
    if (bVar102) goto LAB_005e2905;
    local_170 = *(long *)(local_170 + 0x278 + uVar101 * 8);
  } while( true );
LAB_005df91e:
  pcVar87 = (char *)(local_170 + uVar95 * 0x20);
  if ((*pcVar87 == '\x05') && (lVar89 = *(long *)(pcVar87 + 8), lVar89 != 0)) {
    local_158 = *(long *)(pcVar87 + 0x10);
    unaff_RBP = 0xe;
    lVar91 = lVar89;
    local_170 = local_158;
    do {
      uVar95 = (ulong)*(ushort *)(lVar91 + 0x272);
      lVar92 = (ulong)((uint)*(ushort *)(lVar91 + 0x272) * 8) * 3;
      uVar101 = 0xffffffffffffffff;
      lVar94 = lVar91 + 0x168;
      do {
        if (lVar92 == 0) goto LAB_005df9fb;
        uVar88 = *(ulong *)(lVar94 + 0x10);
        lVar99 = uVar88 - 0xe;
        if (0xd < uVar88) {
          uVar88 = 0xe;
        }
        pcVar97 = "thinkingConfig";
        iVar79 = (*(code *)PTR_memcmp_00713af0)("thinkingConfig",*(undefined8 *)(lVar94 + 8),uVar88)
        ;
        lVar99 = -lVar99;
        if (iVar79 != 0) {
          lVar99 = (long)iVar79;
        }
        uVar101 = uVar101 + 1;
        lVar92 = lVar92 + -0x18;
        lVar94 = lVar94 + 0x18;
      } while ((char)((0 < lVar99) - (lVar99 < 0)) == '\x01');
      uVar95 = uVar101;
      if (0 < lVar99 == lVar99 < 0) {
        lVar89 = lVar91;
        goto LAB_005e02ac;
      }
LAB_005df9fb:
      bVar102 = local_170 == 0;
      local_170 = local_170 + -1;
      if (bVar102) goto LAB_005e0be7;
      lVar91 = *(long *)(lVar91 + 0x278 + uVar95 * 8);
    } while( true );
  }
LAB_005dfa21:
  local_138 = (char *)0x0;
LAB_005dfa23:
  local_c0[1] = 2;
  local_c0[2] = local_150;
  local_a8 = local_138;
  local_a0 = 0;
  local_90 = 0;
  local_148 = (char *)0x0;
  local_130 = 0;
  lVar89 = 0;
  local_150 = unaff_RBP;
  do {
    pcVar87 = (char *)local_c0[lVar89 + 2];
    uVar95 = lVar89 + 1;
    if ((pcVar87 == (char *)0x0) || (*pcVar87 != '\x05')) {
      if ((uVar95 == 2) || (local_138 == (char *)0x0)) break;
      uVar95 = 2;
      pcVar87 = local_138;
      if (*local_138 != '\x05') break;
    }
    lVar89 = *(long *)(pcVar87 + 8);
    local_c0[0] = uVar95;
    if (lVar89 != 0) {
      local_158 = *(long *)(pcVar87 + 0x10);
      local_170 = lVar89;
      lVar91 = local_158;
      do {
        uVar3 = *(ushort *)(local_170 + 0x272);
        lVar92 = (ulong)((uint)uVar3 * 8) * 3;
        uVar101 = 0xffffffffffffffff;
        lVar94 = local_170 + 0x168;
        do {
          uVar88 = (ulong)uVar3;
          if (lVar92 == 0) goto joined_r0x005dfba7;
          uVar88 = *(ulong *)(lVar94 + 0x10);
          lVar99 = uVar88 - 0xf;
          if (0xe < uVar88) {
            uVar88 = 0xf;
          }
          pcVar97 = &DAT_001747e3;
          iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_001747e3,*(undefined8 *)(lVar94 + 8),uVar88);
          lVar99 = -lVar99;
          if (iVar79 != 0) {
            lVar99 = (long)iVar79;
          }
          uVar101 = uVar101 + 1;
          lVar92 = lVar92 + -0x18;
          lVar94 = lVar94 + 0x18;
        } while ((char)((0 < lVar99) - (lVar99 < 0)) == '\x01');
        uVar88 = uVar101;
        if (0 < lVar99 == lVar99 < 0) goto LAB_005dfc80;
joined_r0x005dfba7:
        if (lVar91 == 0) goto LAB_005dfbca;
        lVar91 = lVar91 + -1;
        local_170 = *(long *)(local_170 + 0x278 + uVar88 * 8);
      } while( true );
    }
LAB_005dfa8e:
    lVar89 = 1;
  } while (uVar95 != 2);
  if (param_2 == 0) {
    local_140 = 0;
    pcVar87 = (char *)0x0;
  }
  else {
    local_140 = 0;
    lVar89 = param_2;
    local_168 = param_3;
    while( true ) {
      uVar95 = (ulong)*(ushort *)(lVar89 + 0x272);
      lVar91 = (ulong)((uint)*(ushort *)(lVar89 + 0x272) * 8) * 3;
      uVar101 = 0xffffffffffffffff;
      lVar92 = lVar89 + 0x168;
      do {
        if (lVar91 == 0) goto LAB_005e0165;
        uVar88 = *(ulong *)(lVar92 + 0x10);
        lVar94 = uVar88 - 10;
        if (9 < uVar88) {
          uVar88 = 10;
        }
        pcVar97 = &DAT_001747c5;
        iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_001747c5,*(undefined8 *)(lVar92 + 8),uVar88);
        lVar94 = -lVar94;
        if (iVar79 != 0) {
          lVar94 = (long)iVar79;
        }
        uVar101 = uVar101 + 1;
        lVar91 = lVar91 + -0x18;
        lVar92 = lVar92 + 0x18;
      } while ((char)((0 < lVar94) - (lVar94 < 0)) == '\x01');
      uVar95 = uVar101;
      if (0 < lVar94 == lVar94 < 0) break;
LAB_005e0165:
      bVar102 = local_168 == 0;
      local_168 = local_168 + -1;
      if (bVar102) goto LAB_005e02cf;
      lVar89 = *(long *)(lVar89 + 0x278 + uVar95 * 8);
    }
    if (*(char *)(lVar89 + uVar101 * 0x20) == '\x05') {
      lVar89 = lVar89 + uVar101 * 0x20;
      lVar91 = *(long *)(lVar89 + 8);
      if (lVar91 != 0) {
        local_168 = *(long *)(lVar89 + 0x10);
        local_140 = 0;
        goto LAB_005e01d7;
      }
    }
    local_140 = 0;
LAB_005e02cf:
    lVar89 = param_2;
    local_168 = param_3;
    while( true ) {
      uVar95 = (ulong)*(ushort *)(lVar89 + 0x272);
      lVar91 = (ulong)((uint)*(ushort *)(lVar89 + 0x272) * 8) * 3;
      uVar101 = 0xffffffffffffffff;
      lVar92 = lVar89 + 0x168;
      do {
        if (lVar91 == 0) goto LAB_005e0385;
        uVar88 = *(ulong *)(lVar92 + 0x10);
        lVar94 = uVar88 - 8;
        if (7 < uVar88) {
          uVar88 = 8;
        }
        pcVar97 = "thinking";
        iVar79 = (*(code *)PTR_memcmp_00713af0)("thinking",*(undefined8 *)(lVar92 + 8),uVar88);
        lVar94 = -lVar94;
        if (iVar79 != 0) {
          lVar94 = (long)iVar79;
        }
        uVar101 = uVar101 + 1;
        lVar91 = lVar91 + -0x18;
        lVar92 = lVar92 + 0x18;
      } while ((char)((0 < lVar94) - (lVar94 < 0)) == '\x01');
      uVar95 = uVar101;
      if (0 < lVar94 == lVar94 < 0) break;
LAB_005e0385:
      bVar102 = local_168 == 0;
      local_168 = local_168 + -1;
      pcVar87 = (char *)0x0;
      if (bVar102) goto LAB_005e03c2;
      lVar89 = *(long *)(lVar89 + 0x278 + uVar95 * 8);
    }
    pcVar87 = (char *)(lVar89 + uVar101 * 0x20);
  }
LAB_005e03c2:
  local_c0[1] = 2;
  local_c0[2] = local_140;
  local_a8 = pcVar87;
  local_a0 = 0;
  local_90 = 0;
  lVar89 = 0;
LAB_005e0431:
  pcVar98 = (char *)local_c0[lVar89 + 2];
  uVar95 = lVar89 + 1;
  if (pcVar98 == (char *)0x0) {
    pcVar84 = pcVar98;
    if (uVar95 == 2) goto LAB_005e0981;
    uVar95 = 2;
    pcVar84 = pcVar87;
    pcVar98 = pcVar87;
    if (pcVar87 == (char *)0x0) goto LAB_005e0981;
  }
  local_c0[0] = uVar95;
  if (*pcVar98 != '\x01') {
    pcVar84 = pcVar98;
    if (*pcVar98 != '\x05') goto LAB_005e0422;
    lVar89 = *(long *)(pcVar98 + 8);
    if (lVar89 == 0) goto LAB_005e0422;
    lVar91 = *(long *)(pcVar98 + 0x10);
    while( true ) {
      uVar3 = *(ushort *)(lVar89 + 0x272);
      uVar101 = (ulong)((uint)uVar3 * 8);
      lVar92 = uVar101 * 3;
      uVar88 = 0xffffffffffffffff;
      lVar94 = lVar89 + 0x168;
      do {
        uVar90 = (ulong)uVar3;
        if (lVar92 == 0) goto joined_r0x005e0539;
        uVar90 = *(ulong *)(lVar94 + 0x10);
        lVar99 = uVar90 - 4;
        if (3 < uVar90) {
          uVar90 = 4;
        }
        iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar94 + 8),uVar90);
        lVar99 = -lVar99;
        if (iVar79 != 0) {
          lVar99 = (long)iVar79;
        }
        cVar77 = (0 < lVar99) - (lVar99 < 0);
        uVar101 = CONCAT71((int7)(uVar101 >> 8),cVar77);
        uVar88 = uVar88 + 1;
        lVar92 = lVar92 + -0x18;
        lVar94 = lVar94 + 0x18;
      } while (cVar77 == '\x01');
      uVar90 = uVar88;
      if (cVar77 == '\0') break;
joined_r0x005e0539:
      if (lVar91 == 0) goto LAB_005e0646;
      lVar91 = lVar91 + -1;
      lVar89 = *(long *)(lVar89 + 0x278 + uVar90 * 8);
    }
    if (*(char *)(lVar89 + uVar88 * 0x20) == '\x03') {
      lVar89 = lVar89 + uVar88 * 0x20;
      pbVar1 = *(byte **)(lVar89 + 0x10);
      lVar89 = *(long *)(lVar89 + 0x18);
                    /* try { // try from 005e0566 to 005e0570 has its CatchHandler @ 005e2950 */
      cVar77 = FUN_0045b9a0(pbVar1,lVar89);
      pcVar84 = (char *)CONCAT71((int7)(uVar101 >> 8),1);
      if (cVar77 != '\0') goto LAB_005e0652;
      if (lVar89 == 8) {
        if ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) != 0x61) goto LAB_005e088f;
        if ((((((byte)(((byte)(pbVar1[1] + 0xbf) < 0x1a) << 5 | pbVar1[1]) != 100) ||
              ((byte)(((byte)(pbVar1[2] + 0xbf) < 0x1a) << 5 | pbVar1[2]) != 0x61)) ||
             ((byte)(((byte)(pbVar1[3] + 0xbf) < 0x1a) << 5 | pbVar1[3]) != 0x70)) ||
            (((byte)(((byte)(pbVar1[4] + 0xbf) < 0x1a) << 5 | pbVar1[4]) != 0x74 ||
             ((byte)(((byte)(pbVar1[5] + 0xbf) < 0x1a) << 5 | pbVar1[5]) != 0x69)))) ||
           ((byte)(((byte)(pbVar1[6] + 0xbf) < 0x1a) << 5 | pbVar1[6]) != 0x76)) goto LAB_005e089b;
        bVar78 = 0x65;
        lVar89 = 7;
      }
      else {
        if (lVar89 != 7) {
LAB_005e088f:
          pcVar84 = (char *)((ulong)local_148 & 0xffffffff);
          goto LAB_005e0652;
        }
        if ((((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) != 0x65) ||
            ((byte)(((byte)(pbVar1[1] + 0xbf) < 0x1a) << 5 | pbVar1[1]) != 0x6e)) ||
           (((byte)(((byte)(pbVar1[2] + 0xbf) < 0x1a) << 5 | pbVar1[2]) != 0x61 ||
            ((((byte)(((byte)(pbVar1[3] + 0xbf) < 0x1a) << 5 | pbVar1[3]) != 0x62 ||
              ((byte)(((byte)(pbVar1[4] + 0xbf) < 0x1a) << 5 | pbVar1[4]) != 0x6c)) ||
             ((byte)(((byte)(pbVar1[5] + 0xbf) < 0x1a) << 5 | pbVar1[5]) != 0x65)))))) {
LAB_005e089b:
          pcVar84 = (char *)((ulong)local_148 & 0xffffffff);
          goto LAB_005e0652;
        }
        bVar78 = 100;
        lVar89 = 6;
      }
      pcVar84 = (char *)(ulong)((byte)(((byte)(pbVar1[lVar89] + 0xbf) < 0x1a) << 5 | pbVar1[lVar89])
                                != bVar78 & (byte)local_148);
      goto LAB_005e0652;
    }
LAB_005e0646:
    pcVar84 = (char *)((ulong)local_148 & 0xffffffff);
LAB_005e0652:
    pcVar96 = *(char **)(pcVar98 + 8);
    if (pcVar96 != (char *)0x0) {
      local_138 = *(char **)(pcVar98 + 0x10);
      pcVar93 = local_138;
      pcVar97 = pcVar96;
      do {
        uVar3 = *(ushort *)(pcVar97 + 0x272);
        lVar89 = (ulong)((uint)uVar3 * 8) * 3;
        uVar101 = 0xffffffffffffffff;
        pcVar83 = pcVar97 + 0x168;
        do {
          uVar88 = (ulong)uVar3;
          if (lVar89 == 0) goto joined_r0x005e0719;
          uVar88 = *(ulong *)(pcVar83 + 0x10);
          lVar91 = uVar88 - 0xd;
          if (0xc < uVar88) {
            uVar88 = 0xd;
          }
          pcVar98 = &DAT_001747d6;
          iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_001747d6,*(undefined8 *)(pcVar83 + 8),uVar88)
          ;
          lVar91 = -lVar91;
          if (iVar79 != 0) {
            lVar91 = (long)iVar79;
          }
          uVar101 = uVar101 + 1;
          lVar89 = lVar89 + -0x18;
          pcVar83 = pcVar83 + 0x18;
        } while ((char)((0 < lVar91) - (lVar91 < 0)) == '\x01');
        uVar88 = uVar101;
        if (0 < lVar91 == lVar91 < 0) {
          pcVar96 = pcVar97 + uVar101 * 0x20;
          goto LAB_005e0733;
        }
joined_r0x005e0719:
        if (pcVar93 == (char *)0x0) goto LAB_005e08a2;
        pcVar93 = pcVar93 + -1;
        pcVar97 = *(char **)(pcVar97 + uVar88 * 8 + 0x278);
      } while( true );
    }
    local_148 = (char *)((ulong)pcVar84 & 0xffffffff);
    goto LAB_005e0769;
  }
  pcVar84 = (char *)CONCAT71((int7)((ulong)local_148 >> 8),(byte)local_148 | pcVar98[1] ^ 1U);
  local_148 = pcVar84;
  goto LAB_005e0422;
LAB_005e0be7:
  unaff_RBP = 0xf;
  do {
    uVar95 = (ulong)*(ushort *)(lVar89 + 0x272);
    lVar91 = (ulong)((uint)*(ushort *)(lVar89 + 0x272) * 8) * 3;
    uVar101 = 0xffffffffffffffff;
    lVar92 = lVar89 + 0x168;
    do {
      if (lVar91 == 0) goto LAB_005e0c7d;
      uVar88 = *(ulong *)(lVar92 + 0x10);
      lVar94 = uVar88 - 0xf;
      if (0xe < uVar88) {
        uVar88 = 0xf;
      }
      pcVar97 = &DAT_0016c891;
      iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016c891,*(undefined8 *)(lVar92 + 8),uVar88);
      lVar94 = -lVar94;
      if (iVar79 != 0) {
        lVar94 = (long)iVar79;
      }
      uVar101 = uVar101 + 1;
      lVar91 = lVar91 + -0x18;
      lVar92 = lVar92 + 0x18;
    } while ((char)((0 < lVar94) - (lVar94 < 0)) == '\x01');
    uVar95 = uVar101;
    if (0 < lVar94 == lVar94 < 0) break;
LAB_005e0c7d:
    bVar102 = local_158 == 0;
    local_158 = local_158 + -1;
    if (bVar102) goto LAB_005e2905;
    lVar89 = *(long *)(lVar89 + 0x278 + uVar95 * 8);
  } while( true );
LAB_005e02ac:
  local_138 = (char *)(lVar89 + uVar101 * 0x20);
  goto LAB_005dfa23;
LAB_005e2905:
  local_138 = (char *)0x0;
  goto LAB_005dfa23;
LAB_005dfbca:
  local_170 = lVar89;
  lVar91 = local_158;
  do {
    uVar88 = (ulong)*(ushort *)(local_170 + 0x272);
    lVar92 = (ulong)((uint)*(ushort *)(local_170 + 0x272) * 8) * 3;
    uVar101 = 0xffffffffffffffff;
    lVar94 = local_170 + 0x168;
    do {
      if (lVar92 == 0) goto LAB_005dfc63;
      uVar90 = *(ulong *)(lVar94 + 0x10);
      lVar99 = uVar90 - 0x10;
      if (0xf < uVar90) {
        uVar90 = 0x10;
      }
      pcVar97 = 
      "include_thoughtstotal_idle_slotsclaude-haiku-4-5                roxy_calibrationescape_slash_in_mpt_append_bytestch_conversationacp_process_fail\x18"
      ;
      iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_001559b0,*(undefined8 *)(lVar94 + 8),uVar90);
      lVar99 = -lVar99;
      if (iVar79 != 0) {
        lVar99 = (long)iVar79;
      }
      uVar101 = uVar101 + 1;
      lVar92 = lVar92 + -0x18;
      lVar94 = lVar94 + 0x18;
    } while ((char)((0 < lVar99) - (lVar99 < 0)) == '\x01');
    uVar88 = uVar101;
    if (0 < lVar99 == lVar99 < 0) break;
LAB_005dfc63:
    bVar102 = lVar91 == 0;
    lVar91 = lVar91 + -1;
    if (bVar102) goto LAB_005dfca8;
    local_170 = *(long *)(local_170 + 0x278 + uVar88 * 8);
  } while( true );
LAB_005dfc80:
  pcVar87 = (char *)(local_170 + uVar101 * 0x20);
  if (*pcVar87 == '\x01') {
    local_148 = (char *)CONCAT71((int7)((ulong)local_148 >> 8),(byte)local_148 | pcVar87[1] ^ 1U);
  }
LAB_005dfca8:
  local_170 = lVar89;
  lVar91 = local_158;
  do {
    uVar3 = *(ushort *)(local_170 + 0x272);
    lVar92 = (ulong)((uint)uVar3 * 8) * 3;
    uVar101 = 0xffffffffffffffff;
    lVar94 = local_170 + 0x168;
    do {
      uVar88 = (ulong)uVar3;
      if (lVar92 == 0) goto joined_r0x005dfd57;
      uVar88 = *(ulong *)(lVar94 + 0x10);
      lVar99 = uVar88 - 0xe;
      if (0xd < uVar88) {
        uVar88 = 0xe;
      }
      pcVar97 = 
      "thinkingBudget1invalid HTTP proxy responseproxy dial timed outblock_reasonfunctionCallisError--internal-execution-guardcraggeminiMetadescription_metaantigravity/alwaysLoadmcp coordinator poisonedno active managed turn to accept MCP tool callmanaged turn listener closed before MCP call could be deliveredMCP tool call cancelledtimed out waiting for client tool_result continuationwebsegmentstartIndexgroundingChunkIndicessocket path exists and is not an owned Unix socketworker socket already in useagy_binary_missingconfigured agy binary does not exist--mode.configXDG_CONFIG_HOME.cacheXDG_CACHE_HOME/usr/local/bin:/usr/bin:/binxterm-256colorC.UTF-8SSH_TTYSSH_CONNECTION127.0.0.1 12345 127.0.0.1 22AGY_CLI_DISABLE_AUTO_UPDATECRAGGEMINI_ACCOUNT_IDCRAGGEMINI_ENV_IDCRAGGEMINI_PROXY_IDCRAGGEMINI_PROXY_SHA256oauth attempts poisonedtimed out waiting for agy to emit a Google OAuth PKCE URL through the bound proxyoauth_challenge_failedoauth_attempt_expiredOAuth attempt expired before completionproxy_calibration_mismatchOAuth attempt binding or bound proxy digest mismatch; abortedoauth_state_mismatchOAuth callback state did not match active attempt.gemini/antigravity-cli/antigravity-oauth-tokenoauth_exchange_timeoutOAuth token exchange through bound proxy timed outpropertiesclient closed before proxy headersproxy request header too largeHTTP/1.1 407 Proxy Authentication Required\r\nProxy-Authenticate: Basic realm=\"craggemini\"\r\nContent-Length: 0\r\nConnection: close\r\n\r\ninvalid IPv6 HTTP hostinvalid HTTP hostHTTP/1.1 400 Bad Request\r\nContent-Length: 0\r\n\r\nHTTP/1.1 405 Method Not Allowed\r\nContent-Length: 0\r\n\r\nproxy bridge auth failedinvalid CONNECT targetHTTP/1.1 200 Connection Established\r\n\r\n502 Bad Gatewayunsupported non-HTTP proxy target\x01"
      ;
      iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016ca75,*(undefined8 *)(lVar94 + 8),uVar88);
      lVar99 = -lVar99;
      if (iVar79 != 0) {
        lVar99 = (long)iVar79;
      }
      uVar101 = uVar101 + 1;
      lVar92 = lVar92 + -0x18;
      lVar94 = lVar94 + 0x18;
    } while ((char)((0 < lVar99) - (lVar99 < 0)) == '\x01');
    uVar88 = uVar101;
    if (0 < lVar99 == lVar99 < 0) goto LAB_005dfe20;
joined_r0x005dfd57:
    if (lVar91 == 0) break;
    lVar91 = lVar91 + -1;
    local_170 = *(long *)(local_170 + 0x278 + uVar88 * 8);
  } while( true );
  local_170 = lVar89;
  lVar91 = local_158;
  do {
    uVar88 = (ulong)*(ushort *)(local_170 + 0x272);
    lVar92 = (ulong)((uint)*(ushort *)(local_170 + 0x272) * 8) * 3;
    uVar101 = 0xffffffffffffffff;
    lVar94 = local_170 + 0x168;
    do {
      if (lVar92 == 0) goto LAB_005dfe03;
      uVar90 = *(ulong *)(lVar94 + 0x10);
      lVar99 = uVar90 - 0xf;
      if (0xe < uVar90) {
        uVar90 = 0xf;
      }
      pcVar97 = &DAT_0016ee08;
      iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016ee08,*(undefined8 *)(lVar94 + 8),uVar90);
      lVar99 = -lVar99;
      if (iVar79 != 0) {
        lVar99 = (long)iVar79;
      }
      uVar101 = uVar101 + 1;
      lVar92 = lVar92 + -0x18;
      lVar94 = lVar94 + 0x18;
    } while ((char)((0 < lVar99) - (lVar99 < 0)) == '\x01');
    uVar88 = uVar101;
    if (0 < lVar99 == lVar99 < 0) break;
LAB_005dfe03:
    bVar102 = lVar91 == 0;
    lVar91 = lVar91 + -1;
    if (bVar102) goto LAB_005dfe7a;
    local_170 = *(long *)(local_170 + 0x278 + uVar88 * 8);
  } while( true );
LAB_005dfe20:
  pcVar87 = (char *)(local_170 + uVar101 * 0x20);
  if ((*pcVar87 == '\x02') && (*(long *)(pcVar87 + 8) != 2)) {
    if ((int)*(long *)(pcVar87 + 8) == 1) {
      uVar101 = *(ulong *)(pcVar87 + 0x10);
    }
    else {
      uVar101 = *(ulong *)(pcVar87 + 0x10);
      if ((long)uVar101 < 0) goto LAB_005dfe7a;
    }
    bVar102 = uVar101 == 0;
    local_148 = (char *)CONCAT71((int7)((ulong)pcVar87 >> 8),bVar102);
    if (!bVar102) {
      local_150 = uVar101;
    }
    local_130 = (ulong)(byte)((byte)local_130 | !bVar102);
  }
LAB_005dfe7a:
  lVar91 = lVar89;
  lVar92 = local_158;
  do {
    uVar3 = *(ushort *)(lVar91 + 0x272);
    lVar94 = (ulong)((uint)uVar3 * 8) * 3;
    uVar101 = 0xffffffffffffffff;
    lVar99 = lVar91 + 0x168;
    do {
      uVar88 = (ulong)uVar3;
      if (lVar94 == 0) goto joined_r0x005dff29;
      uVar88 = *(ulong *)(lVar99 + 0x10);
      lVar100 = uVar88 - 0xd;
      if (0xc < uVar88) {
        uVar88 = 0xd;
      }
      pcVar97 = &DAT_001747f2;
      iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_001747f2,*(undefined8 *)(lVar99 + 8),uVar88);
      lVar100 = -lVar100;
      if (iVar79 != 0) {
        lVar100 = (long)iVar79;
      }
      uVar101 = uVar101 + 1;
      lVar94 = lVar94 + -0x18;
      lVar99 = lVar99 + 0x18;
    } while ((char)((0 < lVar100) - (lVar100 < 0)) == '\x01');
    uVar88 = uVar101;
    if (0 < lVar100 == lVar100 < 0) goto LAB_005dff44;
joined_r0x005dff29:
    if (lVar92 == 0) break;
    lVar92 = lVar92 + -1;
    lVar91 = *(long *)(lVar91 + 0x278 + uVar88 * 8);
  } while( true );
LAB_005dffb9:
  uVar88 = (ulong)*(ushort *)(lVar89 + 0x272);
  lVar91 = (ulong)((uint)*(ushort *)(lVar89 + 0x272) * 8) * 3;
  uVar101 = 0xffffffffffffffff;
  lVar92 = lVar89 + 0x168;
  do {
    if (lVar91 == 0) goto LAB_005e0043;
    uVar90 = *(ulong *)(lVar92 + 0x10);
    lVar94 = uVar90 - 0xe;
    if (0xd < uVar90) {
      uVar90 = 0xe;
    }
    pcVar97 = "thinking_level";
    iVar79 = (*(code *)PTR_memcmp_00713af0)("thinking_level",*(undefined8 *)(lVar92 + 8),uVar90);
    lVar94 = -lVar94;
    if (iVar79 != 0) {
      lVar94 = (long)iVar79;
    }
    uVar101 = uVar101 + 1;
    lVar91 = lVar91 + -0x18;
    lVar92 = lVar92 + 0x18;
  } while ((char)((0 < lVar94) - (lVar94 < 0)) == '\x01');
  uVar88 = uVar101;
  if (0 < lVar94 == lVar94 < 0) {
    lVar91 = lVar89;
LAB_005dff44:
    pcVar87 = (char *)(lVar91 + uVar101 * 0x20);
    if (*pcVar87 == '\x03') {
      pcVar97 = *(char **)(pcVar87 + 0x10);
      uVar7 = *(undefined8 *)(pcVar87 + 0x18);
      pcVar87 = pcVar97;
                    /* try { // try from 005dff68 to 005dff72 has its CatchHandler @ 005e2954 */
      uVar82 = FUN_0045b9a0(pcVar97,uVar7);
      if ((char)uVar82 != '\0') {
        local_148 = (char *)CONCAT71((int7)((ulong)uVar82 >> 8),1);
        pcVar97 = pcVar87;
        goto LAB_005dfa89;
      }
      FUN_00212ad0(pcVar97,uVar7);
      if (extraout_RDX != 0) {
        local_130 = 0;
        local_148 = (char *)0x0;
      }
    }
    else {
LAB_005dfa89:
    }
  }
  else {
LAB_005e0043:
    bVar102 = local_158 != 0;
    local_158 = local_158 + -1;
    if (bVar102) goto code_r0x005e0050;
  }
  goto LAB_005dfa8e;
code_r0x005e0050:
  lVar89 = *(long *)(lVar89 + 0x278 + uVar88 * 8);
  goto LAB_005dffb9;
LAB_005e01d7:
  uVar95 = (ulong)*(ushort *)(lVar91 + 0x272);
  lVar89 = (ulong)((uint)*(ushort *)(lVar91 + 0x272) * 8) * 3;
  uVar101 = 0xffffffffffffffff;
  lVar92 = lVar91 + 0x168;
  do {
    if (lVar89 == 0) goto LAB_005e0268;
    uVar88 = *(ulong *)(lVar92 + 0x10);
    lVar94 = uVar88 - 8;
    if (7 < uVar88) {
      uVar88 = 8;
    }
    pcVar97 = "thinking";
    iVar79 = (*(code *)PTR_memcmp_00713af0)("thinking",*(undefined8 *)(lVar92 + 8),uVar88);
    lVar94 = -lVar94;
    if (iVar79 != 0) {
      lVar94 = (long)iVar79;
    }
    uVar101 = uVar101 + 1;
    lVar89 = lVar89 + -0x18;
    lVar92 = lVar92 + 0x18;
  } while ((char)((0 < lVar94) - (lVar94 < 0)) == '\x01');
  uVar95 = uVar101;
  if (0 < lVar94 == lVar94 < 0) {
    local_140 = lVar91 + uVar101 * 0x20;
    goto LAB_005e02cf;
  }
LAB_005e0268:
  bVar102 = local_168 == 0;
  local_168 = local_168 + -1;
  if (bVar102) goto LAB_005e02cf;
  lVar91 = *(long *)(lVar91 + 0x278 + uVar95 * 8);
  goto LAB_005e01d7;
LAB_005e08a2:
LAB_005e08ac:
  uVar101 = (ulong)*(ushort *)(pcVar96 + 0x272);
  lVar89 = (ulong)((uint)*(ushort *)(pcVar96 + 0x272) * 8) * 3;
  uVar88 = 0xffffffffffffffff;
  pcVar97 = pcVar96 + 0x168;
  do {
    if (lVar89 == 0) goto LAB_005e093f;
    uVar90 = *(ulong *)(pcVar97 + 0x10);
    lVar91 = uVar90 - 0xc;
    if (0xb < uVar90) {
      uVar90 = 0xc;
    }
    pcVar98 = &DAT_0016ee17;
    iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016ee17,*(undefined8 *)(pcVar97 + 8),uVar90);
    lVar91 = -lVar91;
    if (iVar79 != 0) {
      lVar91 = (long)iVar79;
    }
    uVar88 = uVar88 + 1;
    lVar89 = lVar89 + -0x18;
    pcVar97 = pcVar97 + 0x18;
  } while ((char)((0 < lVar91) - (lVar91 < 0)) == '\x01');
  uVar101 = uVar88;
  if (0 < lVar91 == lVar91 < 0) {
    pcVar96 = pcVar96 + uVar88 * 0x20;
LAB_005e0733:
    pcVar84 = (char *)((ulong)pcVar84 & 0xff);
    pcVar97 = pcVar98;
    if ((*pcVar96 == '\x02') && (*(long *)(pcVar96 + 8) != 2)) {
      if ((int)*(long *)(pcVar96 + 8) == 1) {
        uVar101 = *(ulong *)(pcVar96 + 0x10);
      }
      else {
        uVar101 = *(ulong *)(pcVar96 + 0x10);
        if ((long)uVar101 < 0) goto LAB_005e07a7;
      }
      bVar102 = uVar101 == 0;
      pcVar84 = (char *)(ulong)!bVar102;
      if (!bVar102) {
        local_150 = uVar101;
      }
      local_130 = (ulong)(byte)((byte)local_130 | !bVar102);
      local_148 = (char *)(ulong)bVar102;
    }
    else {
LAB_005e07a7:
      local_148 = pcVar84;
    }
    goto LAB_005e0422;
  }
LAB_005e093f:
  if (local_138 != (char *)0x0) goto code_r0x005e094f;
  local_148 = (char *)((ulong)pcVar84 & 0xff);
  pcVar84 = pcVar96;
LAB_005e0769:
  pcVar97 = pcVar98;
LAB_005e0422:
  lVar89 = 1;
  if (uVar95 == 2) goto LAB_005e0981;
  goto LAB_005e0431;
code_r0x005e094f:
  pcVar96 = *(char **)(pcVar96 + uVar101 * 8 + 0x278);
  local_138 = local_138 + -1;
  goto LAB_005e08ac;
LAB_005e0ac8:
  uVar95 = (ulong)*(ushort *)(pcVar98 + 0x272);
  lVar89 = (ulong)((uint)*(ushort *)(pcVar98 + 0x272) * 8) * 3;
  uVar101 = 0xffffffffffffffff;
  pcVar84 = pcVar98 + 0x168;
  do {
    if (lVar89 == 0) goto LAB_005e0b58;
    uVar88 = *(ulong *)(pcVar84 + 0x10);
    lVar91 = uVar88 - 0xf;
    if (0xe < uVar88) {
      uVar88 = 0xf;
    }
    pcVar97 = &DAT_0016ee08;
    iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016ee08,*(undefined8 *)(pcVar84 + 8),uVar88);
    lVar91 = -lVar91;
    if (iVar79 != 0) {
      lVar91 = (long)iVar79;
    }
    uVar101 = uVar101 + 1;
    lVar89 = lVar89 + -0x18;
    pcVar84 = pcVar84 + 0x18;
  } while ((char)((0 < lVar91) - (lVar91 < 0)) == '\x01');
  uVar95 = uVar101;
  if (0 < lVar91 == lVar91 < 0) {
    pcVar98 = pcVar98 + uVar101 * 0x20;
    cVar77 = *pcVar98;
    local_138 = pcVar87;
    goto joined_r0x005e0b99;
  }
LAB_005e0b58:
  bVar102 = local_168 == 0;
  local_168 = local_168 + -1;
  if (bVar102) goto LAB_005e0ca3;
  pcVar98 = *(char **)(pcVar98 + uVar95 * 8 + 0x278);
  goto LAB_005e0ac8;
LAB_005e0ca3:
  local_140 = 0;
LAB_005e0cbe:
  uVar95 = (ulong)*(ushort *)(pcVar87 + 0x272);
  lVar89 = (ulong)((uint)*(ushort *)(pcVar87 + 0x272) * 8) * 3;
  uVar101 = 0xffffffffffffffff;
  pcVar98 = pcVar87 + 0x168;
  do {
    local_138 = pcVar87;
    if (lVar89 == 0) goto LAB_005e0d40;
    uVar88 = *(ulong *)(pcVar98 + 0x10);
    lVar91 = uVar88 - 0xe;
    if (0xd < uVar88) {
      uVar88 = 0xe;
    }
    pcVar97 = 
    "thinkingBudget1invalid HTTP proxy responseproxy dial timed outblock_reasonfunctionCallisError--internal-execution-guardcraggeminiMetadescription_metaantigravity/alwaysLoadmcp coordinator poisonedno active managed turn to accept MCP tool callmanaged turn listener closed before MCP call could be deliveredMCP tool call cancelledtimed out waiting for client tool_result continuationwebsegmentstartIndexgroundingChunkIndicessocket path exists and is not an owned Unix socketworker socket already in useagy_binary_missingconfigured agy binary does not exist--mode.configXDG_CONFIG_HOME.cacheXDG_CACHE_HOME/usr/local/bin:/usr/bin:/binxterm-256colorC.UTF-8SSH_TTYSSH_CONNECTION127.0.0.1 12345 127.0.0.1 22AGY_CLI_DISABLE_AUTO_UPDATECRAGGEMINI_ACCOUNT_IDCRAGGEMINI_ENV_IDCRAGGEMINI_PROXY_IDCRAGGEMINI_PROXY_SHA256oauth attempts poisonedtimed out waiting for agy to emit a Google OAuth PKCE URL through the bound proxyoauth_challenge_failedoauth_attempt_expiredOAuth attempt expired before completionproxy_calibration_mismatchOAuth attempt binding or bound proxy digest mismatch; abortedoauth_state_mismatchOAuth callback state did not match active attempt.gemini/antigravity-cli/antigravity-oauth-tokenoauth_exchange_timeoutOAuth token exchange through bound proxy timed outpropertiesclient closed before proxy headersproxy request header too largeHTTP/1.1 407 Proxy Authentication Required\r\nProxy-Authenticate: Basic realm=\"craggemini\"\r\nContent-Length: 0\r\nConnection: close\r\n\r\ninvalid IPv6 HTTP hostinvalid HTTP hostHTTP/1.1 400 Bad Request\r\nContent-Length: 0\r\n\r\nHTTP/1.1 405 Method Not Allowed\r\nContent-Length: 0\r\n\r\nproxy bridge auth failedinvalid CONNECT targetHTTP/1.1 200 Connection Established\r\n\r\n502 Bad Gatewayunsupported non-HTTP proxy target\x01"
    ;
    iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016ca75,*(undefined8 *)(pcVar98 + 8),uVar88);
    lVar91 = -lVar91;
    if (iVar79 != 0) {
      lVar91 = (long)iVar79;
    }
    uVar101 = uVar101 + 1;
    lVar89 = lVar89 + -0x18;
    pcVar98 = pcVar98 + 0x18;
  } while ((char)((0 < lVar91) - (lVar91 < 0)) == '\x01');
  uVar95 = uVar101;
  if (0 < lVar91 == lVar91 < 0) {
    pcVar98 = pcVar87 + uVar101 * 0x20;
    cVar77 = *pcVar98;
joined_r0x005e0b99:
    if (cVar77 == '\x02') {
      if (*(long *)(pcVar98 + 8) == 0) {
        local_138 = *(char **)(pcVar98 + 0x10);
        local_140 = ~(ulong)local_138 >> 0x3f;
      }
      else if ((int)*(long *)(pcVar98 + 8) == 1) {
        local_138 = *(char **)(pcVar98 + 0x10);
        local_140 = 1;
      }
      else {
        local_140 = 0;
      }
    }
    else {
LAB_005e0d92:
      local_140 = 0;
    }
  }
  else {
LAB_005e0d40:
    bVar102 = local_118 != 0;
    local_118 = local_118 + -1;
    if (bVar102) goto code_r0x005e0d50;
  }
LAB_005e0d9b:
  lVar89 = param_2;
  local_168 = param_3;
  do {
    uVar95 = (ulong)*(ushort *)(lVar89 + 0x272);
    lVar91 = (ulong)((uint)*(ushort *)(lVar89 + 0x272) * 8) * 3;
    uVar101 = 0xffffffffffffffff;
    lVar92 = lVar89 + 0x168;
    do {
      if (lVar91 == 0) goto LAB_005e0e45;
      uVar88 = *(ulong *)(lVar92 + 0x10);
      lVar94 = uVar88 - 0xf;
      if (0xe < uVar88) {
        uVar88 = 0xf;
      }
      pcVar97 = &DAT_0016ee08;
      iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016ee08,*(undefined8 *)(lVar92 + 8),uVar88);
      lVar94 = -lVar94;
      if (iVar79 != 0) {
        lVar94 = (long)iVar79;
      }
      uVar101 = uVar101 + 1;
      lVar91 = lVar91 + -0x18;
      lVar92 = lVar92 + 0x18;
    } while ((char)((0 < lVar94) - (lVar94 < 0)) == '\x01');
    uVar95 = uVar101;
    if (0 < lVar94 == lVar94 < 0) {
      pcVar87 = (char *)(lVar89 + uVar101 * 0x20);
      cVar77 = *pcVar87;
joined_r0x005e0e8a:
      local_98 = (char *)0x0;
      pcVar84 = local_138;
      if ((cVar77 == '\x02') && (local_98 = *(char **)(pcVar87 + 8), local_98 != (char *)0x2)) {
        if ((int)local_98 == 1) {
          local_98 = *(char **)(pcVar87 + 0x10);
          uVar95 = 1;
        }
        else {
          local_98 = *(char **)(pcVar87 + 0x10);
          uVar95 = ~(ulong)local_98 >> 0x3f;
        }
        goto LAB_005e0fba;
      }
      goto LAB_005e0fb7;
    }
LAB_005e0e45:
    bVar102 = local_168 == 0;
    local_168 = local_168 + -1;
    if (bVar102) {
      uVar95 = 0;
      lVar89 = param_2;
      local_168 = param_3;
      do {
        uVar101 = (ulong)*(ushort *)(lVar89 + 0x272);
        lVar91 = (ulong)((uint)*(ushort *)(lVar89 + 0x272) * 8) * 3;
        uVar88 = 0xffffffffffffffff;
        lVar92 = lVar89 + 0x168;
        do {
          if (lVar91 == 0) goto LAB_005e0f72;
          uVar90 = *(ulong *)(lVar92 + 0x10);
          lVar94 = uVar90 - 0xe;
          if (0xd < uVar90) {
            uVar90 = 0xe;
          }
          pcVar97 = 
          "thinkingBudget1invalid HTTP proxy responseproxy dial timed outblock_reasonfunctionCallisError--internal-execution-guardcraggeminiMetadescription_metaantigravity/alwaysLoadmcp coordinator poisonedno active managed turn to accept MCP tool callmanaged turn listener closed before MCP call could be deliveredMCP tool call cancelledtimed out waiting for client tool_result continuationwebsegmentstartIndexgroundingChunkIndicessocket path exists and is not an owned Unix socketworker socket already in useagy_binary_missingconfigured agy binary does not exist--mode.configXDG_CONFIG_HOME.cacheXDG_CACHE_HOME/usr/local/bin:/usr/bin:/binxterm-256colorC.UTF-8SSH_TTYSSH_CONNECTION127.0.0.1 12345 127.0.0.1 22AGY_CLI_DISABLE_AUTO_UPDATECRAGGEMINI_ACCOUNT_IDCRAGGEMINI_ENV_IDCRAGGEMINI_PROXY_IDCRAGGEMINI_PROXY_SHA256oauth attempts poisonedtimed out waiting for agy to emit a Google OAuth PKCE URL through the bound proxyoauth_challenge_failedoauth_attempt_expiredOAuth attempt expired before completionproxy_calibration_mismatchOAuth attempt binding or bound proxy digest mismatch; abortedoauth_state_mismatchOAuth callback state did not match active attempt.gemini/antigravity-cli/antigravity-oauth-tokenoauth_exchange_timeoutOAuth token exchange through bound proxy timed outpropertiesclient closed before proxy headersproxy request header too largeHTTP/1.1 407 Proxy Authentication Required\r\nProxy-Authenticate: Basic realm=\"craggemini\"\r\nContent-Length: 0\r\nConnection: close\r\n\r\ninvalid IPv6 HTTP hostinvalid HTTP hostHTTP/1.1 400 Bad Request\r\nContent-Length: 0\r\n\r\nHTTP/1.1 405 Method Not Allowed\r\nContent-Length: 0\r\n\r\nproxy bridge auth failedinvalid CONNECT targetHTTP/1.1 200 Connection Established\r\n\r\n502 Bad Gatewayunsupported non-HTTP proxy target\x01"
          ;
          iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016ca75,*(undefined8 *)(lVar92 + 8),uVar90);
          lVar94 = -lVar94;
          if (iVar79 != 0) {
            lVar94 = (long)iVar79;
          }
          uVar88 = uVar88 + 1;
          lVar91 = lVar91 + -0x18;
          lVar92 = lVar92 + 0x18;
        } while ((char)((0 < lVar94) - (lVar94 < 0)) == '\x01');
        uVar101 = uVar88;
        if (0 < lVar94 == lVar94 < 0) {
          pcVar87 = (char *)(lVar89 + uVar88 * 0x20);
          cVar77 = *pcVar87;
          goto joined_r0x005e0e8a;
        }
LAB_005e0f72:
        bVar102 = local_168 == 0;
        local_168 = local_168 + -1;
        if (bVar102) {
          local_98 = (char *)0xffffffffffffffff;
          goto LAB_005e0fba;
        }
        lVar89 = *(long *)(lVar89 + 0x278 + uVar101 * 8);
      } while( true );
    }
    lVar89 = *(long *)(lVar89 + 0x278 + uVar95 * 8);
  } while( true );
code_r0x005e0d50:
  pcVar87 = *(char **)(pcVar87 + uVar95 * 8 + 0x278);
  goto LAB_005e0cbe;
LAB_005e11a8:
  uVar95 = (ulong)*(ushort *)(lVar92 + 0x272);
  lVar91 = (ulong)((uint)*(ushort *)(lVar92 + 0x272) * 8) * 3;
  uVar101 = 0xffffffffffffffff;
  lVar94 = lVar92 + 0x168;
  do {
    if (lVar91 == 0) goto LAB_005e1238;
    uVar88 = *(ulong *)(lVar94 + 0x10);
    lVar99 = uVar88 - 0x10;
    if (0xf < uVar88) {
      uVar88 = 0x10;
    }
    iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_00153620,*(undefined8 *)(lVar94 + 8),uVar88);
    lVar99 = -lVar99;
    if (iVar79 != 0) {
      lVar99 = (long)iVar79;
    }
    uVar101 = uVar101 + 1;
    lVar91 = lVar91 + -0x18;
    lVar94 = lVar94 + 0x18;
  } while ((char)((0 < lVar99) - (lVar99 < 0)) == '\x01');
  uVar95 = uVar101;
  if (0 < lVar99 != lVar99 < 0) {
LAB_005e1238:
    bVar102 = local_168 == 0;
    local_168 = local_168 + -1;
    if (bVar102) goto LAB_005e12bb;
    lVar92 = *(long *)(lVar92 + 0x278 + uVar95 * 8);
    goto LAB_005e11a8;
  }
  if (*(char *)(lVar92 + uVar101 * 0x20) == '\x03') {
    lVar92 = lVar92 + uVar101 * 0x20;
    local_140 = *(undefined8 *)(lVar92 + 0x10);
    local_e0 = *(ulong *)(lVar92 + 0x18);
  }
  else {
LAB_005e12b2:
    local_140 = 0;
  }
LAB_005e12bb:
  local_100 = 0;
  lVar91 = param_2;
  local_168 = param_3;
  while( true ) {
    uVar95 = (ulong)*(ushort *)(lVar91 + 0x272);
    lVar92 = (ulong)((uint)*(ushort *)(lVar91 + 0x272) * 8) * 3;
    uVar101 = 0xffffffffffffffff;
    lVar94 = lVar91 + 0x168;
    do {
      if (lVar92 == 0) goto LAB_005e1375;
      uVar88 = *(ulong *)(lVar94 + 0x10);
      lVar99 = uVar88 - 0x10;
      if (0xf < uVar88) {
        uVar88 = 0x10;
      }
      iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_00153620,*(undefined8 *)(lVar94 + 8),uVar88);
      lVar99 = -lVar99;
      if (iVar79 != 0) {
        lVar99 = (long)iVar79;
      }
      uVar101 = uVar101 + 1;
      lVar92 = lVar92 + -0x18;
      lVar94 = lVar94 + 0x18;
    } while ((char)((0 < lVar99) - (lVar99 < 0)) == '\x01');
    uVar95 = uVar101;
    if (0 < lVar99 == lVar99 < 0) break;
LAB_005e1375:
    bVar102 = local_168 == 0;
    local_168 = local_168 + -1;
    if (bVar102) goto LAB_005e13d4;
    lVar91 = *(long *)(lVar91 + 0x278 + uVar95 * 8);
  }
  if (*(char *)(lVar91 + uVar101 * 0x20) == '\x03') {
    lVar91 = lVar91 + uVar101 * 0x20;
    local_100 = *(undefined8 *)(lVar91 + 0x10);
    local_d8 = *(char **)(lVar91 + 0x18);
  }
  else {
    local_100 = 0;
  }
LAB_005e13d4:
  local_138 = (char *)0x0;
  lVar91 = param_2;
  local_168 = param_3;
  do {
    uVar95 = (ulong)*(ushort *)(lVar91 + 0x272);
    lVar92 = (ulong)((uint)*(ushort *)(lVar91 + 0x272) * 8) * 3;
    uVar101 = 0xffffffffffffffff;
    lVar94 = lVar91 + 0x168;
    do {
      if (lVar92 == 0) goto LAB_005e1485;
      uVar88 = *(ulong *)(lVar94 + 0x10);
      lVar99 = uVar88 - 9;
      if (8 < uVar88) {
        uVar88 = 9;
      }
      iVar79 = (*(code *)PTR_memcmp_00713af0)("reasoning",*(undefined8 *)(lVar94 + 8),uVar88);
      lVar99 = -lVar99;
      if (iVar79 != 0) {
        lVar99 = (long)iVar79;
      }
      uVar101 = uVar101 + 1;
      lVar92 = lVar92 + -0x18;
      lVar94 = lVar94 + 0x18;
    } while ((char)((0 < lVar99) - (lVar99 < 0)) == '\x01');
    uVar95 = uVar101;
    if (0 < lVar99 == lVar99 < 0) {
      if (*(char *)(lVar91 + uVar101 * 0x20) != '\x05') goto LAB_005e15de;
      lVar91 = lVar91 + uVar101 * 0x20;
      lVar92 = *(long *)(lVar91 + 8);
      if (lVar92 == 0) goto LAB_005e15de;
      local_168 = *(long *)(lVar91 + 0x10);
      local_138 = (char *)0x0;
      break;
    }
LAB_005e1485:
    bVar102 = local_168 == 0;
    local_168 = local_168 + -1;
    if (bVar102) goto LAB_005e15e7;
    lVar91 = *(long *)(lVar91 + 0x278 + uVar95 * 8);
  } while( true );
LAB_005e14f8:
  uVar95 = (ulong)*(ushort *)(lVar92 + 0x272);
  lVar91 = (ulong)((uint)*(ushort *)(lVar92 + 0x272) * 8) * 3;
  uVar101 = 0xffffffffffffffff;
  lVar94 = lVar92 + 0x168;
  do {
    if (lVar91 == 0) goto LAB_005e1588;
    uVar88 = *(ulong *)(lVar94 + 0x10);
    lVar99 = uVar88 - 6;
    if (5 < uVar88) {
      uVar88 = 6;
    }
    iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016ee28,*(undefined8 *)(lVar94 + 8),uVar88);
    lVar99 = -lVar99;
    if (iVar79 != 0) {
      lVar99 = (long)iVar79;
    }
    uVar101 = uVar101 + 1;
    lVar91 = lVar91 + -0x18;
    lVar94 = lVar94 + 0x18;
  } while ((char)((0 < lVar99) - (lVar99 < 0)) == '\x01');
  uVar95 = uVar101;
  if (0 < lVar99 != lVar99 < 0) {
LAB_005e1588:
    bVar102 = local_168 == 0;
    local_168 = local_168 + -1;
    if (bVar102) goto LAB_005e15e7;
    lVar92 = *(long *)(lVar92 + 0x278 + uVar95 * 8);
    goto LAB_005e14f8;
  }
  if (*(char *)(lVar92 + uVar101 * 0x20) == '\x03') {
    lVar92 = lVar92 + uVar101 * 0x20;
    local_138 = *(char **)(lVar92 + 0x10);
    local_e8 = *(undefined8 *)(lVar92 + 0x18);
  }
  else {
LAB_005e15de:
    local_138 = (char *)0x0;
  }
LAB_005e15e7:
  local_118 = 0;
  lVar91 = param_2;
  local_168 = param_3;
  do {
    uVar95 = (ulong)*(ushort *)(lVar91 + 0x272);
    lVar92 = (ulong)((uint)*(ushort *)(lVar91 + 0x272) * 8) * 3;
    uVar101 = 0xffffffffffffffff;
    lVar94 = lVar91 + 0x168;
    do {
      if (lVar92 == 0) goto LAB_005e16a5;
      uVar88 = *(ulong *)(lVar94 + 0x10);
      lVar99 = uVar88 - 10;
      if (9 < uVar88) {
        uVar88 = 10;
      }
      iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_001747c5,*(undefined8 *)(lVar94 + 8),uVar88);
      lVar99 = -lVar99;
      if (iVar79 != 0) {
        lVar99 = (long)iVar79;
      }
      uVar101 = uVar101 + 1;
      lVar92 = lVar92 + -0x18;
      lVar94 = lVar94 + 0x18;
    } while ((char)((0 < lVar99) - (lVar99 < 0)) == '\x01');
    uVar95 = uVar101;
    if (0 < lVar99 == lVar99 < 0) {
      if (*(char *)(lVar91 + uVar101 * 0x20) != '\x05') goto LAB_005e17fd;
      lVar91 = lVar91 + uVar101 * 0x20;
      lVar92 = *(long *)(lVar91 + 8);
      if (lVar92 == 0) goto LAB_005e17fd;
      local_168 = *(long *)(lVar91 + 0x10);
      local_118 = 0;
      break;
    }
LAB_005e16a5:
    bVar102 = local_168 == 0;
    local_168 = local_168 + -1;
    if (bVar102) goto LAB_005e1806;
    lVar91 = *(long *)(lVar91 + 0x278 + uVar95 * 8);
  } while( true );
LAB_005e1717:
  uVar95 = (ulong)*(ushort *)(lVar92 + 0x272);
  lVar91 = (ulong)((uint)*(ushort *)(lVar92 + 0x272) * 8) * 3;
  uVar101 = 0xffffffffffffffff;
  lVar94 = lVar92 + 0x168;
  do {
    if (lVar91 == 0) goto LAB_005e17a8;
    uVar88 = *(ulong *)(lVar94 + 0x10);
    lVar99 = uVar88 - 6;
    if (5 < uVar88) {
      uVar88 = 6;
    }
    iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016ee28,*(undefined8 *)(lVar94 + 8),uVar88);
    lVar99 = -lVar99;
    if (iVar79 != 0) {
      lVar99 = (long)iVar79;
    }
    uVar101 = uVar101 + 1;
    lVar91 = lVar91 + -0x18;
    lVar94 = lVar94 + 0x18;
  } while ((char)((0 < lVar99) - (lVar99 < 0)) == '\x01');
  uVar95 = uVar101;
  if (0 < lVar99 != lVar99 < 0) {
LAB_005e17a8:
    bVar102 = local_168 == 0;
    local_168 = local_168 + -1;
    if (bVar102) goto LAB_005e1806;
    lVar92 = *(long *)(lVar92 + 0x278 + uVar95 * 8);
    goto LAB_005e1717;
  }
  if (*(char *)(lVar92 + uVar101 * 0x20) == '\x03') {
    lVar92 = lVar92 + uVar101 * 0x20;
    local_118 = *(undefined8 *)(lVar92 + 0x10);
    local_f0 = *(undefined8 *)(lVar92 + 0x18);
  }
  else {
LAB_005e17fd:
    local_118 = 0;
  }
LAB_005e1806:
  local_168 = param_3;
  do {
    uVar95 = (ulong)*(ushort *)(lVar89 + 0x272);
    lVar91 = (ulong)((uint)*(ushort *)(lVar89 + 0x272) * 8) * 3;
    uVar88 = 0xffffffffffffffff;
    lVar92 = lVar89 + 0x168;
    do {
      uVar101 = local_e0;
      pcVar97 = local_d8;
      param_6 = local_e8;
      in_R11 = local_f0;
      if (lVar91 == 0) goto LAB_005e18b5;
      uVar90 = *(ulong *)(lVar92 + 0x10);
      lVar94 = uVar90 - 6;
      if (5 < uVar90) {
        uVar90 = 6;
      }
      iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016ee28,*(undefined8 *)(lVar92 + 8),uVar90);
      lVar94 = -lVar94;
      if (iVar79 != 0) {
        lVar94 = (long)iVar79;
      }
      uVar88 = uVar88 + 1;
      lVar91 = lVar91 + -0x18;
      lVar92 = lVar92 + 0x18;
    } while ((char)((0 < lVar94) - (lVar94 < 0)) == '\x01');
    uVar95 = uVar88;
    if (0 < lVar94 == lVar94 < 0) {
      if (*(char *)(lVar89 + uVar88 * 0x20) == '\x03') {
        lVar89 = lVar89 + uVar88 * 0x20;
        local_70 = *(undefined8 *)(lVar89 + 0x10);
        lVar89 = *(long *)(lVar89 + 0x18);
      }
      else {
        local_70 = 0;
      }
      goto LAB_005e1934;
    }
LAB_005e18b5:
    bVar102 = local_168 == 0;
    local_168 = local_168 + -1;
    if (bVar102) break;
    lVar89 = *(long *)(lVar89 + 0x278 + uVar95 * 8);
  } while( true );
  local_70 = 0;
  lVar89 = -1;
  goto LAB_005e1934;
LAB_005e1b34:
  uVar95 = (ulong)*(ushort *)(lVar91 + 0x272);
  lVar89 = (ulong)((uint)*(ushort *)(lVar91 + 0x272) * 8) * 3;
  uVar101 = 0xffffffffffffffff;
  lVar92 = lVar91 + 0x168;
  do {
    if (lVar89 == 0) goto LAB_005e1bcc;
    uVar88 = *(ulong *)(lVar92 + 0x10);
    lVar94 = uVar88 - 6;
    if (5 < uVar88) {
      uVar88 = 6;
    }
    iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016ee28,*(undefined8 *)(lVar92 + 8),uVar88);
    lVar94 = -lVar94;
    if (iVar79 != 0) {
      lVar94 = (long)iVar79;
    }
    uVar101 = uVar101 + 1;
    lVar89 = lVar89 + -0x18;
    lVar92 = lVar92 + 0x18;
  } while ((char)((0 < lVar94) - (lVar94 < 0)) == '\x01');
  if (0 < lVar94 == lVar94 < 0) {
    if (*(char *)(lVar91 + uVar101 * 0x20) == '\x03') {
      lVar91 = lVar91 + uVar101 * 0x20;
                    /* try { // try from 005e1c09 to 005e1c0d has its CatchHandler @ 005e2952 */
      uVar80 = FUN_0045b9a0(*(undefined8 *)(lVar91 + 0x10),*(undefined8 *)(lVar91 + 0x18));
      local_148 = (char *)(ulong)uVar80;
      local_130 = (ulong)(byte)((byte)local_130 & (byte)uVar80);
    }
    goto LAB_005e1c1f;
  }
  uVar95 = uVar101;
LAB_005e1bcc:
  bVar102 = local_168 == 0;
  local_168 = local_168 + -1;
  if (bVar102) goto LAB_005e1c1f;
  lVar91 = *(long *)(lVar91 + 0x278 + uVar95 * 8);
  goto LAB_005e1b34;
LAB_005e1e78:
  uVar95 = (ulong)*(ushort *)(lVar91 + 0x272);
  lVar92 = (ulong)((uint)*(ushort *)(lVar91 + 0x272) * 8) * 3;
  uVar101 = 0xffffffffffffffff;
  lVar94 = lVar91 + 0x168;
  do {
    if (lVar92 == 0) goto LAB_005e1f05;
    uVar88 = *(ulong *)(lVar94 + 0x10);
    lVar99 = uVar88 - 6;
    if (5 < uVar88) {
      uVar88 = 6;
    }
    iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016ee28,*(undefined8 *)(lVar94 + 8),uVar88);
    lVar99 = -lVar99;
    if (iVar79 != 0) {
      lVar99 = (long)iVar79;
    }
    uVar101 = uVar101 + 1;
    lVar92 = lVar92 + -0x18;
    lVar94 = lVar94 + 0x18;
  } while ((char)((0 < lVar99) - (lVar99 < 0)) == '\x01');
  uVar95 = uVar101;
  if (0 < lVar99 == lVar99 < 0) {
    if (*(char *)(lVar91 + uVar101 * 0x20) == '\x03') {
      lVar91 = lVar91 + uVar101 * 0x20;
                    /* try { // try from 005e1f3c to 005e1f40 has its CatchHandler @ 005e294c */
      uVar80 = FUN_0045b9a0(*(undefined8 *)(lVar91 + 0x10),*(undefined8 *)(lVar91 + 0x18));
      local_148 = (char *)(ulong)uVar80;
      local_130 = (ulong)(byte)((byte)local_130 & (byte)uVar80);
    }
    goto LAB_005e1d60;
  }
LAB_005e1f05:
  bVar102 = lVar89 == 0;
  lVar89 = lVar89 + -1;
  if (bVar102) goto LAB_005e1d60;
  lVar91 = *(long *)(lVar91 + 0x278 + uVar95 * 8);
  goto LAB_005e1e78;
LAB_005e2292:
  uVar95 = (ulong)*(ushort *)(lVar91 + 0x272);
  lVar94 = (ulong)((uint)*(ushort *)(lVar91 + 0x272) * 8) * 3;
  uVar101 = 0xffffffffffffffff;
  lVar99 = lVar91 + 0x168;
  do {
    if (lVar94 == 0) goto LAB_005e2324;
    uVar88 = *(ulong *)(lVar99 + 0x10);
    lVar100 = uVar88 - 9;
    if (8 < uVar88) {
      uVar88 = 9;
    }
    iVar79 = (*(code *)PTR_memcmp_00713af0)("reasoning",*(undefined8 *)(lVar99 + 8),uVar88);
    lVar100 = -lVar100;
    if (iVar79 != 0) {
      lVar100 = (long)iVar79;
    }
    uVar101 = uVar101 + 1;
    lVar94 = lVar94 + -0x18;
    lVar99 = lVar99 + 0x18;
  } while ((char)((0 < lVar100) - (lVar100 < 0)) == '\x01');
  uVar95 = uVar101;
  if (0 < lVar100 == lVar100 < 0) {
    if (*(char *)(lVar91 + uVar101 * 0x20) == '\x05') {
      lVar91 = lVar91 + uVar101 * 0x20;
      lVar92 = *(long *)(lVar91 + 8);
      if (lVar92 != 0) {
        lVar91 = *(long *)(lVar91 + 0x10);
        goto LAB_005e2372;
      }
    }
    goto LAB_005e2429;
  }
LAB_005e2324:
  bVar102 = lVar92 == 0;
  lVar92 = lVar92 + -1;
  if (bVar102) goto LAB_005e2429;
  lVar91 = *(long *)(lVar91 + 0x278 + uVar95 * 8);
  goto LAB_005e2292;
LAB_005e2372:
  uVar95 = (ulong)*(ushort *)(lVar92 + 0x272);
  lVar94 = (ulong)((uint)*(ushort *)(lVar92 + 0x272) * 8) * 3;
  uVar101 = 0xffffffffffffffff;
  lVar99 = lVar92 + 0x168;
  do {
    if (lVar94 == 0) goto LAB_005e2404;
    uVar88 = *(ulong *)(lVar99 + 0x10);
    lVar100 = uVar88 - 6;
    if (5 < uVar88) {
      uVar88 = 6;
    }
    iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016ee28,*(undefined8 *)(lVar99 + 8),uVar88);
    lVar100 = -lVar100;
    if (iVar79 != 0) {
      lVar100 = (long)iVar79;
    }
    uVar101 = uVar101 + 1;
    lVar94 = lVar94 + -0x18;
    lVar99 = lVar99 + 0x18;
  } while ((char)((0 < lVar100) - (lVar100 < 0)) == '\x01');
  uVar95 = uVar101;
  if (0 < lVar100 == lVar100 < 0) {
    pcVar98 = (char *)(lVar92 + uVar101 * 0x20);
    cVar77 = *pcVar98;
    goto joined_r0x005e2542;
  }
LAB_005e2404:
  bVar102 = lVar91 == 0;
  lVar91 = lVar91 + -1;
  if (bVar102) goto LAB_005e2429;
  lVar92 = *(long *)(lVar92 + 0x278 + uVar95 * 8);
  goto LAB_005e2372;
LAB_005e2429:
  uVar95 = (ulong)*(ushort *)(lVar89 + 0x272);
  lVar91 = (ulong)((uint)*(ushort *)(lVar89 + 0x272) * 8) * 3;
  uVar101 = 0xffffffffffffffff;
  lVar92 = lVar89 + 0x168;
  do {
    if (lVar91 == 0) goto LAB_005e24c4;
    uVar88 = *(ulong *)(lVar92 + 0x10);
    lVar94 = uVar88 - 6;
    if (5 < uVar88) {
      uVar88 = 6;
    }
    iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016ee28,*(undefined8 *)(lVar92 + 8),uVar88);
    lVar94 = -lVar94;
    if (iVar79 != 0) {
      lVar94 = (long)iVar79;
    }
    uVar101 = uVar101 + 1;
    lVar91 = lVar91 + -0x18;
    lVar92 = lVar92 + 0x18;
  } while ((char)((0 < lVar94) - (lVar94 < 0)) == '\x01');
  uVar95 = uVar101;
  if (0 < lVar94 == lVar94 < 0) {
    pcVar98 = (char *)(lVar89 + uVar101 * 0x20);
    cVar77 = *pcVar98;
joined_r0x005e2542:
    if (cVar77 == '\x03') {
                    /* try { // try from 005e2550 to 005e2554 has its CatchHandler @ 005e2937 */
      uVar80 = FUN_0045b9a0(*(undefined8 *)(pcVar98 + 0x10),*(undefined8 *)(pcVar98 + 0x18));
      local_148 = (char *)(ulong)uVar80;
      local_130 = (ulong)(byte)((byte)local_130 & (byte)uVar80);
    }
  }
  else {
LAB_005e24c4:
    bVar102 = local_140 != 0;
    local_140 = local_140 + -1;
    if (bVar102) goto code_r0x005e24df;
  }
  goto LAB_005e2140;
code_r0x005e24df:
  lVar89 = *(long *)(lVar89 + 0x278 + uVar95 * 8);
  goto LAB_005e2429;
LAB_005e0981:
  if (param_2 != 0) {
    local_140 = 0;
    lVar89 = param_2;
    local_168 = param_3;
    do {
      uVar95 = (ulong)*(ushort *)(lVar89 + 0x272);
      lVar91 = (ulong)((uint)*(ushort *)(lVar89 + 0x272) * 8) * 3;
      uVar101 = 0xffffffffffffffff;
      lVar92 = lVar89 + 0x168;
      do {
        if (lVar91 == 0) goto LAB_005e0a55;
        uVar88 = *(ulong *)(lVar92 + 0x10);
        lVar94 = uVar88 - 10;
        if (9 < uVar88) {
          uVar88 = 10;
        }
        pcVar97 = &DAT_001747c5;
        iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_001747c5,*(undefined8 *)(lVar92 + 8),uVar88);
        lVar94 = -lVar94;
        if (iVar79 != 0) {
          lVar94 = (long)iVar79;
        }
        uVar101 = uVar101 + 1;
        lVar91 = lVar91 + -0x18;
        lVar92 = lVar92 + 0x18;
      } while ((char)((0 < lVar94) - (lVar94 < 0)) == '\x01');
      uVar95 = uVar101;
      if (0 < lVar94 == lVar94 < 0) {
        if (*(char *)(lVar89 + uVar101 * 0x20) != '\x05') goto LAB_005e0d92;
        lVar89 = lVar89 + uVar101 * 0x20;
        pcVar87 = *(char **)(lVar89 + 8);
        if (pcVar87 == (char *)0x0) goto LAB_005e0d92;
        local_118 = *(long *)(lVar89 + 0x10);
        pcVar98 = pcVar87;
        local_168 = local_118;
        goto LAB_005e0ac8;
      }
LAB_005e0a55:
      bVar102 = local_168 == 0;
      local_168 = local_168 + -1;
      if (bVar102) goto LAB_005e0d9b;
      lVar89 = *(long *)(lVar89 + 0x278 + uVar95 * 8);
    } while( true );
  }
  local_140 = 0;
  local_98 = (char *)0x0;
LAB_005e0fb7:
  uVar95 = 0;
  local_138 = pcVar84;
LAB_005e0fba:
  local_c0[1] = 2;
  local_c0[2] = local_140;
  local_a8 = local_138;
  local_a0 = uVar95;
  uVar95 = local_a0;
  local_90 = 2;
  local_80 = 2;
  lVar89 = 0x18;
  uVar101 = local_140;
  if (local_140 == 0) {
    lVar89 = 0x28;
    local_a0._0_4_ = (int)uVar95;
    if ((int)local_a0 == 1) goto LAB_005e1023;
  }
  else {
LAB_005e1023:
    bVar102 = *(ulong *)((long)local_c0 + lVar89) == 0;
    local_148 = (char *)(ulong)bVar102;
    if (!bVar102) {
      local_150 = *(ulong *)((long)local_c0 + lVar89);
    }
    if ((byte)((byte)local_140 & (byte)uVar95) == 0) {
      local_130 = (ulong)(!bVar102 | (byte)local_130);
    }
    else {
      bVar103 = local_98 == (char *)0x0;
      local_148 = (char *)(ulong)bVar103;
      if (!bVar103) {
        local_150 = (ulong)local_98;
      }
      uVar101 = (ulong)(byte)(!bVar103 | !bVar102 | (byte)local_130);
      local_130 = uVar101;
    }
  }
  lVar89 = param_2;
  if (param_2 != 0) {
    local_140 = 0;
    lVar91 = param_2;
    local_168 = param_3;
    local_a0 = uVar95;
    do {
      uVar95 = (ulong)*(ushort *)(lVar91 + 0x272);
      lVar92 = (ulong)((uint)*(ushort *)(lVar91 + 0x272) * 8) * 3;
      uVar101 = 0xffffffffffffffff;
      lVar94 = lVar91 + 0x168;
      do {
        if (lVar92 == 0) goto LAB_005e1135;
        uVar88 = *(ulong *)(lVar94 + 0x10);
        lVar99 = uVar88 - 10;
        if (9 < uVar88) {
          uVar88 = 10;
        }
        iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_001747c5,*(undefined8 *)(lVar94 + 8),uVar88);
        lVar99 = -lVar99;
        if (iVar79 != 0) {
          lVar99 = (long)iVar79;
        }
        uVar101 = uVar101 + 1;
        lVar92 = lVar92 + -0x18;
        lVar94 = lVar94 + 0x18;
      } while ((char)((0 < lVar99) - (lVar99 < 0)) == '\x01');
      uVar95 = uVar101;
      if (0 < lVar99 == lVar99 < 0) {
        if (*(char *)(lVar91 + uVar101 * 0x20) != '\x05') goto LAB_005e12b2;
        lVar91 = lVar91 + uVar101 * 0x20;
        lVar92 = *(long *)(lVar91 + 8);
        if (lVar92 == 0) goto LAB_005e12b2;
        local_168 = *(long *)(lVar91 + 0x10);
        local_140 = 0;
        goto LAB_005e11a8;
      }
LAB_005e1135:
      bVar102 = local_168 == 0;
      local_168 = local_168 + -1;
      if (bVar102) goto LAB_005e12bb;
      lVar91 = *(long *)(lVar91 + 0x278 + uVar95 * 8);
    } while( true );
  }
  local_118 = 0;
  local_100 = 0;
  local_140 = 0;
  local_138 = (char *)0x0;
  local_70 = 0;
LAB_005e1934:
  local_c0[1] = 5;
  local_c0[2] = local_140;
  local_a8 = (char *)uVar101;
  local_a0 = local_100;
  local_98 = pcVar97;
  local_90 = local_138;
  local_88 = param_6;
  local_80 = local_118;
  local_78 = in_R11;
  local_68 = lVar89;
  lVar89 = 0;
  do {
    puVar85 = local_c0 + lVar89 * 2 + 2;
    while( true ) {
      lVar89 = lVar89 + 1;
      if (*puVar85 != 0) break;
      puVar85 = puVar85 + 2;
      if (lVar89 == 5) goto LAB_005e1a00;
    }
                    /* try { // try from 005e19e4 to 005e19e8 has its CatchHandler @ 005e294e */
    uVar80 = FUN_0045b9a0(*puVar85,puVar85[1]);
    local_148 = (char *)(ulong)uVar80;
    local_130 = (ulong)(byte)((byte)local_130 & (byte)uVar80);
  } while (lVar89 != 5);
LAB_005e1a00:
  if (param_2 != 0) {
    lVar89 = param_2;
    local_168 = param_3;
    while( true ) {
      uVar95 = (ulong)*(ushort *)(lVar89 + 0x272);
      lVar91 = (ulong)((uint)*(ushort *)(lVar89 + 0x272) * 8) * 3;
      uVar101 = 0xffffffffffffffff;
      lVar92 = lVar89 + 0x168;
      do {
        if (lVar91 == 0) goto LAB_005e1acf;
        uVar88 = *(ulong *)(lVar92 + 0x10);
        lVar94 = uVar88 - 0xd;
        if (0xc < uVar88) {
          uVar88 = 0xd;
        }
        iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016c80d,*(undefined8 *)(lVar92 + 8),uVar88);
        lVar94 = -lVar94;
        if (iVar79 != 0) {
          lVar94 = (long)iVar79;
        }
        uVar101 = uVar101 + 1;
        lVar91 = lVar91 + -0x18;
        lVar92 = lVar92 + 0x18;
      } while ((char)((0 < lVar94) - (lVar94 < 0)) == '\x01');
      if (0 < lVar94 == lVar94 < 0) break;
      uVar95 = uVar101;
LAB_005e1acf:
      bVar102 = local_168 == 0;
      local_168 = local_168 + -1;
      if (bVar102) goto LAB_005e1c1f;
      lVar89 = *(long *)(lVar89 + 0x278 + uVar95 * 8);
    }
    if (*(char *)(lVar89 + uVar101 * 0x20) == '\x05') {
      lVar89 = lVar89 + uVar101 * 0x20;
      lVar91 = *(long *)(lVar89 + 8);
      if (lVar91 != 0) {
        local_168 = *(long *)(lVar89 + 0x10);
        goto LAB_005e1b34;
      }
    }
LAB_005e1c1f:
    lVar89 = param_2;
    local_158 = param_3;
    while( true ) {
      uVar95 = (ulong)*(ushort *)(lVar89 + 0x272);
      lVar91 = (ulong)((uint)*(ushort *)(lVar89 + 0x272) * 8) * 3;
      uVar101 = 0xffffffffffffffff;
      lVar92 = lVar89 + 0x168;
      do {
        local_120 = param_3;
        if (lVar91 == 0) goto LAB_005e1cdf;
        uVar88 = *(ulong *)(lVar92 + 0x10);
        lVar94 = uVar88 - 8;
        if (7 < uVar88) {
          uVar88 = 8;
        }
        iVar79 = (*(code *)PTR_memcmp_00713af0)(&DAT_001594c0,*(undefined8 *)(lVar92 + 8),uVar88);
        lVar94 = -lVar94;
        if (iVar79 != 0) {
          lVar94 = (long)iVar79;
        }
        uVar101 = uVar101 + 1;
        lVar91 = lVar91 + -0x18;
        lVar92 = lVar92 + 0x18;
      } while ((char)((0 < lVar94) - (lVar94 < 0)) == '\x01');
      if (0 < lVar94 == lVar94 < 0) break;
      uVar95 = uVar101;
LAB_005e1cdf:
      bVar102 = local_158 == 0;
      local_158 = local_158 + -1;
      if (bVar102) goto LAB_005e1f4d;
      lVar89 = *(long *)(lVar89 + 0x278 + uVar95 * 8);
    }
    if (*(char *)(lVar89 + uVar101 * 0x20) == '\x04') {
      lVar89 = lVar89 + uVar101 * 0x20;
      lVar91 = *(long *)(lVar89 + 0x18);
      if (lVar91 != 0) {
        pcVar97 = *(char **)(lVar89 + 0x10);
        pcVar87 = pcVar97 + lVar91 * 0x20;
        do {
          if ((*pcVar97 == '\x05') && (lVar89 = *(long *)(pcVar97 + 8), lVar89 != 0)) {
            lVar91 = *(long *)(pcVar97 + 0x10);
            while( true ) {
              uVar3 = *(ushort *)(lVar89 + 0x272);
              lVar92 = (ulong)((uint)uVar3 * 8) * 3;
              uVar95 = 0xffffffffffffffff;
              lVar94 = lVar89 + 0x168;
              do {
                uVar101 = (ulong)uVar3;
                if (lVar92 == 0) goto joined_r0x005e1e2e;
                uVar101 = *(ulong *)(lVar94 + 0x10);
                lVar99 = uVar101 - 0xd;
                if (0xc < uVar101) {
                  uVar101 = 0xd;
                }
                iVar79 = (*(code *)PTR_memcmp_00713af0)
                                   (&DAT_0016c80d,*(undefined8 *)(lVar94 + 8),uVar101);
                lVar99 = -lVar99;
                if (iVar79 != 0) {
                  lVar99 = (long)iVar79;
                }
                uVar95 = uVar95 + 1;
                lVar92 = lVar92 + -0x18;
                lVar94 = lVar94 + 0x18;
              } while ((char)((0 < lVar99) - (lVar99 < 0)) == '\x01');
              uVar101 = uVar95;
              if (0 < lVar99 == lVar99 < 0) break;
joined_r0x005e1e2e:
              if (lVar91 == 0) goto LAB_005e1d60;
              lVar91 = lVar91 + -1;
              lVar89 = *(long *)(lVar89 + 0x278 + uVar101 * 8);
            }
            if (*(char *)(lVar89 + uVar95 * 0x20) == '\x05') {
              lVar89 = lVar89 + uVar95 * 0x20;
              lVar91 = *(long *)(lVar89 + 8);
              if (lVar91 != 0) {
                lVar89 = *(long *)(lVar89 + 0x10);
                goto LAB_005e1e78;
              }
            }
          }
LAB_005e1d60:
          pcVar97 = pcVar97 + 0x20;
        } while (pcVar97 != pcVar87);
      }
    }
LAB_005e1f4d:
    do {
      uVar95 = (ulong)*(ushort *)(param_2 + 0x272);
      lVar89 = (ulong)((uint)*(ushort *)(param_2 + 0x272) * 8) * 3;
      uVar101 = 0xffffffffffffffff;
      lVar91 = param_2 + 0x168;
      do {
        if (lVar89 == 0) goto LAB_005e1fe5;
        uVar88 = *(ulong *)(lVar91 + 0x10);
        lVar92 = uVar88 - 5;
        if (4 < uVar88) {
          uVar88 = 5;
        }
        iVar79 = (*(code *)PTR_memcmp_00713af0)("input",*(undefined8 *)(lVar91 + 8),uVar88);
        lVar92 = -lVar92;
        if (iVar79 != 0) {
          lVar92 = (long)iVar79;
        }
        uVar101 = uVar101 + 1;
        lVar89 = lVar89 + -0x18;
        lVar91 = lVar91 + 0x18;
      } while ((char)((0 < lVar92) - (lVar92 < 0)) == '\x01');
      uVar95 = uVar101;
      if (0 < lVar92 == lVar92 < 0) {
        if (*(char *)(param_2 + uVar101 * 0x20) == '\x04') {
          param_2 = param_2 + uVar101 * 0x20;
          lVar89 = *(long *)(param_2 + 0x18);
          if (lVar89 != 0) {
            pcVar97 = *(char **)(param_2 + 0x10);
            pcVar87 = pcVar97 + lVar89 * 0x20;
            do {
              if ((*pcVar97 == '\x05') && (lVar89 = *(long *)(pcVar97 + 8), lVar89 != 0)) {
                local_140 = *(ulong *)(pcVar97 + 0x10);
                lVar91 = lVar89;
                lVar92 = local_140;
                while( true ) {
                  uVar3 = *(ushort *)(lVar91 + 0x272);
                  lVar94 = (ulong)((uint)uVar3 * 8) * 3;
                  uVar95 = 0xffffffffffffffff;
                  lVar99 = lVar91 + 0x168;
                  do {
                    uVar101 = (ulong)uVar3;
                    if (lVar94 == 0) goto joined_r0x005e2238;
                    uVar101 = *(ulong *)(lVar99 + 0x10);
                    lVar100 = uVar101 - 4;
                    if (3 < uVar101) {
                      uVar101 = 4;
                    }
                    iVar79 = (*(code *)PTR_memcmp_00713af0)
                                       (&DAT_00158b48,*(undefined8 *)(lVar99 + 8),uVar101);
                    lVar100 = -lVar100;
                    if (iVar79 != 0) {
                      lVar100 = (long)iVar79;
                    }
                    uVar95 = uVar95 + 1;
                    lVar94 = lVar94 + -0x18;
                    lVar99 = lVar99 + 0x18;
                  } while ((char)((0 < lVar100) - (lVar100 < 0)) == '\x01');
                  uVar101 = uVar95;
                  if (0 < lVar100 == lVar100 < 0) break;
joined_r0x005e2238:
                  if (lVar92 == 0) goto LAB_005e2140;
                  lVar92 = lVar92 + -1;
                  lVar91 = *(long *)(lVar91 + 0x278 + uVar101 * 8);
                }
                if ((*(char *)(lVar91 + uVar95 * 0x20) == '\x03') &&
                   (lVar91 = lVar91 + uVar95 * 0x20, *(long *)(lVar91 + 0x18) == 0x14)) {
                  pcVar98 = *(char **)(lVar91 + 0x10);
                  auVar104[0] = -(*pcVar98 == s_configuration_up_v1_images_edits_00154160[0]);
                  auVar104[1] = -(pcVar98[1] == s_configuration_up_v1_images_edits_00154160[1]);
                  auVar104[2] = -(pcVar98[2] == s_configuration_up_v1_images_edits_00154160[2]);
                  auVar104[3] = -(pcVar98[3] == s_configuration_up_v1_images_edits_00154160[3]);
                  auVar104[4] = -(pcVar98[4] == s_configuration_up_v1_images_edits_00154160[4]);
                  auVar104[5] = -(pcVar98[5] == s_configuration_up_v1_images_edits_00154160[5]);
                  auVar104[6] = -(pcVar98[6] == s_configuration_up_v1_images_edits_00154160[6]);
                  auVar104[7] = -(pcVar98[7] == s_configuration_up_v1_images_edits_00154160[7]);
                  auVar104[8] = -(pcVar98[8] == s_configuration_up_v1_images_edits_00154160[8]);
                  auVar104[9] = -(pcVar98[9] == s_configuration_up_v1_images_edits_00154160[9]);
                  auVar104[10] = -(pcVar98[10] == s_configuration_up_v1_images_edits_00154160[10]);
                  auVar104[0xb] =
                       -(pcVar98[0xb] == s_configuration_up_v1_images_edits_00154160[0xb]);
                  auVar104[0xc] =
                       -(pcVar98[0xc] == s_configuration_up_v1_images_edits_00154160[0xc]);
                  auVar104[0xd] =
                       -(pcVar98[0xd] == s_configuration_up_v1_images_edits_00154160[0xd]);
                  auVar104[0xe] =
                       -(pcVar98[0xe] == s_configuration_up_v1_images_edits_00154160[0xe]);
                  auVar104[0xf] =
                       -(pcVar98[0xf] == s_configuration_up_v1_images_edits_00154160[0xf]);
                  uVar4 = *(undefined4 *)(pcVar98 + 0x10);
                  auVar105[0] = -((char)uVar4 == DAT_00155250);
                  auVar105[1] = -((char)((uint)uVar4 >> 8) == UNK_00155251);
                  auVar105[2] = -((char)((uint)uVar4 >> 0x10) == UNK_00155252);
                  auVar105[3] = -((char)((uint)uVar4 >> 0x18) == UNK_00155253);
                  auVar105[4] = -(UNK_00155254 == '\0');
                  auVar105[5] = -(UNK_00155255 == '\0');
                  auVar105[6] = -(UNK_00155256 == '\0');
                  auVar105[7] = -(UNK_00155257 == '\0');
                  auVar105[8] = -(UNK_00155258 == '\0');
                  auVar105[9] = -(UNK_00155259 == '\0');
                  auVar105[10] = -(UNK_0015525a == '\0');
                  auVar105[0xb] = -(UNK_0015525b == '\0');
                  auVar105[0xc] = -(UNK_0015525c == '\0');
                  auVar105[0xd] = -(UNK_0015525d == '\0');
                  auVar105[0xe] = -(UNK_0015525e == '\0');
                  auVar105[0xf] = -(UNK_0015525f == '\0');
                  auVar105 = auVar105 & auVar104;
                  if ((ushort)((ushort)(SUB161(auVar105 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar105 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar105 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar105 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar105 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar105 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar105 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar105 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar105 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar105 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar105 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar105 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar105 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar105 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar105 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar105[0xf] >> 7) << 0xf) == 0xffff) {
                    lVar91 = lVar89;
                    lVar92 = local_140;
                    goto LAB_005e2292;
                  }
                }
              }
LAB_005e2140:
              pcVar97 = pcVar97 + 0x20;
            } while (pcVar97 != pcVar87);
          }
        }
        break;
      }
LAB_005e1fe5:
      bVar102 = local_120 == 0;
      local_120 = local_120 + -1;
      if (bVar102) break;
      param_2 = *(long *)(param_2 + 0x278 + uVar95 * 8);
    } while( true );
  }
  if (((ulong)local_148 & 1) != 0) {
    puVar86 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    uVar95 = 4;
    if (puVar86 != (undefined4 *)0x0) {
      *puVar86 = 0x656e6f6e;
      *param_1 = 4;
      param_1[1] = (ulong)puVar86;
      param_1[2] = 4;
      goto joined_r0x005e208c;
    }
    goto LAB_005e2928;
  }
  if (local_130 == 0) {
    if (*(long *)(param_4 + 0x48) == -1) {
LAB_005df2a1:
      *param_1 = 0xffffffffffffffff;
    }
    else {
      uVar95 = *(ulong *)(param_4 + 0x58);
      if (uVar95 == 0) {
        uVar101 = 1;
      }
      else {
        uVar5 = *(undefined8 *)(param_4 + 0x50);
        uVar101 = (*(code *)PTR_malloc_00713ae0)(uVar95);
        if (uVar101 == 0) goto LAB_005e2928;
        (*(code *)PTR_memcpy_00713ae8)(uVar101,uVar5,uVar95);
      }
      *param_1 = uVar95;
      param_1[1] = uVar101;
      param_1[2] = uVar95;
    }
    goto joined_r0x005e208c;
  }
  if (0 < (long)local_150) {
    if (uVar6 == 0) {
      lVar89 = 1;
    }
    else {
      lVar89 = (*(code *)PTR_malloc_00713ae0)(uVar6);
      uVar95 = uVar6;
      if (lVar89 == 0) goto LAB_005e2928;
      (*(code *)PTR_memcpy_00713ae8)(lVar89,uVar5,uVar6);
      bVar76 = UNK_001559ef;
      bVar75 = UNK_001559ee;
      bVar74 = UNK_001559ed;
      bVar73 = UNK_001559ec;
      bVar72 = UNK_001559eb;
      bVar71 = UNK_001559ea;
      bVar70 = UNK_001559e9;
      bVar69 = UNK_001559e8;
      bVar68 = UNK_001559e7;
      bVar67 = UNK_001559e6;
      bVar66 = UNK_001559e5;
      bVar65 = UNK_001559e4;
      bVar64 = UNK_001559e3;
      bVar63 = UNK_001559e2;
      bVar62 = UNK_001559e1;
      bVar61 = DAT_001559e0;
      cVar60 = UNK_00154dbf;
      cVar59 = UNK_00154dbe;
      cVar58 = UNK_00154dbd;
      cVar57 = UNK_00154dbc;
      cVar56 = UNK_00154dbb;
      cVar55 = UNK_00154dba;
      cVar54 = UNK_00154db9;
      cVar53 = UNK_00154db8;
      cVar52 = UNK_00154db7;
      cVar51 = UNK_00154db6;
      cVar50 = UNK_00154db5;
      cVar49 = UNK_00154db4;
      cVar48 = UNK_00154db3;
      cVar47 = UNK_00154db2;
      cVar46 = UNK_00154db1;
      cVar77 = DAT_00154db0;
      bVar113 = UNK_00153aaf;
      bVar112 = UNK_00153aae;
      bVar111 = UNK_00153aad;
      bVar110 = UNK_00153aac;
      bVar109 = UNK_00153aab;
      bVar108 = UNK_00153aaa;
      bVar107 = UNK_00153aa9;
      bVar106 = UNK_00153aa8;
      bVar45 = UNK_00153aa7;
      bVar44 = UNK_00153aa6;
      bVar43 = UNK_00153aa5;
      bVar42 = UNK_00153aa4;
      bVar41 = UNK_00153aa3;
      bVar40 = UNK_00153aa2;
      bVar39 = UNK_00153aa1;
      bVar78 = DAT_00153aa0;
      if (uVar6 < 8) {
        uVar101 = 0;
      }
      else {
        if (uVar6 < 0x20) {
          uVar95 = 0;
        }
        else {
          uVar101 = uVar6 & 0xffffffffffffffe0;
          uVar95 = 0;
          do {
            pbVar1 = (byte *)(lVar89 + uVar95);
            bVar8 = pbVar1[1];
            bVar9 = pbVar1[2];
            bVar10 = pbVar1[3];
            bVar11 = pbVar1[4];
            bVar12 = pbVar1[5];
            bVar13 = pbVar1[6];
            bVar14 = pbVar1[7];
            bVar15 = pbVar1[8];
            bVar16 = pbVar1[9];
            bVar17 = pbVar1[10];
            bVar18 = pbVar1[0xb];
            bVar19 = pbVar1[0xc];
            bVar20 = pbVar1[0xd];
            bVar21 = pbVar1[0xe];
            bVar22 = pbVar1[0xf];
            pbVar2 = (byte *)(lVar89 + 0x10 + uVar95);
            bVar23 = *pbVar2;
            bVar24 = pbVar2[1];
            bVar25 = pbVar2[2];
            bVar26 = pbVar2[3];
            bVar27 = pbVar2[4];
            bVar28 = pbVar2[5];
            bVar29 = pbVar2[6];
            bVar30 = pbVar2[7];
            bVar31 = pbVar2[8];
            bVar32 = pbVar2[9];
            bVar33 = pbVar2[10];
            bVar34 = pbVar2[0xb];
            bVar35 = pbVar2[0xc];
            bVar36 = pbVar2[0xd];
            bVar37 = pbVar2[0xe];
            bVar38 = pbVar2[0xf];
            bVar114 = *pbVar1 + cVar77;
            bVar115 = bVar8 + cVar46;
            bVar116 = bVar9 + cVar47;
            bVar117 = bVar10 + cVar48;
            bVar118 = bVar11 + cVar49;
            bVar119 = bVar12 + cVar50;
            bVar120 = bVar13 + cVar51;
            bVar121 = bVar14 + cVar52;
            bVar122 = bVar15 + cVar53;
            bVar123 = bVar16 + cVar54;
            bVar124 = bVar17 + cVar55;
            bVar125 = bVar18 + cVar56;
            bVar126 = bVar19 + cVar57;
            bVar127 = bVar20 + cVar58;
            bVar128 = bVar21 + cVar59;
            bVar129 = bVar22 + cVar60;
            bVar130 = bVar23 + cVar77;
            bVar131 = bVar24 + cVar46;
            bVar132 = bVar25 + cVar47;
            bVar133 = bVar26 + cVar48;
            bVar134 = bVar27 + cVar49;
            bVar135 = bVar28 + cVar50;
            bVar136 = bVar29 + cVar51;
            bVar137 = bVar30 + cVar52;
            bVar138 = bVar31 + cVar53;
            bVar139 = bVar32 + cVar54;
            bVar140 = bVar33 + cVar55;
            bVar141 = bVar34 + cVar56;
            bVar142 = bVar35 + cVar57;
            bVar143 = bVar36 + cVar58;
            bVar144 = bVar37 + cVar59;
            bVar145 = bVar38 + cVar60;
            pbVar2 = (byte *)(lVar89 + uVar95);
            *pbVar2 = -((byte)((bVar78 < bVar114) * bVar78 | (bVar78 >= bVar114) * bVar114) ==
                       bVar114) & bVar61 | *pbVar1;
            pbVar2[1] = -((byte)((bVar39 < bVar115) * bVar39 | (bVar39 >= bVar115) * bVar115) ==
                         bVar115) & bVar62 | bVar8;
            pbVar2[2] = -((byte)((bVar40 < bVar116) * bVar40 | (bVar40 >= bVar116) * bVar116) ==
                         bVar116) & bVar63 | bVar9;
            pbVar2[3] = -((byte)((bVar41 < bVar117) * bVar41 | (bVar41 >= bVar117) * bVar117) ==
                         bVar117) & bVar64 | bVar10;
            pbVar2[4] = -((byte)((bVar42 < bVar118) * bVar42 | (bVar42 >= bVar118) * bVar118) ==
                         bVar118) & bVar65 | bVar11;
            pbVar2[5] = -((byte)((bVar43 < bVar119) * bVar43 | (bVar43 >= bVar119) * bVar119) ==
                         bVar119) & bVar66 | bVar12;
            pbVar2[6] = -((byte)((bVar44 < bVar120) * bVar44 | (bVar44 >= bVar120) * bVar120) ==
                         bVar120) & bVar67 | bVar13;
            pbVar2[7] = -((byte)((bVar45 < bVar121) * bVar45 | (bVar45 >= bVar121) * bVar121) ==
                         bVar121) & bVar68 | bVar14;
            pbVar2[8] = -((byte)((bVar106 < bVar122) * bVar106 | (bVar106 >= bVar122) * bVar122) ==
                         bVar122) & bVar69 | bVar15;
            pbVar2[9] = -((byte)((bVar107 < bVar123) * bVar107 | (bVar107 >= bVar123) * bVar123) ==
                         bVar123) & bVar70 | bVar16;
            pbVar2[10] = -((byte)((bVar108 < bVar124) * bVar108 | (bVar108 >= bVar124) * bVar124) ==
                          bVar124) & bVar71 | bVar17;
            pbVar2[0xb] = -((byte)((bVar109 < bVar125) * bVar109 | (bVar109 >= bVar125) * bVar125)
                           == bVar125) & bVar72 | bVar18;
            pbVar2[0xc] = -((byte)((bVar110 < bVar126) * bVar110 | (bVar110 >= bVar126) * bVar126)
                           == bVar126) & bVar73 | bVar19;
            pbVar2[0xd] = -((byte)((bVar111 < bVar127) * bVar111 | (bVar111 >= bVar127) * bVar127)
                           == bVar127) & bVar74 | bVar20;
            pbVar2[0xe] = -((byte)((bVar112 < bVar128) * bVar112 | (bVar112 >= bVar128) * bVar128)
                           == bVar128) & bVar75 | bVar21;
            pbVar2[0xf] = -((byte)((bVar113 < bVar129) * bVar113 | (bVar113 >= bVar129) * bVar129)
                           == bVar129) & bVar76 | bVar22;
            pbVar1 = (byte *)(lVar89 + 0x10 + uVar95);
            *pbVar1 = -((byte)((bVar78 < bVar130) * bVar78 | (bVar78 >= bVar130) * bVar130) ==
                       bVar130) & bVar61 | bVar23;
            pbVar1[1] = -((byte)((bVar39 < bVar131) * bVar39 | (bVar39 >= bVar131) * bVar131) ==
                         bVar131) & bVar62 | bVar24;
            pbVar1[2] = -((byte)((bVar40 < bVar132) * bVar40 | (bVar40 >= bVar132) * bVar132) ==
                         bVar132) & bVar63 | bVar25;
            pbVar1[3] = -((byte)((bVar41 < bVar133) * bVar41 | (bVar41 >= bVar133) * bVar133) ==
                         bVar133) & bVar64 | bVar26;
            pbVar1[4] = -((byte)((bVar42 < bVar134) * bVar42 | (bVar42 >= bVar134) * bVar134) ==
                         bVar134) & bVar65 | bVar27;
            pbVar1[5] = -((byte)((bVar43 < bVar135) * bVar43 | (bVar43 >= bVar135) * bVar135) ==
                         bVar135) & bVar66 | bVar28;
            pbVar1[6] = -((byte)((bVar44 < bVar136) * bVar44 | (bVar44 >= bVar136) * bVar136) ==
                         bVar136) & bVar67 | bVar29;
            pbVar1[7] = -((byte)((bVar45 < bVar137) * bVar45 | (bVar45 >= bVar137) * bVar137) ==
                         bVar137) & bVar68 | bVar30;
            pbVar1[8] = -((byte)((bVar106 < bVar138) * bVar106 | (bVar106 >= bVar138) * bVar138) ==
                         bVar138) & bVar69 | bVar31;
            pbVar1[9] = -((byte)((bVar107 < bVar139) * bVar107 | (bVar107 >= bVar139) * bVar139) ==
                         bVar139) & bVar70 | bVar32;
            pbVar1[10] = -((byte)((bVar108 < bVar140) * bVar108 | (bVar108 >= bVar140) * bVar140) ==
                          bVar140) & bVar71 | bVar33;
            pbVar1[0xb] = -((byte)((bVar109 < bVar141) * bVar109 | (bVar109 >= bVar141) * bVar141)
                           == bVar141) & bVar72 | bVar34;
            pbVar1[0xc] = -((byte)((bVar110 < bVar142) * bVar110 | (bVar110 >= bVar142) * bVar142)
                           == bVar142) & bVar73 | bVar35;
            pbVar1[0xd] = -((byte)((bVar111 < bVar143) * bVar111 | (bVar111 >= bVar143) * bVar143)
                           == bVar143) & bVar74 | bVar36;
            pbVar1[0xe] = -((byte)((bVar112 < bVar144) * bVar112 | (bVar112 >= bVar144) * bVar144)
                           == bVar144) & bVar75 | bVar37;
            pbVar1[0xf] = -((byte)((bVar113 < bVar145) * bVar113 | (bVar113 >= bVar145) * bVar145)
                           == bVar145) & bVar76 | bVar38;
            uVar95 = uVar95 + 0x20;
          } while (uVar101 != uVar95);
          if (uVar6 == uVar101) goto LAB_005e275f;
          uVar95 = uVar101;
          if ((uVar6 & 0x18) == 0) goto LAB_005e2740;
        }
        uVar5 = s__001556f0._0_8_;
        cVar52 = UNK_001550a7;
        cVar51 = UNK_001550a6;
        cVar50 = UNK_001550a5;
        cVar49 = UNK_001550a4;
        cVar48 = UNK_001550a3;
        cVar47 = UNK_001550a2;
        cVar46 = UNK_001550a1;
        cVar77 = DAT_001550a0;
        bVar45 = UNK_00154f17;
        bVar44 = UNK_00154f16;
        bVar43 = UNK_00154f15;
        bVar42 = UNK_00154f14;
        bVar41 = UNK_00154f13;
        bVar40 = UNK_00154f12;
        bVar39 = UNK_00154f11;
        bVar78 = DAT_00154f10;
        uVar101 = uVar6 & 0xfffffffffffffff8;
        do {
          uVar88 = *(ulong *)(lVar89 + uVar95);
          bVar106 = (char)uVar88 + cVar77;
          bVar107 = (char)(uVar88 >> 8) + cVar46;
          bVar108 = (char)(uVar88 >> 0x10) + cVar47;
          bVar109 = (char)(uVar88 >> 0x18) + cVar48;
          bVar110 = (char)(uVar88 >> 0x20) + cVar49;
          bVar111 = (char)(uVar88 >> 0x28) + cVar50;
          bVar112 = (char)(uVar88 >> 0x30) + cVar51;
          bVar113 = (char)(uVar88 >> 0x38) + cVar52;
          *(ulong *)(lVar89 + uVar95) =
               ~CONCAT17(-((byte)((bVar113 < bVar45) * bVar45 | (bVar113 >= bVar45) * bVar113) ==
                          bVar113),
                         CONCAT16(-((byte)((bVar112 < bVar44) * bVar44 |
                                          (bVar112 >= bVar44) * bVar112) == bVar112),
                                  CONCAT15(-((byte)((bVar111 < bVar43) * bVar43 |
                                                   (bVar111 >= bVar43) * bVar111) == bVar111),
                                           CONCAT14(-((byte)((bVar110 < bVar42) * bVar42 |
                                                            (bVar110 >= bVar42) * bVar110) ==
                                                     bVar110),
                                                    CONCAT13(-((byte)((bVar109 < bVar41) * bVar41 |
                                                                     (bVar109 >= bVar41) * bVar109)
                                                              == bVar109),
                                                             CONCAT12(-((byte)((bVar108 < bVar40) *
                                                                               bVar40 | (bVar108 >=
                                                                                        bVar40) * 
                                                  bVar108) == bVar108),
                                                  CONCAT11(-((byte)((bVar107 < bVar39) * bVar39 |
                                                                   (bVar107 >= bVar39) * bVar107) ==
                                                            bVar107),
                                                           -((byte)((bVar106 < bVar78) * bVar78 |
                                                                   (bVar106 >= bVar78) * bVar106) ==
                                                            bVar106)))))))) & uVar5 | uVar88;
          uVar95 = uVar95 + 8;
        } while (uVar101 != uVar95);
        if (uVar6 == uVar101) goto LAB_005e275f;
      }
LAB_005e2740:
      do {
        *(byte *)(lVar89 + uVar101) =
             ((byte)(*(byte *)(lVar89 + uVar101) + 0xbf) < 0x1a) << 5 | *(byte *)(lVar89 + uVar101);
        uVar101 = uVar101 + 1;
      } while (uVar6 != uVar101);
    }
LAB_005e275f:
                    /* try { // try from 005e275f to 005e277a has its CatchHandler @ 005e2939 */
    cVar77 = FUN_0064c760(&DAT_00174f10,10,lVar89,uVar6);
    uVar95 = 0x1f400;
    if (cVar77 != '\0') {
      uVar95 = 0x6000;
    }
    if (local_150 <= uVar95) {
      uVar95 = local_150;
    }
    local_150 = uVar95;
    if (uVar6 != 0) {
      (*(code *)PTR_free_00713af8)(lVar89);
    }
  }
  uVar80 = (*(code *)PTR_FUN_00713d40)(local_150);
  if (uVar80 < 5) {
    uVar95 = *(ulong *)(&DAT_00193210 + (ulong)uVar80 * 8);
    pcVar97 = &DAT_00193238 + *(int *)(&DAT_00193238 + (ulong)uVar80 * 4);
  }
  else {
    pcVar97 = "xhighextra_high";
    uVar95 = 5;
  }
  uVar101 = (*(code *)PTR_malloc_00713ae0)(uVar95);
  if (uVar101 != 0) {
    (*(code *)PTR_memcpy_00713ae8)(uVar101,pcVar97,uVar95);
    *param_1 = uVar95;
    param_1[1] = uVar101;
    param_1[2] = uVar95;
joined_r0x005e208c:
    if (uVar6 == 0) {
      s__001556f0[0] = s__001556f0[0];
      s__001556f0[1] = s__001556f0[1];
      s__001556f0[2] = s__001556f0[2];
      s__001556f0[3] = s__001556f0[3];
      s__001556f0[4] = s__001556f0[4];
      s__001556f0[5] = s__001556f0[5];
      s__001556f0[6] = s__001556f0[6];
      s__001556f0[7] = s__001556f0[7];
      return;
    }
    (*(code *)PTR_free_00713af8)(plVar81);
    return;
  }
LAB_005e2928:
                    /* try { // try from 005e2928 to 005e2934 has its CatchHandler @ 005e2952 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar95);
}

