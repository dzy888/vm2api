// FUN_005bdd30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_005bdd30(void)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  char cVar4;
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
  undefined1 auVar60 [16];
  undefined8 uVar61;
  long *plVar62;
  ulong uVar63;
  ulong uVar64;
  long *plVar65;
  uint uVar66;
  long lVar67;
  long lVar68;
  undefined8 unaff_R12;
  ulong uVar69;
  char *pcVar70;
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
  undefined1 auVar111 [16];
  
  auVar111 = FUN_00212ad0();
  uVar69 = auVar111._8_8_;
  if (uVar69 == 0) {
    pcVar70 = (char *)0x0;
    goto LAB_005be1d1;
  }
  plVar62 = (long *)(*(code *)PTR_malloc_00713ae0)(uVar69);
  if (plVar62 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar69);
  }
  (*(code *)PTR_memcpy_00713ae8)(plVar62,auVar111._0_8_,uVar69);
  bVar78 = UNK_001559ef;
  bVar77 = UNK_001559ee;
  bVar76 = UNK_001559ed;
  bVar75 = UNK_001559ec;
  bVar74 = UNK_001559eb;
  bVar73 = UNK_001559ea;
  bVar72 = UNK_001559e9;
  bVar71 = UNK_001559e8;
  bVar12 = UNK_001559e7;
  bVar11 = UNK_001559e6;
  bVar10 = UNK_001559e5;
  bVar9 = UNK_001559e4;
  bVar8 = UNK_001559e3;
  bVar7 = UNK_001559e2;
  bVar6 = UNK_001559e1;
  bVar5 = DAT_001559e0;
  auVar60 = _DAT_00154db0;
  auVar111 = _DAT_00153aa0;
  if (uVar69 < 8) {
    uVar63 = 0;
LAB_005bde7e:
    do {
      *(byte *)((long)plVar62 + uVar63) =
           ((byte)(*(byte *)((long)plVar62 + uVar63) + 0xbf) < 0x1a) << 5 |
           *(byte *)((long)plVar62 + uVar63);
      uVar63 = uVar63 + 1;
LAB_005bde96:
    } while (uVar69 != uVar63);
  }
  else {
    if (uVar69 < 0x20) {
      uVar64 = 0;
LAB_005bde16:
      uVar61 = s__001556f0._0_8_;
      auVar60 = _DAT_001550a0;
      auVar111 = _DAT_00154f10;
      uVar63 = uVar69 & 0xfffffffffffffff8;
      do {
        uVar3 = *(ulong *)((long)plVar62 + uVar64);
        bVar71 = (char)uVar3 + auVar60[0];
        bVar72 = (char)(uVar3 >> 8) + auVar60[1];
        bVar73 = (char)(uVar3 >> 0x10) + auVar60[2];
        bVar74 = (char)(uVar3 >> 0x18) + auVar60[3];
        bVar75 = (char)(uVar3 >> 0x20) + auVar60[4];
        bVar76 = (char)(uVar3 >> 0x28) + auVar60[5];
        bVar77 = (char)(uVar3 >> 0x30) + auVar60[6];
        bVar78 = (char)(uVar3 >> 0x38) + auVar60[7];
        bVar5 = auVar111[0];
        bVar6 = auVar111[1];
        bVar7 = auVar111[2];
        bVar8 = auVar111[3];
        bVar9 = auVar111[4];
        bVar10 = auVar111[5];
        bVar11 = auVar111[6];
        bVar12 = auVar111[7];
        *(ulong *)((long)plVar62 + uVar64) =
             ~CONCAT17(-((byte)((bVar78 < bVar12) * bVar12 | (bVar78 >= bVar12) * bVar78) == bVar78)
                       ,CONCAT16(-((byte)((bVar77 < bVar11) * bVar11 | (bVar77 >= bVar11) * bVar77)
                                  == bVar77),
                                 CONCAT15(-((byte)((bVar76 < bVar10) * bVar10 |
                                                  (bVar76 >= bVar10) * bVar76) == bVar76),
                                          CONCAT14(-((byte)((bVar75 < bVar9) * bVar9 |
                                                           (bVar75 >= bVar9) * bVar75) == bVar75),
                                                   CONCAT13(-((byte)((bVar74 < bVar8) * bVar8 |
                                                                    (bVar74 >= bVar8) * bVar74) ==
                                                             bVar74),CONCAT12(-((byte)((bVar73 < 
                                                  bVar7) * bVar7 | (bVar73 >= bVar7) * bVar73) ==
                                                  bVar73),CONCAT11(-((byte)((bVar72 < bVar6) * bVar6
                                                                           | (bVar72 >= bVar6) *
                                                                             bVar72) == bVar72),
                                                                   -((byte)((bVar71 < bVar5) * bVar5
                                                                           | (bVar71 >= bVar5) *
                                                                             bVar71) == bVar71))))))
                                )) & uVar61 | uVar3;
        uVar64 = uVar64 + 8;
        if (uVar63 == uVar64) goto LAB_005bde96;
      } while( true );
    }
    uVar63 = uVar69 & 0xffffffffffffffe0;
    uVar64 = 0;
    do {
      pbVar1 = (byte *)((long)plVar62 + uVar64);
      bVar29 = pbVar1[1];
      bVar30 = pbVar1[2];
      bVar31 = pbVar1[3];
      bVar32 = pbVar1[4];
      bVar33 = pbVar1[5];
      bVar34 = pbVar1[6];
      bVar35 = pbVar1[7];
      bVar36 = pbVar1[8];
      bVar37 = pbVar1[9];
      bVar38 = pbVar1[10];
      bVar39 = pbVar1[0xb];
      bVar40 = pbVar1[0xc];
      bVar41 = pbVar1[0xd];
      bVar42 = pbVar1[0xe];
      bVar43 = pbVar1[0xf];
      pbVar2 = (byte *)((long)plVar62 + uVar64 + 0x10);
      bVar44 = *pbVar2;
      bVar45 = pbVar2[1];
      bVar46 = pbVar2[2];
      bVar47 = pbVar2[3];
      bVar48 = pbVar2[4];
      bVar49 = pbVar2[5];
      bVar50 = pbVar2[6];
      bVar51 = pbVar2[7];
      bVar52 = pbVar2[8];
      bVar53 = pbVar2[9];
      bVar54 = pbVar2[10];
      bVar55 = pbVar2[0xb];
      bVar56 = pbVar2[0xc];
      bVar57 = pbVar2[0xd];
      bVar58 = pbVar2[0xe];
      bVar59 = pbVar2[0xf];
      bVar79 = *pbVar1 + auVar60[0];
      bVar80 = bVar29 + auVar60[1];
      bVar81 = bVar30 + auVar60[2];
      bVar82 = bVar31 + auVar60[3];
      bVar83 = bVar32 + auVar60[4];
      bVar84 = bVar33 + auVar60[5];
      bVar85 = bVar34 + auVar60[6];
      bVar86 = bVar35 + auVar60[7];
      bVar87 = bVar36 + auVar60[8];
      bVar88 = bVar37 + auVar60[9];
      bVar89 = bVar38 + auVar60[10];
      bVar90 = bVar39 + auVar60[0xb];
      bVar91 = bVar40 + auVar60[0xc];
      bVar92 = bVar41 + auVar60[0xd];
      bVar93 = bVar42 + auVar60[0xe];
      bVar94 = bVar43 + auVar60[0xf];
      bVar95 = bVar44 + auVar60[0];
      bVar96 = bVar45 + auVar60[1];
      bVar97 = bVar46 + auVar60[2];
      bVar98 = bVar47 + auVar60[3];
      bVar99 = bVar48 + auVar60[4];
      bVar100 = bVar49 + auVar60[5];
      bVar101 = bVar50 + auVar60[6];
      bVar102 = bVar51 + auVar60[7];
      bVar103 = bVar52 + auVar60[8];
      bVar104 = bVar53 + auVar60[9];
      bVar105 = bVar54 + auVar60[10];
      bVar106 = bVar55 + auVar60[0xb];
      bVar107 = bVar56 + auVar60[0xc];
      bVar108 = bVar57 + auVar60[0xd];
      bVar109 = bVar58 + auVar60[0xe];
      bVar110 = bVar59 + auVar60[0xf];
      bVar13 = auVar111[0];
      bVar14 = auVar111[1];
      bVar15 = auVar111[2];
      bVar16 = auVar111[3];
      bVar17 = auVar111[4];
      bVar18 = auVar111[5];
      bVar19 = auVar111[6];
      bVar20 = auVar111[7];
      bVar21 = auVar111[8];
      bVar22 = auVar111[9];
      bVar23 = auVar111[10];
      bVar24 = auVar111[0xb];
      bVar25 = auVar111[0xc];
      bVar26 = auVar111[0xd];
      bVar27 = auVar111[0xe];
      bVar28 = auVar111[0xf];
      pbVar2 = (byte *)((long)plVar62 + uVar64);
      *pbVar2 = -((byte)((bVar13 < bVar79) * bVar13 | (bVar13 >= bVar79) * bVar79) == bVar79) &
                bVar5 | *pbVar1;
      pbVar2[1] = -((byte)((bVar14 < bVar80) * bVar14 | (bVar14 >= bVar80) * bVar80) == bVar80) &
                  bVar6 | bVar29;
      pbVar2[2] = -((byte)((bVar15 < bVar81) * bVar15 | (bVar15 >= bVar81) * bVar81) == bVar81) &
                  bVar7 | bVar30;
      pbVar2[3] = -((byte)((bVar16 < bVar82) * bVar16 | (bVar16 >= bVar82) * bVar82) == bVar82) &
                  bVar8 | bVar31;
      pbVar2[4] = -((byte)((bVar17 < bVar83) * bVar17 | (bVar17 >= bVar83) * bVar83) == bVar83) &
                  bVar9 | bVar32;
      pbVar2[5] = -((byte)((bVar18 < bVar84) * bVar18 | (bVar18 >= bVar84) * bVar84) == bVar84) &
                  bVar10 | bVar33;
      pbVar2[6] = -((byte)((bVar19 < bVar85) * bVar19 | (bVar19 >= bVar85) * bVar85) == bVar85) &
                  bVar11 | bVar34;
      pbVar2[7] = -((byte)((bVar20 < bVar86) * bVar20 | (bVar20 >= bVar86) * bVar86) == bVar86) &
                  bVar12 | bVar35;
      pbVar2[8] = -((byte)((bVar21 < bVar87) * bVar21 | (bVar21 >= bVar87) * bVar87) == bVar87) &
                  bVar71 | bVar36;
      pbVar2[9] = -((byte)((bVar22 < bVar88) * bVar22 | (bVar22 >= bVar88) * bVar88) == bVar88) &
                  bVar72 | bVar37;
      pbVar2[10] = -((byte)((bVar23 < bVar89) * bVar23 | (bVar23 >= bVar89) * bVar89) == bVar89) &
                   bVar73 | bVar38;
      pbVar2[0xb] = -((byte)((bVar24 < bVar90) * bVar24 | (bVar24 >= bVar90) * bVar90) == bVar90) &
                    bVar74 | bVar39;
      pbVar2[0xc] = -((byte)((bVar25 < bVar91) * bVar25 | (bVar25 >= bVar91) * bVar91) == bVar91) &
                    bVar75 | bVar40;
      pbVar2[0xd] = -((byte)((bVar26 < bVar92) * bVar26 | (bVar26 >= bVar92) * bVar92) == bVar92) &
                    bVar76 | bVar41;
      pbVar2[0xe] = -((byte)((bVar27 < bVar93) * bVar27 | (bVar27 >= bVar93) * bVar93) == bVar93) &
                    bVar77 | bVar42;
      pbVar2[0xf] = -((byte)((bVar28 < bVar94) * bVar28 | (bVar28 >= bVar94) * bVar94) == bVar94) &
                    bVar78 | bVar43;
      pbVar1 = (byte *)((long)plVar62 + uVar64 + 0x10);
      *pbVar1 = -((byte)((bVar13 < bVar95) * bVar13 | (bVar13 >= bVar95) * bVar95) == bVar95) &
                bVar5 | bVar44;
      pbVar1[1] = -((byte)((bVar14 < bVar96) * bVar14 | (bVar14 >= bVar96) * bVar96) == bVar96) &
                  bVar6 | bVar45;
      pbVar1[2] = -((byte)((bVar15 < bVar97) * bVar15 | (bVar15 >= bVar97) * bVar97) == bVar97) &
                  bVar7 | bVar46;
      pbVar1[3] = -((byte)((bVar16 < bVar98) * bVar16 | (bVar16 >= bVar98) * bVar98) == bVar98) &
                  bVar8 | bVar47;
      pbVar1[4] = -((byte)((bVar17 < bVar99) * bVar17 | (bVar17 >= bVar99) * bVar99) == bVar99) &
                  bVar9 | bVar48;
      pbVar1[5] = -((byte)((bVar18 < bVar100) * bVar18 | (bVar18 >= bVar100) * bVar100) == bVar100)
                  & bVar10 | bVar49;
      pbVar1[6] = -((byte)((bVar19 < bVar101) * bVar19 | (bVar19 >= bVar101) * bVar101) == bVar101)
                  & bVar11 | bVar50;
      pbVar1[7] = -((byte)((bVar20 < bVar102) * bVar20 | (bVar20 >= bVar102) * bVar102) == bVar102)
                  & bVar12 | bVar51;
      pbVar1[8] = -((byte)((bVar21 < bVar103) * bVar21 | (bVar21 >= bVar103) * bVar103) == bVar103)
                  & bVar71 | bVar52;
      pbVar1[9] = -((byte)((bVar22 < bVar104) * bVar22 | (bVar22 >= bVar104) * bVar104) == bVar104)
                  & bVar72 | bVar53;
      pbVar1[10] = -((byte)((bVar23 < bVar105) * bVar23 | (bVar23 >= bVar105) * bVar105) == bVar105)
                   & bVar73 | bVar54;
      pbVar1[0xb] = -((byte)((bVar24 < bVar106) * bVar24 | (bVar24 >= bVar106) * bVar106) == bVar106
                     ) & bVar74 | bVar55;
      pbVar1[0xc] = -((byte)((bVar25 < bVar107) * bVar25 | (bVar25 >= bVar107) * bVar107) == bVar107
                     ) & bVar75 | bVar56;
      pbVar1[0xd] = -((byte)((bVar26 < bVar108) * bVar26 | (bVar26 >= bVar108) * bVar108) == bVar108
                     ) & bVar76 | bVar57;
      pbVar1[0xe] = -((byte)((bVar27 < bVar109) * bVar27 | (bVar27 >= bVar109) * bVar109) == bVar109
                     ) & bVar77 | bVar58;
      pbVar1[0xf] = -((byte)((bVar28 < bVar110) * bVar28 | (bVar28 >= bVar110) * bVar110) == bVar110
                     ) & bVar78 | bVar59;
      uVar64 = uVar64 + 0x20;
    } while (uVar63 != uVar64);
    if (uVar69 != uVar63) {
      uVar64 = uVar63;
      if ((uVar69 & 0x18) != 0) goto LAB_005bde16;
      goto LAB_005bde7e;
    }
  }
  switch(uVar69 - 1) {
  case 0:
    cVar4 = (char)*plVar62;
    if ((cVar4 == '+') || (cVar4 == '-')) {
      pcVar70 = (char *)0x0;
      break;
    }
    if (cVar4 == '0') goto LAB_005bdf91;
    goto LAB_005be058;
  default:
    goto switchD_005bdeb7_caseD_1;
  case 2:
    if (*(char *)((long)plVar62 + 2) == 'f' && (short)*plVar62 == 0x666f) {
LAB_005bdf91:
      pcVar70 = &DAT_00158af8;
      unaff_R12 = 4;
    }
    else {
      if (*(char *)((long)plVar62 + 2) != 'w' || (short)*plVar62 != 0x6f6c) {
        if (*(char *)((long)plVar62 + 2) == 'd' && (short)*plVar62 == 0x656d) goto LAB_005be13f;
        if (*(char *)((long)plVar62 + 2) == 'x' && (short)*plVar62 == 0x616d) goto LAB_005be1b6;
        goto switchD_005bdeb7_caseD_1;
      }
      pcVar70 = "low";
      unaff_R12 = 3;
    }
    break;
  case 3:
    unaff_R12 = 4;
    if ((int)*plVar62 == 0x656e6f6e) {
      pcVar70 = &DAT_00158af8;
    }
    else {
      if ((int)*plVar62 == 0x6f747561) goto LAB_005be13f;
      if ((int)*plVar62 != 0x68676968) goto switchD_005bdeb7_caseD_1;
      pcVar70 = &DAT_00158b1c;
    }
    break;
  case 4:
    if (*(char *)((long)plVar62 + 4) != 'h' || (int)*plVar62 != 0x67696878)
    goto switchD_005bdeb7_caseD_1;
    goto LAB_005be1b6;
  case 5:
    if (*(short *)((long)plVar62 + 4) != 0x6d75 || (int)*plVar62 != 0x6964656d)
    goto switchD_005bdeb7_caseD_1;
LAB_005be13f:
    pcVar70 = "medi";
    unaff_R12 = 6;
    break;
  case 6:
    if (*(int *)((long)plVar62 + 3) != 0x6c616d69 || (int)*plVar62 != 0x696e696d)
    goto switchD_005bdeb7_caseD_1;
    pcVar70 = "minimal";
    unaff_R12 = 7;
    break;
  case 7:
    if (*plVar62 == 0x64656c6261736964) goto LAB_005bdf91;
    if (*plVar62 == 0x6576697470616461) goto LAB_005be13f;
    goto switchD_005bdeb7_caseD_1;
  case 9:
    pcVar70 = "xhighextra_high";
    unaff_R12 = 5;
    if (((short)plVar62[1] != 0x6867 || *plVar62 != 0x69685f6172747865) &&
       ((short)plVar62[1] != 0x6867 || *plVar62 != 0x69682d6172747865))
    goto switchD_005bdeb7_caseD_1;
  }
  goto LAB_005be1c8;
switchD_005bdeb7_caseD_1:
  cVar4 = (char)*plVar62;
LAB_005be058:
  if (cVar4 == '-') {
    if (uVar69 < 0x11) {
      if (uVar69 == 1) {
        uVar66 = (*(code *)PTR_FUN_00713d40)(0);
        goto joined_r0x005be1f7;
      }
      uVar64 = 1;
      pcVar70 = (char *)0x0;
      lVar68 = 0;
      do {
        uVar66 = *(byte *)((long)plVar62 + uVar64) - 0x30;
        if (9 < uVar66) goto LAB_005be1c8;
        lVar68 = lVar68 * 10 - (ulong)uVar66;
        uVar64 = uVar64 + 1;
      } while (uVar69 != uVar64);
    }
    else {
      uVar64 = 1;
      pcVar70 = (char *)0x0;
      lVar68 = 0;
      do {
        lVar67 = lVar68 * 10;
        if (((SEXT816(lVar67) != SEXT816(lVar68) * SEXT816(10)) ||
            (uVar66 = *(byte *)((long)plVar62 + uVar64) - 0x30, 9 < uVar66)) ||
           (lVar68 = lVar67 - (ulong)uVar66, SBORROW8(lVar67,(ulong)uVar66))) goto LAB_005be1c8;
        uVar64 = uVar64 + 1;
      } while (uVar69 != uVar64);
    }
LAB_005be181:
    uVar66 = (*(code *)PTR_FUN_00713d40)(lVar68);
  }
  else {
    plVar65 = plVar62;
    if (cVar4 == '+') {
      plVar65 = (long *)((long)plVar62 + 1);
      uVar69 = uVar69 - 1;
    }
    if (0xf < uVar69) {
      pcVar70 = (char *)0x0;
      uVar64 = 0;
      lVar68 = 0;
      do {
        lVar67 = lVar68 * 10;
        if (((SEXT816(lVar67) != SEXT816(lVar68) * SEXT816(10)) ||
            (uVar66 = *(byte *)((long)plVar65 + uVar64) - 0x30, 9 < uVar66)) ||
           (lVar68 = lVar67 + (ulong)uVar66, SCARRY8(lVar67,(ulong)uVar66))) goto LAB_005be1c8;
        uVar64 = uVar64 + 1;
      } while (uVar69 != uVar64);
      goto LAB_005be181;
    }
    if (uVar69 != 0) {
      pcVar70 = (char *)0x0;
      uVar64 = 0;
      lVar68 = 0;
      do {
        uVar66 = *(byte *)((long)plVar65 + uVar64) - 0x30;
        if (9 < uVar66) goto LAB_005be1c8;
        lVar68 = (ulong)uVar66 + lVar68 * 10;
        uVar64 = uVar64 + 1;
      } while (uVar69 != uVar64);
      goto LAB_005be181;
    }
    uVar66 = (*(code *)PTR_FUN_00713d40)(0);
  }
joined_r0x005be1f7:
  if (uVar66 < 5) {
    unaff_R12 = *(undefined8 *)(&DAT_00193150 + (ulong)uVar66 * 8);
    pcVar70 = &DAT_00193178 + *(int *)(&DAT_00193178 + (ulong)uVar66 * 4);
  }
  else {
LAB_005be1b6:
    pcVar70 = "xhighextra_high";
    unaff_R12 = 5;
  }
LAB_005be1c8:
  (*(code *)PTR_free_00713af8)(plVar62);
LAB_005be1d1:
  auVar111._8_8_ = unaff_R12;
  auVar111._0_8_ = pcVar70;
  return auVar111;
}

