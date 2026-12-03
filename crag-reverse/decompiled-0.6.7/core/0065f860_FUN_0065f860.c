// FUN_0065f860

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0065f860(undefined8 param_1,byte *param_2,undefined8 *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  undefined8 *unaff_R12;
  ushort uVar13;
  uint uVar14;
  ulong uVar15;
  byte *pbVar16;
  char cVar20;
  char cVar21;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  byte *local_90;
  ulong local_88;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 local_68;
  byte *local_60;
  ulong local_58;
  byte *local_50;
  undefined8 *local_48;
  ulong local_40;
  ulong local_38;
  
  uVar7 = *(uint *)(param_3 + 2);
  local_40 = CONCAT44(local_40._4_4_,uVar7);
  local_48 = param_3;
  local_50 = param_2;
  local_70 = param_1;
  if (((uVar7 & 0x8000000) == 0) || (*(ushort *)((long)param_3 + 0x14) == 0)) {
    if ((uVar7 & 0x10000000) == 0) {
      uVar2 = *param_3;
      lVar5 = param_3[1];
      local_68 = param_1;
      local_60 = param_2;
      while( true ) {
        FUN_0065e730(&local_90,&local_68);
        puVar4 = local_78;
        unaff_R12 = (undefined8 *)CONCAT71((int7)((ulong)unaff_R12 >> 8),local_90 != (byte *)0x0);
        if (local_90 == (byte *)0x0) break;
        pcVar3 = *(code **)(lVar5 + 0x18);
        cVar20 = (*pcVar3)(uVar2,local_90,local_88);
        if ((cVar20 != '\0') ||
           ((puVar4 != (undefined8 *)0x0 &&
            (cVar20 = (*pcVar3)(uVar2,&DAT_0018d48f,3), cVar20 != '\0')))) break;
      }
      goto LAB_0065fde6;
    }
    local_58 = 0;
LAB_0065fc00:
    local_38 = (ulong)*(ushort *)((long)param_3 + 0x16);
    if (local_38 == 0) {
      uVar15 = 0;
      local_70 = 1;
      local_50 = (byte *)0x0;
    }
    else {
      uVar15 = 0;
      unaff_R12 = &local_68;
      pbVar16 = (byte *)0x0;
      uVar8 = local_38;
      local_68 = param_1;
      local_60 = param_2;
      do {
        do {
          FUN_0065e730();
          if (local_90 == (byte *)0x0) goto LAB_0065fd70;
          pbVar9 = (byte *)0x0;
          uVar6 = uVar8;
          pbVar10 = local_90;
          while (pbVar10 != local_90 + local_88) {
            bVar1 = *pbVar10;
            if ((char)bVar1 < '\0') {
              if (bVar1 < 0xe0) {
                pbVar11 = pbVar10 + 2;
              }
              else {
                pbVar11 = pbVar10 + (4 - (ulong)(bVar1 < 0xf0));
              }
            }
            else {
              pbVar11 = pbVar10 + 1;
            }
            pbVar9 = pbVar11 + ((long)pbVar9 - (long)pbVar10);
            uVar6 = uVar6 - 1;
            pbVar10 = pbVar11;
            if (uVar6 == 0) goto LAB_0065fcfc;
          }
          if (uVar6 == 0) {
LAB_0065fcfc:
            pbVar9 = pbVar9 + (long)pbVar16;
            if (local_50 < pbVar9) {
                    /* WARNING: Subroutine does not return */
              FUN_0065a8a0(0,pbVar9,local_50,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070ec78);
            }
            local_50 = pbVar9;
            uVar15 = local_38;
            goto LAB_0065fd70;
          }
          pbVar16 = pbVar16 + local_88;
          uVar15 = uVar15 + (uVar8 - uVar6);
          uVar8 = uVar6;
        } while (local_78 == (undefined8 *)0x0);
        pbVar16 = pbVar16 + (long)local_78;
        uVar15 = uVar15 + 1;
        uVar8 = uVar6 - 1;
      } while (uVar8 != 0);
      if (local_50 < pbVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(0,pbVar16,local_50,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070ec60);
      }
      local_50 = pbVar16;
      uVar15 = local_38;
    }
LAB_0065fd70:
    uVar8 = 0;
    uVar6 = 0;
    if (uVar15 <= local_58) {
      uVar6 = local_58 - uVar15;
    }
    uVar7 = (uint)local_40 & 0x1fffff;
    local_38 = uVar15;
    switch((uint)local_40 >> 0x1d & 3) {
    case 1:
switchD_0065fd5a_caseD_1:
      uVar8 = uVar6 & 0xffffffff;
      break;
    case 2:
switchD_0065fd5a_caseD_2:
      uVar8 = (uVar6 & 0xffff) >> 1;
    }
  }
  else {
    uVar15 = (ulong)*(ushort *)((long)param_3 + 0x14);
    local_58 = uVar15;
    if ((uVar7 & 0x10000000) != 0) goto LAB_0065fc00;
    local_38 = 0;
    local_68 = param_1;
    local_60 = param_2;
    while( true ) {
      FUN_0065e730(&local_90,&local_68);
      puVar4 = local_78;
      if (local_90 == (byte *)0x0) break;
      if (local_88 < 0x20) {
        if (local_88 == 0) {
          lVar5 = 0;
        }
        else {
          if (3 < local_88) {
            uVar7 = (uint)local_88 & 0x1c;
            uVar8 = (ulong)uVar7;
            auVar17[0] = -(DAT_001554a0 < (char)*(undefined2 *)local_90);
            cVar20 = -(UNK_001554a1 < (char)((ushort)*(undefined2 *)local_90 >> 8));
            cVar21 = -(UNK_001554a7 < '\0');
            auVar17._8_8_ =
                 (undefined8)
                 (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar21,cVar21),
                                                                        -(UNK_001554a6 < '\0')),
                                                               -(UNK_001554a6 < '\0')),
                                                      -(UNK_001554a5 < '\0')),-(UNK_001554a5 < '\0')
                                            ),-(UNK_001554a4 < '\0')),
                           CONCAT11(-(UNK_001554a4 < '\0'),cVar21)) >> 8);
            auVar17[7] = -(UNK_001554a3 < '\0');
            auVar17[6] = -(UNK_001554a3 < '\0');
            auVar17[5] = -(UNK_001554a2 < '\0');
            auVar17[4] = -(UNK_001554a2 < '\0');
            auVar17[3] = cVar20;
            auVar17[2] = cVar20;
            auVar17[1] = auVar17[0];
            auVar17 = pshuflw(auVar17,auVar17,0xd4);
            auVar18._12_4_ = auVar17._12_4_;
            auVar18._0_8_ = auVar17._0_8_;
            auVar18._8_4_ = auVar17._4_4_;
            auVar19 = auVar18 & _DAT_00155610;
            auVar22[0] = -(DAT_001554a0 < (char)*(undefined2 *)(local_90 + 2));
            cVar20 = -(UNK_001554a1 < (char)((ushort)*(undefined2 *)(local_90 + 2) >> 8));
            cVar21 = -(UNK_001554a7 < '\0');
            auVar22._8_8_ =
                 (undefined8)
                 (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar21,cVar21),
                                                                        -(UNK_001554a6 < '\0')),
                                                               -(UNK_001554a6 < '\0')),
                                                      -(UNK_001554a5 < '\0')),-(UNK_001554a5 < '\0')
                                            ),-(UNK_001554a4 < '\0')),
                           CONCAT11(-(UNK_001554a4 < '\0'),cVar21)) >> 8);
            auVar22[7] = -(UNK_001554a3 < '\0');
            auVar22[6] = -(UNK_001554a3 < '\0');
            auVar22[5] = -(UNK_001554a2 < '\0');
            auVar22[4] = -(UNK_001554a2 < '\0');
            auVar22[3] = cVar20;
            auVar22[2] = cVar20;
            auVar22[1] = auVar22[0];
            auVar17 = pshuflw(auVar22,auVar22,0xd4);
            auVar23._12_4_ = auVar17._12_4_;
            auVar23._0_8_ = auVar17._0_8_;
            auVar23._8_4_ = auVar17._4_4_;
            auVar24 = auVar23 & _DAT_00155610;
            if (uVar8 != 4) {
              auVar25[0] = -(DAT_001554a0 < (char)*(undefined2 *)(local_90 + 4));
              cVar20 = -(UNK_001554a1 < (char)((ushort)*(undefined2 *)(local_90 + 4) >> 8));
              cVar21 = -(UNK_001554a7 < '\0');
              auVar25._8_8_ =
                   (undefined8)
                   (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar21,cVar21),
                                                                          -(UNK_001554a6 < '\0')),
                                                                 -(UNK_001554a6 < '\0')),
                                                        -(UNK_001554a5 < '\0')),
                                               -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                             CONCAT11(-(UNK_001554a4 < '\0'),cVar21)) >> 8);
              auVar25[7] = -(UNK_001554a3 < '\0');
              auVar25[6] = -(UNK_001554a3 < '\0');
              auVar25[5] = -(UNK_001554a2 < '\0');
              auVar25[4] = -(UNK_001554a2 < '\0');
              auVar25[3] = cVar20;
              auVar25[2] = cVar20;
              auVar25[1] = auVar25[0];
              auVar17 = pshuflw(auVar25,auVar25,0xd4);
              auVar26._12_4_ = auVar17._12_4_;
              auVar26._0_8_ = auVar17._0_8_;
              auVar26._8_4_ = auVar17._4_4_;
              auVar37[0] = -(DAT_001554a0 < (char)*(undefined2 *)(local_90 + 6));
              cVar20 = -(UNK_001554a1 < (char)((ushort)*(undefined2 *)(local_90 + 6) >> 8));
              cVar21 = -(UNK_001554a7 < '\0');
              auVar37._8_8_ =
                   (undefined8)
                   (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar21,cVar21),
                                                                          -(UNK_001554a6 < '\0')),
                                                                 -(UNK_001554a6 < '\0')),
                                                        -(UNK_001554a5 < '\0')),
                                               -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                             CONCAT11(-(UNK_001554a4 < '\0'),cVar21)) >> 8);
              auVar37[7] = -(UNK_001554a3 < '\0');
              auVar37[6] = -(UNK_001554a3 < '\0');
              auVar37[5] = -(UNK_001554a2 < '\0');
              auVar37[4] = -(UNK_001554a2 < '\0');
              auVar37[3] = cVar20;
              auVar37[2] = cVar20;
              auVar37[1] = auVar37[0];
              auVar17 = pshuflw(auVar37,auVar37,0xd4);
              auVar38._12_4_ = auVar17._12_4_;
              auVar38._0_8_ = auVar17._0_8_;
              auVar38._8_4_ = auVar17._4_4_;
              lVar5 = auVar19._8_8_;
              auVar19._0_8_ = auVar19._0_8_ + SUB168(auVar26 & _DAT_00155610,0);
              auVar19._8_8_ = lVar5 + SUB168(auVar26 & _DAT_00155610,8);
              lVar5 = auVar24._8_8_;
              auVar24._0_8_ = auVar24._0_8_ + SUB168(auVar38 & _DAT_00155610,0);
              auVar24._8_8_ = lVar5 + SUB168(auVar38 & _DAT_00155610,8);
              if (uVar7 != 8) {
                auVar27[0] = -(DAT_001554a0 < (char)*(undefined2 *)(local_90 + 8));
                cVar20 = -(UNK_001554a1 < (char)((ushort)*(undefined2 *)(local_90 + 8) >> 8));
                cVar21 = -(UNK_001554a7 < '\0');
                auVar27._8_8_ =
                     (undefined8)
                     (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar21,cVar21),
                                                                            -(UNK_001554a6 < '\0')),
                                                                   -(UNK_001554a6 < '\0')),
                                                          -(UNK_001554a5 < '\0')),
                                                 -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                               CONCAT11(-(UNK_001554a4 < '\0'),cVar21)) >> 8);
                auVar27[7] = -(UNK_001554a3 < '\0');
                auVar27[6] = -(UNK_001554a3 < '\0');
                auVar27[5] = -(UNK_001554a2 < '\0');
                auVar27[4] = -(UNK_001554a2 < '\0');
                auVar27[3] = cVar20;
                auVar27[2] = cVar20;
                auVar27[1] = auVar27[0];
                auVar17 = pshuflw(auVar27,auVar27,0xd4);
                auVar28._12_4_ = auVar17._12_4_;
                auVar28._0_8_ = auVar17._0_8_;
                auVar28._8_4_ = auVar17._4_4_;
                auVar39[0] = -(DAT_001554a0 < (char)*(undefined2 *)(local_90 + 10));
                cVar20 = -(UNK_001554a1 < (char)((ushort)*(undefined2 *)(local_90 + 10) >> 8));
                cVar21 = -(UNK_001554a7 < '\0');
                auVar39._8_8_ =
                     (undefined8)
                     (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar21,cVar21),
                                                                            -(UNK_001554a6 < '\0')),
                                                                   -(UNK_001554a6 < '\0')),
                                                          -(UNK_001554a5 < '\0')),
                                                 -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                               CONCAT11(-(UNK_001554a4 < '\0'),cVar21)) >> 8);
                auVar39[7] = -(UNK_001554a3 < '\0');
                auVar39[6] = -(UNK_001554a3 < '\0');
                auVar39[5] = -(UNK_001554a2 < '\0');
                auVar39[4] = -(UNK_001554a2 < '\0');
                auVar39[3] = cVar20;
                auVar39[2] = cVar20;
                auVar39[1] = auVar39[0];
                auVar17 = pshuflw(auVar39,auVar39,0xd4);
                auVar40._12_4_ = auVar17._12_4_;
                auVar40._0_8_ = auVar17._0_8_;
                auVar40._8_4_ = auVar17._4_4_;
                auVar19._0_8_ = auVar19._0_8_ + SUB168(auVar28 & _DAT_00155610,0);
                auVar19._8_8_ = auVar19._8_8_ + SUB168(auVar28 & _DAT_00155610,8);
                auVar24._0_8_ = auVar24._0_8_ + SUB168(auVar40 & _DAT_00155610,0);
                auVar24._8_8_ = auVar24._8_8_ + SUB168(auVar40 & _DAT_00155610,8);
                if (uVar7 != 0xc) {
                  auVar29[0] = -(DAT_001554a0 < (char)*(undefined2 *)(local_90 + 0xc));
                  cVar20 = -(UNK_001554a1 < (char)((ushort)*(undefined2 *)(local_90 + 0xc) >> 8));
                  cVar21 = -(UNK_001554a7 < '\0');
                  auVar29._8_8_ =
                       (undefined8)
                       (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar21,cVar21
                                                                                      ),
                                                                              -(UNK_001554a6 < '\0')
                                                                             ),
                                                                     -(UNK_001554a6 < '\0')),
                                                            -(UNK_001554a5 < '\0')),
                                                   -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                 CONCAT11(-(UNK_001554a4 < '\0'),cVar21)) >> 8);
                  auVar29[7] = -(UNK_001554a3 < '\0');
                  auVar29[6] = -(UNK_001554a3 < '\0');
                  auVar29[5] = -(UNK_001554a2 < '\0');
                  auVar29[4] = -(UNK_001554a2 < '\0');
                  auVar29[3] = cVar20;
                  auVar29[2] = cVar20;
                  auVar29[1] = auVar29[0];
                  auVar17 = pshuflw(auVar29,auVar29,0xd4);
                  auVar30._12_4_ = auVar17._12_4_;
                  auVar30._0_8_ = auVar17._0_8_;
                  auVar30._8_4_ = auVar17._4_4_;
                  auVar41[0] = -(DAT_001554a0 < (char)*(undefined2 *)(local_90 + 0xe));
                  cVar20 = -(UNK_001554a1 < (char)((ushort)*(undefined2 *)(local_90 + 0xe) >> 8));
                  cVar21 = -(UNK_001554a7 < '\0');
                  auVar41._8_8_ =
                       (undefined8)
                       (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar21,cVar21
                                                                                      ),
                                                                              -(UNK_001554a6 < '\0')
                                                                             ),
                                                                     -(UNK_001554a6 < '\0')),
                                                            -(UNK_001554a5 < '\0')),
                                                   -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                 CONCAT11(-(UNK_001554a4 < '\0'),cVar21)) >> 8);
                  auVar41[7] = -(UNK_001554a3 < '\0');
                  auVar41[6] = -(UNK_001554a3 < '\0');
                  auVar41[5] = -(UNK_001554a2 < '\0');
                  auVar41[4] = -(UNK_001554a2 < '\0');
                  auVar41[3] = cVar20;
                  auVar41[2] = cVar20;
                  auVar41[1] = auVar41[0];
                  auVar17 = pshuflw(auVar41,auVar41,0xd4);
                  auVar42._12_4_ = auVar17._12_4_;
                  auVar42._0_8_ = auVar17._0_8_;
                  auVar42._8_4_ = auVar17._4_4_;
                  auVar19._0_8_ = auVar19._0_8_ + SUB168(auVar30 & _DAT_00155610,0);
                  auVar19._8_8_ = auVar19._8_8_ + SUB168(auVar30 & _DAT_00155610,8);
                  auVar24._0_8_ = auVar24._0_8_ + SUB168(auVar42 & _DAT_00155610,0);
                  auVar24._8_8_ = auVar24._8_8_ + SUB168(auVar42 & _DAT_00155610,8);
                  if (uVar7 != 0x10) {
                    auVar31[0] = -(DAT_001554a0 < (char)*(undefined2 *)(local_90 + 0x10));
                    cVar20 = -(UNK_001554a1 < (char)((ushort)*(undefined2 *)(local_90 + 0x10) >> 8))
                    ;
                    cVar21 = -(UNK_001554a7 < '\0');
                    auVar31._8_8_ =
                         (undefined8)
                         (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar21,
                                                  cVar21),-(UNK_001554a6 < '\0')),
                                                  -(UNK_001554a6 < '\0')),-(UNK_001554a5 < '\0')),
                                                  -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                   CONCAT11(-(UNK_001554a4 < '\0'),cVar21)) >> 8);
                    auVar31[7] = -(UNK_001554a3 < '\0');
                    auVar31[6] = -(UNK_001554a3 < '\0');
                    auVar31[5] = -(UNK_001554a2 < '\0');
                    auVar31[4] = -(UNK_001554a2 < '\0');
                    auVar31[3] = cVar20;
                    auVar31[2] = cVar20;
                    auVar31[1] = auVar31[0];
                    auVar17 = pshuflw(auVar31,auVar31,0xd4);
                    auVar32._12_4_ = auVar17._12_4_;
                    auVar32._0_8_ = auVar17._0_8_;
                    auVar32._8_4_ = auVar17._4_4_;
                    auVar43[0] = -(DAT_001554a0 < (char)*(undefined2 *)(local_90 + 0x12));
                    cVar20 = -(UNK_001554a1 < (char)((ushort)*(undefined2 *)(local_90 + 0x12) >> 8))
                    ;
                    cVar21 = -(UNK_001554a7 < '\0');
                    auVar43._8_8_ =
                         (undefined8)
                         (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar21,
                                                  cVar21),-(UNK_001554a6 < '\0')),
                                                  -(UNK_001554a6 < '\0')),-(UNK_001554a5 < '\0')),
                                                  -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                   CONCAT11(-(UNK_001554a4 < '\0'),cVar21)) >> 8);
                    auVar43[7] = -(UNK_001554a3 < '\0');
                    auVar43[6] = -(UNK_001554a3 < '\0');
                    auVar43[5] = -(UNK_001554a2 < '\0');
                    auVar43[4] = -(UNK_001554a2 < '\0');
                    auVar43[3] = cVar20;
                    auVar43[2] = cVar20;
                    auVar43[1] = auVar43[0];
                    auVar17 = pshuflw(auVar43,auVar43,0xd4);
                    auVar44._12_4_ = auVar17._12_4_;
                    auVar44._0_8_ = auVar17._0_8_;
                    auVar44._8_4_ = auVar17._4_4_;
                    auVar19._0_8_ = auVar19._0_8_ + SUB168(auVar32 & _DAT_00155610,0);
                    auVar19._8_8_ = auVar19._8_8_ + SUB168(auVar32 & _DAT_00155610,8);
                    auVar24._0_8_ = auVar24._0_8_ + SUB168(auVar44 & _DAT_00155610,0);
                    auVar24._8_8_ = auVar24._8_8_ + SUB168(auVar44 & _DAT_00155610,8);
                    if (uVar7 != 0x14) {
                      auVar33[0] = -(DAT_001554a0 < (char)*(undefined2 *)(local_90 + 0x14));
                      cVar20 = -(UNK_001554a1 <
                                (char)((ushort)*(undefined2 *)(local_90 + 0x14) >> 8));
                      cVar21 = -(UNK_001554a7 < '\0');
                      auVar33._8_8_ =
                           (undefined8)
                           (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar21,
                                                  cVar21),-(UNK_001554a6 < '\0')),
                                                  -(UNK_001554a6 < '\0')),-(UNK_001554a5 < '\0')),
                                                  -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                     CONCAT11(-(UNK_001554a4 < '\0'),cVar21)) >> 8);
                      auVar33[7] = -(UNK_001554a3 < '\0');
                      auVar33[6] = -(UNK_001554a3 < '\0');
                      auVar33[5] = -(UNK_001554a2 < '\0');
                      auVar33[4] = -(UNK_001554a2 < '\0');
                      auVar33[3] = cVar20;
                      auVar33[2] = cVar20;
                      auVar33[1] = auVar33[0];
                      auVar17 = pshuflw(auVar33,auVar33,0xd4);
                      auVar34._12_4_ = auVar17._12_4_;
                      auVar34._0_8_ = auVar17._0_8_;
                      auVar34._8_4_ = auVar17._4_4_;
                      auVar45[0] = -(DAT_001554a0 < (char)*(undefined2 *)(local_90 + 0x16));
                      cVar20 = -(UNK_001554a1 <
                                (char)((ushort)*(undefined2 *)(local_90 + 0x16) >> 8));
                      cVar21 = -(UNK_001554a7 < '\0');
                      auVar45._8_8_ =
                           (undefined8)
                           (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar21,
                                                  cVar21),-(UNK_001554a6 < '\0')),
                                                  -(UNK_001554a6 < '\0')),-(UNK_001554a5 < '\0')),
                                                  -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                     CONCAT11(-(UNK_001554a4 < '\0'),cVar21)) >> 8);
                      auVar45[7] = -(UNK_001554a3 < '\0');
                      auVar45[6] = -(UNK_001554a3 < '\0');
                      auVar45[5] = -(UNK_001554a2 < '\0');
                      auVar45[4] = -(UNK_001554a2 < '\0');
                      auVar45[3] = cVar20;
                      auVar45[2] = cVar20;
                      auVar45[1] = auVar45[0];
                      auVar17 = pshuflw(auVar45,auVar45,0xd4);
                      auVar46._12_4_ = auVar17._12_4_;
                      auVar46._0_8_ = auVar17._0_8_;
                      auVar46._8_4_ = auVar17._4_4_;
                      auVar19._0_8_ = auVar19._0_8_ + SUB168(auVar34 & _DAT_00155610,0);
                      auVar19._8_8_ = auVar19._8_8_ + SUB168(auVar34 & _DAT_00155610,8);
                      auVar24._0_8_ = auVar24._0_8_ + SUB168(auVar46 & _DAT_00155610,0);
                      auVar24._8_8_ = auVar24._8_8_ + SUB168(auVar46 & _DAT_00155610,8);
                      if (uVar7 != 0x18) {
                        auVar35[0] = -(DAT_001554a0 < (char)*(undefined2 *)(local_90 + 0x18));
                        cVar20 = -(UNK_001554a1 <
                                  (char)((ushort)*(undefined2 *)(local_90 + 0x18) >> 8));
                        cVar21 = -(UNK_001554a7 < '\0');
                        auVar35._8_8_ =
                             (undefined8)
                             (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar21,
                                                  cVar21),-(UNK_001554a6 < '\0')),
                                                  -(UNK_001554a6 < '\0')),-(UNK_001554a5 < '\0')),
                                                  -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                       CONCAT11(-(UNK_001554a4 < '\0'),cVar21)) >> 8);
                        auVar35[7] = -(UNK_001554a3 < '\0');
                        auVar35[6] = -(UNK_001554a3 < '\0');
                        auVar35[5] = -(UNK_001554a2 < '\0');
                        auVar35[4] = -(UNK_001554a2 < '\0');
                        auVar35[3] = cVar20;
                        auVar35[2] = cVar20;
                        auVar35[1] = auVar35[0];
                        auVar17 = pshuflw(auVar35,auVar35,0xd4);
                        auVar36._12_4_ = auVar17._12_4_;
                        auVar36._0_8_ = auVar17._0_8_;
                        auVar36._8_4_ = auVar17._4_4_;
                        auVar47[0] = -(DAT_001554a0 < (char)*(undefined2 *)(local_90 + 0x1a));
                        cVar20 = -(UNK_001554a1 <
                                  (char)((ushort)*(undefined2 *)(local_90 + 0x1a) >> 8));
                        cVar21 = -(UNK_001554a7 < '\0');
                        auVar47._8_8_ =
                             (undefined8)
                             (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar21,
                                                  cVar21),-(UNK_001554a6 < '\0')),
                                                  -(UNK_001554a6 < '\0')),-(UNK_001554a5 < '\0')),
                                                  -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                       CONCAT11(-(UNK_001554a4 < '\0'),cVar21)) >> 8);
                        auVar47[7] = -(UNK_001554a3 < '\0');
                        auVar47[6] = -(UNK_001554a3 < '\0');
                        auVar47[5] = -(UNK_001554a2 < '\0');
                        auVar47[4] = -(UNK_001554a2 < '\0');
                        auVar47[3] = cVar20;
                        auVar47[2] = cVar20;
                        auVar47[1] = auVar47[0];
                        auVar17 = pshuflw(auVar47,auVar47,0xd4);
                        auVar48._12_4_ = auVar17._12_4_;
                        auVar48._0_8_ = auVar17._0_8_;
                        auVar48._8_4_ = auVar17._4_4_;
                        auVar19._0_8_ = auVar19._0_8_ + SUB168(auVar36 & _DAT_00155610,0);
                        auVar19._8_8_ = auVar19._8_8_ + SUB168(auVar36 & _DAT_00155610,8);
                        auVar24._0_8_ = auVar24._0_8_ + SUB168(auVar48 & _DAT_00155610,0);
                        auVar24._8_8_ = auVar24._8_8_ + SUB168(auVar48 & _DAT_00155610,8);
                      }
                    }
                  }
                }
              }
            }
            lVar5 = auVar19._8_8_ + auVar24._8_8_ + auVar19._0_8_ + auVar24._0_8_;
            goto LAB_0065fb6f;
          }
          uVar8 = 0;
          lVar5 = 0;
          do {
            lVar5 = lVar5 + (ulong)(-0x41 < (char)local_90[uVar8]);
            uVar8 = uVar8 + 1;
LAB_0065fb6f:
          } while (local_88 != uVar8);
        }
      }
      else {
        lVar5 = FUN_00658f70();
      }
      local_38 = ((local_38 + 1) - (ulong)(puVar4 == (undefined8 *)0x0)) + lVar5;
      unaff_R12 = puVar4;
    }
    uVar8 = 0;
    uVar6 = 0;
    if (local_38 <= uVar15) {
      uVar6 = uVar15 - local_38;
    }
    uVar7 = (uint)local_40 & 0x1fffff;
    switch((uint)local_40 >> 0x1d & 3) {
    case 1:
      goto switchD_0065fd5a_caseD_1;
    case 2:
      goto switchD_0065fd5a_caseD_2;
    }
  }
  uVar2 = *local_48;
  lVar5 = local_48[1];
  uVar14 = (int)uVar8 + 1;
  local_48 = (undefined8 *)uVar8;
  local_40 = uVar6;
  do {
    uVar13 = (short)uVar14 - 1;
    uVar14 = (uint)uVar13;
    if (uVar13 == 0) {
      local_40 = (ulong)(uint)((int)local_40 - (int)local_48);
      local_68 = local_70;
      local_60 = local_50;
      goto LAB_0065fe20;
    }
    cVar20 = (**(code **)(lVar5 + 0x20))(uVar2,uVar7);
  } while (cVar20 == '\0');
  goto LAB_0065fde3;
  while( true ) {
    cVar20 = (**(code **)(lVar5 + 0x20))(uVar2,uVar7);
    uVar13 = uVar13 + 1;
    if (cVar20 != '\0') break;
LAB_0065fe90:
    if ((ushort)((short)iVar12 + uVar13) == -1) {
      uVar13 = (ushort)local_40;
      break;
    }
  }
  unaff_R12 = (undefined8 *)(ulong)CONCAT31((int3)((uint)iVar12 >> 8),uVar13 < (ushort)local_40);
  goto LAB_0065fde6;
  while( true ) {
    pcVar3 = *(code **)(lVar5 + 0x18);
    cVar20 = (*pcVar3)(uVar2,local_90,local_88);
    if ((cVar20 != '\0') ||
       ((unaff_R12 != (undefined8 *)0x0 &&
        (cVar20 = (*pcVar3)(uVar2,&DAT_0018d48f,3), cVar20 != '\0')))) break;
LAB_0065fe20:
    FUN_0065e730(&local_90,&local_68);
    unaff_R12 = local_78;
    if (local_90 == (byte *)0x0) {
      uVar15 = local_38;
      if (local_58 <= local_38) {
        uVar15 = local_58;
      }
      iVar12 = ((int)local_48 + (int)uVar15) - (int)local_58;
      uVar13 = 0xffff;
      goto LAB_0065fe90;
    }
  }
LAB_0065fde3:
  unaff_R12 = (undefined8 *)CONCAT71((int7)((ulong)unaff_R12 >> 8),1);
LAB_0065fde6:
  return (ulong)unaff_R12 & 0xffffffff;
}

