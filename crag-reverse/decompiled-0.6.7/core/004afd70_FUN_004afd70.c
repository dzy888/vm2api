// FUN_004afd70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_004afd70(long param_1)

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
  byte bVar59;
  byte bVar60;
  byte bVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  char cVar64;
  int iVar65;
  uint uVar66;
  short *psVar67;
  long lVar68;
  ulong uVar69;
  ulong uVar70;
  ulong unaff_RBP;
  undefined7 uVar71;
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
  char local_a8 [24];
  undefined1 local_90 [104];
  
  lVar4 = *(long *)(param_1 + 0x50);
  psVar67 = (short *)(param_1 + 0x58);
  if ((lVar4 != 0) && (*(char *)(lVar4 + 0x170) != '\0')) {
    psVar67 = (short *)(lVar4 + 0x172);
  }
  if ((*psVar67 != 0x19d) && (*psVar67 != 400)) {
    unaff_RBP = 0;
    goto LAB_004b0099;
  }
  uVar5 = *(ulong *)(param_1 + 0x48);
  if (uVar5 == 0) {
    lVar68 = 1;
LAB_004aff7c:
                    /* try { // try from 004aff7c to 004b0047 has its CatchHandler @ 004b00b0 */
    cVar64 = FUN_0064c760(&DAT_00170b39,0x11,lVar68,uVar5);
    unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),1);
    if (((((cVar64 == '\0') &&
          (cVar64 = FUN_0064c760(&DAT_00170b4a,0x13,lVar68,uVar5), cVar64 == '\0')) &&
         (cVar64 = FUN_0064c760(&DAT_00170b5d,0xe,lVar68,uVar5), cVar64 == '\0')) &&
        ((cVar64 = FUN_0064c760(&DAT_00170b6b,0x17,lVar68,uVar5), cVar64 == '\0' &&
         (cVar64 = FUN_0064c760(&DAT_00170b82,0x12,lVar68,uVar5), cVar64 == '\0')))) &&
       (cVar64 = FUN_0064c760(&DAT_00170b94,0xf,lVar68,uVar5), cVar64 == '\0')) {
      uVar66 = FUN_0064c760(&DAT_00170ba3,0xf,lVar68,uVar5);
      unaff_RBP = (ulong)uVar66;
      if (lVar4 != 0 && (char)uVar66 == '\0') {
        if ((*(long *)(lVar4 + 0x28) == -1) || (*(long *)(lVar4 + 0x38) != 0x17)) {
          unaff_RBP = 0;
        }
        else {
          uVar66 = FUN_0021aa80(*(undefined8 *)(lVar4 + 0x30),0x17,&DAT_00170bb2,0x17);
          unaff_RBP = (ulong)uVar66;
        }
      }
    }
    if (uVar5 == 0) goto LAB_004b0099;
  }
  else {
    uVar6 = *(undefined8 *)(param_1 + 0x40);
    lVar68 = (*(code *)PTR_malloc_00713ae0)(uVar5);
    if (lVar68 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar5);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar68,uVar6,uVar5);
    bVar79 = UNK_001559ef;
    bVar78 = UNK_001559ee;
    bVar77 = UNK_001559ed;
    bVar76 = UNK_001559ec;
    bVar75 = UNK_001559eb;
    bVar74 = UNK_001559ea;
    bVar73 = UNK_001559e9;
    bVar72 = UNK_001559e8;
    bVar14 = UNK_001559e7;
    bVar13 = UNK_001559e6;
    bVar12 = UNK_001559e5;
    bVar11 = UNK_001559e4;
    bVar10 = UNK_001559e3;
    bVar9 = UNK_001559e2;
    bVar8 = UNK_001559e1;
    bVar7 = DAT_001559e0;
    auVar63 = _DAT_00154db0;
    auVar62 = _DAT_00153aa0;
    if (uVar5 < 8) {
      uVar69 = 0;
LAB_004afefe:
      do {
        *(byte *)(lVar68 + uVar69) =
             ((byte)(*(byte *)(lVar68 + uVar69) + 0xbf) < 0x1a) << 5 | *(byte *)(lVar68 + uVar69);
        uVar69 = uVar69 + 1;
LAB_004aff16:
      } while (uVar5 != uVar69);
    }
    else {
      if (uVar5 < 0x20) {
        uVar70 = 0;
LAB_004afe96:
        uVar6 = s__001556f0._0_8_;
        auVar63 = _DAT_001550a0;
        auVar62 = _DAT_00154f10;
        uVar69 = uVar5 & 0xfffffffffffffff8;
        do {
          uVar3 = *(ulong *)(lVar68 + uVar70);
          bVar72 = (char)uVar3 + auVar63[0];
          bVar73 = (char)(uVar3 >> 8) + auVar63[1];
          bVar74 = (char)(uVar3 >> 0x10) + auVar63[2];
          bVar75 = (char)(uVar3 >> 0x18) + auVar63[3];
          bVar76 = (char)(uVar3 >> 0x20) + auVar63[4];
          bVar77 = (char)(uVar3 >> 0x28) + auVar63[5];
          bVar78 = (char)(uVar3 >> 0x30) + auVar63[6];
          bVar79 = (char)(uVar3 >> 0x38) + auVar63[7];
          bVar7 = auVar62[0];
          bVar8 = auVar62[1];
          bVar9 = auVar62[2];
          bVar10 = auVar62[3];
          bVar11 = auVar62[4];
          bVar12 = auVar62[5];
          bVar13 = auVar62[6];
          bVar14 = auVar62[7];
          *(ulong *)(lVar68 + uVar70) =
               ~CONCAT17(-((byte)((bVar79 < bVar14) * bVar14 | (bVar79 >= bVar14) * bVar79) ==
                          bVar79),CONCAT16(-((byte)((bVar78 < bVar13) * bVar13 |
                                                   (bVar78 >= bVar13) * bVar78) == bVar78),
                                           CONCAT15(-((byte)((bVar77 < bVar12) * bVar12 |
                                                            (bVar77 >= bVar12) * bVar77) == bVar77),
                                                    CONCAT14(-((byte)((bVar76 < bVar11) * bVar11 |
                                                                     (bVar76 >= bVar11) * bVar76) ==
                                                              bVar76),CONCAT13(-((byte)((bVar75 < 
                                                  bVar10) * bVar10 | (bVar75 >= bVar10) * bVar75) ==
                                                  bVar75),CONCAT12(-((byte)((bVar74 < bVar9) * bVar9
                                                                           | (bVar74 >= bVar9) *
                                                                             bVar74) == bVar74),
                                                                   CONCAT11(-((byte)((bVar73 < bVar8
                                                                                     ) * bVar8 |
                                                                                    (bVar73 >= bVar8
                                                                                    ) * bVar73) ==
                                                                             bVar73),-((byte)((
                                                  bVar72 < bVar7) * bVar7 |
                                                  (bVar72 >= bVar7) * bVar72) == bVar72)))))))) &
               uVar6 | uVar3;
          uVar70 = uVar70 + 8;
          if (uVar69 == uVar70) goto LAB_004aff16;
        } while( true );
      }
      uVar69 = uVar5 & 0xffffffffffffffe0;
      uVar70 = 0;
      do {
        pbVar1 = (byte *)(lVar68 + uVar70);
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
        pbVar2 = (byte *)(lVar68 + 0x10 + uVar70);
        bVar46 = *pbVar2;
        bVar47 = pbVar2[1];
        bVar48 = pbVar2[2];
        bVar49 = pbVar2[3];
        bVar50 = pbVar2[4];
        bVar51 = pbVar2[5];
        bVar52 = pbVar2[6];
        bVar53 = pbVar2[7];
        bVar54 = pbVar2[8];
        bVar55 = pbVar2[9];
        bVar56 = pbVar2[10];
        bVar57 = pbVar2[0xb];
        bVar58 = pbVar2[0xc];
        bVar59 = pbVar2[0xd];
        bVar60 = pbVar2[0xe];
        bVar61 = pbVar2[0xf];
        bVar80 = *pbVar1 + auVar63[0];
        bVar81 = bVar31 + auVar63[1];
        bVar82 = bVar32 + auVar63[2];
        bVar83 = bVar33 + auVar63[3];
        bVar84 = bVar34 + auVar63[4];
        bVar85 = bVar35 + auVar63[5];
        bVar86 = bVar36 + auVar63[6];
        bVar87 = bVar37 + auVar63[7];
        bVar88 = bVar38 + auVar63[8];
        bVar89 = bVar39 + auVar63[9];
        bVar90 = bVar40 + auVar63[10];
        bVar91 = bVar41 + auVar63[0xb];
        bVar92 = bVar42 + auVar63[0xc];
        bVar93 = bVar43 + auVar63[0xd];
        bVar94 = bVar44 + auVar63[0xe];
        bVar95 = bVar45 + auVar63[0xf];
        bVar96 = bVar46 + auVar63[0];
        bVar97 = bVar47 + auVar63[1];
        bVar98 = bVar48 + auVar63[2];
        bVar99 = bVar49 + auVar63[3];
        bVar100 = bVar50 + auVar63[4];
        bVar101 = bVar51 + auVar63[5];
        bVar102 = bVar52 + auVar63[6];
        bVar103 = bVar53 + auVar63[7];
        bVar104 = bVar54 + auVar63[8];
        bVar105 = bVar55 + auVar63[9];
        bVar106 = bVar56 + auVar63[10];
        bVar107 = bVar57 + auVar63[0xb];
        bVar108 = bVar58 + auVar63[0xc];
        bVar109 = bVar59 + auVar63[0xd];
        bVar110 = bVar60 + auVar63[0xe];
        bVar111 = bVar61 + auVar63[0xf];
        bVar15 = auVar62[0];
        bVar16 = auVar62[1];
        bVar17 = auVar62[2];
        bVar18 = auVar62[3];
        bVar19 = auVar62[4];
        bVar20 = auVar62[5];
        bVar21 = auVar62[6];
        bVar22 = auVar62[7];
        bVar23 = auVar62[8];
        bVar24 = auVar62[9];
        bVar25 = auVar62[10];
        bVar26 = auVar62[0xb];
        bVar27 = auVar62[0xc];
        bVar28 = auVar62[0xd];
        bVar29 = auVar62[0xe];
        bVar30 = auVar62[0xf];
        pbVar2 = (byte *)(lVar68 + uVar70);
        *pbVar2 = -((byte)((bVar15 < bVar80) * bVar15 | (bVar15 >= bVar80) * bVar80) == bVar80) &
                  bVar7 | *pbVar1;
        pbVar2[1] = -((byte)((bVar16 < bVar81) * bVar16 | (bVar16 >= bVar81) * bVar81) == bVar81) &
                    bVar8 | bVar31;
        pbVar2[2] = -((byte)((bVar17 < bVar82) * bVar17 | (bVar17 >= bVar82) * bVar82) == bVar82) &
                    bVar9 | bVar32;
        pbVar2[3] = -((byte)((bVar18 < bVar83) * bVar18 | (bVar18 >= bVar83) * bVar83) == bVar83) &
                    bVar10 | bVar33;
        pbVar2[4] = -((byte)((bVar19 < bVar84) * bVar19 | (bVar19 >= bVar84) * bVar84) == bVar84) &
                    bVar11 | bVar34;
        pbVar2[5] = -((byte)((bVar20 < bVar85) * bVar20 | (bVar20 >= bVar85) * bVar85) == bVar85) &
                    bVar12 | bVar35;
        pbVar2[6] = -((byte)((bVar21 < bVar86) * bVar21 | (bVar21 >= bVar86) * bVar86) == bVar86) &
                    bVar13 | bVar36;
        pbVar2[7] = -((byte)((bVar22 < bVar87) * bVar22 | (bVar22 >= bVar87) * bVar87) == bVar87) &
                    bVar14 | bVar37;
        pbVar2[8] = -((byte)((bVar23 < bVar88) * bVar23 | (bVar23 >= bVar88) * bVar88) == bVar88) &
                    bVar72 | bVar38;
        pbVar2[9] = -((byte)((bVar24 < bVar89) * bVar24 | (bVar24 >= bVar89) * bVar89) == bVar89) &
                    bVar73 | bVar39;
        pbVar2[10] = -((byte)((bVar25 < bVar90) * bVar25 | (bVar25 >= bVar90) * bVar90) == bVar90) &
                     bVar74 | bVar40;
        pbVar2[0xb] = -((byte)((bVar26 < bVar91) * bVar26 | (bVar26 >= bVar91) * bVar91) == bVar91)
                      & bVar75 | bVar41;
        pbVar2[0xc] = -((byte)((bVar27 < bVar92) * bVar27 | (bVar27 >= bVar92) * bVar92) == bVar92)
                      & bVar76 | bVar42;
        pbVar2[0xd] = -((byte)((bVar28 < bVar93) * bVar28 | (bVar28 >= bVar93) * bVar93) == bVar93)
                      & bVar77 | bVar43;
        pbVar2[0xe] = -((byte)((bVar29 < bVar94) * bVar29 | (bVar29 >= bVar94) * bVar94) == bVar94)
                      & bVar78 | bVar44;
        pbVar2[0xf] = -((byte)((bVar30 < bVar95) * bVar30 | (bVar30 >= bVar95) * bVar95) == bVar95)
                      & bVar79 | bVar45;
        pbVar1 = (byte *)(lVar68 + 0x10 + uVar70);
        *pbVar1 = -((byte)((bVar15 < bVar96) * bVar15 | (bVar15 >= bVar96) * bVar96) == bVar96) &
                  bVar7 | bVar46;
        pbVar1[1] = -((byte)((bVar16 < bVar97) * bVar16 | (bVar16 >= bVar97) * bVar97) == bVar97) &
                    bVar8 | bVar47;
        pbVar1[2] = -((byte)((bVar17 < bVar98) * bVar17 | (bVar17 >= bVar98) * bVar98) == bVar98) &
                    bVar9 | bVar48;
        pbVar1[3] = -((byte)((bVar18 < bVar99) * bVar18 | (bVar18 >= bVar99) * bVar99) == bVar99) &
                    bVar10 | bVar49;
        pbVar1[4] = -((byte)((bVar19 < bVar100) * bVar19 | (bVar19 >= bVar100) * bVar100) == bVar100
                     ) & bVar11 | bVar50;
        pbVar1[5] = -((byte)((bVar20 < bVar101) * bVar20 | (bVar20 >= bVar101) * bVar101) == bVar101
                     ) & bVar12 | bVar51;
        pbVar1[6] = -((byte)((bVar21 < bVar102) * bVar21 | (bVar21 >= bVar102) * bVar102) == bVar102
                     ) & bVar13 | bVar52;
        pbVar1[7] = -((byte)((bVar22 < bVar103) * bVar22 | (bVar22 >= bVar103) * bVar103) == bVar103
                     ) & bVar14 | bVar53;
        pbVar1[8] = -((byte)((bVar23 < bVar104) * bVar23 | (bVar23 >= bVar104) * bVar104) == bVar104
                     ) & bVar72 | bVar54;
        pbVar1[9] = -((byte)((bVar24 < bVar105) * bVar24 | (bVar24 >= bVar105) * bVar105) == bVar105
                     ) & bVar73 | bVar55;
        pbVar1[10] = -((byte)((bVar25 < bVar106) * bVar25 | (bVar25 >= bVar106) * bVar106) ==
                      bVar106) & bVar74 | bVar56;
        pbVar1[0xb] = -((byte)((bVar26 < bVar107) * bVar26 | (bVar26 >= bVar107) * bVar107) ==
                       bVar107) & bVar75 | bVar57;
        pbVar1[0xc] = -((byte)((bVar27 < bVar108) * bVar27 | (bVar27 >= bVar108) * bVar108) ==
                       bVar108) & bVar76 | bVar58;
        pbVar1[0xd] = -((byte)((bVar28 < bVar109) * bVar28 | (bVar28 >= bVar109) * bVar109) ==
                       bVar109) & bVar77 | bVar59;
        pbVar1[0xe] = -((byte)((bVar29 < bVar110) * bVar29 | (bVar29 >= bVar110) * bVar110) ==
                       bVar110) & bVar78 | bVar60;
        pbVar1[0xf] = -((byte)((bVar30 < bVar111) * bVar30 | (bVar30 >= bVar111) * bVar111) ==
                       bVar111) & bVar79 | bVar61;
        uVar70 = uVar70 + 0x20;
      } while (uVar69 != uVar70);
      if (uVar5 != uVar69) {
        uVar70 = uVar69;
        if ((uVar5 & 0x18) != 0) goto LAB_004afe96;
        goto LAB_004afefe;
      }
    }
    uVar71 = (undefined7)(unaff_RBP >> 8);
    if (uVar5 < 0x25) {
      if ((uVar5 != 0x24) ||
         (iVar65 = (*(code *)PTR_bcmp_00713b08)(&DAT_00170b15,lVar68,0x24), iVar65 != 0))
      goto LAB_004aff7c;
      unaff_RBP = CONCAT71(uVar71,1);
    }
    else {
                    /* try { // try from 004aff21 to 004aff4a has its CatchHandler @ 004b00ab */
      FUN_0065bc80(local_90,lVar68,uVar5,&DAT_00170b15,0x24);
      FUN_0064cee0(local_a8,local_90);
      unaff_RBP = CONCAT71(uVar71,1);
      if (local_a8[0] == '\0') goto LAB_004aff7c;
    }
  }
  (*(code *)PTR_free_00713af8)(lVar68);
LAB_004b0099:
  return unaff_RBP & 0xffffffff;
}

