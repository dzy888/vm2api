// FUN_005be2e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005be2e0(long *param_1)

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
  long *plVar59;
  ulong uVar60;
  undefined8 *puVar61;
  ulong uVar62;
  undefined8 uVar63;
  long lVar64;
  undefined8 uVar65;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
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
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  long local_48;
  long *local_40;
  ulong local_38;
  
  FUN_005c3da0(&local_48);
  if (local_38 == 0) {
    *param_1 = local_48;
    param_1[1] = (long)local_40;
    param_1[2] = 0;
    return;
  }
  plVar59 = (long *)(*(code *)PTR_malloc_00713ae0)(local_38);
  if (plVar59 == (long *)0x0) {
                    /* try { // try from 005be453 to 005be45f has its CatchHandler @ 005be462 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,local_38);
  }
  (*(code *)PTR_memcpy_00713ae8)(plVar59,local_40,local_38);
  bVar58 = UNK_001559ef;
  bVar57 = UNK_001559ee;
  bVar56 = UNK_001559ed;
  bVar55 = UNK_001559ec;
  bVar54 = UNK_001559eb;
  bVar53 = UNK_001559ea;
  bVar52 = UNK_001559e9;
  bVar51 = UNK_001559e8;
  bVar50 = UNK_001559e7;
  bVar49 = UNK_001559e6;
  bVar48 = UNK_001559e5;
  bVar47 = UNK_001559e4;
  bVar46 = UNK_001559e3;
  bVar45 = UNK_001559e2;
  bVar44 = UNK_001559e1;
  bVar43 = DAT_001559e0;
  auVar70 = _DAT_00154db0;
  bVar83 = UNK_00153aaf;
  bVar82 = UNK_00153aae;
  bVar81 = UNK_00153aad;
  bVar80 = UNK_00153aac;
  bVar79 = UNK_00153aab;
  bVar78 = UNK_00153aaa;
  bVar77 = UNK_00153aa9;
  bVar76 = UNK_00153aa8;
  bVar42 = UNK_00153aa7;
  bVar41 = UNK_00153aa6;
  bVar40 = UNK_00153aa5;
  bVar39 = UNK_00153aa4;
  bVar38 = UNK_00153aa3;
  bVar37 = UNK_00153aa2;
  bVar36 = UNK_00153aa1;
  bVar35 = DAT_00153aa0;
  if (local_38 < 8) {
    uVar60 = 0;
LAB_005be46c:
    do {
      *(byte *)((long)plVar59 + uVar60) =
           ((byte)(*(byte *)((long)plVar59 + uVar60) + 0xbf) < 0x1a) << 5 |
           *(byte *)((long)plVar59 + uVar60);
      uVar60 = uVar60 + 1;
LAB_005be486:
    } while (local_38 != uVar60);
  }
  else {
    if (local_38 < 0x20) {
      uVar62 = 0;
LAB_005be3fa:
      uVar63 = s__001556f0._0_8_;
      auVar70 = _DAT_001550a0;
      bVar42 = UNK_00154f17;
      bVar41 = UNK_00154f16;
      bVar40 = UNK_00154f15;
      bVar39 = UNK_00154f14;
      bVar38 = UNK_00154f13;
      bVar37 = UNK_00154f12;
      bVar36 = UNK_00154f11;
      bVar35 = DAT_00154f10;
      uVar60 = local_38 & 0xfffffffffffffff8;
      do {
        uVar3 = *(ulong *)((long)plVar59 + uVar62);
        bVar76 = (char)uVar3 + auVar70[0];
        bVar77 = (char)(uVar3 >> 8) + auVar70[1];
        bVar78 = (char)(uVar3 >> 0x10) + auVar70[2];
        bVar79 = (char)(uVar3 >> 0x18) + auVar70[3];
        bVar80 = (char)(uVar3 >> 0x20) + auVar70[4];
        bVar81 = (char)(uVar3 >> 0x28) + auVar70[5];
        bVar82 = (char)(uVar3 >> 0x30) + auVar70[6];
        bVar83 = (char)(uVar3 >> 0x38) + auVar70[7];
        *(ulong *)((long)plVar59 + uVar62) =
             ~CONCAT17(-((byte)((bVar83 < bVar42) * bVar42 | (bVar83 >= bVar42) * bVar83) == bVar83)
                       ,CONCAT16(-((byte)((bVar82 < bVar41) * bVar41 | (bVar82 >= bVar41) * bVar82)
                                  == bVar82),
                                 CONCAT15(-((byte)((bVar81 < bVar40) * bVar40 |
                                                  (bVar81 >= bVar40) * bVar81) == bVar81),
                                          CONCAT14(-((byte)((bVar80 < bVar39) * bVar39 |
                                                           (bVar80 >= bVar39) * bVar80) == bVar80),
                                                   CONCAT13(-((byte)((bVar79 < bVar38) * bVar38 |
                                                                    (bVar79 >= bVar38) * bVar79) ==
                                                             bVar79),CONCAT12(-((byte)((bVar78 < 
                                                  bVar37) * bVar37 | (bVar78 >= bVar37) * bVar78) ==
                                                  bVar78),CONCAT11(-((byte)((bVar77 < bVar36) *
                                                                            bVar36 | (bVar77 >=
                                                                                     bVar36) * 
                                                  bVar77) == bVar77),
                                                  -((byte)((bVar76 < bVar35) * bVar35 |
                                                          (bVar76 >= bVar35) * bVar76) == bVar76))))
                                                  )))) & uVar63 | uVar3;
        uVar62 = uVar62 + 8;
        if (uVar60 == uVar62) goto LAB_005be486;
      } while( true );
    }
    uVar60 = local_38 & 0xffffffffffffffe0;
    uVar62 = 0;
    do {
      pbVar1 = (byte *)((long)plVar59 + uVar62);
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
      pbVar2 = (byte *)((long)plVar59 + uVar62 + 0x10);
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
      bVar84 = *pbVar1 + auVar70[0];
      bVar85 = bVar4 + auVar70[1];
      bVar86 = bVar5 + auVar70[2];
      bVar87 = bVar6 + auVar70[3];
      bVar88 = bVar7 + auVar70[4];
      bVar89 = bVar8 + auVar70[5];
      bVar90 = bVar9 + auVar70[6];
      bVar91 = bVar10 + auVar70[7];
      bVar92 = bVar11 + auVar70[8];
      bVar93 = bVar12 + auVar70[9];
      bVar94 = bVar13 + auVar70[10];
      bVar95 = bVar14 + auVar70[0xb];
      bVar96 = bVar15 + auVar70[0xc];
      bVar97 = bVar16 + auVar70[0xd];
      bVar98 = bVar17 + auVar70[0xe];
      bVar99 = bVar18 + auVar70[0xf];
      bVar100 = bVar19 + auVar70[0];
      bVar101 = bVar20 + auVar70[1];
      bVar102 = bVar21 + auVar70[2];
      bVar103 = bVar22 + auVar70[3];
      bVar104 = bVar23 + auVar70[4];
      bVar105 = bVar24 + auVar70[5];
      bVar106 = bVar25 + auVar70[6];
      bVar107 = bVar26 + auVar70[7];
      bVar108 = bVar27 + auVar70[8];
      bVar109 = bVar28 + auVar70[9];
      bVar110 = bVar29 + auVar70[10];
      bVar111 = bVar30 + auVar70[0xb];
      bVar112 = bVar31 + auVar70[0xc];
      bVar113 = bVar32 + auVar70[0xd];
      bVar114 = bVar33 + auVar70[0xe];
      bVar115 = bVar34 + auVar70[0xf];
      pbVar2 = (byte *)((long)plVar59 + uVar62);
      *pbVar2 = -((byte)((bVar35 < bVar84) * bVar35 | (bVar35 >= bVar84) * bVar84) == bVar84) &
                bVar43 | *pbVar1;
      pbVar2[1] = -((byte)((bVar36 < bVar85) * bVar36 | (bVar36 >= bVar85) * bVar85) == bVar85) &
                  bVar44 | bVar4;
      pbVar2[2] = -((byte)((bVar37 < bVar86) * bVar37 | (bVar37 >= bVar86) * bVar86) == bVar86) &
                  bVar45 | bVar5;
      pbVar2[3] = -((byte)((bVar38 < bVar87) * bVar38 | (bVar38 >= bVar87) * bVar87) == bVar87) &
                  bVar46 | bVar6;
      pbVar2[4] = -((byte)((bVar39 < bVar88) * bVar39 | (bVar39 >= bVar88) * bVar88) == bVar88) &
                  bVar47 | bVar7;
      pbVar2[5] = -((byte)((bVar40 < bVar89) * bVar40 | (bVar40 >= bVar89) * bVar89) == bVar89) &
                  bVar48 | bVar8;
      pbVar2[6] = -((byte)((bVar41 < bVar90) * bVar41 | (bVar41 >= bVar90) * bVar90) == bVar90) &
                  bVar49 | bVar9;
      pbVar2[7] = -((byte)((bVar42 < bVar91) * bVar42 | (bVar42 >= bVar91) * bVar91) == bVar91) &
                  bVar50 | bVar10;
      pbVar2[8] = -((byte)((bVar76 < bVar92) * bVar76 | (bVar76 >= bVar92) * bVar92) == bVar92) &
                  bVar51 | bVar11;
      pbVar2[9] = -((byte)((bVar77 < bVar93) * bVar77 | (bVar77 >= bVar93) * bVar93) == bVar93) &
                  bVar52 | bVar12;
      pbVar2[10] = -((byte)((bVar78 < bVar94) * bVar78 | (bVar78 >= bVar94) * bVar94) == bVar94) &
                   bVar53 | bVar13;
      pbVar2[0xb] = -((byte)((bVar79 < bVar95) * bVar79 | (bVar79 >= bVar95) * bVar95) == bVar95) &
                    bVar54 | bVar14;
      pbVar2[0xc] = -((byte)((bVar80 < bVar96) * bVar80 | (bVar80 >= bVar96) * bVar96) == bVar96) &
                    bVar55 | bVar15;
      pbVar2[0xd] = -((byte)((bVar81 < bVar97) * bVar81 | (bVar81 >= bVar97) * bVar97) == bVar97) &
                    bVar56 | bVar16;
      pbVar2[0xe] = -((byte)((bVar82 < bVar98) * bVar82 | (bVar82 >= bVar98) * bVar98) == bVar98) &
                    bVar57 | bVar17;
      pbVar2[0xf] = -((byte)((bVar83 < bVar99) * bVar83 | (bVar83 >= bVar99) * bVar99) == bVar99) &
                    bVar58 | bVar18;
      pbVar1 = (byte *)((long)plVar59 + uVar62 + 0x10);
      *pbVar1 = -((byte)((bVar35 < bVar100) * bVar35 | (bVar35 >= bVar100) * bVar100) == bVar100) &
                bVar43 | bVar19;
      pbVar1[1] = -((byte)((bVar36 < bVar101) * bVar36 | (bVar36 >= bVar101) * bVar101) == bVar101)
                  & bVar44 | bVar20;
      pbVar1[2] = -((byte)((bVar37 < bVar102) * bVar37 | (bVar37 >= bVar102) * bVar102) == bVar102)
                  & bVar45 | bVar21;
      pbVar1[3] = -((byte)((bVar38 < bVar103) * bVar38 | (bVar38 >= bVar103) * bVar103) == bVar103)
                  & bVar46 | bVar22;
      pbVar1[4] = -((byte)((bVar39 < bVar104) * bVar39 | (bVar39 >= bVar104) * bVar104) == bVar104)
                  & bVar47 | bVar23;
      pbVar1[5] = -((byte)((bVar40 < bVar105) * bVar40 | (bVar40 >= bVar105) * bVar105) == bVar105)
                  & bVar48 | bVar24;
      pbVar1[6] = -((byte)((bVar41 < bVar106) * bVar41 | (bVar41 >= bVar106) * bVar106) == bVar106)
                  & bVar49 | bVar25;
      pbVar1[7] = -((byte)((bVar42 < bVar107) * bVar42 | (bVar42 >= bVar107) * bVar107) == bVar107)
                  & bVar50 | bVar26;
      pbVar1[8] = -((byte)((bVar76 < bVar108) * bVar76 | (bVar76 >= bVar108) * bVar108) == bVar108)
                  & bVar51 | bVar27;
      pbVar1[9] = -((byte)((bVar77 < bVar109) * bVar77 | (bVar77 >= bVar109) * bVar109) == bVar109)
                  & bVar52 | bVar28;
      pbVar1[10] = -((byte)((bVar78 < bVar110) * bVar78 | (bVar78 >= bVar110) * bVar110) == bVar110)
                   & bVar53 | bVar29;
      pbVar1[0xb] = -((byte)((bVar79 < bVar111) * bVar79 | (bVar79 >= bVar111) * bVar111) == bVar111
                     ) & bVar54 | bVar30;
      pbVar1[0xc] = -((byte)((bVar80 < bVar112) * bVar80 | (bVar80 >= bVar112) * bVar112) == bVar112
                     ) & bVar55 | bVar31;
      pbVar1[0xd] = -((byte)((bVar81 < bVar113) * bVar81 | (bVar81 >= bVar113) * bVar113) == bVar113
                     ) & bVar56 | bVar32;
      pbVar1[0xe] = -((byte)((bVar82 < bVar114) * bVar82 | (bVar82 >= bVar114) * bVar114) == bVar114
                     ) & bVar57 | bVar33;
      pbVar1[0xf] = -((byte)((bVar83 < bVar115) * bVar83 | (bVar83 >= bVar115) * bVar115) == bVar115
                     ) & bVar58 | bVar34;
      uVar62 = uVar62 + 0x20;
    } while (uVar60 != uVar62);
    if (local_38 != uVar60) {
      uVar62 = uVar60;
      if ((local_38 & 0x18) != 0) goto LAB_005be3fa;
      goto LAB_005be46c;
    }
  }
  switch(local_38) {
  case 0xd:
    if (*(long *)((long)plVar59 + 5) != 0x322d616e616e6162 || *plVar59 != 0x6e61622d6f6e616e)
    goto switchD_005be4a8_caseD_e;
LAB_005be663:
    uVar65 = 0x16;
    puVar61 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x16);
    uVar63 = _UNK_00174625;
    if (puVar61 == (undefined8 *)0x0) {
LAB_005be707:
                    /* try { // try from 005be707 to 005be713 has its CatchHandler @ 005be719 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar65);
    }
    *puVar61 = _DAT_0017461d;
    puVar61[1] = uVar63;
    *(undefined8 *)((long)puVar61 + 0xe) = 0x6567616d692d6873;
    lVar64 = 0x16;
    break;
  default:
    goto switchD_005be4a8_caseD_e;
  case 0x14:
    lVar64 = plVar59[2];
    auVar73[0] = -((char)lVar64 == DAT_00152ed0);
    auVar73[1] = -((char)((ulong)lVar64 >> 8) == UNK_00152ed1);
    auVar73[2] = -((char)((ulong)lVar64 >> 0x10) == UNK_00152ed2);
    auVar73[3] = -((char)((ulong)lVar64 >> 0x18) == UNK_00152ed3);
    auVar73[4] = -(UNK_00152ed4 == '\0');
    auVar73[5] = -(UNK_00152ed5 == '\0');
    auVar73[6] = -(UNK_00152ed6 == '\0');
    auVar73[7] = -(UNK_00152ed7 == '\0');
    auVar73[8] = -(UNK_00152ed8 == '\0');
    auVar73[9] = -(UNK_00152ed9 == '\0');
    auVar73[10] = -(UNK_00152eda == '\0');
    auVar73[0xb] = -(UNK_00152edb == '\0');
    auVar73[0xc] = -(UNK_00152edc == '\0');
    auVar73[0xd] = -(UNK_00152edd == '\0');
    auVar73[0xe] = -(UNK_00152ede == '\0');
    auVar73[0xf] = -(UNK_00152edf == '\0');
    auVar68[0] = -((char)*plVar59 == s_gemini_3_pro_pre_00154900[0]);
    auVar68[1] = -(*(char *)((long)plVar59 + 1) == s_gemini_3_pro_pre_00154900[1]);
    auVar68[2] = -(*(char *)((long)plVar59 + 2) == s_gemini_3_pro_pre_00154900[2]);
    auVar68[3] = -(*(char *)((long)plVar59 + 3) == s_gemini_3_pro_pre_00154900[3]);
    auVar68[4] = -(*(char *)((long)plVar59 + 4) == s_gemini_3_pro_pre_00154900[4]);
    auVar68[5] = -(*(char *)((long)plVar59 + 5) == s_gemini_3_pro_pre_00154900[5]);
    auVar68[6] = -(*(char *)((long)plVar59 + 6) == s_gemini_3_pro_pre_00154900[6]);
    auVar68[7] = -(*(char *)((long)plVar59 + 7) == s_gemini_3_pro_pre_00154900[7]);
    auVar68[8] = -((char)plVar59[1] == s_gemini_3_pro_pre_00154900[8]);
    auVar68[9] = -(*(char *)((long)plVar59 + 9) == s_gemini_3_pro_pre_00154900[9]);
    auVar68[10] = -(*(char *)((long)plVar59 + 10) == s_gemini_3_pro_pre_00154900[10]);
    auVar68[0xb] = -(*(char *)((long)plVar59 + 0xb) == s_gemini_3_pro_pre_00154900[0xb]);
    auVar68[0xc] = -(*(char *)((long)plVar59 + 0xc) == s_gemini_3_pro_pre_00154900[0xc]);
    auVar68[0xd] = -(*(char *)((long)plVar59 + 0xd) == s_gemini_3_pro_pre_00154900[0xd]);
    auVar68[0xe] = -(*(char *)((long)plVar59 + 0xe) == s_gemini_3_pro_pre_00154900[0xe]);
    auVar68[0xf] = -(*(char *)((long)plVar59 + 0xf) == s_gemini_3_pro_pre_00154900[0xf]);
    auVar68 = auVar68 & auVar73;
    if ((ushort)((ushort)(SUB161(auVar68 >> 7,0) & 1) | (ushort)(SUB161(auVar68 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar68 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar68 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar68 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar68 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar68 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar68 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar68 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar68 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar68 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar68 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar68 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar68 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar68 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar68[0xf] >> 7) << 0xf) != 0xffff) goto switchD_005be4a8_caseD_e;
    uVar65 = 0xc;
    puVar61 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
    if (puVar61 == (undefined8 *)0x0) goto LAB_005be707;
    *puVar61 = 0x332d696e696d6567;
    *(undefined4 *)(puVar61 + 1) = 0x6f72702d;
    lVar64 = 0xc;
    break;
  case 0x16:
    auVar71[0] = -(*(char *)((long)plVar59 + 6) == s__3_1_pro_previewg_00154e90[0]);
    auVar71[1] = -(*(char *)((long)plVar59 + 7) == s__3_1_pro_previewg_00154e90[1]);
    auVar71[2] = -((char)plVar59[1] == s__3_1_pro_previewg_00154e90[2]);
    auVar71[3] = -(*(char *)((long)plVar59 + 9) == s__3_1_pro_previewg_00154e90[3]);
    auVar71[4] = -(*(char *)((long)plVar59 + 10) == s__3_1_pro_previewg_00154e90[4]);
    auVar71[5] = -(*(char *)((long)plVar59 + 0xb) == s__3_1_pro_previewg_00154e90[5]);
    auVar71[6] = -(*(char *)((long)plVar59 + 0xc) == s__3_1_pro_previewg_00154e90[6]);
    auVar71[7] = -(*(char *)((long)plVar59 + 0xd) == s__3_1_pro_previewg_00154e90[7]);
    auVar71[8] = -(*(char *)((long)plVar59 + 0xe) == s__3_1_pro_previewg_00154e90[8]);
    auVar71[9] = -(*(char *)((long)plVar59 + 0xf) == s__3_1_pro_previewg_00154e90[9]);
    auVar71[10] = -((char)plVar59[2] == s__3_1_pro_previewg_00154e90[10]);
    auVar71[0xb] = -(*(char *)((long)plVar59 + 0x11) == s__3_1_pro_previewg_00154e90[0xb]);
    auVar71[0xc] = -(*(char *)((long)plVar59 + 0x12) == s__3_1_pro_previewg_00154e90[0xc]);
    auVar71[0xd] = -(*(char *)((long)plVar59 + 0x13) == s__3_1_pro_previewg_00154e90[0xd]);
    auVar71[0xe] = -(*(char *)((long)plVar59 + 0x14) == s__3_1_pro_previewg_00154e90[0xe]);
    auVar71[0xf] = -(*(char *)((long)plVar59 + 0x15) == s__3_1_pro_previewg_00154e90[0xf]);
    auVar66[0] = -((char)*plVar59 == DAT_00153d60);
    auVar66[1] = -(*(char *)((long)plVar59 + 1) == UNK_00153d61);
    auVar66[2] = -(*(char *)((long)plVar59 + 2) == UNK_00153d62);
    auVar66[3] = -(*(char *)((long)plVar59 + 3) == UNK_00153d63);
    auVar66[4] = -(*(char *)((long)plVar59 + 4) == UNK_00153d64);
    auVar66[5] = -(*(char *)((long)plVar59 + 5) == UNK_00153d65);
    auVar66[6] = -(*(char *)((long)plVar59 + 6) == UNK_00153d66);
    auVar66[7] = -(*(char *)((long)plVar59 + 7) == UNK_00153d67);
    auVar66[8] = -((char)plVar59[1] == UNK_00153d68);
    auVar66[9] = -(*(char *)((long)plVar59 + 9) == UNK_00153d69);
    auVar66[10] = -(*(char *)((long)plVar59 + 10) == UNK_00153d6a);
    auVar66[0xb] = -(*(char *)((long)plVar59 + 0xb) == UNK_00153d6b);
    auVar66[0xc] = -(*(char *)((long)plVar59 + 0xc) == UNK_00153d6c);
    auVar66[0xd] = -(*(char *)((long)plVar59 + 0xd) == UNK_00153d6d);
    auVar66[0xe] = -(*(char *)((long)plVar59 + 0xe) == UNK_00153d6e);
    auVar66[0xf] = -(*(char *)((long)plVar59 + 0xf) == UNK_00153d6f);
    auVar66 = auVar66 & auVar71;
    if ((ushort)((ushort)(SUB161(auVar66 >> 7,0) & 1) | (ushort)(SUB161(auVar66 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar66 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar66 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar66 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar66 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar66 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar66 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar66 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar66 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar66 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar66 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar66 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar66 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar66 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar66[0xf] >> 7) << 0xf) == 0xffff) {
      uVar65 = 0xe;
      puVar61 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xe);
      if (puVar61 == (undefined8 *)0x0) goto LAB_005be707;
      uVar63 = 0x6f72702d312e332d;
    }
    else {
      auVar72[0] = -(*(char *)((long)plVar59 + 6) == s__3_flash_preview_00154200[0]);
      auVar72[1] = -(*(char *)((long)plVar59 + 7) == s__3_flash_preview_00154200[1]);
      auVar72[2] = -((char)plVar59[1] == s__3_flash_preview_00154200[2]);
      auVar72[3] = -(*(char *)((long)plVar59 + 9) == s__3_flash_preview_00154200[3]);
      auVar72[4] = -(*(char *)((long)plVar59 + 10) == s__3_flash_preview_00154200[4]);
      auVar72[5] = -(*(char *)((long)plVar59 + 0xb) == s__3_flash_preview_00154200[5]);
      auVar72[6] = -(*(char *)((long)plVar59 + 0xc) == s__3_flash_preview_00154200[6]);
      auVar72[7] = -(*(char *)((long)plVar59 + 0xd) == s__3_flash_preview_00154200[7]);
      auVar72[8] = -(*(char *)((long)plVar59 + 0xe) == s__3_flash_preview_00154200[8]);
      auVar72[9] = -(*(char *)((long)plVar59 + 0xf) == s__3_flash_preview_00154200[9]);
      auVar72[10] = -((char)plVar59[2] == s__3_flash_preview_00154200[10]);
      auVar72[0xb] = -(*(char *)((long)plVar59 + 0x11) == s__3_flash_preview_00154200[0xb]);
      auVar72[0xc] = -(*(char *)((long)plVar59 + 0x12) == s__3_flash_preview_00154200[0xc]);
      auVar72[0xd] = -(*(char *)((long)plVar59 + 0x13) == s__3_flash_preview_00154200[0xd]);
      auVar72[0xe] = -(*(char *)((long)plVar59 + 0x14) == s__3_flash_preview_00154200[0xe]);
      auVar72[0xf] = -(*(char *)((long)plVar59 + 0x15) == s__3_flash_preview_00154200[0xf]);
      auVar67[0] = -((char)*plVar59 == DAT_00153ec0);
      auVar67[1] = -(*(char *)((long)plVar59 + 1) == UNK_00153ec1);
      auVar67[2] = -(*(char *)((long)plVar59 + 2) == UNK_00153ec2);
      auVar67[3] = -(*(char *)((long)plVar59 + 3) == UNK_00153ec3);
      auVar67[4] = -(*(char *)((long)plVar59 + 4) == UNK_00153ec4);
      auVar67[5] = -(*(char *)((long)plVar59 + 5) == UNK_00153ec5);
      auVar67[6] = -(*(char *)((long)plVar59 + 6) == UNK_00153ec6);
      auVar67[7] = -(*(char *)((long)plVar59 + 7) == UNK_00153ec7);
      auVar67[8] = -((char)plVar59[1] == UNK_00153ec8);
      auVar67[9] = -(*(char *)((long)plVar59 + 9) == UNK_00153ec9);
      auVar67[10] = -(*(char *)((long)plVar59 + 10) == UNK_00153eca);
      auVar67[0xb] = -(*(char *)((long)plVar59 + 0xb) == UNK_00153ecb);
      auVar67[0xc] = -(*(char *)((long)plVar59 + 0xc) == UNK_00153ecc);
      auVar67[0xd] = -(*(char *)((long)plVar59 + 0xd) == UNK_00153ecd);
      auVar67[0xe] = -(*(char *)((long)plVar59 + 0xe) == UNK_00153ece);
      auVar67[0xf] = -(*(char *)((long)plVar59 + 0xf) == UNK_00153ecf);
      auVar67 = auVar67 & auVar72;
      if ((ushort)((ushort)(SUB161(auVar67 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar67 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar67 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar67 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar67 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar67 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar67 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar67 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar67 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar67 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar67 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar67 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar67 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar67 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar67 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar67[0xf] >> 7) << 0xf) != 0xffff)
      goto switchD_005be4a8_caseD_e;
      uVar65 = 0xe;
      puVar61 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xe);
      if (puVar61 == (undefined8 *)0x0) goto LAB_005be707;
      uVar63 = 0x6873616c662d332d;
    }
    *(undefined8 *)((long)puVar61 + 6) = uVar63;
    *puVar61 = 0x332d696e696d6567;
    lVar64 = 0xe;
    break;
  case 0x1d:
    auVar74[0] = -(*(char *)((long)plVar59 + 0xd) == DAT_00154a40);
    auVar74[1] = -(*(char *)((long)plVar59 + 0xe) == UNK_00154a41);
    auVar74[2] = -(*(char *)((long)plVar59 + 0xf) == UNK_00154a42);
    auVar74[3] = -((char)plVar59[2] == UNK_00154a43);
    auVar74[4] = -(*(char *)((long)plVar59 + 0x11) == UNK_00154a44);
    auVar74[5] = -(*(char *)((long)plVar59 + 0x12) == UNK_00154a45);
    auVar74[6] = -(*(char *)((long)plVar59 + 0x13) == UNK_00154a46);
    auVar74[7] = -(*(char *)((long)plVar59 + 0x14) == UNK_00154a47);
    auVar74[8] = -(*(char *)((long)plVar59 + 0x15) == UNK_00154a48);
    auVar74[9] = -(*(char *)((long)plVar59 + 0x16) == UNK_00154a49);
    auVar74[10] = -(*(char *)((long)plVar59 + 0x17) == UNK_00154a4a);
    auVar74[0xb] = -((char)plVar59[3] == UNK_00154a4b);
    auVar74[0xc] = -(*(char *)((long)plVar59 + 0x19) == UNK_00154a4c);
    auVar74[0xd] = -(*(char *)((long)plVar59 + 0x1a) == UNK_00154a4d);
    auVar74[0xe] = -(*(char *)((long)plVar59 + 0x1b) == UNK_00154a4e);
    auVar74[0xf] = -(*(char *)((long)plVar59 + 0x1c) == UNK_00154a4f);
    auVar69[0] = -((char)*plVar59 == DAT_00154d10);
    auVar69[1] = -(*(char *)((long)plVar59 + 1) == UNK_00154d11);
    auVar69[2] = -(*(char *)((long)plVar59 + 2) == UNK_00154d12);
    auVar69[3] = -(*(char *)((long)plVar59 + 3) == UNK_00154d13);
    auVar69[4] = -(*(char *)((long)plVar59 + 4) == UNK_00154d14);
    auVar69[5] = -(*(char *)((long)plVar59 + 5) == UNK_00154d15);
    auVar69[6] = -(*(char *)((long)plVar59 + 6) == UNK_00154d16);
    auVar69[7] = -(*(char *)((long)plVar59 + 7) == UNK_00154d17);
    auVar69[8] = -((char)plVar59[1] == UNK_00154d18);
    auVar69[9] = -(*(char *)((long)plVar59 + 9) == UNK_00154d19);
    auVar69[10] = -(*(char *)((long)plVar59 + 10) == UNK_00154d1a);
    auVar69[0xb] = -(*(char *)((long)plVar59 + 0xb) == UNK_00154d1b);
    auVar69[0xc] = -(*(char *)((long)plVar59 + 0xc) == UNK_00154d1c);
    auVar69[0xd] = -(*(char *)((long)plVar59 + 0xd) == UNK_00154d1d);
    auVar69[0xe] = -(*(char *)((long)plVar59 + 0xe) == UNK_00154d1e);
    auVar69[0xf] = -(*(char *)((long)plVar59 + 0xf) == UNK_00154d1f);
    auVar69 = auVar69 & auVar74;
    if ((ushort)((ushort)(SUB161(auVar69 >> 7,0) & 1) | (ushort)(SUB161(auVar69 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar69 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar69 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar69 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar69 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar69 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar69 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar69 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar69 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar69 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar69 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar69 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar69 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar69 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar69[0xf] >> 7) << 0xf) != 0xffff) goto switchD_005be4a8_caseD_e;
    uVar65 = 0x15;
    puVar61 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x15);
    uVar63 = _UNK_001747b8;
    if (puVar61 == (undefined8 *)0x0) goto LAB_005be707;
    *puVar61 = _DAT_001747b0;
    puVar61[1] = uVar63;
    *(undefined8 *)((long)puVar61 + 0xd) = 0x6574696c2d687361;
    lVar64 = 0x15;
    break;
  case 0x1e:
    auVar75[0] = -(*(char *)((long)plVar59 + 0xe) == s_sh_image_previewredacted_thinkin_001539f0[0])
    ;
    auVar75[1] = -(*(char *)((long)plVar59 + 0xf) == s_sh_image_previewredacted_thinkin_001539f0[1])
    ;
    auVar75[2] = -((char)plVar59[2] == s_sh_image_previewredacted_thinkin_001539f0[2]);
    auVar75[3] = -(*(char *)((long)plVar59 + 0x11) == s_sh_image_previewredacted_thinkin_001539f0[3]
                  );
    auVar75[4] = -(*(char *)((long)plVar59 + 0x12) == s_sh_image_previewredacted_thinkin_001539f0[4]
                  );
    auVar75[5] = -(*(char *)((long)plVar59 + 0x13) == s_sh_image_previewredacted_thinkin_001539f0[5]
                  );
    auVar75[6] = -(*(char *)((long)plVar59 + 0x14) == s_sh_image_previewredacted_thinkin_001539f0[6]
                  );
    auVar75[7] = -(*(char *)((long)plVar59 + 0x15) == s_sh_image_previewredacted_thinkin_001539f0[7]
                  );
    auVar75[8] = -(*(char *)((long)plVar59 + 0x16) == s_sh_image_previewredacted_thinkin_001539f0[8]
                  );
    auVar75[9] = -(*(char *)((long)plVar59 + 0x17) == s_sh_image_previewredacted_thinkin_001539f0[9]
                  );
    auVar75[10] = -((char)plVar59[3] == s_sh_image_previewredacted_thinkin_001539f0[10]);
    auVar75[0xb] = -(*(char *)((long)plVar59 + 0x19) ==
                    s_sh_image_previewredacted_thinkin_001539f0[0xb]);
    auVar75[0xc] = -(*(char *)((long)plVar59 + 0x1a) ==
                    s_sh_image_previewredacted_thinkin_001539f0[0xc]);
    auVar75[0xd] = -(*(char *)((long)plVar59 + 0x1b) ==
                    s_sh_image_previewredacted_thinkin_001539f0[0xd]);
    auVar75[0xe] = -(*(char *)((long)plVar59 + 0x1c) ==
                    s_sh_image_previewredacted_thinkin_001539f0[0xe]);
    auVar75[0xf] = -(*(char *)((long)plVar59 + 0x1d) ==
                    s_sh_image_previewredacted_thinkin_001539f0[0xf]);
    auVar70[0] = -((char)*plVar59 == DAT_00154d10);
    auVar70[1] = -(*(char *)((long)plVar59 + 1) == UNK_00154d11);
    auVar70[2] = -(*(char *)((long)plVar59 + 2) == UNK_00154d12);
    auVar70[3] = -(*(char *)((long)plVar59 + 3) == UNK_00154d13);
    auVar70[4] = -(*(char *)((long)plVar59 + 4) == UNK_00154d14);
    auVar70[5] = -(*(char *)((long)plVar59 + 5) == UNK_00154d15);
    auVar70[6] = -(*(char *)((long)plVar59 + 6) == UNK_00154d16);
    auVar70[7] = -(*(char *)((long)plVar59 + 7) == UNK_00154d17);
    auVar70[8] = -((char)plVar59[1] == UNK_00154d18);
    auVar70[9] = -(*(char *)((long)plVar59 + 9) == UNK_00154d19);
    auVar70[10] = -(*(char *)((long)plVar59 + 10) == UNK_00154d1a);
    auVar70[0xb] = -(*(char *)((long)plVar59 + 0xb) == UNK_00154d1b);
    auVar70[0xc] = -(*(char *)((long)plVar59 + 0xc) == UNK_00154d1c);
    auVar70[0xd] = -(*(char *)((long)plVar59 + 0xd) == UNK_00154d1d);
    auVar70[0xe] = -(*(char *)((long)plVar59 + 0xe) == UNK_00154d1e);
    auVar70[0xf] = -(*(char *)((long)plVar59 + 0xf) == UNK_00154d1f);
    auVar70 = auVar70 & auVar75;
    if ((ushort)((ushort)(SUB161(auVar70 >> 7,0) & 1) | (ushort)(SUB161(auVar70 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar70 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar70 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar70 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar70 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar70 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar70 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar70 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar70 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar70 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar70 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar70 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar70 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar70 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar70[0xf] >> 7) << 0xf) == 0xffff) goto LAB_005be663;
    goto switchD_005be4a8_caseD_e;
  }
  *param_1 = lVar64;
  param_1[1] = (long)puVar61;
  param_1[2] = lVar64;
  (*(code *)PTR_free_00713af8)(plVar59);
  if (local_48 == 0) {
    return;
  }
LAB_005be6f4:
  (*(code *)PTR_free_00713af8)(local_40);
  return;
switchD_005be4a8_caseD_e:
  *param_1 = local_48;
  param_1[1] = (long)local_40;
  param_1[2] = local_38;
  local_40 = plVar59;
  goto LAB_005be6f4;
}

