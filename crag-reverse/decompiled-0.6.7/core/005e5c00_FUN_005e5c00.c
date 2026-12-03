// FUN_005e5c00

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e5c00(int *param_1,int *param_2,long param_3,ulong param_4,undefined8 param_5)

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
  ulong *puVar60;
  char cVar61;
  ulong uVar62;
  ulong uVar63;
  ulong uVar64;
  undefined1 *puVar65;
  long lVar66;
  undefined1 *puVar67;
  undefined8 uVar68;
  long lVar69;
  long lVar70;
  ulong *puVar71;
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
  undefined1 auVar112 [16];
  ulong *local_108;
  ulong *puStack_100;
  ulong *local_f8;
  ulong *local_e8;
  ulong *puStack_e0;
  ulong *local_d8;
  ulong *local_d0;
  ulong *local_c8;
  ulong *local_c0;
  ulong *local_b8;
  undefined8 local_b0;
  undefined2 local_a8;
  undefined2 local_a0;
  ulong *local_98;
  ulong *local_90;
  ulong local_88;
  long local_80;
  ulong local_78;
  ulong local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_70 = param_4;
  local_68 = param_5;
  if ((char)param_2[1] != ':' || *param_2 != 0x61746164) {
LAB_005e5d01:
    local_108 = &local_70;
    puStack_100 = (ulong *)&LAB_0062ad60;
    FUN_00651c70(&local_e8,&DAT_0016442d,&local_108);
    *(ulong **)(param_1 + 2) = local_e8;
    *(ulong **)(param_1 + 4) = puStack_e0;
    *(ulong **)(param_1 + 6) = local_d8;
    param_1[0] = 1;
    param_1[1] = 0;
    return;
  }
  local_d0 = (ulong *)(param_3 + -5);
  puVar71 = (ulong *)((long)param_2 + 5);
  puStack_e0 = local_d0;
  local_e8 = puVar71;
  local_d8 = (ulong *)0x0;
  local_c0 = (ulong *)CONCAT71(local_c0._1_7_,1);
  local_c8 = (ulong *)0x2c0000002c;
  local_90 = local_d0;
  FUN_006367b0(&local_108,&local_e8);
  puVar60 = puStack_100;
  if ((char)local_108 == '\0') goto LAB_005e5d01;
  local_98 = local_f8;
  local_e8 = (ulong *)0x0;
  puStack_e0 = puStack_100;
  local_d0 = puStack_100;
  local_c8 = (ulong *)0x0;
  local_c0 = puStack_100;
  local_b8 = (ulong *)0x3b0000003b;
  local_b0 = CONCAT71(local_b0._1_7_,1);
  local_a8 = 1;
  local_d8 = puVar71;
  FUN_006367b0(&local_108,&local_d8);
  if ((int)local_108 == 1) {
    puVar67 = (undefined1 *)((long)local_e8 + (long)puVar71);
  }
  else if ((local_a8._1_1_ == '\0') && ((puStack_e0 != local_e8 | (byte)local_a8) == 1)) {
    puVar67 = (undefined1 *)((long)local_e8 + (long)local_d8);
  }
  else {
    puVar67 = (undefined1 *)0x0;
  }
  lVar69 = 1;
  if (puVar67 == (undefined1 *)0x0) {
    puVar67 = (undefined1 *)0x1;
  }
  auVar112 = FUN_00212ad0(puVar67);
  uVar64 = auVar112._8_8_;
  if (uVar64 != 0) {
    lVar69 = (*(code *)PTR_malloc_00713ae0)(uVar64);
    if (lVar69 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar64);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar69,auVar112._0_8_,uVar64);
    bVar79 = UNK_001559ef;
    bVar78 = UNK_001559ee;
    bVar77 = UNK_001559ed;
    bVar76 = UNK_001559ec;
    bVar75 = UNK_001559eb;
    bVar74 = UNK_001559ea;
    bVar73 = UNK_001559e9;
    bVar72 = UNK_001559e8;
    bVar11 = UNK_001559e7;
    bVar10 = UNK_001559e6;
    bVar9 = UNK_001559e5;
    bVar8 = UNK_001559e4;
    bVar7 = UNK_001559e3;
    bVar6 = UNK_001559e2;
    bVar5 = UNK_001559e1;
    bVar4 = DAT_001559e0;
    auVar59 = _DAT_00154db0;
    auVar112 = _DAT_00153aa0;
    if (uVar64 < 8) {
      uVar62 = 0;
    }
    else {
      if (uVar64 < 0x20) {
        uVar63 = 0;
LAB_005e5e7a:
        uVar68 = s__001556f0._0_8_;
        auVar59 = _DAT_001550a0;
        auVar112 = _DAT_00154f10;
        uVar62 = uVar64 & 0xfffffffffffffff8;
        do {
          uVar3 = *(ulong *)(lVar69 + uVar63);
          bVar72 = (char)uVar3 + auVar59[0];
          bVar73 = (char)(uVar3 >> 8) + auVar59[1];
          bVar74 = (char)(uVar3 >> 0x10) + auVar59[2];
          bVar75 = (char)(uVar3 >> 0x18) + auVar59[3];
          bVar76 = (char)(uVar3 >> 0x20) + auVar59[4];
          bVar77 = (char)(uVar3 >> 0x28) + auVar59[5];
          bVar78 = (char)(uVar3 >> 0x30) + auVar59[6];
          bVar79 = (char)(uVar3 >> 0x38) + auVar59[7];
          bVar4 = auVar112[0];
          bVar5 = auVar112[1];
          bVar6 = auVar112[2];
          bVar7 = auVar112[3];
          bVar8 = auVar112[4];
          bVar9 = auVar112[5];
          bVar10 = auVar112[6];
          bVar11 = auVar112[7];
          *(ulong *)(lVar69 + uVar63) =
               ~CONCAT17(-((byte)((bVar79 < bVar11) * bVar11 | (bVar79 >= bVar11) * bVar79) ==
                          bVar79),CONCAT16(-((byte)((bVar78 < bVar10) * bVar10 |
                                                   (bVar78 >= bVar10) * bVar78) == bVar78),
                                           CONCAT15(-((byte)((bVar77 < bVar9) * bVar9 |
                                                            (bVar77 >= bVar9) * bVar77) == bVar77),
                                                    CONCAT14(-((byte)((bVar76 < bVar8) * bVar8 |
                                                                     (bVar76 >= bVar8) * bVar76) ==
                                                              bVar76),CONCAT13(-((byte)((bVar75 < 
                                                  bVar7) * bVar7 | (bVar75 >= bVar7) * bVar75) ==
                                                  bVar75),CONCAT12(-((byte)((bVar74 < bVar6) * bVar6
                                                                           | (bVar74 >= bVar6) *
                                                                             bVar74) == bVar74),
                                                                   CONCAT11(-((byte)((bVar73 < bVar5
                                                                                     ) * bVar5 |
                                                                                    (bVar73 >= bVar5
                                                                                    ) * bVar73) ==
                                                                             bVar73),-((byte)((
                                                  bVar72 < bVar4) * bVar4 |
                                                  (bVar72 >= bVar4) * bVar72) == bVar72)))))))) &
               uVar68 | uVar3;
          uVar63 = uVar63 + 8;
          if (uVar62 == uVar63) goto LAB_005e5efa;
        } while( true );
      }
      uVar62 = uVar64 & 0xffffffffffffffe0;
      uVar63 = 0;
      do {
        pbVar1 = (byte *)(lVar69 + uVar63);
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
        pbVar2 = (byte *)(lVar69 + 0x10 + uVar63);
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
        bVar80 = *pbVar1 + auVar59[0];
        bVar81 = bVar28 + auVar59[1];
        bVar82 = bVar29 + auVar59[2];
        bVar83 = bVar30 + auVar59[3];
        bVar84 = bVar31 + auVar59[4];
        bVar85 = bVar32 + auVar59[5];
        bVar86 = bVar33 + auVar59[6];
        bVar87 = bVar34 + auVar59[7];
        bVar88 = bVar35 + auVar59[8];
        bVar89 = bVar36 + auVar59[9];
        bVar90 = bVar37 + auVar59[10];
        bVar91 = bVar38 + auVar59[0xb];
        bVar92 = bVar39 + auVar59[0xc];
        bVar93 = bVar40 + auVar59[0xd];
        bVar94 = bVar41 + auVar59[0xe];
        bVar95 = bVar42 + auVar59[0xf];
        bVar96 = bVar43 + auVar59[0];
        bVar97 = bVar44 + auVar59[1];
        bVar98 = bVar45 + auVar59[2];
        bVar99 = bVar46 + auVar59[3];
        bVar100 = bVar47 + auVar59[4];
        bVar101 = bVar48 + auVar59[5];
        bVar102 = bVar49 + auVar59[6];
        bVar103 = bVar50 + auVar59[7];
        bVar104 = bVar51 + auVar59[8];
        bVar105 = bVar52 + auVar59[9];
        bVar106 = bVar53 + auVar59[10];
        bVar107 = bVar54 + auVar59[0xb];
        bVar108 = bVar55 + auVar59[0xc];
        bVar109 = bVar56 + auVar59[0xd];
        bVar110 = bVar57 + auVar59[0xe];
        bVar111 = bVar58 + auVar59[0xf];
        bVar12 = auVar112[0];
        bVar13 = auVar112[1];
        bVar14 = auVar112[2];
        bVar15 = auVar112[3];
        bVar16 = auVar112[4];
        bVar17 = auVar112[5];
        bVar18 = auVar112[6];
        bVar19 = auVar112[7];
        bVar20 = auVar112[8];
        bVar21 = auVar112[9];
        bVar22 = auVar112[10];
        bVar23 = auVar112[0xb];
        bVar24 = auVar112[0xc];
        bVar25 = auVar112[0xd];
        bVar26 = auVar112[0xe];
        bVar27 = auVar112[0xf];
        pbVar2 = (byte *)(lVar69 + uVar63);
        *pbVar2 = -((byte)((bVar12 < bVar80) * bVar12 | (bVar12 >= bVar80) * bVar80) == bVar80) &
                  bVar4 | *pbVar1;
        pbVar2[1] = -((byte)((bVar13 < bVar81) * bVar13 | (bVar13 >= bVar81) * bVar81) == bVar81) &
                    bVar5 | bVar28;
        pbVar2[2] = -((byte)((bVar14 < bVar82) * bVar14 | (bVar14 >= bVar82) * bVar82) == bVar82) &
                    bVar6 | bVar29;
        pbVar2[3] = -((byte)((bVar15 < bVar83) * bVar15 | (bVar15 >= bVar83) * bVar83) == bVar83) &
                    bVar7 | bVar30;
        pbVar2[4] = -((byte)((bVar16 < bVar84) * bVar16 | (bVar16 >= bVar84) * bVar84) == bVar84) &
                    bVar8 | bVar31;
        pbVar2[5] = -((byte)((bVar17 < bVar85) * bVar17 | (bVar17 >= bVar85) * bVar85) == bVar85) &
                    bVar9 | bVar32;
        pbVar2[6] = -((byte)((bVar18 < bVar86) * bVar18 | (bVar18 >= bVar86) * bVar86) == bVar86) &
                    bVar10 | bVar33;
        pbVar2[7] = -((byte)((bVar19 < bVar87) * bVar19 | (bVar19 >= bVar87) * bVar87) == bVar87) &
                    bVar11 | bVar34;
        pbVar2[8] = -((byte)((bVar20 < bVar88) * bVar20 | (bVar20 >= bVar88) * bVar88) == bVar88) &
                    bVar72 | bVar35;
        pbVar2[9] = -((byte)((bVar21 < bVar89) * bVar21 | (bVar21 >= bVar89) * bVar89) == bVar89) &
                    bVar73 | bVar36;
        pbVar2[10] = -((byte)((bVar22 < bVar90) * bVar22 | (bVar22 >= bVar90) * bVar90) == bVar90) &
                     bVar74 | bVar37;
        pbVar2[0xb] = -((byte)((bVar23 < bVar91) * bVar23 | (bVar23 >= bVar91) * bVar91) == bVar91)
                      & bVar75 | bVar38;
        pbVar2[0xc] = -((byte)((bVar24 < bVar92) * bVar24 | (bVar24 >= bVar92) * bVar92) == bVar92)
                      & bVar76 | bVar39;
        pbVar2[0xd] = -((byte)((bVar25 < bVar93) * bVar25 | (bVar25 >= bVar93) * bVar93) == bVar93)
                      & bVar77 | bVar40;
        pbVar2[0xe] = -((byte)((bVar26 < bVar94) * bVar26 | (bVar26 >= bVar94) * bVar94) == bVar94)
                      & bVar78 | bVar41;
        pbVar2[0xf] = -((byte)((bVar27 < bVar95) * bVar27 | (bVar27 >= bVar95) * bVar95) == bVar95)
                      & bVar79 | bVar42;
        pbVar1 = (byte *)(lVar69 + 0x10 + uVar63);
        *pbVar1 = -((byte)((bVar12 < bVar96) * bVar12 | (bVar12 >= bVar96) * bVar96) == bVar96) &
                  bVar4 | bVar43;
        pbVar1[1] = -((byte)((bVar13 < bVar97) * bVar13 | (bVar13 >= bVar97) * bVar97) == bVar97) &
                    bVar5 | bVar44;
        pbVar1[2] = -((byte)((bVar14 < bVar98) * bVar14 | (bVar14 >= bVar98) * bVar98) == bVar98) &
                    bVar6 | bVar45;
        pbVar1[3] = -((byte)((bVar15 < bVar99) * bVar15 | (bVar15 >= bVar99) * bVar99) == bVar99) &
                    bVar7 | bVar46;
        pbVar1[4] = -((byte)((bVar16 < bVar100) * bVar16 | (bVar16 >= bVar100) * bVar100) == bVar100
                     ) & bVar8 | bVar47;
        pbVar1[5] = -((byte)((bVar17 < bVar101) * bVar17 | (bVar17 >= bVar101) * bVar101) == bVar101
                     ) & bVar9 | bVar48;
        pbVar1[6] = -((byte)((bVar18 < bVar102) * bVar18 | (bVar18 >= bVar102) * bVar102) == bVar102
                     ) & bVar10 | bVar49;
        pbVar1[7] = -((byte)((bVar19 < bVar103) * bVar19 | (bVar19 >= bVar103) * bVar103) == bVar103
                     ) & bVar11 | bVar50;
        pbVar1[8] = -((byte)((bVar20 < bVar104) * bVar20 | (bVar20 >= bVar104) * bVar104) == bVar104
                     ) & bVar72 | bVar51;
        pbVar1[9] = -((byte)((bVar21 < bVar105) * bVar21 | (bVar21 >= bVar105) * bVar105) == bVar105
                     ) & bVar73 | bVar52;
        pbVar1[10] = -((byte)((bVar22 < bVar106) * bVar22 | (bVar22 >= bVar106) * bVar106) ==
                      bVar106) & bVar74 | bVar53;
        pbVar1[0xb] = -((byte)((bVar23 < bVar107) * bVar23 | (bVar23 >= bVar107) * bVar107) ==
                       bVar107) & bVar75 | bVar54;
        pbVar1[0xc] = -((byte)((bVar24 < bVar108) * bVar24 | (bVar24 >= bVar108) * bVar108) ==
                       bVar108) & bVar76 | bVar55;
        pbVar1[0xd] = -((byte)((bVar25 < bVar109) * bVar25 | (bVar25 >= bVar109) * bVar109) ==
                       bVar109) & bVar77 | bVar56;
        pbVar1[0xe] = -((byte)((bVar26 < bVar110) * bVar26 | (bVar26 >= bVar110) * bVar110) ==
                       bVar110) & bVar78 | bVar57;
        pbVar1[0xf] = -((byte)((bVar27 < bVar111) * bVar27 | (bVar27 >= bVar111) * bVar111) ==
                       bVar111) & bVar79 | bVar58;
        uVar63 = uVar63 + 0x20;
      } while (uVar62 != uVar63);
      if (uVar64 == uVar62) goto LAB_005e5eff;
      uVar63 = uVar62;
      if ((uVar64 & 0x18) != 0) goto LAB_005e5e7a;
    }
    do {
      *(byte *)(lVar69 + uVar62) =
           ((byte)(*(byte *)(lVar69 + uVar62) + 0xbf) < 0x1a) << 5 | *(byte *)(lVar69 + uVar62);
      uVar62 = uVar62 + 1;
LAB_005e5efa:
    } while (uVar64 != uVar62);
  }
LAB_005e5eff:
  local_88 = uVar64;
  local_80 = lVar69;
  local_78 = uVar64;
                    /* try { // try from 005e5f17 to 005e5f78 has its CatchHandler @ 005e62b2 */
  cVar61 = FUN_00562ad0(lVar69,uVar64);
  if (cVar61 == '\0') {
    puStack_e0 = (ulong *)&LAB_0062ad60;
    local_e8 = &local_70;
    local_d8 = &local_88;
    local_d0 = (ulong *)&LAB_0064aec0;
                    /* try { // try from 005e61af to 005e6231 has its CatchHandler @ 005e62b2 */
    FUN_00651c70(&local_60,&DAT_00169492,&local_e8);
    *(undefined8 *)(param_1 + 6) = local_50;
    *(undefined8 *)(param_1 + 2) = local_60;
    *(undefined8 *)(param_1 + 4) = uStack_58;
    param_1[0] = 1;
    param_1[1] = 0;
    if (local_88 == 0) {
      return;
    }
    (*(code *)PTR_free_00713af8)(local_80);
    return;
  }
  local_d8 = puVar60;
  local_c8 = puVar60;
  local_c0 = (ulong *)0x0;
  local_b8 = puVar60;
  local_b0 = 0x3b0000003b;
  local_a8 = CONCAT11(local_a8._1_1_,1);
  local_a0 = 1;
  local_e8 = (ulong *)0x0;
  puStack_e0 = (ulong *)0x0;
  local_d0 = puVar71;
  FUN_006367b0(&local_108,&local_d0);
  lVar70 = (long)local_90 - (long)local_98;
  puVar67 = (undefined1 *)((long)local_98 + (long)puVar71);
  if ((char)local_108 == '\0') {
LAB_005e6223:
    if (lVar70 < 0) {
      uVar68 = 0;
LAB_005e622a:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar68,lVar70);
    }
    lVar66 = 1;
    if (local_90 != local_98) {
      lVar66 = (*(code *)PTR_malloc_00713ae0)(lVar70);
      if (lVar66 == 0) {
        uVar68 = 1;
        goto LAB_005e622a;
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar66,puVar67,lVar70);
    }
    *(long *)(param_1 + 2) = lVar70;
    *(long *)(param_1 + 4) = lVar66;
    *(long *)(param_1 + 6) = lVar70;
    param_1[0] = 0;
    param_1[1] = 0;
  }
  else {
    puStack_e0 = local_f8;
    do {
      puVar60 = local_d0;
      if (local_a0._1_1_ != '\0') goto LAB_005e6223;
                    /* try { // try from 005e5fb0 to 005e5fbc has its CatchHandler @ 005e62ad */
      FUN_006367b0(&local_108,&local_d0);
      if ((int)local_108 == 1) {
        lVar66 = (long)puStack_100 - (long)puStack_e0;
        puVar65 = (undefined1 *)((long)puStack_e0 + (long)puVar60);
        puStack_e0 = local_f8;
        auVar112 = FUN_00212ad0(puVar65,lVar66);
      }
      else {
        if (local_a0._1_1_ != '\0') goto LAB_005e6223;
        local_a0 = CONCAT11(1,(byte)local_a0);
        if ((local_d8 != puStack_e0 | (byte)local_a0) != 1) goto LAB_005e6223;
        auVar112 = FUN_00212ad0();
      }
      pbVar1 = auVar112._0_8_;
    } while ((((auVar112._8_8_ != 6) ||
              ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) != 0x62)) ||
             ((byte)(((byte)(pbVar1[1] + 0xbf) < 0x1a) << 5 | pbVar1[1]) != 0x61)) ||
            ((((byte)(((byte)(pbVar1[2] + 0xbf) < 0x1a) << 5 | pbVar1[2]) != 0x73 ||
              ((byte)(((byte)(pbVar1[3] + 0xbf) < 0x1a) << 5 | pbVar1[3]) != 0x65)) ||
             (((byte)(((byte)(pbVar1[4] + 0xbf) < 0x1a) << 5 | pbVar1[4]) != 0x36 ||
              ((byte)(((byte)(pbVar1[5] + 0xbf) < 0x1a) << 5 | pbVar1[5]) != 0x34))))));
                    /* try { // try from 005e60d1 to 005e60de has its CatchHandler @ 005e62b2 */
    FUN_00563580(param_1,puVar67,lVar70);
    if (*param_1 == 1) {
      local_f8 = *(ulong **)(param_1 + 6);
      local_108 = *(ulong **)(param_1 + 2);
      puStack_100 = *(ulong **)(param_1 + 4);
      local_e8 = &local_70;
      puStack_e0 = (ulong *)&LAB_0062ad60;
      local_d0 = (ulong *)&LAB_0064aec0;
                    /* try { // try from 005e6128 to 005e6140 has its CatchHandler @ 005e6296 */
      local_d8 = (ulong *)&local_108;
      FUN_00651c70(&local_48,&DAT_00161ab8,&local_e8);
      if (local_108 != (ulong *)0x0) {
        (*(code *)PTR_free_00713af8)(puStack_100);
      }
      *(undefined8 *)(param_1 + 6) = local_38;
      *(undefined8 *)(param_1 + 2) = local_48;
      *(undefined8 *)(param_1 + 4) = uStack_40;
      param_1[0] = 1;
      param_1[1] = 0;
    }
  }
  if (uVar64 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar69);
  return;
}

