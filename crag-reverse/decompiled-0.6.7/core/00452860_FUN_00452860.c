// FUN_00452860

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00452860(undefined8 param_1,ulong param_2)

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
  uint uVar62;
  uint *puVar63;
  ulong uVar64;
  ushort uVar65;
  ulong uVar66;
  undefined8 unaff_RBP;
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
  
  if (param_2 == 0) {
    uVar66 = 0;
    goto LAB_00452a0b;
  }
  puVar63 = (uint *)(*(code *)PTR_malloc_00713ae0)(param_2);
  if (puVar63 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,param_2);
  }
  (*(code *)PTR_memcpy_00713ae8)(puVar63,param_1,param_2);
  bVar74 = UNK_001559ef;
  bVar73 = UNK_001559ee;
  bVar72 = UNK_001559ed;
  bVar71 = UNK_001559ec;
  bVar70 = UNK_001559eb;
  bVar69 = UNK_001559ea;
  bVar68 = UNK_001559e9;
  bVar67 = UNK_001559e8;
  bVar11 = UNK_001559e7;
  bVar10 = UNK_001559e6;
  bVar9 = UNK_001559e5;
  bVar8 = UNK_001559e4;
  bVar7 = UNK_001559e3;
  bVar6 = UNK_001559e2;
  bVar5 = UNK_001559e1;
  bVar4 = DAT_001559e0;
  auVar60 = _DAT_00154db0;
  auVar59 = _DAT_00153aa0;
  if (param_2 < 8) {
    uVar64 = 0;
LAB_004529ae:
    do {
      *(byte *)((long)puVar63 + uVar64) =
           ((byte)(*(byte *)((long)puVar63 + uVar64) + 0xbf) < 0x1a) << 5 |
           *(byte *)((long)puVar63 + uVar64);
      uVar64 = uVar64 + 1;
LAB_004529c6:
    } while (param_2 != uVar64);
  }
  else {
    if (param_2 < 0x20) {
      uVar66 = 0;
LAB_00452946:
      uVar61 = s__001556f0._0_8_;
      auVar60 = _DAT_001550a0;
      auVar59 = _DAT_00154f10;
      uVar64 = param_2 & 0xfffffffffffffff8;
      do {
        uVar3 = *(ulong *)((long)puVar63 + uVar66);
        bVar67 = (char)uVar3 + auVar60[0];
        bVar68 = (char)(uVar3 >> 8) + auVar60[1];
        bVar69 = (char)(uVar3 >> 0x10) + auVar60[2];
        bVar70 = (char)(uVar3 >> 0x18) + auVar60[3];
        bVar71 = (char)(uVar3 >> 0x20) + auVar60[4];
        bVar72 = (char)(uVar3 >> 0x28) + auVar60[5];
        bVar73 = (char)(uVar3 >> 0x30) + auVar60[6];
        bVar74 = (char)(uVar3 >> 0x38) + auVar60[7];
        bVar4 = auVar59[0];
        bVar5 = auVar59[1];
        bVar6 = auVar59[2];
        bVar7 = auVar59[3];
        bVar8 = auVar59[4];
        bVar9 = auVar59[5];
        bVar10 = auVar59[6];
        bVar11 = auVar59[7];
        *(ulong *)((long)puVar63 + uVar66) =
             ~CONCAT17(-((byte)((bVar74 < bVar11) * bVar11 | (bVar74 >= bVar11) * bVar74) == bVar74)
                       ,CONCAT16(-((byte)((bVar73 < bVar10) * bVar10 | (bVar73 >= bVar10) * bVar73)
                                  == bVar73),
                                 CONCAT15(-((byte)((bVar72 < bVar9) * bVar9 |
                                                  (bVar72 >= bVar9) * bVar72) == bVar72),
                                          CONCAT14(-((byte)((bVar71 < bVar8) * bVar8 |
                                                           (bVar71 >= bVar8) * bVar71) == bVar71),
                                                   CONCAT13(-((byte)((bVar70 < bVar7) * bVar7 |
                                                                    (bVar70 >= bVar7) * bVar70) ==
                                                             bVar70),CONCAT12(-((byte)((bVar69 < 
                                                  bVar6) * bVar6 | (bVar69 >= bVar6) * bVar69) ==
                                                  bVar69),CONCAT11(-((byte)((bVar68 < bVar5) * bVar5
                                                                           | (bVar68 >= bVar5) *
                                                                             bVar68) == bVar68),
                                                                   -((byte)((bVar67 < bVar4) * bVar4
                                                                           | (bVar67 >= bVar4) *
                                                                             bVar67) == bVar67))))))
                                )) & uVar61 | uVar3;
        uVar66 = uVar66 + 8;
        if (uVar64 == uVar66) goto LAB_004529c6;
      } while( true );
    }
    uVar64 = param_2 & 0xffffffffffffffe0;
    uVar66 = 0;
    do {
      pbVar1 = (byte *)((long)puVar63 + uVar66);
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
      pbVar2 = (byte *)((long)puVar63 + uVar66 + 0x10);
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
      bVar75 = *pbVar1 + auVar60[0];
      bVar76 = bVar28 + auVar60[1];
      bVar77 = bVar29 + auVar60[2];
      bVar78 = bVar30 + auVar60[3];
      bVar79 = bVar31 + auVar60[4];
      bVar80 = bVar32 + auVar60[5];
      bVar81 = bVar33 + auVar60[6];
      bVar82 = bVar34 + auVar60[7];
      bVar83 = bVar35 + auVar60[8];
      bVar84 = bVar36 + auVar60[9];
      bVar85 = bVar37 + auVar60[10];
      bVar86 = bVar38 + auVar60[0xb];
      bVar87 = bVar39 + auVar60[0xc];
      bVar88 = bVar40 + auVar60[0xd];
      bVar89 = bVar41 + auVar60[0xe];
      bVar90 = bVar42 + auVar60[0xf];
      bVar91 = bVar43 + auVar60[0];
      bVar92 = bVar44 + auVar60[1];
      bVar93 = bVar45 + auVar60[2];
      bVar94 = bVar46 + auVar60[3];
      bVar95 = bVar47 + auVar60[4];
      bVar96 = bVar48 + auVar60[5];
      bVar97 = bVar49 + auVar60[6];
      bVar98 = bVar50 + auVar60[7];
      bVar99 = bVar51 + auVar60[8];
      bVar100 = bVar52 + auVar60[9];
      bVar101 = bVar53 + auVar60[10];
      bVar102 = bVar54 + auVar60[0xb];
      bVar103 = bVar55 + auVar60[0xc];
      bVar104 = bVar56 + auVar60[0xd];
      bVar105 = bVar57 + auVar60[0xe];
      bVar106 = bVar58 + auVar60[0xf];
      bVar12 = auVar59[0];
      bVar13 = auVar59[1];
      bVar14 = auVar59[2];
      bVar15 = auVar59[3];
      bVar16 = auVar59[4];
      bVar17 = auVar59[5];
      bVar18 = auVar59[6];
      bVar19 = auVar59[7];
      bVar20 = auVar59[8];
      bVar21 = auVar59[9];
      bVar22 = auVar59[10];
      bVar23 = auVar59[0xb];
      bVar24 = auVar59[0xc];
      bVar25 = auVar59[0xd];
      bVar26 = auVar59[0xe];
      bVar27 = auVar59[0xf];
      pbVar2 = (byte *)((long)puVar63 + uVar66);
      *pbVar2 = -((byte)((bVar12 < bVar75) * bVar12 | (bVar12 >= bVar75) * bVar75) == bVar75) &
                bVar4 | *pbVar1;
      pbVar2[1] = -((byte)((bVar13 < bVar76) * bVar13 | (bVar13 >= bVar76) * bVar76) == bVar76) &
                  bVar5 | bVar28;
      pbVar2[2] = -((byte)((bVar14 < bVar77) * bVar14 | (bVar14 >= bVar77) * bVar77) == bVar77) &
                  bVar6 | bVar29;
      pbVar2[3] = -((byte)((bVar15 < bVar78) * bVar15 | (bVar15 >= bVar78) * bVar78) == bVar78) &
                  bVar7 | bVar30;
      pbVar2[4] = -((byte)((bVar16 < bVar79) * bVar16 | (bVar16 >= bVar79) * bVar79) == bVar79) &
                  bVar8 | bVar31;
      pbVar2[5] = -((byte)((bVar17 < bVar80) * bVar17 | (bVar17 >= bVar80) * bVar80) == bVar80) &
                  bVar9 | bVar32;
      pbVar2[6] = -((byte)((bVar18 < bVar81) * bVar18 | (bVar18 >= bVar81) * bVar81) == bVar81) &
                  bVar10 | bVar33;
      pbVar2[7] = -((byte)((bVar19 < bVar82) * bVar19 | (bVar19 >= bVar82) * bVar82) == bVar82) &
                  bVar11 | bVar34;
      pbVar2[8] = -((byte)((bVar20 < bVar83) * bVar20 | (bVar20 >= bVar83) * bVar83) == bVar83) &
                  bVar67 | bVar35;
      pbVar2[9] = -((byte)((bVar21 < bVar84) * bVar21 | (bVar21 >= bVar84) * bVar84) == bVar84) &
                  bVar68 | bVar36;
      pbVar2[10] = -((byte)((bVar22 < bVar85) * bVar22 | (bVar22 >= bVar85) * bVar85) == bVar85) &
                   bVar69 | bVar37;
      pbVar2[0xb] = -((byte)((bVar23 < bVar86) * bVar23 | (bVar23 >= bVar86) * bVar86) == bVar86) &
                    bVar70 | bVar38;
      pbVar2[0xc] = -((byte)((bVar24 < bVar87) * bVar24 | (bVar24 >= bVar87) * bVar87) == bVar87) &
                    bVar71 | bVar39;
      pbVar2[0xd] = -((byte)((bVar25 < bVar88) * bVar25 | (bVar25 >= bVar88) * bVar88) == bVar88) &
                    bVar72 | bVar40;
      pbVar2[0xe] = -((byte)((bVar26 < bVar89) * bVar26 | (bVar26 >= bVar89) * bVar89) == bVar89) &
                    bVar73 | bVar41;
      pbVar2[0xf] = -((byte)((bVar27 < bVar90) * bVar27 | (bVar27 >= bVar90) * bVar90) == bVar90) &
                    bVar74 | bVar42;
      pbVar1 = (byte *)((long)puVar63 + uVar66 + 0x10);
      *pbVar1 = -((byte)((bVar12 < bVar91) * bVar12 | (bVar12 >= bVar91) * bVar91) == bVar91) &
                bVar4 | bVar43;
      pbVar1[1] = -((byte)((bVar13 < bVar92) * bVar13 | (bVar13 >= bVar92) * bVar92) == bVar92) &
                  bVar5 | bVar44;
      pbVar1[2] = -((byte)((bVar14 < bVar93) * bVar14 | (bVar14 >= bVar93) * bVar93) == bVar93) &
                  bVar6 | bVar45;
      pbVar1[3] = -((byte)((bVar15 < bVar94) * bVar15 | (bVar15 >= bVar94) * bVar94) == bVar94) &
                  bVar7 | bVar46;
      pbVar1[4] = -((byte)((bVar16 < bVar95) * bVar16 | (bVar16 >= bVar95) * bVar95) == bVar95) &
                  bVar8 | bVar47;
      pbVar1[5] = -((byte)((bVar17 < bVar96) * bVar17 | (bVar17 >= bVar96) * bVar96) == bVar96) &
                  bVar9 | bVar48;
      pbVar1[6] = -((byte)((bVar18 < bVar97) * bVar18 | (bVar18 >= bVar97) * bVar97) == bVar97) &
                  bVar10 | bVar49;
      pbVar1[7] = -((byte)((bVar19 < bVar98) * bVar19 | (bVar19 >= bVar98) * bVar98) == bVar98) &
                  bVar11 | bVar50;
      pbVar1[8] = -((byte)((bVar20 < bVar99) * bVar20 | (bVar20 >= bVar99) * bVar99) == bVar99) &
                  bVar67 | bVar51;
      pbVar1[9] = -((byte)((bVar21 < bVar100) * bVar21 | (bVar21 >= bVar100) * bVar100) == bVar100)
                  & bVar68 | bVar52;
      pbVar1[10] = -((byte)((bVar22 < bVar101) * bVar22 | (bVar22 >= bVar101) * bVar101) == bVar101)
                   & bVar69 | bVar53;
      pbVar1[0xb] = -((byte)((bVar23 < bVar102) * bVar23 | (bVar23 >= bVar102) * bVar102) == bVar102
                     ) & bVar70 | bVar54;
      pbVar1[0xc] = -((byte)((bVar24 < bVar103) * bVar24 | (bVar24 >= bVar103) * bVar103) == bVar103
                     ) & bVar71 | bVar55;
      pbVar1[0xd] = -((byte)((bVar25 < bVar104) * bVar25 | (bVar25 >= bVar104) * bVar104) == bVar104
                     ) & bVar72 | bVar56;
      pbVar1[0xe] = -((byte)((bVar26 < bVar105) * bVar26 | (bVar26 >= bVar105) * bVar105) == bVar105
                     ) & bVar73 | bVar57;
      pbVar1[0xf] = -((byte)((bVar27 < bVar106) * bVar27 | (bVar27 >= bVar106) * bVar106) == bVar106
                     ) & bVar74 | bVar58;
      uVar66 = uVar66 + 0x20;
    } while (uVar64 != uVar66);
    if (param_2 != uVar64) {
      uVar66 = uVar64;
      if ((param_2 & 0x18) != 0) goto LAB_00452946;
      goto LAB_004529ae;
    }
  }
  if (param_2 == 5) {
    uVar62 = *puVar63 ^ 0x6f727265;
    uVar65 = (byte)puVar63[1] ^ 0x72;
LAB_004529f8:
    uVar66 = CONCAT71((int7)((ulong)unaff_RBP >> 8),uVar65 == 0 && uVar62 == 0);
  }
  else {
    if (param_2 == 6) {
      uVar62 = *puVar63 ^ 0x6c696166;
      uVar65 = (ushort)puVar63[1] ^ 0x6465;
      goto LAB_004529f8;
    }
    uVar66 = 0;
  }
  (*(code *)PTR_free_00713af8)(puVar63);
LAB_00452a0b:
  return uVar66 & 0xffffffff;
}

