// FUN_00615870

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00615870(undefined8 param_1,undefined8 param_2)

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
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined8 uVar61;
  char cVar62;
  uint uVar63;
  long lVar64;
  ulong uVar65;
  ulong uVar66;
  undefined8 unaff_RBP;
  undefined7 uVar67;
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
  byte bVar101;
  byte bVar102;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  long local_78;
  undefined8 local_70;
  ulong local_68;
  char local_60;
  undefined7 uStack_5f;
  undefined8 local_58;
  long local_40;
  undefined8 local_38;
  
  FUN_00608b50(&local_78,param_1,param_2);
                    /* try { // try from 00615894 to 00615921 has its CatchHandler @ 00615a72 */
  FUN_006105f0(&local_60,local_70,local_68);
  uVar67 = (undefined7)((ulong)unaff_RBP >> 8);
  if (local_60 == -1) {
    FUN_00608e30(&local_60,local_70,local_68);
    if (local_40 == -1) {
      cVar62 = FUN_00615750(local_70,local_68);
      if (cVar62 == '\0') {
        if (local_68 == 0) {
          lVar64 = 1;
        }
        else {
          lVar64 = (*(code *)PTR_malloc_00713ae0)(local_68);
          if (lVar64 == 0) {
                    /* try { // try from 00615a63 to 00615a6f has its CatchHandler @ 00615a72 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,local_68);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar64,local_70,local_68);
          bVar75 = UNK_001559ef;
          bVar74 = UNK_001559ee;
          bVar73 = UNK_001559ed;
          bVar72 = UNK_001559ec;
          bVar71 = UNK_001559eb;
          bVar70 = UNK_001559ea;
          bVar69 = UNK_001559e9;
          bVar68 = UNK_001559e8;
          bVar11 = UNK_001559e7;
          bVar10 = UNK_001559e6;
          bVar9 = UNK_001559e5;
          bVar8 = UNK_001559e4;
          bVar7 = UNK_001559e3;
          bVar6 = UNK_001559e2;
          bVar5 = UNK_001559e1;
          bVar4 = DAT_001559e0;
          auVar60 = _DAT_00153aa0;
          auVar59 = _DAT_001535e0;
          if (local_68 < 8) {
            uVar65 = 0;
          }
          else {
            if (local_68 < 0x20) {
              uVar66 = 0;
LAB_00615a0e:
              uVar61 = s__001556f0._0_8_;
              auVar60 = _DAT_00154f10;
              auVar59 = _DAT_00153be0;
              uVar65 = local_68 & 0xfffffffffffffff8;
              do {
                uVar3 = *(ulong *)(lVar64 + uVar66);
                bVar68 = (char)uVar3 + auVar59[0];
                bVar69 = (char)(uVar3 >> 8) + auVar59[1];
                bVar70 = (char)(uVar3 >> 0x10) + auVar59[2];
                bVar71 = (char)(uVar3 >> 0x18) + auVar59[3];
                bVar72 = (char)(uVar3 >> 0x20) + auVar59[4];
                bVar73 = (char)(uVar3 >> 0x28) + auVar59[5];
                bVar74 = (char)(uVar3 >> 0x30) + auVar59[6];
                bVar75 = (char)(uVar3 >> 0x38) + auVar59[7];
                bVar4 = auVar60[0];
                bVar5 = auVar60[1];
                bVar6 = auVar60[2];
                bVar7 = auVar60[3];
                bVar8 = auVar60[4];
                bVar9 = auVar60[5];
                bVar10 = auVar60[6];
                bVar11 = auVar60[7];
                *(ulong *)(lVar64 + uVar66) =
                     ~CONCAT17(-((byte)((bVar75 < bVar11) * bVar11 | (bVar75 >= bVar11) * bVar75) ==
                                bVar75),CONCAT16(-((byte)((bVar74 < bVar10) * bVar10 |
                                                         (bVar74 >= bVar10) * bVar74) == bVar74),
                                                 CONCAT15(-((byte)((bVar73 < bVar9) * bVar9 |
                                                                  (bVar73 >= bVar9) * bVar73) ==
                                                           bVar73),CONCAT14(-((byte)((bVar72 < bVar8
                                                                                     ) * bVar8 |
                                                                                    (bVar72 >= bVar8
                                                                                    ) * bVar72) ==
                                                                             bVar72),CONCAT13(-((
                                                  byte)((bVar71 < bVar7) * bVar7 |
                                                       (bVar71 >= bVar7) * bVar71) == bVar71),
                                                  CONCAT12(-((byte)((bVar70 < bVar6) * bVar6 |
                                                                   (bVar70 >= bVar6) * bVar70) ==
                                                            bVar70),CONCAT11(-((byte)((bVar69 < 
                                                  bVar5) * bVar5 | (bVar69 >= bVar5) * bVar69) ==
                                                  bVar69),-((byte)((bVar68 < bVar4) * bVar4 |
                                                                  (bVar68 >= bVar4) * bVar68) ==
                                                           bVar68)))))))) & uVar61 ^ uVar3;
                uVar66 = uVar66 + 8;
                if (uVar65 == uVar66) goto LAB_00615aa7;
              } while( true );
            }
            uVar65 = local_68 & 0xffffffffffffffe0;
            uVar66 = 0;
            do {
              pbVar1 = (byte *)(lVar64 + uVar66);
              bVar28 = pbVar1[1];
              bVar29 = pbVar1[2];
              bVar30 = pbVar1[3];
              bVar31 = pbVar1[4];
              bVar32 = pbVar1[5];
              bVar33 = pbVar1[6];
              bVar34 = pbVar1[7];
              bVar35 = pbVar1[8];
              bVar36 = pbVar1[9];
              bVar37 = pbVar1[10];
              bVar38 = pbVar1[0xb];
              bVar39 = pbVar1[0xc];
              bVar40 = pbVar1[0xd];
              bVar41 = pbVar1[0xe];
              bVar42 = pbVar1[0xf];
              pbVar2 = (byte *)(lVar64 + 0x10 + uVar66);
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
              bVar76 = *pbVar1 + auVar59[0];
              bVar77 = bVar28 + auVar59[1];
              bVar78 = bVar29 + auVar59[2];
              bVar79 = bVar30 + auVar59[3];
              bVar80 = bVar31 + auVar59[4];
              bVar81 = bVar32 + auVar59[5];
              bVar82 = bVar33 + auVar59[6];
              bVar83 = bVar34 + auVar59[7];
              bVar84 = bVar35 + auVar59[8];
              bVar85 = bVar36 + auVar59[9];
              bVar86 = bVar37 + auVar59[10];
              bVar87 = bVar38 + auVar59[0xb];
              bVar88 = bVar39 + auVar59[0xc];
              bVar89 = bVar40 + auVar59[0xd];
              bVar90 = bVar41 + auVar59[0xe];
              bVar91 = bVar42 + auVar59[0xf];
              bVar92 = bVar43 + auVar59[0];
              bVar93 = bVar44 + auVar59[1];
              bVar94 = bVar45 + auVar59[2];
              bVar95 = bVar46 + auVar59[3];
              bVar96 = bVar47 + auVar59[4];
              bVar97 = bVar48 + auVar59[5];
              bVar98 = bVar49 + auVar59[6];
              bVar99 = bVar50 + auVar59[7];
              bVar100 = bVar51 + auVar59[8];
              bVar101 = bVar52 + auVar59[9];
              bVar102 = bVar53 + auVar59[10];
              bVar103 = bVar54 + auVar59[0xb];
              bVar104 = bVar55 + auVar59[0xc];
              bVar105 = bVar56 + auVar59[0xd];
              bVar106 = bVar57 + auVar59[0xe];
              bVar107 = bVar58 + auVar59[0xf];
              bVar12 = auVar60[0];
              bVar13 = auVar60[1];
              bVar14 = auVar60[2];
              bVar15 = auVar60[3];
              bVar16 = auVar60[4];
              bVar17 = auVar60[5];
              bVar18 = auVar60[6];
              bVar19 = auVar60[7];
              bVar20 = auVar60[8];
              bVar21 = auVar60[9];
              bVar22 = auVar60[10];
              bVar23 = auVar60[0xb];
              bVar24 = auVar60[0xc];
              bVar25 = auVar60[0xd];
              bVar26 = auVar60[0xe];
              bVar27 = auVar60[0xf];
              pbVar2 = (byte *)(lVar64 + uVar66);
              *pbVar2 = -((byte)((bVar12 < bVar76) * bVar12 | (bVar12 >= bVar76) * bVar76) == bVar76
                         ) & bVar4 ^ *pbVar1;
              pbVar2[1] = -((byte)((bVar13 < bVar77) * bVar13 | (bVar13 >= bVar77) * bVar77) ==
                           bVar77) & bVar5 ^ bVar28;
              pbVar2[2] = -((byte)((bVar14 < bVar78) * bVar14 | (bVar14 >= bVar78) * bVar78) ==
                           bVar78) & bVar6 ^ bVar29;
              pbVar2[3] = -((byte)((bVar15 < bVar79) * bVar15 | (bVar15 >= bVar79) * bVar79) ==
                           bVar79) & bVar7 ^ bVar30;
              pbVar2[4] = -((byte)((bVar16 < bVar80) * bVar16 | (bVar16 >= bVar80) * bVar80) ==
                           bVar80) & bVar8 ^ bVar31;
              pbVar2[5] = -((byte)((bVar17 < bVar81) * bVar17 | (bVar17 >= bVar81) * bVar81) ==
                           bVar81) & bVar9 ^ bVar32;
              pbVar2[6] = -((byte)((bVar18 < bVar82) * bVar18 | (bVar18 >= bVar82) * bVar82) ==
                           bVar82) & bVar10 ^ bVar33;
              pbVar2[7] = -((byte)((bVar19 < bVar83) * bVar19 | (bVar19 >= bVar83) * bVar83) ==
                           bVar83) & bVar11 ^ bVar34;
              pbVar2[8] = -((byte)((bVar20 < bVar84) * bVar20 | (bVar20 >= bVar84) * bVar84) ==
                           bVar84) & bVar68 ^ bVar35;
              pbVar2[9] = -((byte)((bVar21 < bVar85) * bVar21 | (bVar21 >= bVar85) * bVar85) ==
                           bVar85) & bVar69 ^ bVar36;
              pbVar2[10] = -((byte)((bVar22 < bVar86) * bVar22 | (bVar22 >= bVar86) * bVar86) ==
                            bVar86) & bVar70 ^ bVar37;
              pbVar2[0xb] = -((byte)((bVar23 < bVar87) * bVar23 | (bVar23 >= bVar87) * bVar87) ==
                             bVar87) & bVar71 ^ bVar38;
              pbVar2[0xc] = -((byte)((bVar24 < bVar88) * bVar24 | (bVar24 >= bVar88) * bVar88) ==
                             bVar88) & bVar72 ^ bVar39;
              pbVar2[0xd] = -((byte)((bVar25 < bVar89) * bVar25 | (bVar25 >= bVar89) * bVar89) ==
                             bVar89) & bVar73 ^ bVar40;
              pbVar2[0xe] = -((byte)((bVar26 < bVar90) * bVar26 | (bVar26 >= bVar90) * bVar90) ==
                             bVar90) & bVar74 ^ bVar41;
              pbVar2[0xf] = -((byte)((bVar27 < bVar91) * bVar27 | (bVar27 >= bVar91) * bVar91) ==
                             bVar91) & bVar75 ^ bVar42;
              pbVar1 = (byte *)(lVar64 + 0x10 + uVar66);
              *pbVar1 = -((byte)((bVar12 < bVar92) * bVar12 | (bVar12 >= bVar92) * bVar92) == bVar92
                         ) & bVar4 ^ bVar43;
              pbVar1[1] = -((byte)((bVar13 < bVar93) * bVar13 | (bVar13 >= bVar93) * bVar93) ==
                           bVar93) & bVar5 ^ bVar44;
              pbVar1[2] = -((byte)((bVar14 < bVar94) * bVar14 | (bVar14 >= bVar94) * bVar94) ==
                           bVar94) & bVar6 ^ bVar45;
              pbVar1[3] = -((byte)((bVar15 < bVar95) * bVar15 | (bVar15 >= bVar95) * bVar95) ==
                           bVar95) & bVar7 ^ bVar46;
              pbVar1[4] = -((byte)((bVar16 < bVar96) * bVar16 | (bVar16 >= bVar96) * bVar96) ==
                           bVar96) & bVar8 ^ bVar47;
              pbVar1[5] = -((byte)((bVar17 < bVar97) * bVar17 | (bVar17 >= bVar97) * bVar97) ==
                           bVar97) & bVar9 ^ bVar48;
              pbVar1[6] = -((byte)((bVar18 < bVar98) * bVar18 | (bVar18 >= bVar98) * bVar98) ==
                           bVar98) & bVar10 ^ bVar49;
              pbVar1[7] = -((byte)((bVar19 < bVar99) * bVar19 | (bVar19 >= bVar99) * bVar99) ==
                           bVar99) & bVar11 ^ bVar50;
              pbVar1[8] = -((byte)((bVar20 < bVar100) * bVar20 | (bVar20 >= bVar100) * bVar100) ==
                           bVar100) & bVar68 ^ bVar51;
              pbVar1[9] = -((byte)((bVar21 < bVar101) * bVar21 | (bVar21 >= bVar101) * bVar101) ==
                           bVar101) & bVar69 ^ bVar52;
              pbVar1[10] = -((byte)((bVar22 < bVar102) * bVar22 | (bVar22 >= bVar102) * bVar102) ==
                            bVar102) & bVar70 ^ bVar53;
              pbVar1[0xb] = -((byte)((bVar23 < bVar103) * bVar23 | (bVar23 >= bVar103) * bVar103) ==
                             bVar103) & bVar71 ^ bVar54;
              pbVar1[0xc] = -((byte)((bVar24 < bVar104) * bVar24 | (bVar24 >= bVar104) * bVar104) ==
                             bVar104) & bVar72 ^ bVar55;
              pbVar1[0xd] = -((byte)((bVar25 < bVar105) * bVar25 | (bVar25 >= bVar105) * bVar105) ==
                             bVar105) & bVar73 ^ bVar56;
              pbVar1[0xe] = -((byte)((bVar26 < bVar106) * bVar26 | (bVar26 >= bVar106) * bVar106) ==
                             bVar106) & bVar74 ^ bVar57;
              pbVar1[0xf] = -((byte)((bVar27 < bVar107) * bVar27 | (bVar27 >= bVar107) * bVar107) ==
                             bVar107) & bVar75 ^ bVar58;
              uVar66 = uVar66 + 0x20;
            } while (uVar65 != uVar66);
            if (local_68 == uVar65) goto LAB_00615aac;
            uVar66 = uVar65;
            if ((local_68 & 0x18) != 0) goto LAB_00615a0e;
          }
          do {
            *(byte *)(lVar64 + uVar65) =
                 ((byte)(*(byte *)(lVar64 + uVar65) + 0x9f) < 0x1a) << 5 ^
                 *(byte *)(lVar64 + uVar65);
            uVar65 = uVar65 + 1;
LAB_00615aa7:
          } while (local_68 != uVar65);
        }
LAB_00615aac:
                    /* try { // try from 00615aac to 00615beb has its CatchHandler @ 00615c05 */
        cVar62 = FUN_0064c760(&DAT_00170a60,0xf,lVar64,local_68);
        uVar66 = CONCAT71(uVar67,1);
        if ((((((cVar62 == '\0') &&
               (cVar62 = FUN_0064c760(&DAT_00170a6f,0x1f,lVar64,local_68), cVar62 == '\0')) &&
              (cVar62 = FUN_0064c760("MODEL_CAPACITY_EXHAUSTED",0x18,lVar64,local_68),
              cVar62 == '\0')) &&
             ((cVar62 = FUN_0064c760("RATE_LIMIT_EXCEEDED",0x13,lVar64,local_68), cVar62 == '\0' &&
              (cVar62 = FUN_0064c760(&DAT_0017097a,0x13,lVar64,local_68), cVar62 == '\0')))) &&
            ((cVar62 = FUN_0064c760(&DAT_0016fb2d,0x12,lVar64,local_68), cVar62 == '\0' &&
             ((cVar62 = FUN_0064c760(&DAT_0016fb0c,0x11,lVar64,local_68), cVar62 == '\0' &&
              (cVar62 = FUN_0064c760(&DAT_0016fafd,0xf,lVar64,local_68), cVar62 == '\0')))))) &&
           ((cVar62 = FUN_0064c760("INVALID_ARGUMENToken",0x10,lVar64,local_68), cVar62 == '\0' &&
            (cVar62 = FUN_0064c760(&DAT_001709d4,0x11,lVar64,local_68), cVar62 == '\0')))) {
          uVar63 = FUN_0064c760(&DAT_001709c7,0xd,lVar64,local_68);
          uVar66 = (ulong)uVar63;
        }
        if (local_68 != 0) {
          (*(code *)PTR_free_00713af8)(lVar64);
        }
        goto LAB_006158b8;
      }
    }
    else {
      if (0 < CONCAT71(uStack_5f,local_60)) {
        (*(code *)PTR_free_00713af8)(local_58);
      }
      if (local_40 != 0) {
        (*(code *)PTR_free_00713af8)(local_38);
      }
    }
  }
  else {
    FUN_00281130(&local_60);
  }
  uVar66 = CONCAT71(uVar67,1);
LAB_006158b8:
  if (local_78 != 0) {
    (*(code *)PTR_free_00713af8)(local_70);
  }
  return uVar66 & 0xffffffff;
}

