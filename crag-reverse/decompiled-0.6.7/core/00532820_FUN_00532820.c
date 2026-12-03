// FUN_00532820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00532820(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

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
  undefined8 uVar60;
  undefined1 uVar61;
  int *piVar62;
  ulong uVar63;
  ulong uVar64;
  ulong uVar65;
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
  undefined1 auVar106 [16];
  int *local_58;
  ulong local_50;
  undefined1 *local_48;
  undefined1 *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  auVar106 = FUN_00212ad0(param_2,param_3);
  uVar65 = auVar106._8_8_;
  if (uVar65 == 0) {
    piVar62 = (int *)0x1;
    goto LAB_00532983;
  }
  piVar62 = (int *)(*(code *)PTR_malloc_00713ae0)(uVar65);
  if (piVar62 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar65);
  }
  (*(code *)PTR_memcpy_00713ae8)(piVar62,auVar106._0_8_,uVar65);
  bVar73 = UNK_001559ef;
  bVar72 = UNK_001559ee;
  bVar71 = UNK_001559ed;
  bVar70 = UNK_001559ec;
  bVar69 = UNK_001559eb;
  bVar68 = UNK_001559ea;
  bVar67 = UNK_001559e9;
  bVar66 = UNK_001559e8;
  bVar11 = UNK_001559e7;
  bVar10 = UNK_001559e6;
  bVar9 = UNK_001559e5;
  bVar8 = UNK_001559e4;
  bVar7 = UNK_001559e3;
  bVar6 = UNK_001559e2;
  bVar5 = UNK_001559e1;
  bVar4 = DAT_001559e0;
  auVar59 = _DAT_00154db0;
  auVar106 = _DAT_00153aa0;
  if (uVar65 < 8) {
    uVar63 = 0;
LAB_005329fa:
    do {
      *(byte *)((long)piVar62 + uVar63) =
           ((byte)(*(byte *)((long)piVar62 + uVar63) + 0xbf) < 0x1a) << 5 |
           *(byte *)((long)piVar62 + uVar63);
      uVar63 = uVar63 + 1;
LAB_00532a14:
    } while (uVar65 != uVar63);
  }
  else {
    if (uVar65 < 0x20) {
      uVar64 = 0;
LAB_0053291e:
      uVar60 = s__001556f0._0_8_;
      auVar59 = _DAT_001550a0;
      auVar106 = _DAT_00154f10;
      uVar63 = uVar65 & 0xfffffffffffffff8;
      do {
        uVar3 = *(ulong *)((long)piVar62 + uVar64);
        bVar66 = (char)uVar3 + auVar59[0];
        bVar67 = (char)(uVar3 >> 8) + auVar59[1];
        bVar68 = (char)(uVar3 >> 0x10) + auVar59[2];
        bVar69 = (char)(uVar3 >> 0x18) + auVar59[3];
        bVar70 = (char)(uVar3 >> 0x20) + auVar59[4];
        bVar71 = (char)(uVar3 >> 0x28) + auVar59[5];
        bVar72 = (char)(uVar3 >> 0x30) + auVar59[6];
        bVar73 = (char)(uVar3 >> 0x38) + auVar59[7];
        bVar4 = auVar106[0];
        bVar5 = auVar106[1];
        bVar6 = auVar106[2];
        bVar7 = auVar106[3];
        bVar8 = auVar106[4];
        bVar9 = auVar106[5];
        bVar10 = auVar106[6];
        bVar11 = auVar106[7];
        *(ulong *)((long)piVar62 + uVar64) =
             ~CONCAT17(-((byte)((bVar73 < bVar11) * bVar11 | (bVar73 >= bVar11) * bVar73) == bVar73)
                       ,CONCAT16(-((byte)((bVar72 < bVar10) * bVar10 | (bVar72 >= bVar10) * bVar72)
                                  == bVar72),
                                 CONCAT15(-((byte)((bVar71 < bVar9) * bVar9 |
                                                  (bVar71 >= bVar9) * bVar71) == bVar71),
                                          CONCAT14(-((byte)((bVar70 < bVar8) * bVar8 |
                                                           (bVar70 >= bVar8) * bVar70) == bVar70),
                                                   CONCAT13(-((byte)((bVar69 < bVar7) * bVar7 |
                                                                    (bVar69 >= bVar7) * bVar69) ==
                                                             bVar69),CONCAT12(-((byte)((bVar68 < 
                                                  bVar6) * bVar6 | (bVar68 >= bVar6) * bVar68) ==
                                                  bVar68),CONCAT11(-((byte)((bVar67 < bVar5) * bVar5
                                                                           | (bVar67 >= bVar5) *
                                                                             bVar67) == bVar67),
                                                                   -((byte)((bVar66 < bVar4) * bVar4
                                                                           | (bVar66 >= bVar4) *
                                                                             bVar66) == bVar66))))))
                                )) & uVar60 | uVar3;
        uVar64 = uVar64 + 8;
        if (uVar63 == uVar64) goto LAB_00532a14;
      } while( true );
    }
    uVar63 = uVar65 & 0xffffffffffffffe0;
    uVar64 = 0;
    do {
      pbVar1 = (byte *)((long)piVar62 + uVar64);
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
      pbVar2 = (byte *)((long)piVar62 + uVar64 + 0x10);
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
      bVar74 = *pbVar1 + auVar59[0];
      bVar75 = bVar28 + auVar59[1];
      bVar76 = bVar29 + auVar59[2];
      bVar77 = bVar30 + auVar59[3];
      bVar78 = bVar31 + auVar59[4];
      bVar79 = bVar32 + auVar59[5];
      bVar80 = bVar33 + auVar59[6];
      bVar81 = bVar34 + auVar59[7];
      bVar82 = bVar35 + auVar59[8];
      bVar83 = bVar36 + auVar59[9];
      bVar84 = bVar37 + auVar59[10];
      bVar85 = bVar38 + auVar59[0xb];
      bVar86 = bVar39 + auVar59[0xc];
      bVar87 = bVar40 + auVar59[0xd];
      bVar88 = bVar41 + auVar59[0xe];
      bVar89 = bVar42 + auVar59[0xf];
      bVar90 = bVar43 + auVar59[0];
      bVar91 = bVar44 + auVar59[1];
      bVar92 = bVar45 + auVar59[2];
      bVar93 = bVar46 + auVar59[3];
      bVar94 = bVar47 + auVar59[4];
      bVar95 = bVar48 + auVar59[5];
      bVar96 = bVar49 + auVar59[6];
      bVar97 = bVar50 + auVar59[7];
      bVar98 = bVar51 + auVar59[8];
      bVar99 = bVar52 + auVar59[9];
      bVar100 = bVar53 + auVar59[10];
      bVar101 = bVar54 + auVar59[0xb];
      bVar102 = bVar55 + auVar59[0xc];
      bVar103 = bVar56 + auVar59[0xd];
      bVar104 = bVar57 + auVar59[0xe];
      bVar105 = bVar58 + auVar59[0xf];
      bVar12 = auVar106[0];
      bVar13 = auVar106[1];
      bVar14 = auVar106[2];
      bVar15 = auVar106[3];
      bVar16 = auVar106[4];
      bVar17 = auVar106[5];
      bVar18 = auVar106[6];
      bVar19 = auVar106[7];
      bVar20 = auVar106[8];
      bVar21 = auVar106[9];
      bVar22 = auVar106[10];
      bVar23 = auVar106[0xb];
      bVar24 = auVar106[0xc];
      bVar25 = auVar106[0xd];
      bVar26 = auVar106[0xe];
      bVar27 = auVar106[0xf];
      pbVar2 = (byte *)((long)piVar62 + uVar64);
      *pbVar2 = -((byte)((bVar12 < bVar74) * bVar12 | (bVar12 >= bVar74) * bVar74) == bVar74) &
                bVar4 | *pbVar1;
      pbVar2[1] = -((byte)((bVar13 < bVar75) * bVar13 | (bVar13 >= bVar75) * bVar75) == bVar75) &
                  bVar5 | bVar28;
      pbVar2[2] = -((byte)((bVar14 < bVar76) * bVar14 | (bVar14 >= bVar76) * bVar76) == bVar76) &
                  bVar6 | bVar29;
      pbVar2[3] = -((byte)((bVar15 < bVar77) * bVar15 | (bVar15 >= bVar77) * bVar77) == bVar77) &
                  bVar7 | bVar30;
      pbVar2[4] = -((byte)((bVar16 < bVar78) * bVar16 | (bVar16 >= bVar78) * bVar78) == bVar78) &
                  bVar8 | bVar31;
      pbVar2[5] = -((byte)((bVar17 < bVar79) * bVar17 | (bVar17 >= bVar79) * bVar79) == bVar79) &
                  bVar9 | bVar32;
      pbVar2[6] = -((byte)((bVar18 < bVar80) * bVar18 | (bVar18 >= bVar80) * bVar80) == bVar80) &
                  bVar10 | bVar33;
      pbVar2[7] = -((byte)((bVar19 < bVar81) * bVar19 | (bVar19 >= bVar81) * bVar81) == bVar81) &
                  bVar11 | bVar34;
      pbVar2[8] = -((byte)((bVar20 < bVar82) * bVar20 | (bVar20 >= bVar82) * bVar82) == bVar82) &
                  bVar66 | bVar35;
      pbVar2[9] = -((byte)((bVar21 < bVar83) * bVar21 | (bVar21 >= bVar83) * bVar83) == bVar83) &
                  bVar67 | bVar36;
      pbVar2[10] = -((byte)((bVar22 < bVar84) * bVar22 | (bVar22 >= bVar84) * bVar84) == bVar84) &
                   bVar68 | bVar37;
      pbVar2[0xb] = -((byte)((bVar23 < bVar85) * bVar23 | (bVar23 >= bVar85) * bVar85) == bVar85) &
                    bVar69 | bVar38;
      pbVar2[0xc] = -((byte)((bVar24 < bVar86) * bVar24 | (bVar24 >= bVar86) * bVar86) == bVar86) &
                    bVar70 | bVar39;
      pbVar2[0xd] = -((byte)((bVar25 < bVar87) * bVar25 | (bVar25 >= bVar87) * bVar87) == bVar87) &
                    bVar71 | bVar40;
      pbVar2[0xe] = -((byte)((bVar26 < bVar88) * bVar26 | (bVar26 >= bVar88) * bVar88) == bVar88) &
                    bVar72 | bVar41;
      pbVar2[0xf] = -((byte)((bVar27 < bVar89) * bVar27 | (bVar27 >= bVar89) * bVar89) == bVar89) &
                    bVar73 | bVar42;
      pbVar1 = (byte *)((long)piVar62 + uVar64 + 0x10);
      *pbVar1 = -((byte)((bVar12 < bVar90) * bVar12 | (bVar12 >= bVar90) * bVar90) == bVar90) &
                bVar4 | bVar43;
      pbVar1[1] = -((byte)((bVar13 < bVar91) * bVar13 | (bVar13 >= bVar91) * bVar91) == bVar91) &
                  bVar5 | bVar44;
      pbVar1[2] = -((byte)((bVar14 < bVar92) * bVar14 | (bVar14 >= bVar92) * bVar92) == bVar92) &
                  bVar6 | bVar45;
      pbVar1[3] = -((byte)((bVar15 < bVar93) * bVar15 | (bVar15 >= bVar93) * bVar93) == bVar93) &
                  bVar7 | bVar46;
      pbVar1[4] = -((byte)((bVar16 < bVar94) * bVar16 | (bVar16 >= bVar94) * bVar94) == bVar94) &
                  bVar8 | bVar47;
      pbVar1[5] = -((byte)((bVar17 < bVar95) * bVar17 | (bVar17 >= bVar95) * bVar95) == bVar95) &
                  bVar9 | bVar48;
      pbVar1[6] = -((byte)((bVar18 < bVar96) * bVar18 | (bVar18 >= bVar96) * bVar96) == bVar96) &
                  bVar10 | bVar49;
      pbVar1[7] = -((byte)((bVar19 < bVar97) * bVar19 | (bVar19 >= bVar97) * bVar97) == bVar97) &
                  bVar11 | bVar50;
      pbVar1[8] = -((byte)((bVar20 < bVar98) * bVar20 | (bVar20 >= bVar98) * bVar98) == bVar98) &
                  bVar66 | bVar51;
      pbVar1[9] = -((byte)((bVar21 < bVar99) * bVar21 | (bVar21 >= bVar99) * bVar99) == bVar99) &
                  bVar67 | bVar52;
      pbVar1[10] = -((byte)((bVar22 < bVar100) * bVar22 | (bVar22 >= bVar100) * bVar100) == bVar100)
                   & bVar68 | bVar53;
      pbVar1[0xb] = -((byte)((bVar23 < bVar101) * bVar23 | (bVar23 >= bVar101) * bVar101) == bVar101
                     ) & bVar69 | bVar54;
      pbVar1[0xc] = -((byte)((bVar24 < bVar102) * bVar24 | (bVar24 >= bVar102) * bVar102) == bVar102
                     ) & bVar70 | bVar55;
      pbVar1[0xd] = -((byte)((bVar25 < bVar103) * bVar25 | (bVar25 >= bVar103) * bVar103) == bVar103
                     ) & bVar71 | bVar56;
      pbVar1[0xe] = -((byte)((bVar26 < bVar104) * bVar26 | (bVar26 >= bVar104) * bVar104) == bVar104
                     ) & bVar72 | bVar57;
      pbVar1[0xf] = -((byte)((bVar27 < bVar105) * bVar27 | (bVar27 >= bVar105) * bVar105) == bVar105
                     ) & bVar73 | bVar58;
      uVar64 = uVar64 + 0x20;
    } while (uVar63 != uVar64);
    if (uVar65 != uVar63) {
      uVar64 = uVar63;
      if ((uVar65 & 0x18) != 0) goto LAB_0053291e;
      goto LAB_005329fa;
    }
  }
  if (uVar65 == 5) {
    if ((char)piVar62[1] != 'p' || *piVar62 != 0x69727473) goto LAB_00532983;
    uVar61 = 2;
  }
  else if (uVar65 == 7) {
    if (*(int *)((long)piVar62 + 3) != 0x65767265 || *piVar62 != 0x6573626f) goto LAB_00532983;
    uVar61 = 1;
  }
  else {
    if ((uVar65 != 6) || ((short)piVar62[1] != 0x7463 || *piVar62 != 0x656a6572)) {
LAB_00532983:
      local_48 = (undefined1 *)&local_58;
      local_40 = &LAB_0062ad60;
                    /* try { // try from 005329a0 to 005329b5 has its CatchHandler @ 005329e1 */
      local_58 = piVar62;
      local_50 = uVar65;
      FUN_00651c70(&local_38,&DAT_00169425,&local_48);
      param_1[2] = local_28;
      *param_1 = local_38;
      param_1[1] = uStack_30;
      if (uVar65 != 0) {
        (*(code *)PTR_free_00713af8)(piVar62);
      }
      return;
    }
    uVar61 = 0;
  }
  *(undefined1 *)(param_1 + 1) = uVar61;
  *param_1 = 0xffffffffffffffff;
  (*(code *)PTR_free_00713af8)(piVar62);
  return;
}

