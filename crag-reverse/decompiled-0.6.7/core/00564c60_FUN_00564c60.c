// FUN_00564c60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00564c60(ulong *param_1,long param_2,ulong param_3,undefined4 param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  ulong *puVar24;
  char cVar25;
  byte bVar26;
  int iVar27;
  ulong uVar28;
  uint *puVar29;
  ulong uVar30;
  bool bVar31;
  ulong unaff_RBX;
  long lVar32;
  ulong uVar33;
  long lVar34;
  byte *pbVar35;
  byte *pbVar36;
  byte *pbVar37;
  byte *pbVar38;
  undefined8 uVar39;
  byte *pbVar40;
  undefined **ppuVar41;
  uint uVar42;
  uint uVar43;
  ulong uVar44;
  ulong uVar45;
  byte bVar46;
  ulong uVar47;
  undefined1 uVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar59;
  byte bVar60;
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
  undefined1 auVar58 [16];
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
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong local_88;
  ulong local_80;
  long local_78;
  ulong local_70;
  long local_68;
  ulong local_60;
  undefined4 local_54;
  ulong *local_50;
  ulong local_48;
  ulong local_40;
  byte *local_38;
  
  local_54 = param_4;
  if (0xf < param_3) {
    uVar28 = (param_2 + 7U & 0xfffffffffffffff8) - param_2;
    if (uVar28 == 0) {
      uVar28 = 0;
    }
    else {
      uVar33 = 0;
      do {
        if (*(char *)(param_2 + uVar33) == '/') goto LAB_00564d74;
        uVar33 = uVar33 + 1;
      } while (uVar28 != uVar33);
      if (param_3 - 0x10 < uVar28) goto LAB_00564d4a;
    }
    do {
      uVar33 = *(ulong *)(param_2 + 8 + uVar28) ^ 0x2f2f2f2f2f2f2f2f;
      if (((0x101010101010100 - (*(ulong *)(param_2 + uVar28) ^ 0x2f2f2f2f2f2f2f2f) |
           *(ulong *)(param_2 + uVar28)) & 0x8080808080808080 &
          (0x101010101010100 - uVar33 | uVar33)) != 0x8080808080808080) break;
      uVar28 = uVar28 + 0x10;
    } while (uVar28 <= param_3 - 0x10);
LAB_00564d4a:
    do {
      if (param_3 == uVar28) goto LAB_00564d4f;
      if (*(char *)(param_2 + uVar28) == '/') goto LAB_00564d74;
      uVar28 = uVar28 + 1;
    } while( true );
  }
  if (param_3 == 0) {
    uVar28 = 1;
LAB_00565752:
    *param_1 = param_3;
    param_1[1] = uVar28;
    param_1[2] = param_3;
    param_1[3] = 0;
    return;
  }
  uVar28 = 0;
  do {
    if (*(char *)(param_2 + uVar28) == '/') goto LAB_00564d74;
    uVar28 = uVar28 + 1;
  } while (param_3 != uVar28);
LAB_00564d4f:
  uVar48 = param_3 == 0;
  if (-1 < (long)param_3) {
    if ((bool)uVar48) {
      local_a0 = 0;
      iVar27 = (*(code *)PTR_posix_memalign_00713b28)(&local_a0,8,0);
      uVar28 = local_a0;
      if (iVar27 != 0) goto LAB_00565867;
    }
    else {
      uVar28 = (*(code *)PTR_malloc_00713ae0)(param_3);
    }
    if (uVar28 == 0) {
LAB_00565867:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    (*(code *)PTR_memcpy_00713ae8)(uVar28,param_2,param_3);
    goto LAB_00565752;
  }
LAB_00564d7d:
  FUN_006517d0();
  goto LAB_00564d82;
LAB_00564d74:
  unaff_RBX = param_3 + 0x10;
  uVar48 = unaff_RBX == 0;
  if ((long)unaff_RBX < 0) goto LAB_00564d7d;
LAB_00564d82:
  local_78 = param_2;
  local_50 = param_1;
  if ((bool)uVar48) {
    uVar28 = 1;
  }
  else {
    uVar28 = (*(code *)PTR_malloc_00713ae0)(unaff_RBX);
    if (uVar28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,unaff_RBX);
    }
  }
  local_90 = 0;
  local_48 = 0;
  uVar45 = 0;
  uVar33 = 0;
  uVar30 = 0;
  local_a0 = unaff_RBX;
  uStack_98 = uVar28;
  local_80 = param_3;
  do {
    while( true ) {
      auVar91._8_8_ = param_3;
      auVar91._0_8_ = local_78;
      if (uVar45 != param_3) break;
LAB_00564e20:
      uVar44 = uVar45 - uVar30;
      local_88 = uVar28;
      if ((uVar45 < uVar30) ||
         ((uVar30 != param_3 &&
          (((uVar30 != 0 && (*(char *)(local_78 + uVar30) < -0x40)) ||
           ((uVar45 != param_3 && (*(char *)(local_78 + uVar45) < -0x40)))))))) {
        ppuVar41 = &PTR_s_src_agent_rules_rs_0070c8f0;
        goto LAB_005657db;
      }
      lVar34 = local_78 + uVar30;
      cVar25 = FUN_006101c0(lVar34,uVar44);
      if (cVar25 == '\0') {
        if (local_a0 - uVar33 < uVar44) {
                    /* try { // try from 00565216 to 005652ac has its CatchHandler @ 0056588b */
          FUN_002ca600(&local_a0,uVar33,uVar44,1);
          local_88 = uStack_98;
          uVar33 = local_90;
LAB_00564eb6:
          lVar32 = local_88 + uVar33;
          goto LAB_00564ec2;
        }
        if (uVar45 != uVar30) goto LAB_00564eb6;
        goto LAB_00564ecb;
      }
      auVar91 = FUN_00212d70(lVar34,uVar44);
      auVar91._8_8_ = auVar91._8_8_;
      uVar28 = auVar91._0_8_;
      local_68 = lVar34;
      local_40 = uVar30;
      if (auVar91._8_8_ < 2) {
        if (auVar91._8_8_ != 1) {
          auVar91._8_8_ = 0;
          auVar91._0_8_ = uVar28;
          uVar45 = 0;
          ppuVar41 = &PTR_s_src_agent_rules_rs_0070c908;
          uVar30 = 1;
          goto LAB_005657db;
        }
      }
      else if (*(char *)(uVar28 + 1) < -0x40) {
        ppuVar41 = &PTR_s_src_agent_rules_rs_0070c908;
        uVar45 = auVar91._8_8_;
        uVar30 = 1;
        goto LAB_005657db;
      }
      local_70 = uVar44 - auVar91._8_8_;
      local_38 = (byte *)(uVar28 + 1);
      pbVar38 = (byte *)0x0;
      bVar31 = false;
      pbVar36 = local_38;
      pbVar35 = (byte *)0x0;
      do {
        pbVar40 = pbVar35;
        local_60 = auVar91._8_8_;
        if (bVar31) goto LAB_005654d0;
        bVar31 = true;
        pbVar35 = pbVar36;
        do {
          while( true ) {
            while( true ) {
              do {
                pbVar37 = pbVar38;
                if (pbVar35 == (byte *)(uVar28 + auVar91._8_8_)) {
                  uVar47 = (auVar91._8_8_ - 1) - (long)pbVar40;
                  pbVar36 = (byte *)(uVar28 + auVar91._8_8_);
                  pbVar38 = pbVar37;
                  pbVar35 = pbVar40;
                  goto joined_r0x005650bc;
                }
                bVar46 = *pbVar35;
                uVar43 = (uint)bVar46;
                if ((char)bVar46 < '\0') {
                  uVar42 = bVar46 & 0x1f;
                  if (bVar46 < 0xe0) {
                    pbVar36 = pbVar35 + 2;
                    uVar43 = uVar42 << 6 | pbVar35[1] & 0x3f;
                  }
                  else {
                    uVar43 = pbVar35[2] & 0x3f | (pbVar35[1] & 0x3f) << 6;
                    if (bVar46 < 0xf0) {
                      pbVar36 = pbVar35 + 3;
                      uVar43 = uVar43 | uVar42 << 0xc;
                    }
                    else {
                      pbVar36 = pbVar35 + 4;
                      uVar43 = pbVar35[3] & 0x3f | uVar43 << 6 | (bVar46 & 7) << 0x12;
                    }
                  }
                }
                else {
                  pbVar36 = pbVar35 + 1;
                }
                pbVar38 = pbVar36 + ((long)pbVar37 - (long)pbVar35);
                if ((uVar43 < 0x21) && ((0x100003e00U >> ((ulong)uVar43 & 0x3f) & 1) != 0))
                goto LAB_00564f20;
                pbVar35 = pbVar36;
              } while (uVar43 < 0x85);
              uVar42 = uVar43 >> 8;
              if (0x1f < uVar42) break;
              if (uVar42 == 0) {
                if (((&DAT_0018d693)[uVar43 & 0xff] & 1) != 0) goto LAB_00564f20;
              }
              else if ((uVar42 == 0x16) && (uVar43 == 0x1680)) goto LAB_00564f20;
            }
            if (uVar42 == 0x20) break;
            if ((uVar42 == 0x30) && (uVar43 == 0x3000)) goto LAB_00564f20;
          }
        } while (((byte)(&DAT_0018d693)[uVar43 & 0xff] >> 1 & 1) == 0);
LAB_00564f20:
        bVar31 = false;
        uVar47 = (long)pbVar37 - (long)pbVar40;
        pbVar35 = pbVar38;
joined_r0x005650bc:
      } while (uVar47 == 0);
      if ((char)local_54 != '\0') goto LAB_005654d0;
      puVar29 = (uint *)(*(code *)PTR_malloc_00713ae0)(uVar47);
      if (puVar29 == (uint *)0x0) {
        uVar39 = 1;
        goto LAB_00565705;
      }
      (*(code *)PTR_memcpy_00713ae8)(puVar29,local_38 + (long)pbVar40,uVar47);
      auVar91 = _DAT_001559e0;
      cVar23 = UNK_00154dbf;
      cVar22 = UNK_00154dbe;
      cVar21 = UNK_00154dbd;
      cVar20 = UNK_00154dbc;
      cVar19 = UNK_00154dbb;
      cVar18 = UNK_00154dba;
      cVar17 = UNK_00154db9;
      cVar16 = UNK_00154db8;
      cVar15 = UNK_00154db7;
      cVar14 = UNK_00154db6;
      cVar13 = UNK_00154db5;
      cVar12 = UNK_00154db4;
      cVar11 = UNK_00154db3;
      cVar10 = UNK_00154db2;
      cVar9 = UNK_00154db1;
      cVar25 = DAT_00154db0;
      bVar56 = UNK_00153aaf;
      bVar55 = UNK_00153aae;
      bVar54 = UNK_00153aad;
      bVar53 = UNK_00153aac;
      bVar52 = UNK_00153aab;
      bVar51 = UNK_00153aaa;
      bVar50 = UNK_00153aa9;
      bVar49 = UNK_00153aa8;
      bVar8 = UNK_00153aa7;
      bVar7 = UNK_00153aa6;
      bVar6 = UNK_00153aa5;
      bVar5 = UNK_00153aa4;
      bVar4 = UNK_00153aa3;
      bVar3 = UNK_00153aa2;
      bVar26 = UNK_00153aa1;
      bVar46 = DAT_00153aa0;
      if (uVar47 < 8) {
        uVar30 = 0;
LAB_005652c0:
        do {
          *(byte *)((long)puVar29 + uVar30) =
               ((byte)(*(byte *)((long)puVar29 + uVar30) + 0xbf) < 0x1a) << 5 |
               *(byte *)((long)puVar29 + uVar30);
          uVar30 = uVar30 + 1;
LAB_005652da:
        } while (uVar47 != uVar30);
      }
      else {
        if (uVar47 < 0x20) {
          uVar28 = 0;
LAB_005651be:
          uVar39 = s__001556f0._0_8_;
          cVar15 = UNK_001550a7;
          cVar14 = UNK_001550a6;
          cVar13 = UNK_001550a5;
          cVar12 = UNK_001550a4;
          cVar11 = UNK_001550a3;
          cVar10 = UNK_001550a2;
          cVar9 = UNK_001550a1;
          cVar25 = DAT_001550a0;
          bVar8 = UNK_00154f17;
          bVar7 = UNK_00154f16;
          bVar6 = UNK_00154f15;
          bVar5 = UNK_00154f14;
          bVar4 = UNK_00154f13;
          bVar3 = UNK_00154f12;
          bVar26 = UNK_00154f11;
          bVar46 = DAT_00154f10;
          uVar30 = uVar47 & 0xfffffffffffffff8;
          do {
            auVar91._8_8_ = *(ulong *)((long)puVar29 + uVar28);
            bVar49 = (char)auVar91._8_8_ + cVar25;
            bVar50 = (char)(auVar91._8_8_ >> 8) + cVar9;
            bVar51 = (char)(auVar91._8_8_ >> 0x10) + cVar10;
            bVar52 = (char)(auVar91._8_8_ >> 0x18) + cVar11;
            bVar53 = (char)(auVar91._8_8_ >> 0x20) + cVar12;
            bVar54 = (char)(auVar91._8_8_ >> 0x28) + cVar13;
            bVar55 = (char)(auVar91._8_8_ >> 0x30) + cVar14;
            bVar56 = (char)(auVar91._8_8_ >> 0x38) + cVar15;
            *(ulong *)((long)puVar29 + uVar28) =
                 ~CONCAT17(-((byte)((bVar56 < bVar8) * bVar8 | (bVar56 >= bVar8) * bVar56) == bVar56
                            ),CONCAT16(-((byte)((bVar55 < bVar7) * bVar7 |
                                               (bVar55 >= bVar7) * bVar55) == bVar55),
                                       CONCAT15(-((byte)((bVar54 < bVar6) * bVar6 |
                                                        (bVar54 >= bVar6) * bVar54) == bVar54),
                                                CONCAT14(-((byte)((bVar53 < bVar5) * bVar5 |
                                                                 (bVar53 >= bVar5) * bVar53) ==
                                                          bVar53),CONCAT13(-((byte)((bVar52 < bVar4)
                                                                                    * bVar4 |
                                                                                   (bVar52 >= bVar4)
                                                                                   * bVar52) ==
                                                                            bVar52),CONCAT12(-((byte
                                                  )((bVar51 < bVar3) * bVar3 |
                                                   (bVar51 >= bVar3) * bVar51) == bVar51),
                                                  CONCAT11(-((byte)((bVar50 < bVar26) * bVar26 |
                                                                   (bVar50 >= bVar26) * bVar50) ==
                                                            bVar50),-((byte)((bVar49 < bVar46) *
                                                                             bVar46 | (bVar49 >=
                                                                                      bVar46) * 
                                                  bVar49) == bVar49)))))))) & uVar39 | auVar91._8_8_
            ;
            uVar28 = uVar28 + 8;
            if (uVar30 == uVar28) goto LAB_005652da;
          } while( true );
        }
        uVar30 = uVar47 & 0xffffffffffffffe0;
        uVar28 = 0;
        do {
          auVar1 = *(undefined1 (*) [16])((long)puVar29 + uVar28);
          auVar2 = *(undefined1 (*) [16])((long)puVar29 + uVar28 + 0x10);
          bVar57 = auVar1[0] + cVar25;
          bVar59 = auVar1[1] + cVar9;
          bVar60 = auVar1[2] + cVar10;
          bVar61 = auVar1[3] + cVar11;
          bVar62 = auVar1[4] + cVar12;
          bVar63 = auVar1[5] + cVar13;
          bVar64 = auVar1[6] + cVar14;
          bVar65 = auVar1[7] + cVar15;
          bVar66 = auVar1[8] + cVar16;
          bVar67 = auVar1[9] + cVar17;
          bVar68 = auVar1[10] + cVar18;
          bVar69 = auVar1[0xb] + cVar19;
          bVar70 = auVar1[0xc] + cVar20;
          bVar71 = auVar1[0xd] + cVar21;
          bVar72 = auVar1[0xe] + cVar22;
          bVar73 = auVar1[0xf] + cVar23;
          bVar74 = auVar2[0] + cVar25;
          bVar75 = auVar2[1] + cVar9;
          bVar76 = auVar2[2] + cVar10;
          bVar77 = auVar2[3] + cVar11;
          bVar78 = auVar2[4] + cVar12;
          bVar79 = auVar2[5] + cVar13;
          bVar80 = auVar2[6] + cVar14;
          bVar81 = auVar2[7] + cVar15;
          bVar82 = auVar2[8] + cVar16;
          bVar83 = auVar2[9] + cVar17;
          bVar84 = auVar2[10] + cVar18;
          bVar85 = auVar2[0xb] + cVar19;
          bVar86 = auVar2[0xc] + cVar20;
          bVar87 = auVar2[0xd] + cVar21;
          bVar88 = auVar2[0xe] + cVar22;
          bVar89 = auVar2[0xf] + cVar23;
          auVar90[0] = -((byte)((bVar46 < bVar57) * bVar46 | (bVar46 >= bVar57) * bVar57) == bVar57)
          ;
          auVar90[1] = -((byte)((bVar26 < bVar59) * bVar26 | (bVar26 >= bVar59) * bVar59) == bVar59)
          ;
          auVar90[2] = -((byte)((bVar3 < bVar60) * bVar3 | (bVar3 >= bVar60) * bVar60) == bVar60);
          auVar90[3] = -((byte)((bVar4 < bVar61) * bVar4 | (bVar4 >= bVar61) * bVar61) == bVar61);
          auVar90[4] = -((byte)((bVar5 < bVar62) * bVar5 | (bVar5 >= bVar62) * bVar62) == bVar62);
          auVar90[5] = -((byte)((bVar6 < bVar63) * bVar6 | (bVar6 >= bVar63) * bVar63) == bVar63);
          auVar90[6] = -((byte)((bVar7 < bVar64) * bVar7 | (bVar7 >= bVar64) * bVar64) == bVar64);
          auVar90[7] = -((byte)((bVar8 < bVar65) * bVar8 | (bVar8 >= bVar65) * bVar65) == bVar65);
          auVar90[8] = -((byte)((bVar49 < bVar66) * bVar49 | (bVar49 >= bVar66) * bVar66) == bVar66)
          ;
          auVar90[9] = -((byte)((bVar50 < bVar67) * bVar50 | (bVar50 >= bVar67) * bVar67) == bVar67)
          ;
          auVar90[10] = -((byte)((bVar51 < bVar68) * bVar51 | (bVar51 >= bVar68) * bVar68) == bVar68
                         );
          auVar90[0xb] = -((byte)((bVar52 < bVar69) * bVar52 | (bVar52 >= bVar69) * bVar69) ==
                          bVar69);
          auVar90[0xc] = -((byte)((bVar53 < bVar70) * bVar53 | (bVar53 >= bVar70) * bVar70) ==
                          bVar70);
          auVar90[0xd] = -((byte)((bVar54 < bVar71) * bVar54 | (bVar54 >= bVar71) * bVar71) ==
                          bVar71);
          auVar90[0xe] = -((byte)((bVar55 < bVar72) * bVar55 | (bVar55 >= bVar72) * bVar72) ==
                          bVar72);
          auVar90[0xf] = -((byte)((bVar56 < bVar73) * bVar56 | (bVar56 >= bVar73) * bVar73) ==
                          bVar73);
          auVar58[0] = -((byte)((bVar46 < bVar74) * bVar46 | (bVar46 >= bVar74) * bVar74) == bVar74)
          ;
          auVar58[1] = -((byte)((bVar26 < bVar75) * bVar26 | (bVar26 >= bVar75) * bVar75) == bVar75)
          ;
          auVar58[2] = -((byte)((bVar3 < bVar76) * bVar3 | (bVar3 >= bVar76) * bVar76) == bVar76);
          auVar58[3] = -((byte)((bVar4 < bVar77) * bVar4 | (bVar4 >= bVar77) * bVar77) == bVar77);
          auVar58[4] = -((byte)((bVar5 < bVar78) * bVar5 | (bVar5 >= bVar78) * bVar78) == bVar78);
          auVar58[5] = -((byte)((bVar6 < bVar79) * bVar6 | (bVar6 >= bVar79) * bVar79) == bVar79);
          auVar58[6] = -((byte)((bVar7 < bVar80) * bVar7 | (bVar7 >= bVar80) * bVar80) == bVar80);
          auVar58[7] = -((byte)((bVar8 < bVar81) * bVar8 | (bVar8 >= bVar81) * bVar81) == bVar81);
          auVar58[8] = -((byte)((bVar49 < bVar82) * bVar49 | (bVar49 >= bVar82) * bVar82) == bVar82)
          ;
          auVar58[9] = -((byte)((bVar50 < bVar83) * bVar50 | (bVar50 >= bVar83) * bVar83) == bVar83)
          ;
          auVar58[10] = -((byte)((bVar51 < bVar84) * bVar51 | (bVar51 >= bVar84) * bVar84) == bVar84
                         );
          auVar58[0xb] = -((byte)((bVar52 < bVar85) * bVar52 | (bVar52 >= bVar85) * bVar85) ==
                          bVar85);
          auVar58[0xc] = -((byte)((bVar53 < bVar86) * bVar53 | (bVar53 >= bVar86) * bVar86) ==
                          bVar86);
          auVar58[0xd] = -((byte)((bVar54 < bVar87) * bVar54 | (bVar54 >= bVar87) * bVar87) ==
                          bVar87);
          auVar58[0xe] = -((byte)((bVar55 < bVar88) * bVar55 | (bVar55 >= bVar88) * bVar88) ==
                          bVar88);
          auVar58[0xf] = -((byte)((bVar56 < bVar89) * bVar56 | (bVar56 >= bVar89) * bVar89) ==
                          bVar89);
          *(undefined1 (*) [16])((long)puVar29 + uVar28) = auVar90 & auVar91 | auVar1;
          *(undefined1 (*) [16])((long)puVar29 + uVar28 + 0x10) = auVar58 & auVar91 | auVar2;
          uVar28 = uVar28 + 0x20;
        } while (uVar30 != uVar28);
        if (uVar47 != uVar30) {
          uVar28 = uVar30;
          if ((uVar47 & 0x18) != 0) goto LAB_005651be;
          goto LAB_005652c0;
        }
      }
      switch(uVar47) {
      case 3:
        uVar43 = *puVar29;
        cVar25 = *(char *)((long)puVar29 + 2);
        (*(code *)PTR_free_00713af8)(puVar29);
        param_3 = local_80;
        if (cVar25 != 'p' || (short)uVar43 != 0x636d) break;
        goto LAB_005655e0;
      case 4:
        if (((*puVar29 == 0x74697571) || (*puVar29 == 0x74697865)) || (*puVar29 == 0x68747561)) {
LAB_0056548b:
          (*(code *)PTR_free_00713af8)(puVar29);
          goto LAB_005655e0;
        }
        uVar43 = *puVar29;
        (*(code *)PTR_free_00713af8)(puVar29);
        param_3 = local_80;
        if (uVar43 == 0x6b726f66) goto LAB_005655e0;
        break;
      case 5:
        if (((char)puVar29[1] == 'r' && *puVar29 == 0x61656c63) ||
           ((char)puVar29[1] == 'l' && *puVar29 == 0x65646f6d)) goto LAB_0056548b;
        uVar43 = *puVar29 ^ 0x69676f6c;
        uVar42 = (byte)puVar29[1] ^ 0x6e;
        goto LAB_005654b6;
      case 6:
        if (((short)puVar29[1] == 0x7475 && *puVar29 == 0x6f676f6c) ||
           ((short)puVar29[1] == 0x656d && *puVar29 == 0x75736572)) goto LAB_0056548b;
        uVar43 = *puVar29 ^ 0x666e6f63;
        uVar42 = (ushort)puVar29[1] ^ 0x6769;
        goto LAB_005654b6;
      case 7:
        uVar43 = *puVar29 ^ 0x646e6173;
        uVar42 = *(uint *)((long)puVar29 + 3) ^ 0x786f6264;
LAB_005654b6:
        (*(code *)PTR_free_00713af8)(puVar29);
        param_3 = local_80;
        if (uVar42 != 0 || uVar43 != 0) break;
LAB_005655e0:
        param_3 = local_80;
        if (local_a0 - uVar33 < uVar44) {
          FUN_002ca600(&local_a0,uVar33,uVar44,1);
          local_88 = uStack_98;
          uVar33 = local_90;
LAB_00565601:
          lVar32 = local_88 + uVar33;
          lVar34 = local_68;
LAB_00564ec2:
          (*(code *)PTR_memcpy_00713ae8)(lVar32,lVar34,uVar44);
        }
        else if (uVar45 != local_40) goto LAB_00565601;
LAB_00564ecb:
        uVar33 = uVar33 + uVar44;
        uVar28 = local_88;
        goto joined_r0x005655d5;
      case 8:
        lVar34 = *(long *)puVar29;
        (*(code *)PTR_free_00713af8)(puVar29);
        param_3 = local_80;
        if (lVar34 == 0x73676e6974746573) goto LAB_005655e0;
        break;
      default:
        (*(code *)PTR_free_00713af8)(puVar29);
        param_3 = local_80;
        break;
      case 0xb:
        lVar34 = *(long *)puVar29;
        lVar32 = *(long *)((long)puVar29 + 3);
        (*(code *)PTR_free_00713af8)(puVar29);
        param_3 = local_80;
        if (lVar32 == 0x736e6f697373696d && lVar34 == 0x697373696d726570) goto LAB_005655e0;
      }
LAB_005654d0:
      auVar91._8_8_ = uVar44;
      auVar91._0_8_ = local_68;
      if (uVar44 == local_60) {
        if (local_a0 - uVar33 < local_70) {
LAB_0056560f:
                    /* try { // try from 0056560f to 005656b2 has its CatchHandler @ 0056588b */
          FUN_002ca600(&local_a0,uVar33,local_70,1);
          local_88 = uStack_98;
          uVar33 = local_90;
          goto LAB_00565525;
        }
        uVar28 = local_a0;
        uVar30 = local_70;
      }
      else {
        if ((uVar44 <= local_70) || (*(char *)(local_68 + local_70) < -0x40)) {
          ppuVar41 = &PTR_s_src_agent_rules_rs_0070c920;
          uVar45 = local_70;
          uVar30 = 0;
          goto LAB_005657db;
        }
        if (local_a0 - uVar33 < local_70) goto LAB_0056560f;
LAB_00565525:
        uVar30 = local_70;
        uVar28 = local_a0;
        (*(code *)PTR_memcpy_00713ae8)(local_88 + uVar33,local_68,local_70);
      }
      lVar34 = local_68;
      auVar91._0_8_ = local_68;
      lVar32 = uVar33 + uVar30;
      if (uVar28 - lVar32 < 3) {
        local_90 = lVar32;
        FUN_002ca600(&local_a0,lVar32,3,1);
        local_88 = uStack_98;
      }
      local_90 = lVar32 + 3;
      *(undefined2 *)(local_88 + lVar32) = 0x80e2;
      *(undefined1 *)(local_88 + 2 + lVar32) = 0x8b;
      if ((uVar44 != local_60) && ((uVar44 <= local_70 || (*(char *)(lVar34 + local_70) < -0x40))))
      {
        ppuVar41 = &PTR_s_src_agent_rules_rs_0070c938;
        uVar45 = uVar44;
        uVar30 = local_70;
LAB_005657db:
                    /* try { // try from 005657db to 005657fc has its CatchHandler @ 0056588d */
                    /* WARNING: Subroutine does not return */
        FUN_0065c2e0(auVar91._0_8_,auVar91._8_8_,uVar30,uVar45,ppuVar41);
      }
      if (local_a0 - local_90 < local_60) {
        FUN_002ca600(&local_a0,local_90,local_60,1);
      }
      uVar33 = local_60;
      uVar30 = local_90;
      uVar28 = uStack_98;
      (*(code *)PTR_memcpy_00713ae8)(local_90 + uStack_98,lVar34 + local_70,local_60);
      uVar33 = uVar33 + uVar30;
      local_48 = local_48 + 1;
joined_r0x005655d5:
      local_90 = uVar33;
      if (uVar45 < param_3) {
        bVar46 = *(byte *)(local_78 + uVar45);
        uVar30 = (ulong)((char)bVar46 < '\0') + 1;
        if (local_a0 - uVar33 < uVar30) {
          FUN_002ca600(&local_a0,uVar33,uVar30,1);
          uVar28 = uStack_98;
        }
        if ((char)bVar46 < '\0') {
          bVar26 = bVar46 & 0xbf;
          bVar46 = bVar46 >> 6 | 0xc0;
          *(byte *)(uVar28 + 1 + uVar33) = bVar26;
        }
        *(byte *)(uVar28 + uVar33) = bVar46;
        local_90 = uVar33 + uVar30;
      }
      uVar45 = uVar45 + 1;
      uVar33 = local_90;
      uVar47 = param_3;
      uVar30 = uVar45;
      if (param_3 < uVar45) goto LAB_005656cc;
    }
    if (param_3 <= uVar45) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar45,param_3,&PTR_s_src_agent_rules_rs_0070c8d8);
    }
    if ((*(char *)(local_78 + uVar45) == '\n') || (*(char *)(local_78 + uVar45) == '\r'))
    goto LAB_00564e20;
    uVar45 = uVar45 + 1;
    uVar47 = param_3;
  } while (uVar45 <= param_3);
LAB_005656cc:
  puVar24 = local_50;
  lVar34 = local_78;
  if (local_48 == 0) {
    if ((long)uVar47 < 0) {
      uVar39 = 0;
LAB_00565705:
                    /* try { // try from 00565705 to 0056570c has its CatchHandler @ 0056588d */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar39,uVar47);
    }
    if (uVar47 == 0) {
      uVar28 = 1;
    }
    else {
      uVar28 = (*(code *)PTR_malloc_00713ae0)(uVar47);
      if (uVar28 == 0) {
        uVar39 = 1;
        goto LAB_00565705;
      }
      (*(code *)PTR_memcpy_00713ae8)(uVar28,lVar34,uVar47);
    }
    *puVar24 = uVar47;
    puVar24[1] = uVar28;
    puVar24[2] = uVar47;
    puVar24[3] = 0;
    if (local_a0 != 0) {
      (*(code *)PTR_free_00713af8)(uStack_98);
    }
  }
  else {
    local_50[2] = local_90;
    *local_50 = local_a0;
    local_50[1] = uStack_98;
    local_50[3] = local_48;
  }
  return;
}

