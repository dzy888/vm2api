// FUN_005f7340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f7340(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  byte *pbVar1;
  ulong uVar2;
  byte bVar3;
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
  int iVar57;
  undefined2 uVar58;
  undefined8 uVar59;
  long lVar60;
  undefined1 auVar61 [16];
  char cVar62;
  byte *pbVar63;
  uint *puVar64;
  ulong uVar65;
  long lVar66;
  ulong uVar67;
  byte bVar68;
  ulong uVar69;
  undefined *puVar70;
  byte *pbVar71;
  uint uVar72;
  long lVar73;
  uint uVar74;
  long lVar75;
  byte *pbVar76;
  byte *pbVar77;
  long lVar78;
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
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  undefined1 auVar119 [16];
  long local_158;
  uint *local_150;
  undefined2 local_142;
  long local_140;
  undefined4 local_134;
  byte *local_130;
  byte local_128;
  undefined1 uStack_127;
  undefined2 uStack_126;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  long local_118;
  undefined8 local_110;
  long local_100;
  char local_f8;
  ushort uStack_f7;
  undefined1 uStack_f5;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  byte *local_e0;
  undefined2 *local_d8;
  undefined1 *puStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  long lStack_a0;
  long local_90;
  uint local_88;
  undefined4 local_84;
  long local_80;
  byte *pbStack_78;
  long local_70;
  byte *local_68;
  byte *local_60;
  char *local_58;
  undefined1 *local_50;
  long local_48;
  long lStack_40;
  long local_38;
  
  auVar119 = FUN_00212ad0(param_2,param_3);
  lVar66 = auVar119._8_8_;
  pbVar71 = auVar119._0_8_;
  if (0xffffffffffffefff < lVar66 - 0x1001U) {
    if (lVar66 == 5) {
      if (((((byte)(((byte)(*pbVar71 + 0xbf) < 0x1a) << 5 | *pbVar71) != 0x6c) ||
           ((byte)(((byte)(pbVar71[1] + 0xbf) < 0x1a) << 5 | pbVar71[1]) != 0x6f)) ||
          ((byte)(((byte)(pbVar71[2] + 0xbf) < 0x1a) << 5 | pbVar71[2]) != 99)) ||
         (((byte)(((byte)(pbVar71[3] + 0xbf) < 0x1a) << 5 | pbVar71[3]) != 0x61 ||
          ((byte)(((byte)(pbVar71[4] + 0xbf) < 0x1a) << 5 | pbVar71[4]) != 0x6c)))) {
        FUN_0065bc80(&local_f8,pbVar71,5,&DAT_00175c01);
        FUN_0064cee0(&local_128,&local_f8);
        if (CONCAT22(uStack_126,CONCAT11(uStack_127,local_128)) != 1) goto LAB_005f75dd;
        uVar67 = CONCAT44(uStack_11c,local_120);
        pbVar63 = (byte *)(5 - local_118);
        lVar75 = local_118;
        goto joined_r0x005f75cd;
      }
    }
    else if ((((lVar66 != 6) || ((byte)(((byte)(*pbVar71 + 0xbf) < 0x1a) << 5 | *pbVar71) != 100))
             || (((byte)(((byte)(pbVar71[1] + 0xbf) < 0x1a) << 5 | pbVar71[1]) != 0x69 ||
                 ((((byte)(((byte)(pbVar71[2] + 0xbf) < 0x1a) << 5 | pbVar71[2]) != 0x72 ||
                   ((byte)(((byte)(pbVar71[3] + 0xbf) < 0x1a) << 5 | pbVar71[3]) != 0x65)) ||
                  ((byte)(((byte)(pbVar71[4] + 0xbf) < 0x1a) << 5 | pbVar71[4]) != 99)))))) ||
            ((byte)(((byte)(pbVar71[5] + 0xbf) < 0x1a) << 5 | pbVar71[5]) != 0x74)) {
      FUN_0065bc80(&local_f8,pbVar71,lVar66);
      FUN_0064cee0(&local_128,&local_f8);
      if (CONCAT22(uStack_126,CONCAT11(uStack_127,local_128)) != 1) {
LAB_005f75dd:
        param_1[1] = 0;
        param_1[3] = 0;
        param_1[5] = -1;
        param_1[6] = (long)&DAT_00175ae7;
        param_1[7] = 0x11;
        param_1[8] = -1;
        param_1[9] = (long)&DAT_00175c04;
        param_1[10] = 0x3f;
        goto LAB_005f7623;
      }
      uVar67 = CONCAT44(uStack_11c,local_120);
      pbVar63 = (byte *)(lVar66 - local_118);
      lVar75 = local_118;
joined_r0x005f75cd:
      if (uVar67 == 0) {
        puVar64 = (uint *)0x1;
        goto LAB_005f77cc;
      }
      local_118 = lVar75;
      local_84 = param_4;
      puVar64 = (uint *)(*(code *)PTR_malloc_00713ae0)(uVar67);
      if (puVar64 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar67);
      }
      (*(code *)PTR_memcpy_00713ae8)(puVar64,pbVar71,uVar67);
      bVar86 = UNK_001559ef;
      bVar85 = UNK_001559ee;
      bVar84 = UNK_001559ed;
      bVar83 = UNK_001559ec;
      bVar82 = UNK_001559eb;
      bVar81 = UNK_001559ea;
      bVar80 = UNK_001559e9;
      bVar79 = UNK_001559e8;
      bVar9 = UNK_001559e7;
      bVar8 = UNK_001559e6;
      bVar7 = UNK_001559e5;
      bVar6 = UNK_001559e4;
      bVar5 = UNK_001559e3;
      bVar4 = UNK_001559e2;
      bVar3 = UNK_001559e1;
      bVar68 = DAT_001559e0;
      auVar61 = _DAT_00154db0;
      auVar119 = _DAT_00153aa0;
      if (uVar67 < 8) {
        uVar65 = 0;
LAB_005f7750:
        do {
          *(byte *)((long)puVar64 + uVar65) =
               ((byte)(*(byte *)((long)puVar64 + uVar65) + 0xbf) < 0x1a) << 5 |
               *(byte *)((long)puVar64 + uVar65);
          uVar65 = uVar65 + 1;
LAB_005f776a:
        } while (uVar67 != uVar65);
      }
      else {
        if (uVar67 < 0x20) {
          uVar69 = 0;
LAB_005f76e8:
          uVar59 = s__001556f0._0_8_;
          auVar61 = _DAT_001550a0;
          auVar119 = _DAT_00154f10;
          uVar65 = uVar67 & 0xfffffffffffffff8;
          do {
            uVar2 = *(ulong *)((long)puVar64 + uVar69);
            bVar79 = (char)uVar2 + auVar61[0];
            bVar80 = (char)(uVar2 >> 8) + auVar61[1];
            bVar81 = (char)(uVar2 >> 0x10) + auVar61[2];
            bVar82 = (char)(uVar2 >> 0x18) + auVar61[3];
            bVar83 = (char)(uVar2 >> 0x20) + auVar61[4];
            bVar84 = (char)(uVar2 >> 0x28) + auVar61[5];
            bVar85 = (char)(uVar2 >> 0x30) + auVar61[6];
            bVar86 = (char)(uVar2 >> 0x38) + auVar61[7];
            bVar68 = auVar119[0];
            bVar3 = auVar119[1];
            bVar4 = auVar119[2];
            bVar5 = auVar119[3];
            bVar6 = auVar119[4];
            bVar7 = auVar119[5];
            bVar8 = auVar119[6];
            bVar9 = auVar119[7];
            *(ulong *)((long)puVar64 + uVar69) =
                 ~CONCAT17(-((byte)((bVar86 < bVar9) * bVar9 | (bVar86 >= bVar9) * bVar86) == bVar86
                            ),CONCAT16(-((byte)((bVar85 < bVar8) * bVar8 |
                                               (bVar85 >= bVar8) * bVar85) == bVar85),
                                       CONCAT15(-((byte)((bVar84 < bVar7) * bVar7 |
                                                        (bVar84 >= bVar7) * bVar84) == bVar84),
                                                CONCAT14(-((byte)((bVar83 < bVar6) * bVar6 |
                                                                 (bVar83 >= bVar6) * bVar83) ==
                                                          bVar83),CONCAT13(-((byte)((bVar82 < bVar5)
                                                                                    * bVar5 |
                                                                                   (bVar82 >= bVar5)
                                                                                   * bVar82) ==
                                                                            bVar82),CONCAT12(-((byte
                                                  )((bVar81 < bVar4) * bVar4 |
                                                   (bVar81 >= bVar4) * bVar81) == bVar81),
                                                  CONCAT11(-((byte)((bVar80 < bVar3) * bVar3 |
                                                                   (bVar80 >= bVar3) * bVar80) ==
                                                            bVar80),-((byte)((bVar79 < bVar68) *
                                                                             bVar68 | (bVar79 >=
                                                                                      bVar68) * 
                                                  bVar79) == bVar79)))))))) & uVar59 | uVar2;
            uVar69 = uVar69 + 8;
            if (uVar65 == uVar69) goto LAB_005f776a;
          } while( true );
        }
        uVar65 = uVar67 & 0xffffffffffffffe0;
        uVar69 = 0;
        do {
          pbVar76 = (byte *)((long)puVar64 + uVar69);
          bVar26 = pbVar76[1];
          bVar27 = pbVar76[2];
          bVar28 = pbVar76[3];
          bVar29 = pbVar76[4];
          bVar30 = pbVar76[5];
          bVar31 = pbVar76[6];
          bVar32 = pbVar76[7];
          bVar33 = pbVar76[8];
          bVar34 = pbVar76[9];
          bVar35 = pbVar76[10];
          bVar36 = pbVar76[0xb];
          bVar37 = pbVar76[0xc];
          bVar38 = pbVar76[0xd];
          bVar39 = pbVar76[0xe];
          bVar40 = pbVar76[0xf];
          pbVar77 = (byte *)((long)puVar64 + uVar69 + 0x10);
          bVar41 = *pbVar77;
          bVar42 = pbVar77[1];
          bVar43 = pbVar77[2];
          bVar44 = pbVar77[3];
          bVar45 = pbVar77[4];
          bVar46 = pbVar77[5];
          bVar47 = pbVar77[6];
          bVar48 = pbVar77[7];
          bVar49 = pbVar77[8];
          bVar50 = pbVar77[9];
          bVar51 = pbVar77[10];
          bVar52 = pbVar77[0xb];
          bVar53 = pbVar77[0xc];
          bVar54 = pbVar77[0xd];
          bVar55 = pbVar77[0xe];
          bVar56 = pbVar77[0xf];
          bVar87 = *pbVar76 + auVar61[0];
          bVar88 = bVar26 + auVar61[1];
          bVar89 = bVar27 + auVar61[2];
          bVar90 = bVar28 + auVar61[3];
          bVar91 = bVar29 + auVar61[4];
          bVar92 = bVar30 + auVar61[5];
          bVar93 = bVar31 + auVar61[6];
          bVar94 = bVar32 + auVar61[7];
          bVar95 = bVar33 + auVar61[8];
          bVar96 = bVar34 + auVar61[9];
          bVar97 = bVar35 + auVar61[10];
          bVar98 = bVar36 + auVar61[0xb];
          bVar99 = bVar37 + auVar61[0xc];
          bVar100 = bVar38 + auVar61[0xd];
          bVar101 = bVar39 + auVar61[0xe];
          bVar102 = bVar40 + auVar61[0xf];
          bVar103 = bVar41 + auVar61[0];
          bVar104 = bVar42 + auVar61[1];
          bVar105 = bVar43 + auVar61[2];
          bVar106 = bVar44 + auVar61[3];
          bVar107 = bVar45 + auVar61[4];
          bVar108 = bVar46 + auVar61[5];
          bVar109 = bVar47 + auVar61[6];
          bVar110 = bVar48 + auVar61[7];
          bVar111 = bVar49 + auVar61[8];
          bVar112 = bVar50 + auVar61[9];
          bVar113 = bVar51 + auVar61[10];
          bVar114 = bVar52 + auVar61[0xb];
          bVar115 = bVar53 + auVar61[0xc];
          bVar116 = bVar54 + auVar61[0xd];
          bVar117 = bVar55 + auVar61[0xe];
          bVar118 = bVar56 + auVar61[0xf];
          bVar10 = auVar119[0];
          bVar11 = auVar119[1];
          bVar12 = auVar119[2];
          bVar13 = auVar119[3];
          bVar14 = auVar119[4];
          bVar15 = auVar119[5];
          bVar16 = auVar119[6];
          bVar17 = auVar119[7];
          bVar18 = auVar119[8];
          bVar19 = auVar119[9];
          bVar20 = auVar119[10];
          bVar21 = auVar119[0xb];
          bVar22 = auVar119[0xc];
          bVar23 = auVar119[0xd];
          bVar24 = auVar119[0xe];
          bVar25 = auVar119[0xf];
          pbVar77 = (byte *)((long)puVar64 + uVar69);
          *pbVar77 = -((byte)((bVar10 < bVar87) * bVar10 | (bVar10 >= bVar87) * bVar87) == bVar87) &
                     bVar68 | *pbVar76;
          pbVar77[1] = -((byte)((bVar11 < bVar88) * bVar11 | (bVar11 >= bVar88) * bVar88) == bVar88)
                       & bVar3 | bVar26;
          pbVar77[2] = -((byte)((bVar12 < bVar89) * bVar12 | (bVar12 >= bVar89) * bVar89) == bVar89)
                       & bVar4 | bVar27;
          pbVar77[3] = -((byte)((bVar13 < bVar90) * bVar13 | (bVar13 >= bVar90) * bVar90) == bVar90)
                       & bVar5 | bVar28;
          pbVar77[4] = -((byte)((bVar14 < bVar91) * bVar14 | (bVar14 >= bVar91) * bVar91) == bVar91)
                       & bVar6 | bVar29;
          pbVar77[5] = -((byte)((bVar15 < bVar92) * bVar15 | (bVar15 >= bVar92) * bVar92) == bVar92)
                       & bVar7 | bVar30;
          pbVar77[6] = -((byte)((bVar16 < bVar93) * bVar16 | (bVar16 >= bVar93) * bVar93) == bVar93)
                       & bVar8 | bVar31;
          pbVar77[7] = -((byte)((bVar17 < bVar94) * bVar17 | (bVar17 >= bVar94) * bVar94) == bVar94)
                       & bVar9 | bVar32;
          pbVar77[8] = -((byte)((bVar18 < bVar95) * bVar18 | (bVar18 >= bVar95) * bVar95) == bVar95)
                       & bVar79 | bVar33;
          pbVar77[9] = -((byte)((bVar19 < bVar96) * bVar19 | (bVar19 >= bVar96) * bVar96) == bVar96)
                       & bVar80 | bVar34;
          pbVar77[10] = -((byte)((bVar20 < bVar97) * bVar20 | (bVar20 >= bVar97) * bVar97) == bVar97
                         ) & bVar81 | bVar35;
          pbVar77[0xb] = -((byte)((bVar21 < bVar98) * bVar21 | (bVar21 >= bVar98) * bVar98) ==
                          bVar98) & bVar82 | bVar36;
          pbVar77[0xc] = -((byte)((bVar22 < bVar99) * bVar22 | (bVar22 >= bVar99) * bVar99) ==
                          bVar99) & bVar83 | bVar37;
          pbVar77[0xd] = -((byte)((bVar23 < bVar100) * bVar23 | (bVar23 >= bVar100) * bVar100) ==
                          bVar100) & bVar84 | bVar38;
          pbVar77[0xe] = -((byte)((bVar24 < bVar101) * bVar24 | (bVar24 >= bVar101) * bVar101) ==
                          bVar101) & bVar85 | bVar39;
          pbVar77[0xf] = -((byte)((bVar25 < bVar102) * bVar25 | (bVar25 >= bVar102) * bVar102) ==
                          bVar102) & bVar86 | bVar40;
          pbVar77 = (byte *)((long)puVar64 + uVar69 + 0x10);
          *pbVar77 = -((byte)((bVar10 < bVar103) * bVar10 | (bVar10 >= bVar103) * bVar103) ==
                      bVar103) & bVar68 | bVar41;
          pbVar77[1] = -((byte)((bVar11 < bVar104) * bVar11 | (bVar11 >= bVar104) * bVar104) ==
                        bVar104) & bVar3 | bVar42;
          pbVar77[2] = -((byte)((bVar12 < bVar105) * bVar12 | (bVar12 >= bVar105) * bVar105) ==
                        bVar105) & bVar4 | bVar43;
          pbVar77[3] = -((byte)((bVar13 < bVar106) * bVar13 | (bVar13 >= bVar106) * bVar106) ==
                        bVar106) & bVar5 | bVar44;
          pbVar77[4] = -((byte)((bVar14 < bVar107) * bVar14 | (bVar14 >= bVar107) * bVar107) ==
                        bVar107) & bVar6 | bVar45;
          pbVar77[5] = -((byte)((bVar15 < bVar108) * bVar15 | (bVar15 >= bVar108) * bVar108) ==
                        bVar108) & bVar7 | bVar46;
          pbVar77[6] = -((byte)((bVar16 < bVar109) * bVar16 | (bVar16 >= bVar109) * bVar109) ==
                        bVar109) & bVar8 | bVar47;
          pbVar77[7] = -((byte)((bVar17 < bVar110) * bVar17 | (bVar17 >= bVar110) * bVar110) ==
                        bVar110) & bVar9 | bVar48;
          pbVar77[8] = -((byte)((bVar18 < bVar111) * bVar18 | (bVar18 >= bVar111) * bVar111) ==
                        bVar111) & bVar79 | bVar49;
          pbVar77[9] = -((byte)((bVar19 < bVar112) * bVar19 | (bVar19 >= bVar112) * bVar112) ==
                        bVar112) & bVar80 | bVar50;
          pbVar77[10] = -((byte)((bVar20 < bVar113) * bVar20 | (bVar20 >= bVar113) * bVar113) ==
                         bVar113) & bVar81 | bVar51;
          pbVar77[0xb] = -((byte)((bVar21 < bVar114) * bVar21 | (bVar21 >= bVar114) * bVar114) ==
                          bVar114) & bVar82 | bVar52;
          pbVar77[0xc] = -((byte)((bVar22 < bVar115) * bVar22 | (bVar22 >= bVar115) * bVar115) ==
                          bVar115) & bVar83 | bVar53;
          pbVar77[0xd] = -((byte)((bVar23 < bVar116) * bVar23 | (bVar23 >= bVar116) * bVar116) ==
                          bVar116) & bVar84 | bVar54;
          pbVar77[0xe] = -((byte)((bVar24 < bVar117) * bVar24 | (bVar24 >= bVar117) * bVar117) ==
                          bVar117) & bVar85 | bVar55;
          pbVar77[0xf] = -((byte)((bVar25 < bVar118) * bVar25 | (bVar25 >= bVar118) * bVar118) ==
                          bVar118) & bVar86 | bVar56;
          uVar69 = uVar69 + 0x20;
        } while (uVar65 != uVar69);
        if (uVar67 != uVar65) {
          uVar69 = uVar65;
          if ((uVar67 & 0x18) != 0) goto LAB_005f76e8;
          goto LAB_005f7750;
        }
      }
      if (uVar67 == 4) {
        if (*puVar64 != 0x70747468) goto LAB_005f77cc;
        local_134 = (undefined4)CONCAT71((int7)(uVar65 >> 8),2);
      }
      else if (uVar67 == 6) {
        if ((short)puVar64[1] != 0x3573 || (*puVar64 ^ 0x6b636f73) != 0) goto LAB_005f77cc;
        local_134 = (undefined4)CONCAT71((uint7)(uint3)((*puVar64 ^ 0x6b636f73) >> 8),1);
      }
      else {
        if ((uVar67 != 7) || (*(int *)((long)puVar64 + 3) != 0x6835736b || *puVar64 != 0x6b636f73))
        {
LAB_005f77cc:
          param_1[1] = 0;
          param_1[3] = 0;
          param_1[5] = -1;
          param_1[6] = (long)&DAT_00175ae7;
          param_1[7] = 0x11;
          param_1[8] = -1;
          param_1[9] = (long)&DAT_00175c43;
          param_1[10] = 0x31;
          param_1[0xb] = 0;
          *(undefined4 *)(param_1 + 0xc) = 0x2020190;
          *(undefined1 *)((long)param_1 + 100) = 6;
          *param_1 = -1;
          if (uVar67 == 0) {
            return;
          }
LAB_005f7838:
          (*(code *)PTR_free_00713af8)(puVar64);
          return;
        }
        local_134 = 0;
      }
      (*(code *)PTR_free_00713af8)(puVar64);
      if ((pbVar63 != (byte *)0x0) &&
         ((pbVar77 = pbVar71 + lVar75, (pbVar77 + -1)[(long)pbVar63] != 0x2f ||
          (pbVar63 = pbVar63 + -1, pbVar63 != (byte *)0x0)))) {
        pbVar76 = pbVar77;
        do {
          if (pbVar76 == pbVar63 + (long)pbVar77) {
            pbVar76 = pbVar77;
            local_60 = pbVar71;
            FUN_00212a50(&local_f8,pbVar77,pbVar63,0x40);
            pbVar71 = local_e0;
            lVar75 = CONCAT44(uStack_f4,CONCAT13(uStack_f5,CONCAT21(uStack_f7,local_f8)));
            if (lVar75 == 0) {
              lVar75 = -1;
              local_158 = -1;
            }
            else {
              uVar59 = CONCAT44(uStack_ec,local_f0);
              pbVar77 = (byte *)CONCAT71(uStack_e7,uStack_e8);
              FUN_002125a0(&local_128,lVar75,uVar59);
              lVar78 = local_118;
              lVar73 = CONCAT44(uStack_124,CONCAT22(uStack_126,CONCAT11(uStack_127,local_128)));
              if (lVar73 == 0) {
                FUN_005f6960(&local_f8,lVar75,uVar59);
                lVar75 = CONCAT44(uStack_f4,CONCAT13(uStack_f5,CONCAT21(uStack_f7,local_f8)));
                local_158 = CONCAT44(uStack_ec,local_f0);
                local_150 = (uint *)CONCAT71(uStack_e7,uStack_e8);
                if (lVar75 != 2) goto LAB_005f7cfc;
                local_130 = local_e0;
                lVar73 = 1;
                lVar75 = 0;
                pbVar76 = (byte *)0x0;
              }
              else {
                FUN_005f6960(&local_f8,lVar73,CONCAT44(uStack_11c,local_120));
                lVar75 = CONCAT44(uStack_f4,CONCAT13(uStack_f5,CONCAT21(uStack_f7,local_f8)));
                local_158 = CONCAT44(uStack_ec,local_f0);
                local_150 = (uint *)CONCAT71(uStack_e7,uStack_e8);
                if (lVar75 != 2) {
LAB_005f7cfc:
                  param_1[0xb] = local_a8;
                  param_1[0xc] = lStack_a0;
                  param_1[9] = local_b8;
                  param_1[10] = lStack_b0;
                  param_1[7] = local_c8;
                  param_1[8] = lStack_c0;
                  param_1[5] = (long)local_d8;
                  param_1[6] = (long)puStack_d0;
                  param_1[1] = lVar75;
                  param_1[2] = local_158;
                  param_1[3] = (long)local_150;
                  param_1[4] = (long)local_e0;
                  goto LAB_005f7636;
                }
                    /* try { // try from 005f7a1a to 005f7a33 has its CatchHandler @ 005f861b */
                local_130 = local_e0;
                FUN_005f6960(&local_f8,lVar78,local_110);
                lVar78 = CONCAT44(uStack_f4,CONCAT13(uStack_f5,CONCAT21(uStack_f7,local_f8)));
                lVar75 = CONCAT44(uStack_ec,local_f0);
                lVar73 = CONCAT71(uStack_e7,uStack_e8);
                pbVar76 = local_e0;
                if (lVar78 != 2) {
                  param_1[0xb] = local_a8;
                  param_1[0xc] = lStack_a0;
                  param_1[9] = local_b8;
                  param_1[10] = lStack_b0;
                  param_1[7] = local_c8;
                  param_1[8] = lStack_c0;
                  param_1[5] = (long)local_d8;
                  param_1[6] = (long)puStack_d0;
                  param_1[1] = lVar78;
                  param_1[2] = lVar75;
                  param_1[3] = lVar73;
                  param_1[4] = (long)local_e0;
                  *param_1 = -1;
                  if (local_158 == 0) {
                    return;
                  }
                  (*(code *)PTR_free_00713af8)(local_150);
                  return;
                }
              }
              if ((&DAT_00000100 <= local_130) || (!(lVar75 == -1 || pbVar76 < &DAT_00000100))) {
                param_1[1] = 0;
                param_1[3] = 0;
                param_1[5] = -1;
                param_1[6] = (long)&DAT_00175ae7;
                param_1[7] = 0x11;
                param_1[8] = -1;
                param_1[9] = (long)&DAT_00175d85;
                param_1[10] = 0x30;
                param_1[0xb] = 0;
                *(undefined4 *)(param_1 + 0xc) = 0x2020190;
                *(undefined1 *)((long)param_1 + 100) = 6;
                *param_1 = -1;
                if (lVar75 - 1U < 0xfffffffffffffffe) {
                  (*(code *)PTR_free_00713af8)();
                }
                puVar64 = local_150;
                if (local_158 == 0) {
                  return;
                }
                goto LAB_005f7838;
              }
              pbVar63 = pbVar71;
              local_140 = lVar73;
              if (local_130 == (byte *)0x0) {
                if ((lVar75 == -1) || (pbVar76 == (byte *)0x0)) {
                  if (lVar75 - 1U < 0xfffffffffffffffe) {
                    (*(code *)PTR_free_00713af8)(lVar73);
                  }
                  if (local_158 != 0) {
                    (*(code *)PTR_free_00713af8)(local_150);
                  }
                  local_130 = (byte *)0x0;
                  local_158 = -1;
                  lVar75 = -1;
                }
                else {
                  local_130 = (byte *)0x0;
                }
              }
            }
            local_68 = pbVar76;
            if ((pbVar63 == (byte *)0x0) || (*pbVar77 != 0x5b)) {
              FUN_00212a50(&local_f8,pbVar77,pbVar63,0x3a);
              lVar73 = CONCAT44(uStack_f4,CONCAT13(uStack_f5,CONCAT21(uStack_f7,local_f8)));
              if (lVar73 == 0) {
                param_1[1] = 0;
                param_1[3] = 0;
                param_1[5] = -1;
                param_1[6] = (long)&DAT_00175ae7;
                param_1[7] = 0x11;
                param_1[8] = -1;
                param_1[9] = (long)&DAT_00175c74;
                param_1[10] = 0x1c;
              }
              else {
                lVar78 = CONCAT44(uStack_ec,local_f0);
                lVar60 = CONCAT71(uStack_e7,uStack_e8);
                local_f8 = ':';
                uStack_f7 = 0;
                uStack_f5 = 0;
                uStack_f4 = 0x5b;
                local_f0 = 0x5d;
                cVar62 = FUN_0064e790(&local_f8,lVar73,lVar78);
                if (cVar62 == '\0') {
                  FUN_004f3fa0(&local_f8,lVar78,1,1);
                  local_90 = CONCAT44(uStack_ec,local_f0);
                  if (local_f8 != '\0') goto LAB_005f85d3;
                  pbVar71 = local_e0;
                  local_100 = lVar60;
                  goto LAB_005f7eb7;
                }
                param_1[1] = 0;
                param_1[3] = 0;
                param_1[5] = -1;
                param_1[6] = (long)&DAT_00175ae7;
                param_1[7] = 0x11;
                param_1[8] = -1;
                param_1[9] = (long)&DAT_00175c90;
                param_1[10] = 0x2c;
              }
LAB_005f7e31:
              param_1[0xb] = 0;
              *(undefined4 *)(param_1 + 0xc) = 0x2020190;
              *(undefined1 *)((long)param_1 + 100) = 6;
              *param_1 = -1;
              lVar73 = local_140;
            }
            else {
                    /* try { // try from 005f7af3 to 005f7b6d has its CatchHandler @ 005f862b */
              FUN_00212530(&local_f8,pbVar77 + 1,pbVar63 + -1,&DAT_00175bc5,2);
              lVar73 = CONCAT44(uStack_f4,CONCAT13(uStack_f5,CONCAT21(uStack_f7,local_f8)));
              if (lVar73 == 0) {
                lVar66 = 0x1c;
                puVar70 = &DAT_00175cbc;
LAB_005f7df6:
                param_1[1] = 0;
                param_1[3] = 0;
                param_1[5] = -1;
                param_1[6] = (long)&DAT_00175ae7;
                param_1[7] = 0x11;
                param_1[8] = -1;
                param_1[9] = (long)puVar70;
                param_1[10] = lVar66;
                goto LAB_005f7e31;
              }
              lVar78 = CONCAT44(uStack_ec,local_f0);
              lVar60 = CONCAT71(uStack_e7,uStack_e8);
              FUN_00660120(&local_f8,lVar73,lVar78);
              if (local_f8 != '\0') {
                lVar66 = 0x21;
                puVar70 = &DAT_00175d64;
                goto LAB_005f7df6;
              }
              local_100 = lVar60;
              FUN_004f3fa0(&local_f8,lVar78,1,1);
              local_90 = CONCAT44(uStack_ec,local_f0);
              pbVar71 = local_e0;
              if (CONCAT13(uStack_f5,CONCAT21(uStack_f7,local_f8)) == 1) {
LAB_005f85d3:
                    /* try { // try from 005f85db to 005f85e7 has its CatchHandler @ 005f862b */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(local_90,CONCAT71(uStack_e7,uStack_e8));
              }
LAB_005f7eb7:
              pbVar63 = (byte *)CONCAT71(uStack_e7,uStack_e8);
              if (lVar78 == 0) {
                lVar78 = 0;
              }
              else {
                (*(code *)PTR_memcpy_00713ae8)(pbVar63,lVar73,lVar78);
              }
              local_80 = local_90;
              pbStack_78 = pbVar63;
              local_70 = lVar78;
              uVar74 = FUN_00555580(local_100,pbVar71);
              uVar72 = uVar74 >> 0x10;
              lVar73 = local_140;
              if (uVar72 == 0 || (uVar74 & 1) != 0) {
                param_1[1] = 0;
                *(undefined2 *)((long)param_1 + 0x16) = 0;
                *(undefined4 *)((long)param_1 + 0x12) = 0;
                param_1[3] = 0;
                param_1[5] = -1;
                param_1[6] = (long)&DAT_00175ae7;
                param_1[7] = 0x11;
                param_1[8] = -1;
                puVar70 = &DAT_00175cd8;
LAB_005f7fc0:
                param_1[9] = (long)puVar70;
                param_1[10] = 0x12;
                param_1[0xb] = 0;
                *(undefined4 *)(param_1 + 0xc) = 0x2020190;
                *(undefined1 *)((long)param_1 + 100) = 6;
                *param_1 = -1;
              }
              else {
                local_142 = (undefined2)(uVar74 >> 0x10);
                local_100 = lVar78;
                if (lVar78 - 0xfeU < 0xffffffffffffff03) {
                  param_1[1] = 0;
                  param_1[3] = 0;
                  param_1[5] = -1;
                  param_1[6] = (long)&DAT_00175ae7;
                  param_1[7] = 0x11;
                  param_1[8] = -1;
                  puVar70 = &DAT_00175d52;
                  goto LAB_005f7fc0;
                }
                local_88 = uVar72;
                if ((char)local_84 != '\0') {
LAB_005f8207:
                  FUN_002cd9d0(&local_f8,local_60,lVar66);
                  local_50 = &LAB_00625530;
                  local_58 = &local_f8;
                  FUN_00651c70(&local_128,&DAT_00164205,&local_58);
                  lVar66 = CONCAT44(uStack_124,CONCAT22(uStack_126,CONCAT11(uStack_127,local_128)));
                  lVar73 = CONCAT44(uStack_11c,local_120);
                  cVar62 = FUN_0062aff0(0x3a,pbVar63,local_100);
                  uVar67 = (ulong)(byte)local_134;
                  local_f8 = (char)&local_128;
                  uStack_f5 = (undefined1)((ulong)&local_128 >> 0x18);
                  uStack_f7 = (ushort)((ulong)&local_128 >> 8);
                  uStack_f4 = (undefined4)((ulong)&local_128 >> 0x20);
                  if (cVar62 == '\0') {
                    puVar70 = &DAT_0019324c + *(int *)(&DAT_0019324c + uVar67 * 4);
                    local_128 = (byte)puVar70;
                    uStack_127 = (undefined1)((ulong)puVar70 >> 8);
                    uStack_126 = (undefined2)((ulong)puVar70 >> 0x10);
                    uStack_124 = (undefined4)((ulong)puVar70 >> 0x20);
                    local_120 = (undefined4)*(undefined8 *)(&DAT_00193258 + uVar67 * 8);
                    uStack_11c = (undefined4)
                                 ((ulong)*(undefined8 *)(&DAT_00193258 + uVar67 * 8) >> 0x20);
                    local_f0 = 0x62ad60;
                    uStack_ec = 0;
                    uStack_e8 = SUB81(&local_80,0);
                    uStack_e7 = (undefined7)((ulong)&local_80 >> 8);
                    local_e0 = &LAB_0064aec0;
                    local_d8 = &local_142;
                    puStack_d0 = &LAB_0065ffc0;
                    FUN_00651c70(&local_48,&DAT_001661b1,&local_f8);
                  }
                  else {
                    puVar70 = &DAT_00193270 + *(int *)(&DAT_00193270 + uVar67 * 4);
                    local_128 = (byte)puVar70;
                    uStack_127 = (undefined1)((ulong)puVar70 >> 8);
                    uStack_126 = (undefined2)((ulong)puVar70 >> 0x10);
                    uStack_124 = (undefined4)((ulong)puVar70 >> 0x20);
                    local_120 = (undefined4)*(undefined8 *)(&DAT_00193280 + uVar67 * 8);
                    uStack_11c = (undefined4)
                                 ((ulong)*(undefined8 *)(&DAT_00193280 + uVar67 * 8) >> 0x20);
                    local_f0 = 0x62ad60;
                    uStack_ec = 0;
                    uStack_e8 = SUB81(&local_80,0);
                    uStack_e7 = (undefined7)((ulong)&local_80 >> 8);
                    local_e0 = &LAB_0064aec0;
                    local_d8 = &local_142;
                    puStack_d0 = &LAB_0065ffc0;
                    /* try { // try from 005f82ef to 005f8394 has its CatchHandler @ 005f85ea */
                    FUN_00651c70(&local_48,&DAT_00162fd1,&local_f8);
                  }
                  param_1[2] = local_70;
                  *param_1 = local_80;
                  param_1[1] = (long)pbStack_78;
                  param_1[6] = local_48;
                  param_1[7] = lStack_40;
                  param_1[8] = local_38;
                  param_1[3] = lVar66;
                  param_1[4] = lVar73;
                  param_1[5] = local_118;
                  param_1[9] = local_158;
                  param_1[10] = (long)local_150;
                  param_1[0xb] = (long)local_130;
                  param_1[0xc] = lVar75;
                  param_1[0xd] = local_140;
                  param_1[0xe] = (long)local_68;
                  *(short *)(param_1 + 0xf) = (short)local_88;
                  *(char *)((long)param_1 + 0x7a) = (char)local_134;
                  return;
                }
                if ((((lVar78 == 9) &&
                     ((byte)(((byte)(*pbVar63 + 0xbf) < 0x1a) << 5 | *pbVar63) == 0x6c)) &&
                    ((byte)(((byte)(pbVar63[1] + 0xbf) < 0x1a) << 5 | pbVar63[1]) == 0x6f)) &&
                   (((((byte)(((byte)(pbVar63[2] + 0xbf) < 0x1a) << 5 | pbVar63[2]) == 99 &&
                      ((byte)(((byte)(pbVar63[3] + 0xbf) < 0x1a) << 5 | pbVar63[3]) == 0x61)) &&
                     (((byte)(((byte)(pbVar63[4] + 0xbf) < 0x1a) << 5 | pbVar63[4]) == 0x6c &&
                      (((byte)(((byte)(pbVar63[5] + 0xbf) < 0x1a) << 5 | pbVar63[5]) == 0x68 &&
                       ((byte)(((byte)(pbVar63[6] + 0xbf) < 0x1a) << 5 | pbVar63[6]) == 0x6f))))))
                    && (((byte)(((byte)(pbVar63[7] + 0xbf) < 0x1a) << 5 | pbVar63[7]) == 0x73 &&
                        ((byte)(((byte)(pbVar63[8] + 0xbf) < 0x1a) << 5 | pbVar63[8]) == 0x74))))))
                {
                  param_1[1] = 0;
                  param_1[3] = 0;
                  param_1[5] = -1;
                  param_1[6] = (long)&DAT_00175ae7;
                  param_1[7] = 0x11;
                  param_1[8] = -1;
                  param_1[9] = (long)&DAT_00175cea;
                  param_1[10] = 0x1c;
                  param_1[0xb] = 0;
                  *(undefined4 *)(param_1 + 0xc) = 0x2020190;
                  *(undefined1 *)((long)param_1 + 100) = 6;
                  *param_1 = -1;
                }
                else {
                    /* try { // try from 005f81e0 to 005f8251 has its CatchHandler @ 005f85fd */
                  FUN_0065e2b0(&local_f8,pbVar63,lVar78);
                  if (local_f8 == '\x02') goto LAB_005f8207;
                  uVar58 = CONCAT11((undefined1)uStack_f4,uStack_f5);
                  iVar57 = CONCAT13((undefined1)uStack_f4,CONCAT12(uStack_f5,uStack_f7));
                  bVar68 = (byte)uStack_f7;
                  if (local_f8 == '\x01') {
                    uStack_127 = (undefined1)(uStack_f7 >> 8);
                    uStack_11c = CONCAT13(uStack_e8,uStack_ec._1_3_);
                    uStack_124 = (undefined4)CONCAT43(local_f0,uStack_f4._1_3_);
                    local_120 = (undefined4)
                                (CONCAT17((undefined1)uStack_ec,CONCAT43(local_f0,uStack_f4._1_3_))
                                >> 0x20);
                    local_128 = bVar68;
                    uStack_126 = uVar58;
                    if ((((CONCAT44(uStack_11c,local_120) & 0xfeffffffffffffff) != 0 ||
                          CONCAT44(uStack_124,CONCAT22(uVar58,uStack_f7)) != 0) &&
                        ((ushort)(uStack_f7 << 8 | uStack_f7 >> 8 & 0xffc0) != 0xfe80 &&
                         (ushort)(uStack_f7 << 8 | uStack_f7 >> 8) < 0xff00)) &&
                       ((uVar67 = FUN_00552ac0(&local_128), (uVar67 & 1) == 0 ||
                        ((((uVar69 = uVar67 >> 8 & 0xffffffff, uVar69 != 0xffffffff &&
                           (((uint)uVar67 & 0xffff00) != 0xfea900)) && (uVar69 != 0)) &&
                         ((bVar68 = (byte)(uVar67 >> 8), bVar68 != 0x7f && ((bVar68 & 0xf0) != 0xe0)
                          ))))))) goto LAB_005f8207;
                  }
                  else if ((bVar68 != 0x7f) &&
                          (((iVar57 != 0 && ((bVar68 & 0xf0) != 0xe0)) &&
                           ((bVar68 != 0xa9 || uStack_f7 >> 8 != 0xfe && (iVar57 != -1))))))
                  goto LAB_005f8207;
                  param_1[1] = 0;
                  param_1[3] = 0;
                  param_1[5] = -1;
                  param_1[6] = (long)&DAT_00175ae7;
                  param_1[7] = 0x11;
                  param_1[8] = -1;
                  param_1[9] = (long)&DAT_00175d06;
                  param_1[10] = 0x4c;
                  param_1[0xb] = 0;
                  *(undefined4 *)(param_1 + 0xc) = 0x2020190;
                  *(undefined1 *)((long)param_1 + 100) = 6;
                  *param_1 = -1;
                  lVar73 = local_140;
                }
              }
              local_140 = lVar73;
              if (local_90 != 0) {
                (*(code *)PTR_free_00713af8)(pbVar63);
              }
            }
            if (lVar75 - 1U < 0xfffffffffffffffe) {
              (*(code *)PTR_free_00713af8)(lVar73);
            }
            puVar64 = local_150;
            if (0xfffffffffffffffd < local_158 - 1U) {
              return;
            }
            goto LAB_005f7838;
          }
          bVar68 = *pbVar76;
          uVar74 = (uint)bVar68;
          if ((char)bVar68 < '\0') {
            uVar72 = bVar68 & 0x1f;
            pbVar1 = pbVar76 + 1;
            if (bVar68 < 0xe0) {
              pbVar76 = pbVar76 + 2;
              uVar74 = uVar72 << 6 | *pbVar1 & 0x3f;
            }
            else {
              uVar74 = pbVar76[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
              if (bVar68 < 0xf0) {
                pbVar76 = pbVar76 + 3;
                uVar74 = uVar74 | uVar72 << 0xc;
              }
              else {
                pbVar1 = pbVar76 + 3;
                pbVar76 = pbVar76 + 4;
                uVar74 = *pbVar1 & 0x3f | uVar74 << 6 | (bVar68 & 7) << 0x12;
              }
            }
          }
          else {
            pbVar76 = pbVar76 + 1;
          }
        } while (((uVar74 & 0x1fffef) != 0x2f) &&
                ((0x23 < uVar74 || ((0x900002600U >> ((ulong)uVar74 & 0x3f) & 1) == 0))));
      }
      param_1[1] = 0;
      param_1[3] = 0;
      param_1[5] = -1;
      param_1[6] = (long)&DAT_00175ae7;
      param_1[7] = 0x11;
      param_1[8] = -1;
      param_1[9] = (long)&DAT_00175db5;
      param_1[10] = 0x3e;
      goto LAB_005f7623;
    }
  }
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[5] = -1;
  param_1[6] = (long)&DAT_00175ae7;
  param_1[7] = 0x11;
  param_1[8] = -1;
  param_1[9] = (long)&DAT_00175df3;
  param_1[10] = 0x37;
LAB_005f7623:
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x2020190;
  *(undefined1 *)((long)param_1 + 100) = 6;
LAB_005f7636:
  *param_1 = -1;
  return;
}

