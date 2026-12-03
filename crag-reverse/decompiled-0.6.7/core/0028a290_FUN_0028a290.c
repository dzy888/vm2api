// FUN_0028a290

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0028a290(long *param_1,long *param_2)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  ulong *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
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
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined *puVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  long *plVar40;
  ulong uVar41;
  long *plVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  undefined1 auVar52 [16];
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
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  ulong *local_60;
  
  lVar4 = param_2[2];
  puVar5 = (ulong *)*param_2;
  plVar42 = (long *)param_2[1];
  plVar40 = (long *)param_2[3];
  local_60 = puVar5;
  if (plVar42 != plVar40) {
    do {
      lVar6 = *plVar42;
      lVar7 = plVar42[1];
      lVar8 = plVar42[2];
      plVar42 = plVar42 + 3;
      param_2[1] = (long)plVar42;
      auVar85 = FUN_00212ad0(lVar7,lVar8);
      uVar41 = auVar85._8_8_;
      if (uVar41 == 0) {
        uVar37 = 1;
      }
      else {
        uVar37 = (*(code *)PTR_malloc_00713ae0)(uVar41);
        if (uVar37 == 0) {
                    /* try { // try from 0028a563 to 0028a56f has its CatchHandler @ 0028a572 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,uVar41);
        }
        (*(code *)PTR_memcpy_00713ae8)(uVar37,auVar85._0_8_,uVar41);
        auVar85 = _DAT_001559e0;
        uVar35 = s__001556f0._0_8_;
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
        bVar50 = UNK_00153aaf;
        bVar49 = UNK_00153aae;
        bVar48 = UNK_00153aad;
        bVar47 = UNK_00153aac;
        bVar46 = UNK_00153aab;
        bVar45 = UNK_00153aaa;
        bVar44 = UNK_00153aa9;
        bVar43 = UNK_00153aa8;
        bVar16 = UNK_00153aa7;
        bVar15 = UNK_00153aa6;
        bVar14 = UNK_00153aa5;
        bVar13 = UNK_00153aa4;
        bVar12 = UNK_00153aa3;
        bVar11 = UNK_00153aa2;
        bVar10 = UNK_00153aa1;
        bVar9 = DAT_00153aa0;
        if (uVar41 < 8) {
          uVar38 = 0;
        }
        else {
          if (uVar41 < 0x20) {
            uVar39 = 0;
LAB_0028a424:
            uVar34 = _DAT_001550a0;
            uVar33 = _DAT_00154f10;
            uVar38 = uVar41 & 0xfffffffffffffff8;
            do {
              uVar1 = *(ulong *)(uVar37 + uVar39);
              bVar43 = (char)uVar1 + (char)uVar34;
              bVar44 = (char)(uVar1 >> 8) + (char)((ulong)uVar34 >> 8);
              bVar45 = (char)(uVar1 >> 0x10) + (char)((ulong)uVar34 >> 0x10);
              bVar46 = (char)(uVar1 >> 0x18) + (char)((ulong)uVar34 >> 0x18);
              bVar47 = (char)(uVar1 >> 0x20) + (char)((ulong)uVar34 >> 0x20);
              bVar48 = (char)(uVar1 >> 0x28) + (char)((ulong)uVar34 >> 0x28);
              bVar49 = (char)(uVar1 >> 0x30) + (char)((ulong)uVar34 >> 0x30);
              bVar50 = (char)(uVar1 >> 0x38) + (char)((ulong)uVar34 >> 0x38);
              bVar9 = (byte)uVar33;
              bVar10 = (byte)((ulong)uVar33 >> 8);
              bVar11 = (byte)((ulong)uVar33 >> 0x10);
              bVar12 = (byte)((ulong)uVar33 >> 0x18);
              bVar13 = (byte)((ulong)uVar33 >> 0x20);
              bVar14 = (byte)((ulong)uVar33 >> 0x28);
              bVar15 = (byte)((ulong)uVar33 >> 0x30);
              bVar16 = (byte)((ulong)uVar33 >> 0x38);
              *(ulong *)(uVar37 + uVar39) =
                   ~CONCAT17(-((byte)((bVar50 < bVar16) * bVar16 | (bVar50 >= bVar16) * bVar50) ==
                              bVar50),CONCAT16(-((byte)((bVar49 < bVar15) * bVar15 |
                                                       (bVar49 >= bVar15) * bVar49) == bVar49),
                                               CONCAT15(-((byte)((bVar48 < bVar14) * bVar14 |
                                                                (bVar48 >= bVar14) * bVar48) ==
                                                         bVar48),CONCAT14(-((byte)((bVar47 < bVar13)
                                                                                   * bVar13 |
                                                                                  (bVar47 >= bVar13)
                                                                                  * bVar47) ==
                                                                           bVar47),CONCAT13(-((byte)
                                                  ((bVar46 < bVar12) * bVar12 |
                                                  (bVar46 >= bVar12) * bVar46) == bVar46),
                                                  CONCAT12(-((byte)((bVar45 < bVar11) * bVar11 |
                                                                   (bVar45 >= bVar11) * bVar45) ==
                                                            bVar45),CONCAT11(-((byte)((bVar44 < 
                                                  bVar10) * bVar10 | (bVar44 >= bVar10) * bVar44) ==
                                                  bVar44),-((byte)((bVar43 < bVar9) * bVar9 |
                                                                  (bVar43 >= bVar9) * bVar43) ==
                                                           bVar43)))))))) & uVar35 | uVar1;
              uVar39 = uVar39 + 8;
              if (uVar38 == uVar39) goto LAB_0028a488;
            } while( true );
          }
          uVar38 = uVar41 & 0xffffffffffffffe0;
          uVar39 = 0;
          do {
            auVar2 = *(undefined1 (*) [16])(uVar37 + uVar39);
            auVar3 = *(undefined1 (*) [16])(uVar37 + 0x10 + uVar39);
            bVar51 = auVar2[0] + cVar17;
            bVar53 = auVar2[1] + cVar18;
            bVar54 = auVar2[2] + cVar19;
            bVar55 = auVar2[3] + cVar20;
            bVar56 = auVar2[4] + cVar21;
            bVar57 = auVar2[5] + cVar22;
            bVar58 = auVar2[6] + cVar23;
            bVar59 = auVar2[7] + cVar24;
            bVar60 = auVar2[8] + cVar25;
            bVar61 = auVar2[9] + cVar26;
            bVar62 = auVar2[10] + cVar27;
            bVar63 = auVar2[0xb] + cVar28;
            bVar64 = auVar2[0xc] + cVar29;
            bVar65 = auVar2[0xd] + cVar30;
            bVar66 = auVar2[0xe] + cVar31;
            bVar67 = auVar2[0xf] + cVar32;
            bVar68 = auVar3[0] + cVar17;
            bVar69 = auVar3[1] + cVar18;
            bVar70 = auVar3[2] + cVar19;
            bVar71 = auVar3[3] + cVar20;
            bVar72 = auVar3[4] + cVar21;
            bVar73 = auVar3[5] + cVar22;
            bVar74 = auVar3[6] + cVar23;
            bVar75 = auVar3[7] + cVar24;
            bVar76 = auVar3[8] + cVar25;
            bVar77 = auVar3[9] + cVar26;
            bVar78 = auVar3[10] + cVar27;
            bVar79 = auVar3[0xb] + cVar28;
            bVar80 = auVar3[0xc] + cVar29;
            bVar81 = auVar3[0xd] + cVar30;
            bVar82 = auVar3[0xe] + cVar31;
            bVar83 = auVar3[0xf] + cVar32;
            auVar84[0] = -((byte)((bVar9 < bVar51) * bVar9 | (bVar9 >= bVar51) * bVar51) == bVar51);
            auVar84[1] = -((byte)((bVar10 < bVar53) * bVar10 | (bVar10 >= bVar53) * bVar53) ==
                          bVar53);
            auVar84[2] = -((byte)((bVar11 < bVar54) * bVar11 | (bVar11 >= bVar54) * bVar54) ==
                          bVar54);
            auVar84[3] = -((byte)((bVar12 < bVar55) * bVar12 | (bVar12 >= bVar55) * bVar55) ==
                          bVar55);
            auVar84[4] = -((byte)((bVar13 < bVar56) * bVar13 | (bVar13 >= bVar56) * bVar56) ==
                          bVar56);
            auVar84[5] = -((byte)((bVar14 < bVar57) * bVar14 | (bVar14 >= bVar57) * bVar57) ==
                          bVar57);
            auVar84[6] = -((byte)((bVar15 < bVar58) * bVar15 | (bVar15 >= bVar58) * bVar58) ==
                          bVar58);
            auVar84[7] = -((byte)((bVar16 < bVar59) * bVar16 | (bVar16 >= bVar59) * bVar59) ==
                          bVar59);
            auVar84[8] = -((byte)((bVar43 < bVar60) * bVar43 | (bVar43 >= bVar60) * bVar60) ==
                          bVar60);
            auVar84[9] = -((byte)((bVar44 < bVar61) * bVar44 | (bVar44 >= bVar61) * bVar61) ==
                          bVar61);
            auVar84[10] = -((byte)((bVar45 < bVar62) * bVar45 | (bVar45 >= bVar62) * bVar62) ==
                           bVar62);
            auVar84[0xb] = -((byte)((bVar46 < bVar63) * bVar46 | (bVar46 >= bVar63) * bVar63) ==
                            bVar63);
            auVar84[0xc] = -((byte)((bVar47 < bVar64) * bVar47 | (bVar47 >= bVar64) * bVar64) ==
                            bVar64);
            auVar84[0xd] = -((byte)((bVar48 < bVar65) * bVar48 | (bVar48 >= bVar65) * bVar65) ==
                            bVar65);
            auVar84[0xe] = -((byte)((bVar49 < bVar66) * bVar49 | (bVar49 >= bVar66) * bVar66) ==
                            bVar66);
            auVar84[0xf] = -((byte)((bVar50 < bVar67) * bVar50 | (bVar50 >= bVar67) * bVar67) ==
                            bVar67);
            auVar52[0] = -((byte)((bVar9 < bVar68) * bVar9 | (bVar9 >= bVar68) * bVar68) == bVar68);
            auVar52[1] = -((byte)((bVar10 < bVar69) * bVar10 | (bVar10 >= bVar69) * bVar69) ==
                          bVar69);
            auVar52[2] = -((byte)((bVar11 < bVar70) * bVar11 | (bVar11 >= bVar70) * bVar70) ==
                          bVar70);
            auVar52[3] = -((byte)((bVar12 < bVar71) * bVar12 | (bVar12 >= bVar71) * bVar71) ==
                          bVar71);
            auVar52[4] = -((byte)((bVar13 < bVar72) * bVar13 | (bVar13 >= bVar72) * bVar72) ==
                          bVar72);
            auVar52[5] = -((byte)((bVar14 < bVar73) * bVar14 | (bVar14 >= bVar73) * bVar73) ==
                          bVar73);
            auVar52[6] = -((byte)((bVar15 < bVar74) * bVar15 | (bVar15 >= bVar74) * bVar74) ==
                          bVar74);
            auVar52[7] = -((byte)((bVar16 < bVar75) * bVar16 | (bVar16 >= bVar75) * bVar75) ==
                          bVar75);
            auVar52[8] = -((byte)((bVar43 < bVar76) * bVar43 | (bVar43 >= bVar76) * bVar76) ==
                          bVar76);
            auVar52[9] = -((byte)((bVar44 < bVar77) * bVar44 | (bVar44 >= bVar77) * bVar77) ==
                          bVar77);
            auVar52[10] = -((byte)((bVar45 < bVar78) * bVar45 | (bVar45 >= bVar78) * bVar78) ==
                           bVar78);
            auVar52[0xb] = -((byte)((bVar46 < bVar79) * bVar46 | (bVar46 >= bVar79) * bVar79) ==
                            bVar79);
            auVar52[0xc] = -((byte)((bVar47 < bVar80) * bVar47 | (bVar47 >= bVar80) * bVar80) ==
                            bVar80);
            auVar52[0xd] = -((byte)((bVar48 < bVar81) * bVar48 | (bVar48 >= bVar81) * bVar81) ==
                            bVar81);
            auVar52[0xe] = -((byte)((bVar49 < bVar82) * bVar49 | (bVar49 >= bVar82) * bVar82) ==
                            bVar82);
            auVar52[0xf] = -((byte)((bVar50 < bVar83) * bVar50 | (bVar50 >= bVar83) * bVar83) ==
                            bVar83);
            *(undefined1 (*) [16])(uVar37 + uVar39) = auVar84 & auVar85 | auVar2;
            *(undefined1 (*) [16])(uVar37 + 0x10 + uVar39) = auVar52 & auVar85 | auVar3;
            uVar39 = uVar39 + 0x20;
          } while (uVar38 != uVar39);
          if (uVar41 == uVar38) goto LAB_0028a48d;
          uVar39 = uVar38;
          if ((uVar41 & 0x18) != 0) goto LAB_0028a424;
        }
        do {
          *(byte *)(uVar37 + uVar38) =
               ((byte)(*(byte *)(uVar37 + uVar38) + 0xbf) < 0x1a) << 5 | *(byte *)(uVar37 + uVar38);
          uVar38 = uVar38 + 1;
LAB_0028a488:
        } while (uVar41 != uVar38);
      }
LAB_0028a48d:
      if (lVar6 != 0) {
        (*(code *)PTR_free_00713af8)(lVar7);
      }
      if (uVar41 != 0) {
        *local_60 = uVar41;
        local_60[1] = uVar37;
        local_60[2] = uVar41;
        local_60 = local_60 + 3;
      }
    } while (plVar42 != plVar40);
    plVar42 = (long *)param_2[1];
    plVar40 = (long *)param_2[3];
  }
  puVar36 = PTR_free_00713af8;
  if (plVar40 != plVar42) {
    uVar41 = (ulong)((long)plVar40 - (long)plVar42) / 0x18;
    plVar42 = plVar42 + 1;
    do {
      if (plVar42[-1] != 0) {
        (*(code *)puVar36)(*plVar42);
      }
      plVar42 = plVar42 + 3;
      uVar41 = uVar41 - 1;
    } while (uVar41 != 0);
  }
  *param_1 = lVar4;
  param_1[1] = (long)puVar5;
  param_1[2] = ((ulong)((long)local_60 - (long)puVar5) >> 3) * -0x5555555555555555;
  return;
}

