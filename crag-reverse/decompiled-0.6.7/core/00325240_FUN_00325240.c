// FUN_00325240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00325240(undefined8 *param_1,undefined1 (*param_2) [16])

{
  long *plVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  long lVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  long in_FS_OFFSET;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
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
  undefined1 auVar46 [16];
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
  byte bVar77;
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined8 local_a8;
  long *plStack_a0;
  undefined *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [16];
  ulong local_48;
  long local_40;
  ulong local_38;
  
  if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
    local_58 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
  }
  else {
                    /* try { // try from 003254d9 to 003254dd has its CatchHandler @ 00325509 */
    local_58 = FUN_006d1ac0();
    *(long *)(in_FS_OFFSET + -0x10) = local_58._8_8_;
    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  }
  *(long *)(in_FS_OFFSET + -0x18) = local_58._0_8_ + 1;
  lVar7 = *(long *)param_2[1];
  plVar8 = *(long **)(param_2[1] + 8);
  plStack_a0 = SUB168(*param_2,8);
  local_a8 = SUB168(*param_2,0);
  local_78 = PTR_DAT_00711c58;
  uStack_70 = _DAT_00711c60;
  local_68 = _DAT_00711c68;
  uStack_60 = DAT_00711c70;
  do {
    if (plStack_a0 == plVar8) {
      if (lVar7 != 0) {
        (*(code *)PTR_free_00713af8)(local_a8);
      }
      *(undefined1 (*) [16])(param_1 + 4) = local_58;
      param_1[2] = local_68;
      param_1[3] = uStack_60;
      *param_1 = local_78;
      param_1[1] = uStack_70;
      return;
    }
    lVar5 = *plStack_a0;
    lVar6 = plStack_a0[1];
    plVar1 = plStack_a0 + 2;
    plStack_a0 = plStack_a0 + 3;
    auVar79 = FUN_00212ad0(lVar6,*plVar1);
    uVar36 = auVar79._8_8_;
    if (uVar36 == 0) {
      lVar33 = 1;
    }
    else {
      lVar33 = (*(code *)PTR_malloc_00713ae0)(uVar36);
      if (lVar33 == 0) {
                    /* try { // try from 003254fa to 00325506 has its CatchHandler @ 0032551c */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar36);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar33,auVar79._0_8_,uVar36);
      auVar79 = _DAT_001559e0;
      cVar32 = UNK_00154dbf;
      cVar31 = UNK_00154dbe;
      cVar30 = UNK_00154dbd;
      cVar29 = UNK_00154dbc;
      cVar28 = UNK_00154dbb;
      cVar27 = UNK_00154dba;
      cVar26 = UNK_00154db9;
      cVar25 = UNK_00154db8;
      cVar24 = UNK_00154db7;
      cVar23 = UNK_00154db6;
      cVar22 = UNK_00154db5;
      cVar21 = UNK_00154db4;
      cVar20 = UNK_00154db3;
      cVar19 = UNK_00154db2;
      cVar18 = UNK_00154db1;
      cVar17 = DAT_00154db0;
      bVar44 = UNK_00153aaf;
      bVar43 = UNK_00153aae;
      bVar42 = UNK_00153aad;
      bVar41 = UNK_00153aac;
      bVar40 = UNK_00153aab;
      bVar39 = UNK_00153aaa;
      bVar38 = UNK_00153aa9;
      bVar37 = UNK_00153aa8;
      bVar16 = UNK_00153aa7;
      bVar15 = UNK_00153aa6;
      bVar14 = UNK_00153aa5;
      bVar13 = UNK_00153aa4;
      bVar12 = UNK_00153aa3;
      bVar11 = UNK_00153aa2;
      bVar10 = UNK_00153aa1;
      bVar9 = DAT_00153aa0;
      if (uVar36 < 8) {
        uVar34 = 0;
      }
      else {
        if (uVar36 < 0x20) {
          uVar35 = 0;
LAB_00325418:
          auVar79 = _s__001556f0;
          cVar24 = UNK_001550a7;
          cVar23 = UNK_001550a6;
          cVar22 = UNK_001550a5;
          cVar21 = UNK_001550a4;
          cVar20 = UNK_001550a3;
          cVar19 = UNK_001550a2;
          cVar18 = UNK_001550a1;
          cVar17 = DAT_001550a0;
          bVar16 = UNK_00154f17;
          bVar15 = UNK_00154f16;
          bVar14 = UNK_00154f15;
          bVar13 = UNK_00154f14;
          bVar12 = UNK_00154f13;
          bVar11 = UNK_00154f12;
          bVar10 = UNK_00154f11;
          bVar9 = DAT_00154f10;
          uVar34 = uVar36 & 0xfffffffffffffff8;
          do {
            uVar2 = *(ulong *)(lVar33 + uVar35);
            bVar37 = (char)uVar2 + cVar17;
            bVar38 = (char)(uVar2 >> 8) + cVar18;
            bVar39 = (char)(uVar2 >> 0x10) + cVar19;
            bVar40 = (char)(uVar2 >> 0x18) + cVar20;
            bVar41 = (char)(uVar2 >> 0x20) + cVar21;
            bVar42 = (char)(uVar2 >> 0x28) + cVar22;
            bVar43 = (char)(uVar2 >> 0x30) + cVar23;
            bVar44 = (char)(uVar2 >> 0x38) + cVar24;
            *(ulong *)(lVar33 + uVar35) =
                 ~CONCAT17(-((byte)((bVar44 < bVar16) * bVar16 | (bVar44 >= bVar16) * bVar44) ==
                            bVar44),CONCAT16(-((byte)((bVar43 < bVar15) * bVar15 |
                                                     (bVar43 >= bVar15) * bVar43) == bVar43),
                                             CONCAT15(-((byte)((bVar42 < bVar14) * bVar14 |
                                                              (bVar42 >= bVar14) * bVar42) == bVar42
                                                       ),CONCAT14(-((byte)((bVar41 < bVar13) *
                                                                           bVar13 | (bVar41 >=
                                                                                    bVar13) * bVar41
                                                                          ) == bVar41),
                                                                  CONCAT13(-((byte)((bVar40 < bVar12
                                                                                    ) * bVar12 |
                                                                                   (bVar40 >= bVar12
                                                                                   ) * bVar40) ==
                                                                            bVar40),CONCAT12(-((byte
                                                  )((bVar39 < bVar11) * bVar11 |
                                                   (bVar39 >= bVar11) * bVar39) == bVar39),
                                                  CONCAT11(-((byte)((bVar38 < bVar10) * bVar10 |
                                                                   (bVar38 >= bVar10) * bVar38) ==
                                                            bVar38),-((byte)((bVar37 < bVar9) *
                                                                             bVar9 | (bVar37 >=
                                                                                     bVar9) * bVar37
                                                                            ) == bVar37)))))))) &
                 auVar79._0_8_ | uVar2;
            uVar35 = uVar35 + 8;
            if (uVar34 == uVar35) goto LAB_0032549a;
          } while( true );
        }
        uVar34 = uVar36 & 0xffffffffffffffe0;
        uVar35 = 0;
        do {
          auVar3 = *(undefined1 (*) [16])(lVar33 + uVar35);
          auVar4 = *(undefined1 (*) [16])(lVar33 + 0x10 + uVar35);
          bVar45 = auVar3[0] + cVar17;
          bVar47 = auVar3[1] + cVar18;
          bVar48 = auVar3[2] + cVar19;
          bVar49 = auVar3[3] + cVar20;
          bVar50 = auVar3[4] + cVar21;
          bVar51 = auVar3[5] + cVar22;
          bVar52 = auVar3[6] + cVar23;
          bVar53 = auVar3[7] + cVar24;
          bVar54 = auVar3[8] + cVar25;
          bVar55 = auVar3[9] + cVar26;
          bVar56 = auVar3[10] + cVar27;
          bVar57 = auVar3[0xb] + cVar28;
          bVar58 = auVar3[0xc] + cVar29;
          bVar59 = auVar3[0xd] + cVar30;
          bVar60 = auVar3[0xe] + cVar31;
          bVar61 = auVar3[0xf] + cVar32;
          bVar62 = auVar4[0] + cVar17;
          bVar63 = auVar4[1] + cVar18;
          bVar64 = auVar4[2] + cVar19;
          bVar65 = auVar4[3] + cVar20;
          bVar66 = auVar4[4] + cVar21;
          bVar67 = auVar4[5] + cVar22;
          bVar68 = auVar4[6] + cVar23;
          bVar69 = auVar4[7] + cVar24;
          bVar70 = auVar4[8] + cVar25;
          bVar71 = auVar4[9] + cVar26;
          bVar72 = auVar4[10] + cVar27;
          bVar73 = auVar4[0xb] + cVar28;
          bVar74 = auVar4[0xc] + cVar29;
          bVar75 = auVar4[0xd] + cVar30;
          bVar76 = auVar4[0xe] + cVar31;
          bVar77 = auVar4[0xf] + cVar32;
          auVar78[0] = -((byte)((bVar9 < bVar45) * bVar9 | (bVar9 >= bVar45) * bVar45) == bVar45);
          auVar78[1] = -((byte)((bVar10 < bVar47) * bVar10 | (bVar10 >= bVar47) * bVar47) == bVar47)
          ;
          auVar78[2] = -((byte)((bVar11 < bVar48) * bVar11 | (bVar11 >= bVar48) * bVar48) == bVar48)
          ;
          auVar78[3] = -((byte)((bVar12 < bVar49) * bVar12 | (bVar12 >= bVar49) * bVar49) == bVar49)
          ;
          auVar78[4] = -((byte)((bVar13 < bVar50) * bVar13 | (bVar13 >= bVar50) * bVar50) == bVar50)
          ;
          auVar78[5] = -((byte)((bVar14 < bVar51) * bVar14 | (bVar14 >= bVar51) * bVar51) == bVar51)
          ;
          auVar78[6] = -((byte)((bVar15 < bVar52) * bVar15 | (bVar15 >= bVar52) * bVar52) == bVar52)
          ;
          auVar78[7] = -((byte)((bVar16 < bVar53) * bVar16 | (bVar16 >= bVar53) * bVar53) == bVar53)
          ;
          auVar78[8] = -((byte)((bVar37 < bVar54) * bVar37 | (bVar37 >= bVar54) * bVar54) == bVar54)
          ;
          auVar78[9] = -((byte)((bVar38 < bVar55) * bVar38 | (bVar38 >= bVar55) * bVar55) == bVar55)
          ;
          auVar78[10] = -((byte)((bVar39 < bVar56) * bVar39 | (bVar39 >= bVar56) * bVar56) == bVar56
                         );
          auVar78[0xb] = -((byte)((bVar40 < bVar57) * bVar40 | (bVar40 >= bVar57) * bVar57) ==
                          bVar57);
          auVar78[0xc] = -((byte)((bVar41 < bVar58) * bVar41 | (bVar41 >= bVar58) * bVar58) ==
                          bVar58);
          auVar78[0xd] = -((byte)((bVar42 < bVar59) * bVar42 | (bVar42 >= bVar59) * bVar59) ==
                          bVar59);
          auVar78[0xe] = -((byte)((bVar43 < bVar60) * bVar43 | (bVar43 >= bVar60) * bVar60) ==
                          bVar60);
          auVar78[0xf] = -((byte)((bVar44 < bVar61) * bVar44 | (bVar44 >= bVar61) * bVar61) ==
                          bVar61);
          auVar46[0] = -((byte)((bVar9 < bVar62) * bVar9 | (bVar9 >= bVar62) * bVar62) == bVar62);
          auVar46[1] = -((byte)((bVar10 < bVar63) * bVar10 | (bVar10 >= bVar63) * bVar63) == bVar63)
          ;
          auVar46[2] = -((byte)((bVar11 < bVar64) * bVar11 | (bVar11 >= bVar64) * bVar64) == bVar64)
          ;
          auVar46[3] = -((byte)((bVar12 < bVar65) * bVar12 | (bVar12 >= bVar65) * bVar65) == bVar65)
          ;
          auVar46[4] = -((byte)((bVar13 < bVar66) * bVar13 | (bVar13 >= bVar66) * bVar66) == bVar66)
          ;
          auVar46[5] = -((byte)((bVar14 < bVar67) * bVar14 | (bVar14 >= bVar67) * bVar67) == bVar67)
          ;
          auVar46[6] = -((byte)((bVar15 < bVar68) * bVar15 | (bVar15 >= bVar68) * bVar68) == bVar68)
          ;
          auVar46[7] = -((byte)((bVar16 < bVar69) * bVar16 | (bVar16 >= bVar69) * bVar69) == bVar69)
          ;
          auVar46[8] = -((byte)((bVar37 < bVar70) * bVar37 | (bVar37 >= bVar70) * bVar70) == bVar70)
          ;
          auVar46[9] = -((byte)((bVar38 < bVar71) * bVar38 | (bVar38 >= bVar71) * bVar71) == bVar71)
          ;
          auVar46[10] = -((byte)((bVar39 < bVar72) * bVar39 | (bVar39 >= bVar72) * bVar72) == bVar72
                         );
          auVar46[0xb] = -((byte)((bVar40 < bVar73) * bVar40 | (bVar40 >= bVar73) * bVar73) ==
                          bVar73);
          auVar46[0xc] = -((byte)((bVar41 < bVar74) * bVar41 | (bVar41 >= bVar74) * bVar74) ==
                          bVar74);
          auVar46[0xd] = -((byte)((bVar42 < bVar75) * bVar42 | (bVar42 >= bVar75) * bVar75) ==
                          bVar75);
          auVar46[0xe] = -((byte)((bVar43 < bVar76) * bVar43 | (bVar43 >= bVar76) * bVar76) ==
                          bVar76);
          auVar46[0xf] = -((byte)((bVar44 < bVar77) * bVar44 | (bVar44 >= bVar77) * bVar77) ==
                          bVar77);
          *(undefined1 (*) [16])(lVar33 + uVar35) = auVar78 & auVar79 | auVar3;
          *(undefined1 (*) [16])(lVar33 + 0x10 + uVar35) = auVar46 & auVar79 | auVar4;
          uVar35 = uVar35 + 0x20;
        } while (uVar34 != uVar35);
        if (uVar36 == uVar34) goto LAB_0032549f;
        uVar35 = uVar34;
        if ((uVar36 & 0x18) != 0) goto LAB_00325418;
      }
      do {
        *(byte *)(lVar33 + uVar34) =
             ((byte)(*(byte *)(lVar33 + uVar34) + 0xbf) < 0x1a) << 5 | *(byte *)(lVar33 + uVar34);
        uVar34 = uVar34 + 1;
LAB_0032549a:
      } while (uVar36 != uVar34);
    }
LAB_0032549f:
    if (lVar5 != 0) {
      (*(code *)PTR_free_00713af8)(lVar6);
    }
    local_48 = uVar36;
    local_40 = lVar33;
    local_38 = uVar36;
    if (uVar36 != 0) {
                    /* try { // try from 003254c5 to 003254d3 has its CatchHandler @ 0032552f */
      FUN_004cb250(&local_78,&local_48);
    }
  } while( true );
}

