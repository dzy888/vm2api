// FUN_0057e770

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_0057e770(long param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  int iVar4;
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
  undefined8 uVar44;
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
  int *piVar61;
  ulong uVar62;
  ulong uVar63;
  ulong uVar64;
  undefined *puVar65;
  undefined8 unaff_R15;
  undefined8 uVar66;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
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
  undefined1 auVar113 [16];
  
  if (param_1 == 0) {
LAB_0057e7bb:
    puVar65 = (undefined *)0x0;
    goto LAB_0057e9d3;
  }
  auVar112 = FUN_00212ad0();
  uVar64 = auVar112._8_8_;
  uVar66 = auVar112._0_8_;
  if (uVar64 == 0) goto LAB_0057e7bb;
  piVar61 = (int *)(*(code *)PTR_malloc_00713ae0)(uVar64);
  if (piVar61 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar64);
  }
  (*(code *)PTR_memcpy_00713ae8)(piVar61,uVar66,uVar64);
  bVar60 = UNK_001559ef;
  bVar59 = UNK_001559ee;
  bVar58 = UNK_001559ed;
  bVar57 = UNK_001559ec;
  bVar56 = UNK_001559eb;
  bVar55 = UNK_001559ea;
  bVar54 = UNK_001559e9;
  bVar53 = UNK_001559e8;
  bVar52 = UNK_001559e7;
  bVar51 = UNK_001559e6;
  bVar50 = UNK_001559e5;
  bVar49 = UNK_001559e4;
  bVar48 = UNK_001559e3;
  bVar47 = UNK_001559e2;
  bVar46 = UNK_001559e1;
  bVar45 = DAT_001559e0;
  bVar79 = UNK_00153aaf;
  bVar78 = UNK_00153aae;
  bVar77 = UNK_00153aad;
  bVar76 = UNK_00153aac;
  bVar75 = UNK_00153aab;
  bVar74 = UNK_00153aaa;
  bVar73 = UNK_00153aa9;
  bVar72 = UNK_00153aa8;
  bVar43 = UNK_00153aa7;
  bVar42 = UNK_00153aa6;
  bVar41 = UNK_00153aa5;
  bVar40 = UNK_00153aa4;
  bVar39 = UNK_00153aa3;
  bVar38 = UNK_00153aa2;
  bVar37 = UNK_00153aa1;
  bVar36 = DAT_00153aa0;
  auVar112 = _DAT_001535e0;
  if (uVar64 < 8) {
    uVar62 = 0;
LAB_0057e8ce:
    do {
      *(byte *)((long)piVar61 + uVar62) =
           ((byte)(*(byte *)((long)piVar61 + uVar62) + 0x9f) < 0x1a) << 5 ^
           *(byte *)((long)piVar61 + uVar62);
      uVar62 = uVar62 + 1;
LAB_0057e8e6:
    } while (uVar64 != uVar62);
  }
  else {
    if (uVar64 < 0x20) {
      uVar63 = 0;
LAB_0057e866:
      uVar44 = s__001556f0._0_8_;
      bVar43 = UNK_00154f17;
      bVar42 = UNK_00154f16;
      bVar41 = UNK_00154f15;
      bVar40 = UNK_00154f14;
      bVar39 = UNK_00154f13;
      bVar38 = UNK_00154f12;
      bVar37 = UNK_00154f11;
      bVar36 = DAT_00154f10;
      auVar112 = _DAT_00153be0;
      uVar62 = uVar64 & 0xfffffffffffffff8;
      do {
        uVar3 = *(ulong *)((long)piVar61 + uVar63);
        bVar72 = (char)uVar3 + auVar112[0];
        bVar73 = (char)(uVar3 >> 8) + auVar112[1];
        bVar74 = (char)(uVar3 >> 0x10) + auVar112[2];
        bVar75 = (char)(uVar3 >> 0x18) + auVar112[3];
        bVar76 = (char)(uVar3 >> 0x20) + auVar112[4];
        bVar77 = (char)(uVar3 >> 0x28) + auVar112[5];
        bVar78 = (char)(uVar3 >> 0x30) + auVar112[6];
        bVar79 = (char)(uVar3 >> 0x38) + auVar112[7];
        *(ulong *)((long)piVar61 + uVar63) =
             ~CONCAT17(-((byte)((bVar79 < bVar43) * bVar43 | (bVar79 >= bVar43) * bVar79) == bVar79)
                       ,CONCAT16(-((byte)((bVar78 < bVar42) * bVar42 | (bVar78 >= bVar42) * bVar78)
                                  == bVar78),
                                 CONCAT15(-((byte)((bVar77 < bVar41) * bVar41 |
                                                  (bVar77 >= bVar41) * bVar77) == bVar77),
                                          CONCAT14(-((byte)((bVar76 < bVar40) * bVar40 |
                                                           (bVar76 >= bVar40) * bVar76) == bVar76),
                                                   CONCAT13(-((byte)((bVar75 < bVar39) * bVar39 |
                                                                    (bVar75 >= bVar39) * bVar75) ==
                                                             bVar75),CONCAT12(-((byte)((bVar74 < 
                                                  bVar38) * bVar38 | (bVar74 >= bVar38) * bVar74) ==
                                                  bVar74),CONCAT11(-((byte)((bVar73 < bVar37) *
                                                                            bVar37 | (bVar73 >=
                                                                                     bVar37) * 
                                                  bVar73) == bVar73),
                                                  -((byte)((bVar72 < bVar36) * bVar36 |
                                                          (bVar72 >= bVar36) * bVar72) == bVar72))))
                                                  )))) & uVar44 ^ uVar3;
        uVar63 = uVar63 + 8;
        if (uVar62 == uVar63) goto LAB_0057e8e6;
      } while( true );
    }
    uVar62 = uVar64 & 0xffffffffffffffe0;
    uVar63 = 0;
    do {
      pbVar1 = (byte *)((long)piVar61 + uVar63);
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
      pbVar2 = (byte *)((long)piVar61 + uVar63 + 0x10);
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
      bVar80 = *pbVar1 + auVar112[0];
      bVar81 = bVar5 + auVar112[1];
      bVar82 = bVar6 + auVar112[2];
      bVar83 = bVar7 + auVar112[3];
      bVar84 = bVar8 + auVar112[4];
      bVar85 = bVar9 + auVar112[5];
      bVar86 = bVar10 + auVar112[6];
      bVar87 = bVar11 + auVar112[7];
      bVar88 = bVar12 + auVar112[8];
      bVar89 = bVar13 + auVar112[9];
      bVar90 = bVar14 + auVar112[10];
      bVar91 = bVar15 + auVar112[0xb];
      bVar92 = bVar16 + auVar112[0xc];
      bVar93 = bVar17 + auVar112[0xd];
      bVar94 = bVar18 + auVar112[0xe];
      bVar95 = bVar19 + auVar112[0xf];
      bVar96 = bVar20 + auVar112[0];
      bVar97 = bVar21 + auVar112[1];
      bVar98 = bVar22 + auVar112[2];
      bVar99 = bVar23 + auVar112[3];
      bVar100 = bVar24 + auVar112[4];
      bVar101 = bVar25 + auVar112[5];
      bVar102 = bVar26 + auVar112[6];
      bVar103 = bVar27 + auVar112[7];
      bVar104 = bVar28 + auVar112[8];
      bVar105 = bVar29 + auVar112[9];
      bVar106 = bVar30 + auVar112[10];
      bVar107 = bVar31 + auVar112[0xb];
      bVar108 = bVar32 + auVar112[0xc];
      bVar109 = bVar33 + auVar112[0xd];
      bVar110 = bVar34 + auVar112[0xe];
      bVar111 = bVar35 + auVar112[0xf];
      pbVar2 = (byte *)((long)piVar61 + uVar63);
      *pbVar2 = -((byte)((bVar36 < bVar80) * bVar36 | (bVar36 >= bVar80) * bVar80) == bVar80) &
                bVar45 ^ *pbVar1;
      pbVar2[1] = -((byte)((bVar37 < bVar81) * bVar37 | (bVar37 >= bVar81) * bVar81) == bVar81) &
                  bVar46 ^ bVar5;
      pbVar2[2] = -((byte)((bVar38 < bVar82) * bVar38 | (bVar38 >= bVar82) * bVar82) == bVar82) &
                  bVar47 ^ bVar6;
      pbVar2[3] = -((byte)((bVar39 < bVar83) * bVar39 | (bVar39 >= bVar83) * bVar83) == bVar83) &
                  bVar48 ^ bVar7;
      pbVar2[4] = -((byte)((bVar40 < bVar84) * bVar40 | (bVar40 >= bVar84) * bVar84) == bVar84) &
                  bVar49 ^ bVar8;
      pbVar2[5] = -((byte)((bVar41 < bVar85) * bVar41 | (bVar41 >= bVar85) * bVar85) == bVar85) &
                  bVar50 ^ bVar9;
      pbVar2[6] = -((byte)((bVar42 < bVar86) * bVar42 | (bVar42 >= bVar86) * bVar86) == bVar86) &
                  bVar51 ^ bVar10;
      pbVar2[7] = -((byte)((bVar43 < bVar87) * bVar43 | (bVar43 >= bVar87) * bVar87) == bVar87) &
                  bVar52 ^ bVar11;
      pbVar2[8] = -((byte)((bVar72 < bVar88) * bVar72 | (bVar72 >= bVar88) * bVar88) == bVar88) &
                  bVar53 ^ bVar12;
      pbVar2[9] = -((byte)((bVar73 < bVar89) * bVar73 | (bVar73 >= bVar89) * bVar89) == bVar89) &
                  bVar54 ^ bVar13;
      pbVar2[10] = -((byte)((bVar74 < bVar90) * bVar74 | (bVar74 >= bVar90) * bVar90) == bVar90) &
                   bVar55 ^ bVar14;
      pbVar2[0xb] = -((byte)((bVar75 < bVar91) * bVar75 | (bVar75 >= bVar91) * bVar91) == bVar91) &
                    bVar56 ^ bVar15;
      pbVar2[0xc] = -((byte)((bVar76 < bVar92) * bVar76 | (bVar76 >= bVar92) * bVar92) == bVar92) &
                    bVar57 ^ bVar16;
      pbVar2[0xd] = -((byte)((bVar77 < bVar93) * bVar77 | (bVar77 >= bVar93) * bVar93) == bVar93) &
                    bVar58 ^ bVar17;
      pbVar2[0xe] = -((byte)((bVar78 < bVar94) * bVar78 | (bVar78 >= bVar94) * bVar94) == bVar94) &
                    bVar59 ^ bVar18;
      pbVar2[0xf] = -((byte)((bVar79 < bVar95) * bVar79 | (bVar79 >= bVar95) * bVar95) == bVar95) &
                    bVar60 ^ bVar19;
      pbVar1 = (byte *)((long)piVar61 + uVar63 + 0x10);
      *pbVar1 = -((byte)((bVar36 < bVar96) * bVar36 | (bVar36 >= bVar96) * bVar96) == bVar96) &
                bVar45 ^ bVar20;
      pbVar1[1] = -((byte)((bVar37 < bVar97) * bVar37 | (bVar37 >= bVar97) * bVar97) == bVar97) &
                  bVar46 ^ bVar21;
      pbVar1[2] = -((byte)((bVar38 < bVar98) * bVar38 | (bVar38 >= bVar98) * bVar98) == bVar98) &
                  bVar47 ^ bVar22;
      pbVar1[3] = -((byte)((bVar39 < bVar99) * bVar39 | (bVar39 >= bVar99) * bVar99) == bVar99) &
                  bVar48 ^ bVar23;
      pbVar1[4] = -((byte)((bVar40 < bVar100) * bVar40 | (bVar40 >= bVar100) * bVar100) == bVar100)
                  & bVar49 ^ bVar24;
      pbVar1[5] = -((byte)((bVar41 < bVar101) * bVar41 | (bVar41 >= bVar101) * bVar101) == bVar101)
                  & bVar50 ^ bVar25;
      pbVar1[6] = -((byte)((bVar42 < bVar102) * bVar42 | (bVar42 >= bVar102) * bVar102) == bVar102)
                  & bVar51 ^ bVar26;
      pbVar1[7] = -((byte)((bVar43 < bVar103) * bVar43 | (bVar43 >= bVar103) * bVar103) == bVar103)
                  & bVar52 ^ bVar27;
      pbVar1[8] = -((byte)((bVar72 < bVar104) * bVar72 | (bVar72 >= bVar104) * bVar104) == bVar104)
                  & bVar53 ^ bVar28;
      pbVar1[9] = -((byte)((bVar73 < bVar105) * bVar73 | (bVar73 >= bVar105) * bVar105) == bVar105)
                  & bVar54 ^ bVar29;
      pbVar1[10] = -((byte)((bVar74 < bVar106) * bVar74 | (bVar74 >= bVar106) * bVar106) == bVar106)
                   & bVar55 ^ bVar30;
      pbVar1[0xb] = -((byte)((bVar75 < bVar107) * bVar75 | (bVar75 >= bVar107) * bVar107) == bVar107
                     ) & bVar56 ^ bVar31;
      pbVar1[0xc] = -((byte)((bVar76 < bVar108) * bVar76 | (bVar76 >= bVar108) * bVar108) == bVar108
                     ) & bVar57 ^ bVar32;
      pbVar1[0xd] = -((byte)((bVar77 < bVar109) * bVar77 | (bVar77 >= bVar109) * bVar109) == bVar109
                     ) & bVar58 ^ bVar33;
      pbVar1[0xe] = -((byte)((bVar78 < bVar110) * bVar78 | (bVar78 >= bVar110) * bVar110) == bVar110
                     ) & bVar59 ^ bVar34;
      pbVar1[0xf] = -((byte)((bVar79 < bVar111) * bVar79 | (bVar79 >= bVar111) * bVar111) == bVar111
                     ) & bVar60 ^ bVar35;
      uVar63 = uVar63 + 0x20;
    } while (uVar62 != uVar63);
    if (uVar64 != uVar62) {
      uVar63 = uVar62;
      if ((uVar64 & 0x18) != 0) goto LAB_0057e866;
      goto LAB_0057e8ce;
    }
  }
  switch(uVar64) {
  case 5:
    if ((char)piVar61[1] != 'R' || *piVar61 != 0x4548544f) break;
    puVar65 = &DAT_00170a4b;
    uVar66 = 0x15;
    goto LAB_0057e9ca;
  case 0x13:
    auVar70[0] = -(*(char *)((long)piVar61 + 3) == DAT_00154720);
    auVar70[1] = -((char)piVar61[1] == UNK_00154721);
    auVar70[2] = -(*(char *)((long)piVar61 + 5) == UNK_00154722);
    auVar70[3] = -(*(char *)((long)piVar61 + 6) == UNK_00154723);
    auVar70[4] = -(*(char *)((long)piVar61 + 7) == UNK_00154724);
    auVar70[5] = -((char)piVar61[2] == UNK_00154725);
    auVar70[6] = -(*(char *)((long)piVar61 + 9) == UNK_00154726);
    auVar70[7] = -(*(char *)((long)piVar61 + 10) == UNK_00154727);
    auVar70[8] = -(*(char *)((long)piVar61 + 0xb) == UNK_00154728);
    auVar70[9] = -((char)piVar61[3] == UNK_00154729);
    auVar70[10] = -(*(char *)((long)piVar61 + 0xd) == UNK_0015472a);
    auVar70[0xb] = -(*(char *)((long)piVar61 + 0xe) == UNK_0015472b);
    auVar70[0xc] = -(*(char *)((long)piVar61 + 0xf) == UNK_0015472c);
    auVar70[0xd] = -((char)piVar61[4] == UNK_0015472d);
    auVar70[0xe] = -(*(char *)((long)piVar61 + 0x11) == UNK_0015472e);
    auVar70[0xf] = -(*(char *)((long)piVar61 + 0x12) == UNK_0015472f);
    auVar68[0] = -((char)*piVar61 == DAT_00153340);
    auVar68[1] = -(*(char *)((long)piVar61 + 1) == UNK_00153341);
    auVar68[2] = -(*(char *)((long)piVar61 + 2) == UNK_00153342);
    auVar68[3] = -(*(char *)((long)piVar61 + 3) == UNK_00153343);
    auVar68[4] = -((char)piVar61[1] == UNK_00153344);
    auVar68[5] = -(*(char *)((long)piVar61 + 5) == UNK_00153345);
    auVar68[6] = -(*(char *)((long)piVar61 + 6) == UNK_00153346);
    auVar68[7] = -(*(char *)((long)piVar61 + 7) == UNK_00153347);
    auVar68[8] = -((char)piVar61[2] == UNK_00153348);
    auVar68[9] = -(*(char *)((long)piVar61 + 9) == UNK_00153349);
    auVar68[10] = -(*(char *)((long)piVar61 + 10) == UNK_0015334a);
    auVar68[0xb] = -(*(char *)((long)piVar61 + 0xb) == UNK_0015334b);
    auVar68[0xc] = -((char)piVar61[3] == UNK_0015334c);
    auVar68[0xd] = -(*(char *)((long)piVar61 + 0xd) == UNK_0015334d);
    auVar68[0xe] = -(*(char *)((long)piVar61 + 0xe) == UNK_0015334e);
    auVar68[0xf] = -(*(char *)((long)piVar61 + 0xf) == UNK_0015334f);
    auVar68 = auVar68 & auVar70;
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
                (ushort)(byte)(auVar68[0xf] >> 7) << 0xf) == 0xffff) {
      puVar65 = &DAT_00170a38;
      uVar66 = 0x13;
      goto LAB_0057e9ca;
    }
    break;
  case 0x14:
    iVar4 = piVar61[4];
    auVar69[0] = -((char)iVar4 == s_CALL_00154080[0]);
    auVar69[1] = -((char)((uint)iVar4 >> 8) == s_CALL_00154080[1]);
    auVar69[2] = -((char)((uint)iVar4 >> 0x10) == s_CALL_00154080[2]);
    auVar69[3] = -((char)((uint)iVar4 >> 0x18) == s_CALL_00154080[3]);
    auVar69[4] = -(s_CALL_00154080[4] == '\0');
    auVar69[5] = -(s_CALL_00154080[5] == '\0');
    auVar69[6] = -(s_CALL_00154080[6] == '\0');
    auVar69[7] = -(s_CALL_00154080[7] == '\0');
    auVar69[8] = -(UNK_00154088 == '\0');
    auVar69[9] = -(UNK_00154089 == '\0');
    auVar69[10] = -(UNK_0015408a == '\0');
    auVar69[0xb] = -(UNK_0015408b == '\0');
    auVar69[0xc] = -(UNK_0015408c == '\0');
    auVar69[0xd] = -(UNK_0015408d == '\0');
    auVar69[0xe] = -(UNK_0015408e == '\0');
    auVar69[0xf] = -(UNK_0015408f == '\0');
    auVar67[0] = -((char)*piVar61 == DAT_00153d50);
    auVar67[1] = -(*(char *)((long)piVar61 + 1) == UNK_00153d51);
    auVar67[2] = -(*(char *)((long)piVar61 + 2) == UNK_00153d52);
    auVar67[3] = -(*(char *)((long)piVar61 + 3) == UNK_00153d53);
    auVar67[4] = -((char)piVar61[1] == UNK_00153d54);
    auVar67[5] = -(*(char *)((long)piVar61 + 5) == UNK_00153d55);
    auVar67[6] = -(*(char *)((long)piVar61 + 6) == UNK_00153d56);
    auVar67[7] = -(*(char *)((long)piVar61 + 7) == UNK_00153d57);
    auVar67[8] = -((char)piVar61[2] == UNK_00153d58);
    auVar67[9] = -(*(char *)((long)piVar61 + 9) == UNK_00153d59);
    auVar67[10] = -(*(char *)((long)piVar61 + 10) == UNK_00153d5a);
    auVar67[0xb] = -(*(char *)((long)piVar61 + 0xb) == UNK_00153d5b);
    auVar67[0xc] = -((char)piVar61[3] == UNK_00153d5c);
    auVar67[0xd] = -(*(char *)((long)piVar61 + 0xd) == UNK_00153d5d);
    auVar67[0xe] = -(*(char *)((long)piVar61 + 0xe) == UNK_00153d5e);
    auVar67[0xf] = -(*(char *)((long)piVar61 + 0xf) == UNK_00153d5f);
    auVar67 = auVar67 & auVar69;
    if ((ushort)((ushort)(SUB161(auVar67 >> 7,0) & 1) | (ushort)(SUB161(auVar67 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar67 >> 0x17,0) & 1) << 2 |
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
                (ushort)(byte)(auVar67[0xf] >> 7) << 0xf) == 0xffff) {
      puVar65 = &DAT_00170a24;
      uVar66 = 0x14;
      goto LAB_0057e9ca;
    }
    break;
  case 0x17:
    auVar71[0] = -(*(char *)((long)piVar61 + 7) == s_ED_FUNCTION_CALL_001534b0[0]);
    auVar71[1] = -((char)piVar61[2] == s_ED_FUNCTION_CALL_001534b0[1]);
    auVar71[2] = -(*(char *)((long)piVar61 + 9) == s_ED_FUNCTION_CALL_001534b0[2]);
    auVar71[3] = -(*(char *)((long)piVar61 + 10) == s_ED_FUNCTION_CALL_001534b0[3]);
    auVar71[4] = -(*(char *)((long)piVar61 + 0xb) == s_ED_FUNCTION_CALL_001534b0[4]);
    auVar71[5] = -((char)piVar61[3] == s_ED_FUNCTION_CALL_001534b0[5]);
    auVar71[6] = -(*(char *)((long)piVar61 + 0xd) == s_ED_FUNCTION_CALL_001534b0[6]);
    auVar71[7] = -(*(char *)((long)piVar61 + 0xe) == s_ED_FUNCTION_CALL_001534b0[7]);
    auVar71[8] = -(*(char *)((long)piVar61 + 0xf) == s_ED_FUNCTION_CALL_001534b0[8]);
    auVar71[9] = -((char)piVar61[4] == s_ED_FUNCTION_CALL_001534b0[9]);
    auVar71[10] = -(*(char *)((long)piVar61 + 0x11) == s_ED_FUNCTION_CALL_001534b0[10]);
    auVar71[0xb] = -(*(char *)((long)piVar61 + 0x12) == s_ED_FUNCTION_CALL_001534b0[0xb]);
    auVar71[0xc] = -(*(char *)((long)piVar61 + 0x13) == s_ED_FUNCTION_CALL_001534b0[0xc]);
    auVar71[0xd] = -((char)piVar61[5] == s_ED_FUNCTION_CALL_001534b0[0xd]);
    auVar71[0xe] = -(*(char *)((long)piVar61 + 0x15) == s_ED_FUNCTION_CALL_001534b0[0xe]);
    auVar71[0xf] = -(*(char *)((long)piVar61 + 0x16) == s_ED_FUNCTION_CALL_001534b0[0xf]);
    auVar112[0] = -((char)*piVar61 == DAT_00154090);
    auVar112[1] = -(*(char *)((long)piVar61 + 1) == UNK_00154091);
    auVar112[2] = -(*(char *)((long)piVar61 + 2) == UNK_00154092);
    auVar112[3] = -(*(char *)((long)piVar61 + 3) == UNK_00154093);
    auVar112[4] = -((char)piVar61[1] == UNK_00154094);
    auVar112[5] = -(*(char *)((long)piVar61 + 5) == UNK_00154095);
    auVar112[6] = -(*(char *)((long)piVar61 + 6) == UNK_00154096);
    auVar112[7] = -(*(char *)((long)piVar61 + 7) == UNK_00154097);
    auVar112[8] = -((char)piVar61[2] == UNK_00154098);
    auVar112[9] = -(*(char *)((long)piVar61 + 9) == UNK_00154099);
    auVar112[10] = -(*(char *)((long)piVar61 + 10) == UNK_0015409a);
    auVar112[0xb] = -(*(char *)((long)piVar61 + 0xb) == UNK_0015409b);
    auVar112[0xc] = -((char)piVar61[3] == UNK_0015409c);
    auVar112[0xd] = -(*(char *)((long)piVar61 + 0xd) == UNK_0015409d);
    auVar112[0xe] = -(*(char *)((long)piVar61 + 0xe) == UNK_0015409e);
    auVar112[0xf] = -(*(char *)((long)piVar61 + 0xf) == UNK_0015409f);
    auVar112 = auVar112 & auVar71;
    if ((ushort)((ushort)(SUB161(auVar112 >> 7,0) & 1) |
                 (ushort)(SUB161(auVar112 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar112 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar112 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar112 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar112 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar112 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar112 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar112 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar112 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar112 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar112 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar112 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar112 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar112 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar112[0xf] >> 7) << 0xf) == 0xffff) {
      puVar65 = &DAT_00170a0d;
      uVar66 = 0x17;
      goto LAB_0057e9ca;
    }
  }
  puVar65 = (undefined *)0x0;
LAB_0057e9ca:
  (*(code *)PTR_free_00713af8)(piVar61);
  unaff_R15 = uVar66;
LAB_0057e9d3:
  auVar113._8_8_ = unaff_R15;
  auVar113._0_8_ = puVar65;
  return auVar113;
}

