// FUN_006108d0

undefined1  [16] FUN_006108d0(void)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  ushort uVar4;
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
  char cVar36;
  char cVar37;
  char cVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  char cVar44;
  char cVar45;
  char cVar46;
  char cVar47;
  char cVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  undefined8 uVar60;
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
  long *plVar77;
  ulong uVar78;
  ulong uVar79;
  undefined8 unaff_RBP;
  undefined6 uVar81;
  ulong uVar80;
  ulong unaff_R14;
  undefined6 uVar82;
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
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
  byte bVar128;
  byte bVar129;
  byte bVar130;
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  
  auVar131 = FUN_00212ad0();
  uVar80 = auVar131._8_8_;
  if (uVar80 == 0) {
    uVar80 = 0;
    goto LAB_00610cf3;
  }
  plVar77 = (long *)(*(code *)PTR_malloc_00713ae0)(uVar80);
  if (plVar77 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar80);
  }
  (*(code *)PTR_memcpy_00713ae8)(plVar77,auVar131._0_8_,uVar80);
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
  bVar98 = UNK_00153aaf;
  bVar97 = UNK_00153aae;
  bVar96 = UNK_00153aad;
  bVar95 = UNK_00153aac;
  bVar94 = UNK_00153aab;
  bVar93 = UNK_00153aaa;
  bVar92 = UNK_00153aa9;
  bVar91 = UNK_00153aa8;
  bVar59 = UNK_00153aa7;
  bVar58 = UNK_00153aa6;
  bVar57 = UNK_00153aa5;
  bVar56 = UNK_00153aa4;
  bVar55 = UNK_00153aa3;
  bVar54 = UNK_00153aa2;
  bVar53 = UNK_00153aa1;
  bVar52 = DAT_00153aa0;
  cVar51 = UNK_001535ef;
  cVar50 = UNK_001535ee;
  cVar49 = UNK_001535ed;
  cVar48 = UNK_001535ec;
  cVar47 = UNK_001535eb;
  cVar46 = UNK_001535ea;
  cVar45 = UNK_001535e9;
  cVar44 = UNK_001535e8;
  cVar43 = UNK_001535e7;
  cVar42 = UNK_001535e6;
  cVar41 = UNK_001535e5;
  cVar40 = UNK_001535e4;
  cVar39 = UNK_001535e3;
  cVar38 = UNK_001535e2;
  cVar37 = UNK_001535e1;
  cVar36 = DAT_001535e0;
  if (uVar80 < 8) {
    uVar78 = 0;
LAB_00610a1e:
    do {
      *(byte *)((long)plVar77 + uVar78) =
           ((byte)(*(byte *)((long)plVar77 + uVar78) + 0x9f) < 0x1a) << 5 ^
           *(byte *)((long)plVar77 + uVar78);
      uVar78 = uVar78 + 1;
LAB_00610a36:
    } while (uVar80 != uVar78);
  }
  else {
    if (uVar80 < 0x20) {
      uVar79 = 0;
LAB_006109b6:
      uVar60 = s__001556f0._0_8_;
      bVar59 = UNK_00154f17;
      bVar58 = UNK_00154f16;
      bVar57 = UNK_00154f15;
      bVar56 = UNK_00154f14;
      bVar55 = UNK_00154f13;
      bVar54 = UNK_00154f12;
      bVar53 = UNK_00154f11;
      bVar52 = DAT_00154f10;
      cVar43 = UNK_00153be7;
      cVar42 = UNK_00153be6;
      cVar41 = UNK_00153be5;
      cVar40 = UNK_00153be4;
      cVar39 = UNK_00153be3;
      cVar38 = UNK_00153be2;
      cVar37 = UNK_00153be1;
      cVar36 = DAT_00153be0;
      uVar78 = uVar80 & 0xfffffffffffffff8;
      do {
        uVar3 = *(ulong *)((long)plVar77 + uVar79);
        bVar91 = (char)uVar3 + cVar36;
        bVar92 = (char)(uVar3 >> 8) + cVar37;
        bVar93 = (char)(uVar3 >> 0x10) + cVar38;
        bVar94 = (char)(uVar3 >> 0x18) + cVar39;
        bVar95 = (char)(uVar3 >> 0x20) + cVar40;
        bVar96 = (char)(uVar3 >> 0x28) + cVar41;
        bVar97 = (char)(uVar3 >> 0x30) + cVar42;
        bVar98 = (char)(uVar3 >> 0x38) + cVar43;
        *(ulong *)((long)plVar77 + uVar79) =
             ~CONCAT17(-((byte)((bVar98 < bVar59) * bVar59 | (bVar98 >= bVar59) * bVar98) == bVar98)
                       ,CONCAT16(-((byte)((bVar97 < bVar58) * bVar58 | (bVar97 >= bVar58) * bVar97)
                                  == bVar97),
                                 CONCAT15(-((byte)((bVar96 < bVar57) * bVar57 |
                                                  (bVar96 >= bVar57) * bVar96) == bVar96),
                                          CONCAT14(-((byte)((bVar95 < bVar56) * bVar56 |
                                                           (bVar95 >= bVar56) * bVar95) == bVar95),
                                                   CONCAT13(-((byte)((bVar94 < bVar55) * bVar55 |
                                                                    (bVar94 >= bVar55) * bVar94) ==
                                                             bVar94),CONCAT12(-((byte)((bVar93 < 
                                                  bVar54) * bVar54 | (bVar93 >= bVar54) * bVar93) ==
                                                  bVar93),CONCAT11(-((byte)((bVar92 < bVar53) *
                                                                            bVar53 | (bVar92 >=
                                                                                     bVar53) * 
                                                  bVar92) == bVar92),
                                                  -((byte)((bVar91 < bVar52) * bVar52 |
                                                          (bVar91 >= bVar52) * bVar91) == bVar91))))
                                                  )))) & uVar60 ^ uVar3;
        uVar79 = uVar79 + 8;
        if (uVar78 == uVar79) goto LAB_00610a36;
      } while( true );
    }
    uVar78 = uVar80 & 0xffffffffffffffe0;
    uVar79 = 0;
    do {
      pbVar1 = (byte *)((long)plVar77 + uVar79);
      bVar5 = pbVar1[1];
      bVar6 = pbVar1[2];
      bVar7 = pbVar1[3];
      bVar8 = pbVar1[4];
      bVar9 = pbVar1[5];
      bVar10 = pbVar1[6];
      bVar11 = pbVar1[7];
      bVar12 = pbVar1[8];
      bVar13 = pbVar1[9];
      bVar14 = pbVar1[10];
      bVar15 = pbVar1[0xb];
      bVar16 = pbVar1[0xc];
      bVar17 = pbVar1[0xd];
      bVar18 = pbVar1[0xe];
      bVar19 = pbVar1[0xf];
      pbVar2 = (byte *)((long)plVar77 + uVar79 + 0x10);
      bVar20 = *pbVar2;
      bVar21 = pbVar2[1];
      bVar22 = pbVar2[2];
      bVar23 = pbVar2[3];
      bVar24 = pbVar2[4];
      bVar25 = pbVar2[5];
      bVar26 = pbVar2[6];
      bVar27 = pbVar2[7];
      bVar28 = pbVar2[8];
      bVar29 = pbVar2[9];
      bVar30 = pbVar2[10];
      bVar31 = pbVar2[0xb];
      bVar32 = pbVar2[0xc];
      bVar33 = pbVar2[0xd];
      bVar34 = pbVar2[0xe];
      bVar35 = pbVar2[0xf];
      bVar99 = *pbVar1 + cVar36;
      bVar100 = bVar5 + cVar37;
      bVar101 = bVar6 + cVar38;
      bVar102 = bVar7 + cVar39;
      bVar103 = bVar8 + cVar40;
      bVar104 = bVar9 + cVar41;
      bVar105 = bVar10 + cVar42;
      bVar106 = bVar11 + cVar43;
      bVar107 = bVar12 + cVar44;
      bVar108 = bVar13 + cVar45;
      bVar109 = bVar14 + cVar46;
      bVar110 = bVar15 + cVar47;
      bVar111 = bVar16 + cVar48;
      bVar112 = bVar17 + cVar49;
      bVar113 = bVar18 + cVar50;
      bVar114 = bVar19 + cVar51;
      bVar115 = bVar20 + cVar36;
      bVar116 = bVar21 + cVar37;
      bVar117 = bVar22 + cVar38;
      bVar118 = bVar23 + cVar39;
      bVar119 = bVar24 + cVar40;
      bVar120 = bVar25 + cVar41;
      bVar121 = bVar26 + cVar42;
      bVar122 = bVar27 + cVar43;
      bVar123 = bVar28 + cVar44;
      bVar124 = bVar29 + cVar45;
      bVar125 = bVar30 + cVar46;
      bVar126 = bVar31 + cVar47;
      bVar127 = bVar32 + cVar48;
      bVar128 = bVar33 + cVar49;
      bVar129 = bVar34 + cVar50;
      bVar130 = bVar35 + cVar51;
      pbVar2 = (byte *)((long)plVar77 + uVar79);
      *pbVar2 = -((byte)((bVar52 < bVar99) * bVar52 | (bVar52 >= bVar99) * bVar99) == bVar99) &
                bVar61 ^ *pbVar1;
      pbVar2[1] = -((byte)((bVar53 < bVar100) * bVar53 | (bVar53 >= bVar100) * bVar100) == bVar100)
                  & bVar62 ^ bVar5;
      pbVar2[2] = -((byte)((bVar54 < bVar101) * bVar54 | (bVar54 >= bVar101) * bVar101) == bVar101)
                  & bVar63 ^ bVar6;
      pbVar2[3] = -((byte)((bVar55 < bVar102) * bVar55 | (bVar55 >= bVar102) * bVar102) == bVar102)
                  & bVar64 ^ bVar7;
      pbVar2[4] = -((byte)((bVar56 < bVar103) * bVar56 | (bVar56 >= bVar103) * bVar103) == bVar103)
                  & bVar65 ^ bVar8;
      pbVar2[5] = -((byte)((bVar57 < bVar104) * bVar57 | (bVar57 >= bVar104) * bVar104) == bVar104)
                  & bVar66 ^ bVar9;
      pbVar2[6] = -((byte)((bVar58 < bVar105) * bVar58 | (bVar58 >= bVar105) * bVar105) == bVar105)
                  & bVar67 ^ bVar10;
      pbVar2[7] = -((byte)((bVar59 < bVar106) * bVar59 | (bVar59 >= bVar106) * bVar106) == bVar106)
                  & bVar68 ^ bVar11;
      pbVar2[8] = -((byte)((bVar91 < bVar107) * bVar91 | (bVar91 >= bVar107) * bVar107) == bVar107)
                  & bVar69 ^ bVar12;
      pbVar2[9] = -((byte)((bVar92 < bVar108) * bVar92 | (bVar92 >= bVar108) * bVar108) == bVar108)
                  & bVar70 ^ bVar13;
      pbVar2[10] = -((byte)((bVar93 < bVar109) * bVar93 | (bVar93 >= bVar109) * bVar109) == bVar109)
                   & bVar71 ^ bVar14;
      pbVar2[0xb] = -((byte)((bVar94 < bVar110) * bVar94 | (bVar94 >= bVar110) * bVar110) == bVar110
                     ) & bVar72 ^ bVar15;
      pbVar2[0xc] = -((byte)((bVar95 < bVar111) * bVar95 | (bVar95 >= bVar111) * bVar111) == bVar111
                     ) & bVar73 ^ bVar16;
      pbVar2[0xd] = -((byte)((bVar96 < bVar112) * bVar96 | (bVar96 >= bVar112) * bVar112) == bVar112
                     ) & bVar74 ^ bVar17;
      pbVar2[0xe] = -((byte)((bVar97 < bVar113) * bVar97 | (bVar97 >= bVar113) * bVar113) == bVar113
                     ) & bVar75 ^ bVar18;
      pbVar2[0xf] = -((byte)((bVar98 < bVar114) * bVar98 | (bVar98 >= bVar114) * bVar114) == bVar114
                     ) & bVar76 ^ bVar19;
      pbVar1 = (byte *)((long)plVar77 + uVar79 + 0x10);
      *pbVar1 = -((byte)((bVar52 < bVar115) * bVar52 | (bVar52 >= bVar115) * bVar115) == bVar115) &
                bVar61 ^ bVar20;
      pbVar1[1] = -((byte)((bVar53 < bVar116) * bVar53 | (bVar53 >= bVar116) * bVar116) == bVar116)
                  & bVar62 ^ bVar21;
      pbVar1[2] = -((byte)((bVar54 < bVar117) * bVar54 | (bVar54 >= bVar117) * bVar117) == bVar117)
                  & bVar63 ^ bVar22;
      pbVar1[3] = -((byte)((bVar55 < bVar118) * bVar55 | (bVar55 >= bVar118) * bVar118) == bVar118)
                  & bVar64 ^ bVar23;
      pbVar1[4] = -((byte)((bVar56 < bVar119) * bVar56 | (bVar56 >= bVar119) * bVar119) == bVar119)
                  & bVar65 ^ bVar24;
      pbVar1[5] = -((byte)((bVar57 < bVar120) * bVar57 | (bVar57 >= bVar120) * bVar120) == bVar120)
                  & bVar66 ^ bVar25;
      pbVar1[6] = -((byte)((bVar58 < bVar121) * bVar58 | (bVar58 >= bVar121) * bVar121) == bVar121)
                  & bVar67 ^ bVar26;
      pbVar1[7] = -((byte)((bVar59 < bVar122) * bVar59 | (bVar59 >= bVar122) * bVar122) == bVar122)
                  & bVar68 ^ bVar27;
      pbVar1[8] = -((byte)((bVar91 < bVar123) * bVar91 | (bVar91 >= bVar123) * bVar123) == bVar123)
                  & bVar69 ^ bVar28;
      pbVar1[9] = -((byte)((bVar92 < bVar124) * bVar92 | (bVar92 >= bVar124) * bVar124) == bVar124)
                  & bVar70 ^ bVar29;
      pbVar1[10] = -((byte)((bVar93 < bVar125) * bVar93 | (bVar93 >= bVar125) * bVar125) == bVar125)
                   & bVar71 ^ bVar30;
      pbVar1[0xb] = -((byte)((bVar94 < bVar126) * bVar94 | (bVar94 >= bVar126) * bVar126) == bVar126
                     ) & bVar72 ^ bVar31;
      pbVar1[0xc] = -((byte)((bVar95 < bVar127) * bVar95 | (bVar95 >= bVar127) * bVar127) == bVar127
                     ) & bVar73 ^ bVar32;
      pbVar1[0xd] = -((byte)((bVar96 < bVar128) * bVar96 | (bVar96 >= bVar128) * bVar128) == bVar128
                     ) & bVar74 ^ bVar33;
      pbVar1[0xe] = -((byte)((bVar97 < bVar129) * bVar97 | (bVar97 >= bVar129) * bVar129) == bVar129
                     ) & bVar75 ^ bVar34;
      pbVar1[0xf] = -((byte)((bVar98 < bVar130) * bVar98 | (bVar98 >= bVar130) * bVar130) == bVar130
                     ) & bVar76 ^ bVar35;
      uVar79 = uVar79 + 0x20;
    } while (uVar78 != uVar79);
    if (uVar80 != uVar78) {
      uVar79 = uVar78;
      if ((uVar80 & 0x18) != 0) goto LAB_006109b6;
      goto LAB_00610a1e;
    }
  }
  unaff_R14 = uVar80 - 7;
  uVar81 = (undefined6)((ulong)unaff_RBP >> 0x10);
  uVar82 = (undefined6)(unaff_R14 >> 0x10);
  switch(unaff_R14) {
  case 0:
    uVar80 = CONCAT62(uVar81,1);
    if (*(int *)((long)plVar77 + 3) == 0x44455452 && (int)*plVar77 == 0x524f4241) {
      unaff_R14 = CONCAT62(uVar82,0x199);
    }
    else {
      if (*(int *)((long)plVar77 + 3) != 0x4e574f4e || (int)*plVar77 != 0x4e4b4e55)
      goto switchD_00610a57_caseD_3;
LAB_00610b2b:
      uVar80 = CONCAT62(uVar81,1);
      unaff_R14 = CONCAT62(uVar82,500);
    }
    break;
  case 1:
    if (*plVar77 != 0x4c414e5245544e49) goto switchD_00610a57_caseD_3;
    unaff_R14 = CONCAT62(uVar82,500);
    uVar80 = CONCAT62(uVar81,1);
    break;
  case 2:
    uVar80 = CONCAT62(uVar81,1);
    if ((char)plVar77[1] == 'D' && *plVar77 == 0x4e554f465f544f4e) {
      unaff_R14 = CONCAT62(uVar82,0x194);
    }
    else {
      if ((char)plVar77[1] != 'D' || *plVar77 != 0x454c4c45434e4143) {
        if ((char)plVar77[1] == 'S' && *plVar77 == 0x534f4c5f41544144) goto LAB_00610b2b;
        goto switchD_00610a57_caseD_3;
      }
      unaff_R14 = CONCAT62(uVar82,499);
    }
    break;
  default:
    goto switchD_00610a57_caseD_3;
  case 4:
    if (*(long *)((long)plVar77 + 3) != 0x454c42414c494156 || *plVar77 != 0x414c494156414e55)
    goto switchD_00610a57_caseD_3;
    unaff_R14 = CONCAT62(uVar82,0x1f7);
    uVar80 = CONCAT62(uVar81,1);
    break;
  case 5:
    if ((int)plVar77[1] != 0x45474e41 || *plVar77 != 0x525f464f5f54554f)
    goto switchD_00610a57_caseD_3;
    goto LAB_00610d03;
  case 6:
    if (*(long *)((long)plVar77 + 5) != 0x4445544e454d454c || *plVar77 != 0x4d454c504d494e55)
    goto switchD_00610a57_caseD_3;
    unaff_R14 = CONCAT62(uVar82,0x1f5);
    uVar80 = CONCAT62(uVar81,1);
    break;
  case 7:
    if (*(long *)((long)plVar77 + 6) != 0x5354534958455f59 || *plVar77 != 0x5f59444145524c41)
    goto switchD_00610a57_caseD_3;
    unaff_R14 = CONCAT62(uVar82,0x199);
    uVar80 = CONCAT62(uVar81,1);
    break;
  case 8:
    if (*(long *)((long)plVar77 + 7) != 0x444554414349544e || *plVar77 != 0x4e45485455414e55)
    goto switchD_00610a57_caseD_3;
    unaff_R14 = CONCAT62(uVar82,0x191);
    uVar80 = CONCAT62(uVar81,1);
    break;
  case 9:
    auVar86[0] = -((char)*plVar77 == s_INVALID_ARGUMENToken_001537b0[0]);
    auVar86[1] = -(*(char *)((long)plVar77 + 1) == s_INVALID_ARGUMENToken_001537b0[1]);
    auVar86[2] = -(*(char *)((long)plVar77 + 2) == s_INVALID_ARGUMENToken_001537b0[2]);
    auVar86[3] = -(*(char *)((long)plVar77 + 3) == s_INVALID_ARGUMENToken_001537b0[3]);
    auVar86[4] = -(*(char *)((long)plVar77 + 4) == s_INVALID_ARGUMENToken_001537b0[4]);
    auVar86[5] = -(*(char *)((long)plVar77 + 5) == s_INVALID_ARGUMENToken_001537b0[5]);
    auVar86[6] = -(*(char *)((long)plVar77 + 6) == s_INVALID_ARGUMENToken_001537b0[6]);
    auVar86[7] = -(*(char *)((long)plVar77 + 7) == s_INVALID_ARGUMENToken_001537b0[7]);
    auVar86[8] = -((char)plVar77[1] == s_INVALID_ARGUMENToken_001537b0[8]);
    auVar86[9] = -(*(char *)((long)plVar77 + 9) == s_INVALID_ARGUMENToken_001537b0[9]);
    auVar86[10] = -(*(char *)((long)plVar77 + 10) == s_INVALID_ARGUMENToken_001537b0[10]);
    auVar86[0xb] = -(*(char *)((long)plVar77 + 0xb) == s_INVALID_ARGUMENToken_001537b0[0xb]);
    auVar86[0xc] = -(*(char *)((long)plVar77 + 0xc) == s_INVALID_ARGUMENToken_001537b0[0xc]);
    auVar86[0xd] = -(*(char *)((long)plVar77 + 0xd) == s_INVALID_ARGUMENToken_001537b0[0xd]);
    auVar86[0xe] = -(*(char *)((long)plVar77 + 0xe) == s_INVALID_ARGUMENToken_001537b0[0xe]);
    auVar86[0xf] = -(*(char *)((long)plVar77 + 0xf) == s_INVALID_ARGUMENToken_001537b0[0xf]);
    uVar4 = (ushort)(SUB161(auVar86 >> 7,0) & 1) | (ushort)(SUB161(auVar86 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar86 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar86 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar86 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar86 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar86 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar86 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar86 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar86 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar86 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar86 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar86 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar86 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar86 >> 0x77,0) & 1) << 0xe | (ushort)(auVar86[0xf] >> 7) << 0xf;
    goto joined_r0x00610b8d;
  case 10:
    auVar84[0] = -((char)*plVar77 == s_PERMISSION_DENIE_00155280[0]);
    auVar84[1] = -(*(char *)((long)plVar77 + 1) == s_PERMISSION_DENIE_00155280[1]);
    auVar84[2] = -(*(char *)((long)plVar77 + 2) == s_PERMISSION_DENIE_00155280[2]);
    auVar84[3] = -(*(char *)((long)plVar77 + 3) == s_PERMISSION_DENIE_00155280[3]);
    auVar84[4] = -(*(char *)((long)plVar77 + 4) == s_PERMISSION_DENIE_00155280[4]);
    auVar84[5] = -(*(char *)((long)plVar77 + 5) == s_PERMISSION_DENIE_00155280[5]);
    auVar84[6] = -(*(char *)((long)plVar77 + 6) == s_PERMISSION_DENIE_00155280[6]);
    auVar84[7] = -(*(char *)((long)plVar77 + 7) == s_PERMISSION_DENIE_00155280[7]);
    auVar84[8] = -((char)plVar77[1] == s_PERMISSION_DENIE_00155280[8]);
    auVar84[9] = -(*(char *)((long)plVar77 + 9) == s_PERMISSION_DENIE_00155280[9]);
    auVar84[10] = -(*(char *)((long)plVar77 + 10) == s_PERMISSION_DENIE_00155280[10]);
    auVar84[0xb] = -(*(char *)((long)plVar77 + 0xb) == s_PERMISSION_DENIE_00155280[0xb]);
    auVar84[0xc] = -(*(char *)((long)plVar77 + 0xc) == s_PERMISSION_DENIE_00155280[0xc]);
    auVar84[0xd] = -(*(char *)((long)plVar77 + 0xd) == s_PERMISSION_DENIE_00155280[0xd]);
    auVar84[0xe] = -(*(char *)((long)plVar77 + 0xe) == s_PERMISSION_DENIE_00155280[0xe]);
    auVar84[0xf] = -(*(char *)((long)plVar77 + 0xf) == s_PERMISSION_DENIE_00155280[0xf]);
    auVar89[0] = -((char)plVar77[2] == s_D_001546d0[0]);
    auVar89[1] = -(s_D_001546d0[1] == '\0');
    auVar89[2] = -(s_D_001546d0[2] == '\0');
    auVar89[3] = -(s_D_001546d0[3] == '\0');
    auVar89[4] = -(UNK_001546d4 == '\0');
    auVar89[5] = -(UNK_001546d5 == '\0');
    auVar89[6] = -(UNK_001546d6 == '\0');
    auVar89[7] = -(UNK_001546d7 == '\0');
    auVar89[8] = -(UNK_001546d8 == '\0');
    auVar89[9] = -(UNK_001546d9 == '\0');
    auVar89[10] = -(UNK_001546da == '\0');
    auVar89[0xb] = -(UNK_001546db == '\0');
    auVar89[0xc] = -(UNK_001546dc == '\0');
    auVar89[0xd] = -(UNK_001546dd == '\0');
    auVar89[0xe] = -(UNK_001546de == '\0');
    auVar89[0xf] = -(UNK_001546df == '\0');
    auVar89 = auVar89 & auVar84;
    uVar80 = CONCAT62(uVar81,1);
    if ((ushort)((ushort)(SUB161(auVar89 >> 7,0) & 1) | (ushort)(SUB161(auVar89 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar89 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar89 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar89 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar89 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar89 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar89 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar89 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar89 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar89 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar89 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar89 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar89 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar89 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar89[0xf] >> 7) << 0xf) == 0xffff) {
      unaff_R14 = CONCAT62(uVar82,0x193);
    }
    else {
      auVar85[0] = -((char)*plVar77 == s_DEADLINE_EXCEEDE_00154890[0]);
      auVar85[1] = -(*(char *)((long)plVar77 + 1) == s_DEADLINE_EXCEEDE_00154890[1]);
      auVar85[2] = -(*(char *)((long)plVar77 + 2) == s_DEADLINE_EXCEEDE_00154890[2]);
      auVar85[3] = -(*(char *)((long)plVar77 + 3) == s_DEADLINE_EXCEEDE_00154890[3]);
      auVar85[4] = -(*(char *)((long)plVar77 + 4) == s_DEADLINE_EXCEEDE_00154890[4]);
      auVar85[5] = -(*(char *)((long)plVar77 + 5) == s_DEADLINE_EXCEEDE_00154890[5]);
      auVar85[6] = -(*(char *)((long)plVar77 + 6) == s_DEADLINE_EXCEEDE_00154890[6]);
      auVar85[7] = -(*(char *)((long)plVar77 + 7) == s_DEADLINE_EXCEEDE_00154890[7]);
      auVar85[8] = -((char)plVar77[1] == s_DEADLINE_EXCEEDE_00154890[8]);
      auVar85[9] = -(*(char *)((long)plVar77 + 9) == s_DEADLINE_EXCEEDE_00154890[9]);
      auVar85[10] = -(*(char *)((long)plVar77 + 10) == s_DEADLINE_EXCEEDE_00154890[10]);
      auVar85[0xb] = -(*(char *)((long)plVar77 + 0xb) == s_DEADLINE_EXCEEDE_00154890[0xb]);
      auVar85[0xc] = -(*(char *)((long)plVar77 + 0xc) == s_DEADLINE_EXCEEDE_00154890[0xc]);
      auVar85[0xd] = -(*(char *)((long)plVar77 + 0xd) == s_DEADLINE_EXCEEDE_00154890[0xd]);
      auVar85[0xe] = -(*(char *)((long)plVar77 + 0xe) == s_DEADLINE_EXCEEDE_00154890[0xe]);
      auVar85[0xf] = -(*(char *)((long)plVar77 + 0xf) == s_DEADLINE_EXCEEDE_00154890[0xf]);
      auVar90[0] = -((char)plVar77[2] == s_D_001546d0[0]);
      auVar90[1] = -(s_D_001546d0[1] == '\0');
      auVar90[2] = -(s_D_001546d0[2] == '\0');
      auVar90[3] = -(s_D_001546d0[3] == '\0');
      auVar90[4] = -(UNK_001546d4 == '\0');
      auVar90[5] = -(UNK_001546d5 == '\0');
      auVar90[6] = -(UNK_001546d6 == '\0');
      auVar90[7] = -(UNK_001546d7 == '\0');
      auVar90[8] = -(UNK_001546d8 == '\0');
      auVar90[9] = -(UNK_001546d9 == '\0');
      auVar90[10] = -(UNK_001546da == '\0');
      auVar90[0xb] = -(UNK_001546db == '\0');
      auVar90[0xc] = -(UNK_001546dc == '\0');
      auVar90[0xd] = -(UNK_001546dd == '\0');
      auVar90[0xe] = -(UNK_001546de == '\0');
      auVar90[0xf] = -(UNK_001546df == '\0');
      auVar90 = auVar90 & auVar85;
      if ((ushort)((ushort)(SUB161(auVar90 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar90 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar90 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar90 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar90 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar90 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar90 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar90 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar90 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar90 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar90 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar90 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar90 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar90 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar90 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar90[0xf] >> 7) << 0xf) != 0xffff)
      goto switchD_00610a57_caseD_3;
      unaff_R14 = CONCAT62(uVar82,0x1f8);
    }
    break;
  case 0xb:
    auVar83[0] = -((char)*plVar77 == s_RESOURCE_EXHAUST_00153040[0]);
    auVar83[1] = -(*(char *)((long)plVar77 + 1) == s_RESOURCE_EXHAUST_00153040[1]);
    auVar83[2] = -(*(char *)((long)plVar77 + 2) == s_RESOURCE_EXHAUST_00153040[2]);
    auVar83[3] = -(*(char *)((long)plVar77 + 3) == s_RESOURCE_EXHAUST_00153040[3]);
    auVar83[4] = -(*(char *)((long)plVar77 + 4) == s_RESOURCE_EXHAUST_00153040[4]);
    auVar83[5] = -(*(char *)((long)plVar77 + 5) == s_RESOURCE_EXHAUST_00153040[5]);
    auVar83[6] = -(*(char *)((long)plVar77 + 6) == s_RESOURCE_EXHAUST_00153040[6]);
    auVar83[7] = -(*(char *)((long)plVar77 + 7) == s_RESOURCE_EXHAUST_00153040[7]);
    auVar83[8] = -((char)plVar77[1] == s_RESOURCE_EXHAUST_00153040[8]);
    auVar83[9] = -(*(char *)((long)plVar77 + 9) == s_RESOURCE_EXHAUST_00153040[9]);
    auVar83[10] = -(*(char *)((long)plVar77 + 10) == s_RESOURCE_EXHAUST_00153040[10]);
    auVar83[0xb] = -(*(char *)((long)plVar77 + 0xb) == s_RESOURCE_EXHAUST_00153040[0xb]);
    auVar83[0xc] = -(*(char *)((long)plVar77 + 0xc) == s_RESOURCE_EXHAUST_00153040[0xc]);
    auVar83[0xd] = -(*(char *)((long)plVar77 + 0xd) == s_RESOURCE_EXHAUST_00153040[0xd]);
    auVar83[0xe] = -(*(char *)((long)plVar77 + 0xe) == s_RESOURCE_EXHAUST_00153040[0xe]);
    auVar83[0xf] = -(*(char *)((long)plVar77 + 0xf) == s_RESOURCE_EXHAUST_00153040[0xf]);
    auVar87[0] = -((char)plVar77[2] == s_ED_00152ea0[0]);
    auVar87[1] = -((char)((ulong)plVar77[2] >> 8) == s_ED_00152ea0[1]);
    auVar87[2] = -(s_ED_00152ea0[2] == '\0');
    auVar87[3] = -(s_ED_00152ea0[3] == '\0');
    auVar87[4] = -(UNK_00152ea4 == '\0');
    auVar87[5] = -(UNK_00152ea5 == '\0');
    auVar87[6] = -(UNK_00152ea6 == '\0');
    auVar87[7] = -(UNK_00152ea7 == '\0');
    auVar87[8] = -(UNK_00152ea8 == '\0');
    auVar87[9] = -(UNK_00152ea9 == '\0');
    auVar87[10] = -(UNK_00152eaa == '\0');
    auVar87[0xb] = -(UNK_00152eab == '\0');
    auVar87[0xc] = -(UNK_00152eac == '\0');
    auVar87[0xd] = -(UNK_00152ead == '\0');
    auVar87[0xe] = -(UNK_00152eae == '\0');
    auVar87[0xf] = -(UNK_00152eaf == '\0');
    auVar87 = auVar87 & auVar83;
    if ((ushort)((ushort)(SUB161(auVar87 >> 7,0) & 1) | (ushort)(SUB161(auVar87 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar87 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar87 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar87 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar87 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar87 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar87 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar87 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar87 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar87 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar87 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar87 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar87 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar87 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar87[0xf] >> 7) << 0xf) != 0xffff) goto switchD_00610a57_caseD_3;
    unaff_R14 = CONCAT62(uVar82,0x1ad);
    uVar80 = CONCAT62(uVar81,1);
    break;
  case 0xc:
    auVar88[0] = -(*(char *)((long)plVar77 + 3) == DAT_00154c20);
    auVar88[1] = -(*(char *)((long)plVar77 + 4) == UNK_00154c21);
    auVar88[2] = -(*(char *)((long)plVar77 + 5) == UNK_00154c22);
    auVar88[3] = -(*(char *)((long)plVar77 + 6) == UNK_00154c23);
    auVar88[4] = -(*(char *)((long)plVar77 + 7) == UNK_00154c24);
    auVar88[5] = -((char)plVar77[1] == UNK_00154c25);
    auVar88[6] = -(*(char *)((long)plVar77 + 9) == UNK_00154c26);
    auVar88[7] = -(*(char *)((long)plVar77 + 10) == UNK_00154c27);
    auVar88[8] = -(*(char *)((long)plVar77 + 0xb) == UNK_00154c28);
    auVar88[9] = -(*(char *)((long)plVar77 + 0xc) == UNK_00154c29);
    auVar88[10] = -(*(char *)((long)plVar77 + 0xd) == UNK_00154c2a);
    auVar88[0xb] = -(*(char *)((long)plVar77 + 0xe) == UNK_00154c2b);
    auVar88[0xc] = -(*(char *)((long)plVar77 + 0xf) == UNK_00154c2c);
    auVar88[0xd] = -((char)plVar77[2] == UNK_00154c2d);
    auVar88[0xe] = -(*(char *)((long)plVar77 + 0x11) == UNK_00154c2e);
    auVar88[0xf] = -(*(char *)((long)plVar77 + 0x12) == UNK_00154c2f);
    auVar131[0] = -((char)*plVar77 == DAT_00154c30);
    auVar131[1] = -(*(char *)((long)plVar77 + 1) == UNK_00154c31);
    auVar131[2] = -(*(char *)((long)plVar77 + 2) == UNK_00154c32);
    auVar131[3] = -(*(char *)((long)plVar77 + 3) == UNK_00154c33);
    auVar131[4] = -(*(char *)((long)plVar77 + 4) == UNK_00154c34);
    auVar131[5] = -(*(char *)((long)plVar77 + 5) == UNK_00154c35);
    auVar131[6] = -(*(char *)((long)plVar77 + 6) == UNK_00154c36);
    auVar131[7] = -(*(char *)((long)plVar77 + 7) == UNK_00154c37);
    auVar131[8] = -((char)plVar77[1] == UNK_00154c38);
    auVar131[9] = -(*(char *)((long)plVar77 + 9) == UNK_00154c39);
    auVar131[10] = -(*(char *)((long)plVar77 + 10) == UNK_00154c3a);
    auVar131[0xb] = -(*(char *)((long)plVar77 + 0xb) == UNK_00154c3b);
    auVar131[0xc] = -(*(char *)((long)plVar77 + 0xc) == UNK_00154c3c);
    auVar131[0xd] = -(*(char *)((long)plVar77 + 0xd) == UNK_00154c3d);
    auVar131[0xe] = -(*(char *)((long)plVar77 + 0xe) == UNK_00154c3e);
    auVar131[0xf] = -(*(char *)((long)plVar77 + 0xf) == UNK_00154c3f);
    auVar131 = auVar131 & auVar88;
    uVar4 = (ushort)(SUB161(auVar131 >> 7,0) & 1) | (ushort)(SUB161(auVar131 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar131 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar131 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar131 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar131 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar131 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar131 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar131 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar131 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar131 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar131 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar131 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar131 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar131 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar131[0xf] >> 7) << 0xf;
joined_r0x00610b8d:
    if (uVar4 == 0xffff) {
LAB_00610d03:
      unaff_R14 = CONCAT62(uVar82,400);
      uVar80 = CONCAT62(uVar81,1);
    }
    else {
switchD_00610a57_caseD_3:
      uVar80 = 0;
    }
  }
  (*(code *)PTR_free_00713af8)(plVar77);
LAB_00610cf3:
  auVar132._0_8_ = uVar80 & 0xffffffff;
  auVar132._8_8_ = unaff_R14 & 0xffffffff;
  return auVar132;
}

