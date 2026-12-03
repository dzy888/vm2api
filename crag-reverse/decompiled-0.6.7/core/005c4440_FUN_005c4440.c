// FUN_005c4440

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c4440(undefined1 (*param_1) [16],long param_2,ulong param_3,ulong param_4,byte param_5)

{
  byte *pbVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  byte **ppbVar7;
  ulong uVar8;
  byte *pbVar9;
  long lVar10;
  byte bVar11;
  byte bVar12;
  uint uVar13;
  long extraout_RDX;
  ulong uVar14;
  undefined8 *puVar15;
  byte bVar16;
  uint uVar17;
  byte **ppbVar18;
  byte **ppbVar19;
  byte *pbVar20;
  ulong uVar21;
  byte *pbVar22;
  bool bVar23;
  char cVar28;
  char cVar29;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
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
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  long local_1f0;
  undefined1 local_1e8 [16];
  byte *local_1d8;
  undefined1 local_1c8 [8];
  long lStack_1c0;
  byte **local_1b8;
  undefined1 *local_1b0;
  byte **local_1a8;
  undefined1 *local_1a0;
  ulong *local_198;
  undefined1 *local_190;
  undefined1 local_188 [16];
  byte *local_178;
  long local_170;
  long local_168;
  long local_160;
  byte *local_158;
  byte **local_150;
  byte **local_148;
  byte *pbStack_140;
  byte **local_138;
  byte **local_128;
  undefined8 local_120;
  undefined1 local_118 [16];
  byte **local_108;
  byte *local_f8;
  ulong local_f0;
  long local_e8;
  ulong local_e0;
  byte *local_d8;
  undefined8 local_d0;
  long local_c8;
  long local_c0;
  undefined1 (*local_b8) [16];
  long local_b0;
  byte **local_a8;
  byte *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  byte *local_50;
  byte *local_48;
  byte *local_40;
  undefined8 local_38;
  
  puVar6 = PTR_free_00713af8;
  if ((param_4 < param_3 & param_4 != 0 & param_5) == 0) {
    if (param_3 == 0) {
      *(undefined8 *)*param_1 = 0;
      *(undefined8 *)(*param_1 + 8) = 1;
      *(undefined8 *)param_1[1] = 0;
    }
    else {
      local_c8 = (param_3 - 1) * 0x90 + param_2;
      local_c0 = param_3 - 1;
      if (local_c0 != 0) {
        local_170 = 0;
        local_168 = 8;
        local_160 = 0;
        local_b0 = local_c0 * 0x90 + param_2;
        lVar10 = 8;
        local_120 = 0;
        local_1f0 = 0;
        local_b8 = param_1;
        do {
          plVar2 = *(long **)(param_2 + 8);
          lVar3 = *(long *)(param_2 + 0x10);
          if (lVar3 == 4) {
            if ((int)*plVar2 != 0x6c6f6f74) goto LAB_005c460c;
            local_d0 = 4;
            local_d8 = (byte *)0x158a54;
          }
          else {
            if (lVar3 == 5) {
              if (*(char *)((long)plVar2 + 4) != 'l' || (int)*plVar2 != 0x65646f6d)
              goto LAB_005c460c;
            }
            else if ((lVar3 != 9) || ((char)plVar2[1] != 't' || *plVar2 != 0x6e61747369737361)) {
LAB_005c460c:
              local_d0 = 4;
              local_d8 = &DAT_00158b30;
              goto LAB_005c4614;
            }
            local_d0 = 9;
            local_d8 = &DAT_00174831;
          }
LAB_005c4614:
          uVar5 = *(undefined8 *)(param_2 + 0x20);
          uVar4 = *(undefined8 *)(param_2 + 0x28);
          FUN_00212ad0(uVar5,uVar4);
          if (extraout_RDX != 0) {
            auVar58 = FUN_00212ad0(uVar5,uVar4);
            local_1c8 = (undefined1  [8])&local_d8;
            lStack_1c0 = (long)&LAB_0062ad60;
            local_1b0 = &LAB_0062ad60;
                    /* try { // try from 005c467a to 005c4692 has its CatchHandler @ 005c5a73 */
            local_1b8 = (byte **)local_1e8;
            local_1e8 = auVar58;
            FUN_00651c70(&local_98,&DAT_001611c6,local_1c8);
            if (local_1f0 == local_170) {
                    /* try { // try from 005c46a2 to 005c46ae has its CatchHandler @ 005c59fa */
              FUN_006b2570(&local_170);
              lVar10 = local_168;
            }
            *(undefined8 *)(lVar10 + 0x10 + local_1f0 * 0x18) = local_88;
            puVar15 = (undefined8 *)(lVar10 + local_1f0 * 0x18);
            *puVar15 = local_98;
            puVar15[1] = uStack_90;
            local_1f0 = local_1f0 + 1;
            local_160 = local_1f0;
          }
          local_158 = (byte *)param_2;
          if (*(long *)(param_2 + 0x40) != 0) {
            ppbVar19 = *(byte ***)(param_2 + 0x38);
            local_128 = ppbVar19 + *(long *)(param_2 + 0x40) * 0xc;
            do {
              local_1c8 = (undefined1  [8])&local_d8;
              lStack_1c0 = (long)&LAB_0062ad60;
              local_1b0 = &LAB_0064aec0;
                    /* try { // try from 005c4791 to 005c47a4 has its CatchHandler @ 005c5af4 */
              local_1b8 = ppbVar19;
              FUN_00651c70(local_1e8,&DAT_001685e6,local_1c8);
              auVar58 = local_1e8;
              local_178 = local_1d8;
              local_188 = local_1e8;
              if ((ppbVar19[6] != (byte *)0xffffffffffffffff) && (ppbVar19[8] != (byte *)0x0)) {
                local_148 = (byte **)ppbVar19[7];
                local_1e8._0_8_ = &local_148;
                local_1e8._8_8_ = &LAB_0062ad60;
                    /* try { // try from 005c4806 to 005c4819 has its CatchHandler @ 005c5ac3 */
                pbStack_140 = ppbVar19[8];
                local_188 = auVar58;
                FUN_00651c70(local_1c8,&DAT_001617dc,local_1e8);
                ppbVar18 = local_1b8;
                lVar10 = lStack_1c0;
                local_150 = (byte **)local_1c8;
                if ((byte **)(local_188._0_8_ + -(long)local_178) < local_1b8) {
                    /* try { // try from 005c4a86 to 005c4aa0 has its CatchHandler @ 005c595a */
                  FUN_002ca600(local_188,local_178,local_1b8,1,1);
LAB_005c484f:
                  pbVar9 = local_178;
                  (*(code *)PTR_memcpy_00713ae8)(local_178 + local_188._8_8_,lVar10,ppbVar18);
                }
                else {
                  pbVar9 = local_178;
                  if (local_1b8 != (byte **)0x0) goto LAB_005c484f;
                }
                local_178 = pbVar9 + (long)ppbVar18;
                if (local_150 != (byte **)0x0) {
                  (*(code *)puVar6)(lVar10);
                }
              }
              if ((ppbVar19[9] == (byte *)0xffffffffffffffff) || (ppbVar19[0xb] == (byte *)0x0)) {
                pbVar9 = local_178;
              }
              else {
                auVar58 = FUN_00212ad0(ppbVar19[10]);
                ppbVar18 = auVar58._8_8_;
                pbVar9 = auVar58._0_8_;
                if (&DAT_0000001f < ppbVar18) {
                  uVar21 = FUN_00658f70(pbVar9,ppbVar18);
                  if (uVar21 < 0x801) {
                    if ((long)ppbVar18 < 0) goto LAB_005c58d2;
                    goto LAB_005c4998;
                  }
                  lStack_1c0 = (long)ppbVar18 + (long)pbVar9;
                  local_1b8 = (byte **)0x7fd;
                    /* try { // try from 005c4917 to 005c4923 has its CatchHandler @ 005c5ac3 */
                  local_1c8 = (undefined1  [8])pbVar9;
                  FUN_00321b00(local_1e8,local_1c8);
                  if ((ulong)(local_1e8._0_8_ - (long)local_1d8) < 3) {
                    /* try { // try from 005c4ad6 to 005c4aed has its CatchHandler @ 005c591f */
                    FUN_002ca600(local_1e8,local_1d8,3,1,1);
                  }
                  local_1d8[local_1e8._8_8_ + 2] = 0x2e;
                  (local_1d8 + local_1e8._8_8_)[0] = 0x2e;
                  (local_1d8 + local_1e8._8_8_)[1] = 0x2e;
                  local_1b8 = (byte **)(local_1d8 + 3);
                  _local_1c8 = local_1e8;
                }
                else {
                  if (ppbVar18 == (byte **)0x0) {
                    lVar10 = 1;
                  }
                  else {
                    if (ppbVar18 < (byte **)0x4) {
                      ppbVar7 = (byte **)0x1;
                    }
                    else {
                      ppbVar7 = (byte **)(ulong)(auVar58._8_4_ & 0x1c);
                    }
                    for (; ppbVar18 != ppbVar7; ppbVar7 = (byte **)((long)ppbVar7 + 1)) {
                    }
LAB_005c4998:
                    lVar10 = (*(code *)PTR_malloc_00713ae0)(ppbVar18);
                    if (lVar10 == 0) {
                      local_120 = 1;
LAB_005c58d2:
                    /* try { // try from 005c58d2 to 005c58e1 has its CatchHandler @ 005c5b2a */
                    /* WARNING: Subroutine does not return */
                      FUN_006516ab(local_120,ppbVar18);
                    }
                    (*(code *)PTR_memcpy_00713ae8)(lVar10,pbVar9,ppbVar18);
                  }
                  lStack_1c0 = lVar10;
                  local_1c8 = (undefined1  [8])ppbVar18;
                  local_1b8 = ppbVar18;
                }
                local_148 = (byte **)local_1c8;
                pbStack_140 = &LAB_0064aec0;
                    /* try { // try from 005c49e7 to 005c49fd has its CatchHandler @ 005c5a96 */
                FUN_00651c70(local_1e8,&DAT_001633ba,&local_148);
                if (local_1c8 != (undefined1  [8])0x0) {
                  (*(code *)puVar6)(lStack_1c0);
                }
                pbVar22 = local_1d8;
                uVar4 = local_1e8._8_8_;
                uVar5 = local_1e8._0_8_;
                if ((byte *)(local_188._0_8_ + -(long)local_178) < local_1d8) {
                    /* try { // try from 005c4aae to 005c4ac8 has its CatchHandler @ 005c5940 */
                  FUN_002ca600(local_188,local_178,local_1d8,1,1);
LAB_005c4a36:
                  pbVar20 = local_178;
                  (*(code *)PTR_memcpy_00713ae8)(local_178 + local_188._8_8_,uVar4,pbVar22);
                }
                else {
                  pbVar20 = local_178;
                  if (local_1d8 != (byte *)0x0) goto LAB_005c4a36;
                }
                pbVar9 = pbVar20 + (long)pbVar22;
                if ((byte *)uVar5 != (byte *)0x0) {
                  (*(code *)puVar6)(uVar4);
                }
              }
              uVar4 = local_188._8_8_;
              uVar5 = local_188._0_8_;
              if (local_1f0 == local_170) {
                    /* try { // try from 005c4a74 to 005c4a80 has its CatchHandler @ 005c5ab2 */
                FUN_006b2570(&local_170);
              }
              ppbVar19 = ppbVar19 + 0xc;
              *(undefined8 *)(local_168 + local_1f0 * 0x18) = uVar5;
              *(undefined8 *)(local_168 + 8 + local_1f0 * 0x18) = uVar4;
              *(byte **)(local_168 + 0x10 + local_1f0 * 0x18) = pbVar9;
              local_1f0 = local_1f0 + 1;
              lVar10 = local_168;
              local_160 = local_1f0;
            } while (ppbVar19 != local_128);
          }
          pbVar9 = local_158;
          if (*(long *)((long)local_158 + 0x58) != 0) {
            ppbVar19 = *(byte ***)((long)local_158 + 0x50);
            local_a8 = ppbVar19 + *(long *)((long)local_158 + 0x58) * 0xb;
            auVar58 = local_188;
LAB_005c4b27:
            if (ppbVar19[3] == (byte *)0xffffffffffffffff) {
              local_50 = &DAT_00158b34;
              local_48 = (byte *)0x4;
              if (*ppbVar19 != (byte *)0xffffffffffffffff) goto LAB_005c4b73;
LAB_005c4bd2:
              local_108 = (byte **)0x0;
              local_118 = ZEXT816(1) << 0x40;
            }
            else {
              local_50 = ppbVar19[4];
              local_48 = ppbVar19[5];
              if (*ppbVar19 == (byte *)0xffffffffffffffff) goto LAB_005c4bd2;
LAB_005c4b73:
              local_188._8_8_ = ppbVar19[2];
              if ((byte *)local_188._8_8_ == (byte *)0x0) goto LAB_005c4bd2;
              local_188._0_8_ = ppbVar19[1];
              local_1e8._0_8_ = local_188;
              local_1e8._8_8_ = &LAB_0062ad60;
                    /* try { // try from 005c4ba0 to 005c4bb3 has its CatchHandler @ 005c5a37 */
              FUN_00651c70(local_1c8,&DAT_001617dc,local_1e8);
              auVar58._8_8_ = local_188._8_8_;
              auVar58._0_8_ = local_188._0_8_;
              local_108 = local_1b8;
              local_118 = _local_1c8;
            }
            local_40 = (byte *)0x1;
            if (*(char *)(ppbVar19 + 10) != '\0') {
              local_40 = &DAT_0017483a;
            }
            local_38 = 0;
            if (*(char *)(ppbVar19 + 10) != '\0') {
              local_38 = 6;
            }
                    /* try { // try from 005c4c2d to 005c4c39 has its CatchHandler @ 005c5a91 */
            local_188 = auVar58;
            FUN_005c6640(&local_148,ppbVar19 + 6);
            local_f8 = pbStack_140;
            auVar59 = FUN_00212ad0(pbStack_140,local_138);
            uVar21 = auVar59._8_8_;
            pbVar22 = auVar59._0_8_;
            local_150 = ppbVar19;
            if (uVar21 < 0x20) {
              if (uVar21 == 0) {
                uVar14 = 0;
              }
              else {
                if (3 < uVar21) {
                  uVar17 = auVar59._8_4_ & 0x1c;
                  uVar8 = (ulong)uVar17;
                  auVar24[0] = -(DAT_001554a0 < (char)*(undefined2 *)pbVar22);
                  cVar28 = -(UNK_001554a1 < (char)((ushort)*(undefined2 *)pbVar22 >> 8));
                  cVar29 = -(UNK_001554a7 < '\0');
                  auVar24._8_8_ =
                       (undefined8)
                       (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar29,cVar29
                                                                                      ),
                                                                              -(UNK_001554a6 < '\0')
                                                                             ),
                                                                     -(UNK_001554a6 < '\0')),
                                                            -(UNK_001554a5 < '\0')),
                                                   -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                 CONCAT11(-(UNK_001554a4 < '\0'),cVar29)) >> 8);
                  auVar24[7] = -(UNK_001554a3 < '\0');
                  auVar24[6] = -(UNK_001554a3 < '\0');
                  auVar24[5] = -(UNK_001554a2 < '\0');
                  auVar24[4] = -(UNK_001554a2 < '\0');
                  auVar24[3] = cVar28;
                  auVar24[2] = cVar28;
                  auVar24[1] = auVar24[0];
                  auVar58 = pshuflw(auVar24,auVar24,0xd4);
                  auVar25._12_4_ = auVar58._12_4_;
                  auVar25._0_8_ = auVar58._0_8_;
                  auVar25._8_4_ = auVar58._4_4_;
                  auVar26 = auVar25 & _DAT_00155610;
                  auVar30[0] = -(DAT_001554a0 < (char)*(undefined2 *)(pbVar22 + 2));
                  cVar28 = -(UNK_001554a1 < (char)((ushort)*(undefined2 *)(pbVar22 + 2) >> 8));
                  cVar29 = -(UNK_001554a7 < '\0');
                  auVar30._8_8_ =
                       (undefined8)
                       (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar29,cVar29
                                                                                      ),
                                                                              -(UNK_001554a6 < '\0')
                                                                             ),
                                                                     -(UNK_001554a6 < '\0')),
                                                            -(UNK_001554a5 < '\0')),
                                                   -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                 CONCAT11(-(UNK_001554a4 < '\0'),cVar29)) >> 8);
                  auVar30[7] = -(UNK_001554a3 < '\0');
                  auVar30[6] = -(UNK_001554a3 < '\0');
                  auVar30[5] = -(UNK_001554a2 < '\0');
                  auVar30[4] = -(UNK_001554a2 < '\0');
                  auVar30[3] = cVar28;
                  auVar30[2] = cVar28;
                  auVar30[1] = auVar30[0];
                  auVar58 = pshuflw(auVar30,auVar30,0xd4);
                  auVar31._12_4_ = auVar58._12_4_;
                  auVar31._0_8_ = auVar58._0_8_;
                  auVar31._8_4_ = auVar58._4_4_;
                  auVar32 = auVar31 & _DAT_00155610;
                  if (uVar8 != 4) {
                    auVar34[0] = -(DAT_001554a0 < (char)*(undefined2 *)(pbVar22 + 4));
                    cVar28 = -(UNK_001554a1 < (char)((ushort)*(undefined2 *)(pbVar22 + 4) >> 8));
                    cVar29 = -(UNK_001554a7 < '\0');
                    auVar34._8_8_ =
                         (undefined8)
                         (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar29,
                                                  cVar29),-(UNK_001554a6 < '\0')),
                                                  -(UNK_001554a6 < '\0')),-(UNK_001554a5 < '\0')),
                                                  -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                   CONCAT11(-(UNK_001554a4 < '\0'),cVar29)) >> 8);
                    auVar34[7] = -(UNK_001554a3 < '\0');
                    auVar34[6] = -(UNK_001554a3 < '\0');
                    auVar34[5] = -(UNK_001554a2 < '\0');
                    auVar34[4] = -(UNK_001554a2 < '\0');
                    auVar34[3] = cVar28;
                    auVar34[2] = cVar28;
                    auVar34[1] = auVar34[0];
                    auVar58 = pshuflw(auVar34,auVar34,0xd4);
                    auVar35._12_4_ = auVar58._12_4_;
                    auVar35._0_8_ = auVar58._0_8_;
                    auVar35._8_4_ = auVar58._4_4_;
                    auVar46[0] = -(DAT_001554a0 < (char)*(undefined2 *)(pbVar22 + 6));
                    cVar28 = -(UNK_001554a1 < (char)((ushort)*(undefined2 *)(pbVar22 + 6) >> 8));
                    cVar29 = -(UNK_001554a7 < '\0');
                    auVar46._8_8_ =
                         (undefined8)
                         (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar29,
                                                  cVar29),-(UNK_001554a6 < '\0')),
                                                  -(UNK_001554a6 < '\0')),-(UNK_001554a5 < '\0')),
                                                  -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                   CONCAT11(-(UNK_001554a4 < '\0'),cVar29)) >> 8);
                    auVar46[7] = -(UNK_001554a3 < '\0');
                    auVar46[6] = -(UNK_001554a3 < '\0');
                    auVar46[5] = -(UNK_001554a2 < '\0');
                    auVar46[4] = -(UNK_001554a2 < '\0');
                    auVar46[3] = cVar28;
                    auVar46[2] = cVar28;
                    auVar46[1] = auVar46[0];
                    auVar58 = pshuflw(auVar46,auVar46,0xd4);
                    auVar47._12_4_ = auVar58._12_4_;
                    auVar47._0_8_ = auVar58._0_8_;
                    auVar47._8_4_ = auVar58._4_4_;
                    lVar10 = auVar26._8_8_;
                    auVar26._0_8_ = auVar26._0_8_ + SUB168(auVar35 & _DAT_00155610,0);
                    auVar26._8_8_ = lVar10 + SUB168(auVar35 & _DAT_00155610,8);
                    lVar10 = auVar32._8_8_;
                    auVar32._0_8_ = auVar32._0_8_ + SUB168(auVar47 & _DAT_00155610,0);
                    auVar32._8_8_ = lVar10 + SUB168(auVar47 & _DAT_00155610,8);
                    if (uVar17 != 8) {
                      auVar36[0] = -(DAT_001554a0 < (char)*(undefined2 *)(pbVar22 + 8));
                      cVar28 = -(UNK_001554a1 < (char)((ushort)*(undefined2 *)(pbVar22 + 8) >> 8));
                      cVar29 = -(UNK_001554a7 < '\0');
                      auVar36._8_8_ =
                           (undefined8)
                           (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar29,
                                                  cVar29),-(UNK_001554a6 < '\0')),
                                                  -(UNK_001554a6 < '\0')),-(UNK_001554a5 < '\0')),
                                                  -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                     CONCAT11(-(UNK_001554a4 < '\0'),cVar29)) >> 8);
                      auVar36[7] = -(UNK_001554a3 < '\0');
                      auVar36[6] = -(UNK_001554a3 < '\0');
                      auVar36[5] = -(UNK_001554a2 < '\0');
                      auVar36[4] = -(UNK_001554a2 < '\0');
                      auVar36[3] = cVar28;
                      auVar36[2] = cVar28;
                      auVar36[1] = auVar36[0];
                      auVar58 = pshuflw(auVar36,auVar36,0xd4);
                      auVar37._12_4_ = auVar58._12_4_;
                      auVar37._0_8_ = auVar58._0_8_;
                      auVar37._8_4_ = auVar58._4_4_;
                      auVar48[0] = -(DAT_001554a0 < (char)*(undefined2 *)(pbVar22 + 10));
                      cVar28 = -(UNK_001554a1 < (char)((ushort)*(undefined2 *)(pbVar22 + 10) >> 8));
                      cVar29 = -(UNK_001554a7 < '\0');
                      auVar48._8_8_ =
                           (undefined8)
                           (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar29,
                                                  cVar29),-(UNK_001554a6 < '\0')),
                                                  -(UNK_001554a6 < '\0')),-(UNK_001554a5 < '\0')),
                                                  -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                     CONCAT11(-(UNK_001554a4 < '\0'),cVar29)) >> 8);
                      auVar48[7] = -(UNK_001554a3 < '\0');
                      auVar48[6] = -(UNK_001554a3 < '\0');
                      auVar48[5] = -(UNK_001554a2 < '\0');
                      auVar48[4] = -(UNK_001554a2 < '\0');
                      auVar48[3] = cVar28;
                      auVar48[2] = cVar28;
                      auVar48[1] = auVar48[0];
                      auVar58 = pshuflw(auVar48,auVar48,0xd4);
                      auVar49._12_4_ = auVar58._12_4_;
                      auVar49._0_8_ = auVar58._0_8_;
                      auVar49._8_4_ = auVar58._4_4_;
                      auVar26._0_8_ = auVar26._0_8_ + SUB168(auVar37 & _DAT_00155610,0);
                      auVar26._8_8_ = auVar26._8_8_ + SUB168(auVar37 & _DAT_00155610,8);
                      auVar32._0_8_ = auVar32._0_8_ + SUB168(auVar49 & _DAT_00155610,0);
                      auVar32._8_8_ = auVar32._8_8_ + SUB168(auVar49 & _DAT_00155610,8);
                      if (uVar17 != 0xc) {
                        auVar38[0] = -(DAT_001554a0 < (char)*(undefined2 *)(pbVar22 + 0xc));
                        cVar28 = -(UNK_001554a1 <
                                  (char)((ushort)*(undefined2 *)(pbVar22 + 0xc) >> 8));
                        cVar29 = -(UNK_001554a7 < '\0');
                        auVar38._8_8_ =
                             (undefined8)
                             (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar29,
                                                  cVar29),-(UNK_001554a6 < '\0')),
                                                  -(UNK_001554a6 < '\0')),-(UNK_001554a5 < '\0')),
                                                  -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                       CONCAT11(-(UNK_001554a4 < '\0'),cVar29)) >> 8);
                        auVar38[7] = -(UNK_001554a3 < '\0');
                        auVar38[6] = -(UNK_001554a3 < '\0');
                        auVar38[5] = -(UNK_001554a2 < '\0');
                        auVar38[4] = -(UNK_001554a2 < '\0');
                        auVar38[3] = cVar28;
                        auVar38[2] = cVar28;
                        auVar38[1] = auVar38[0];
                        auVar58 = pshuflw(auVar38,auVar38,0xd4);
                        auVar39._12_4_ = auVar58._12_4_;
                        auVar39._0_8_ = auVar58._0_8_;
                        auVar39._8_4_ = auVar58._4_4_;
                        auVar50[0] = -(DAT_001554a0 < (char)*(undefined2 *)(pbVar22 + 0xe));
                        cVar28 = -(UNK_001554a1 <
                                  (char)((ushort)*(undefined2 *)(pbVar22 + 0xe) >> 8));
                        cVar29 = -(UNK_001554a7 < '\0');
                        auVar50._8_8_ =
                             (undefined8)
                             (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(cVar29,
                                                  cVar29),-(UNK_001554a6 < '\0')),
                                                  -(UNK_001554a6 < '\0')),-(UNK_001554a5 < '\0')),
                                                  -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                       CONCAT11(-(UNK_001554a4 < '\0'),cVar29)) >> 8);
                        auVar50[7] = -(UNK_001554a3 < '\0');
                        auVar50[6] = -(UNK_001554a3 < '\0');
                        auVar50[5] = -(UNK_001554a2 < '\0');
                        auVar50[4] = -(UNK_001554a2 < '\0');
                        auVar50[3] = cVar28;
                        auVar50[2] = cVar28;
                        auVar50[1] = auVar50[0];
                        auVar58 = pshuflw(auVar50,auVar50,0xd4);
                        auVar51._12_4_ = auVar58._12_4_;
                        auVar51._0_8_ = auVar58._0_8_;
                        auVar51._8_4_ = auVar58._4_4_;
                        auVar26._0_8_ = auVar26._0_8_ + SUB168(auVar39 & _DAT_00155610,0);
                        auVar26._8_8_ = auVar26._8_8_ + SUB168(auVar39 & _DAT_00155610,8);
                        auVar32._0_8_ = auVar32._0_8_ + SUB168(auVar51 & _DAT_00155610,0);
                        auVar32._8_8_ = auVar32._8_8_ + SUB168(auVar51 & _DAT_00155610,8);
                        if (uVar17 != 0x10) {
                          auVar40[0] = -(DAT_001554a0 < (char)*(undefined2 *)(pbVar22 + 0x10));
                          cVar28 = -(UNK_001554a1 <
                                    (char)((ushort)*(undefined2 *)(pbVar22 + 0x10) >> 8));
                          cVar29 = -(UNK_001554a7 < '\0');
                          auVar40._8_8_ =
                               (undefined8)
                               (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(
                                                  cVar29,cVar29),-(UNK_001554a6 < '\0')),
                                                  -(UNK_001554a6 < '\0')),-(UNK_001554a5 < '\0')),
                                                  -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                         CONCAT11(-(UNK_001554a4 < '\0'),cVar29)) >> 8);
                          auVar40[7] = -(UNK_001554a3 < '\0');
                          auVar40[6] = -(UNK_001554a3 < '\0');
                          auVar40[5] = -(UNK_001554a2 < '\0');
                          auVar40[4] = -(UNK_001554a2 < '\0');
                          auVar40[3] = cVar28;
                          auVar40[2] = cVar28;
                          auVar40[1] = auVar40[0];
                          auVar58 = pshuflw(auVar40,auVar40,0xd4);
                          auVar41._12_4_ = auVar58._12_4_;
                          auVar41._0_8_ = auVar58._0_8_;
                          auVar41._8_4_ = auVar58._4_4_;
                          auVar52[0] = -(DAT_001554a0 < (char)*(undefined2 *)(pbVar22 + 0x12));
                          cVar28 = -(UNK_001554a1 <
                                    (char)((ushort)*(undefined2 *)(pbVar22 + 0x12) >> 8));
                          cVar29 = -(UNK_001554a7 < '\0');
                          auVar52._8_8_ =
                               (undefined8)
                               (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(
                                                  cVar29,cVar29),-(UNK_001554a6 < '\0')),
                                                  -(UNK_001554a6 < '\0')),-(UNK_001554a5 < '\0')),
                                                  -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                         CONCAT11(-(UNK_001554a4 < '\0'),cVar29)) >> 8);
                          auVar52[7] = -(UNK_001554a3 < '\0');
                          auVar52[6] = -(UNK_001554a3 < '\0');
                          auVar52[5] = -(UNK_001554a2 < '\0');
                          auVar52[4] = -(UNK_001554a2 < '\0');
                          auVar52[3] = cVar28;
                          auVar52[2] = cVar28;
                          auVar52[1] = auVar52[0];
                          auVar58 = pshuflw(auVar52,auVar52,0xd4);
                          auVar53._12_4_ = auVar58._12_4_;
                          auVar53._0_8_ = auVar58._0_8_;
                          auVar53._8_4_ = auVar58._4_4_;
                          auVar26._0_8_ = auVar26._0_8_ + SUB168(auVar41 & _DAT_00155610,0);
                          auVar26._8_8_ = auVar26._8_8_ + SUB168(auVar41 & _DAT_00155610,8);
                          auVar32._0_8_ = auVar32._0_8_ + SUB168(auVar53 & _DAT_00155610,0);
                          auVar32._8_8_ = auVar32._8_8_ + SUB168(auVar53 & _DAT_00155610,8);
                          if (uVar17 != 0x14) {
                            auVar42[0] = -(DAT_001554a0 < (char)*(undefined2 *)(pbVar22 + 0x14));
                            cVar28 = -(UNK_001554a1 <
                                      (char)((ushort)*(undefined2 *)(pbVar22 + 0x14) >> 8));
                            cVar29 = -(UNK_001554a7 < '\0');
                            auVar42._8_8_ =
                                 (undefined8)
                                 (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(
                                                  cVar29,cVar29),-(UNK_001554a6 < '\0')),
                                                  -(UNK_001554a6 < '\0')),-(UNK_001554a5 < '\0')),
                                                  -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                           CONCAT11(-(UNK_001554a4 < '\0'),cVar29)) >> 8);
                            auVar42[7] = -(UNK_001554a3 < '\0');
                            auVar42[6] = -(UNK_001554a3 < '\0');
                            auVar42[5] = -(UNK_001554a2 < '\0');
                            auVar42[4] = -(UNK_001554a2 < '\0');
                            auVar42[3] = cVar28;
                            auVar42[2] = cVar28;
                            auVar42[1] = auVar42[0];
                            auVar58 = pshuflw(auVar42,auVar42,0xd4);
                            auVar43._12_4_ = auVar58._12_4_;
                            auVar43._0_8_ = auVar58._0_8_;
                            auVar43._8_4_ = auVar58._4_4_;
                            auVar54[0] = -(DAT_001554a0 < (char)*(undefined2 *)(pbVar22 + 0x16));
                            cVar28 = -(UNK_001554a1 <
                                      (char)((ushort)*(undefined2 *)(pbVar22 + 0x16) >> 8));
                            cVar29 = -(UNK_001554a7 < '\0');
                            auVar54._8_8_ =
                                 (undefined8)
                                 (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(
                                                  cVar29,cVar29),-(UNK_001554a6 < '\0')),
                                                  -(UNK_001554a6 < '\0')),-(UNK_001554a5 < '\0')),
                                                  -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                           CONCAT11(-(UNK_001554a4 < '\0'),cVar29)) >> 8);
                            auVar54[7] = -(UNK_001554a3 < '\0');
                            auVar54[6] = -(UNK_001554a3 < '\0');
                            auVar54[5] = -(UNK_001554a2 < '\0');
                            auVar54[4] = -(UNK_001554a2 < '\0');
                            auVar54[3] = cVar28;
                            auVar54[2] = cVar28;
                            auVar54[1] = auVar54[0];
                            auVar58 = pshuflw(auVar54,auVar54,0xd4);
                            auVar55._12_4_ = auVar58._12_4_;
                            auVar55._0_8_ = auVar58._0_8_;
                            auVar55._8_4_ = auVar58._4_4_;
                            auVar26._0_8_ = auVar26._0_8_ + SUB168(auVar43 & _DAT_00155610,0);
                            auVar26._8_8_ = auVar26._8_8_ + SUB168(auVar43 & _DAT_00155610,8);
                            auVar32._0_8_ = auVar32._0_8_ + SUB168(auVar55 & _DAT_00155610,0);
                            auVar32._8_8_ = auVar32._8_8_ + SUB168(auVar55 & _DAT_00155610,8);
                            if (uVar17 != 0x18) {
                              auVar44[0] = -(DAT_001554a0 < (char)*(undefined2 *)(pbVar22 + 0x18));
                              cVar28 = -(UNK_001554a1 <
                                        (char)((ushort)*(undefined2 *)(pbVar22 + 0x18) >> 8));
                              cVar29 = -(UNK_001554a7 < '\0');
                              auVar44._8_8_ =
                                   (undefined8)
                                   (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(
                                                  cVar29,cVar29),-(UNK_001554a6 < '\0')),
                                                  -(UNK_001554a6 < '\0')),-(UNK_001554a5 < '\0')),
                                                  -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                             CONCAT11(-(UNK_001554a4 < '\0'),cVar29)) >> 8);
                              auVar44[7] = -(UNK_001554a3 < '\0');
                              auVar44[6] = -(UNK_001554a3 < '\0');
                              auVar44[5] = -(UNK_001554a2 < '\0');
                              auVar44[4] = -(UNK_001554a2 < '\0');
                              auVar44[3] = cVar28;
                              auVar44[2] = cVar28;
                              auVar44[1] = auVar44[0];
                              auVar58 = pshuflw(auVar44,auVar44,0xd4);
                              auVar45._12_4_ = auVar58._12_4_;
                              auVar45._0_8_ = auVar58._0_8_;
                              auVar45._8_4_ = auVar58._4_4_;
                              auVar56[0] = -(DAT_001554a0 < (char)*(undefined2 *)(pbVar22 + 0x1a));
                              cVar28 = -(UNK_001554a1 <
                                        (char)((ushort)*(undefined2 *)(pbVar22 + 0x1a) >> 8));
                              cVar29 = -(UNK_001554a7 < '\0');
                              auVar56._8_8_ =
                                   (undefined8)
                                   (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(
                                                  cVar29,cVar29),-(UNK_001554a6 < '\0')),
                                                  -(UNK_001554a6 < '\0')),-(UNK_001554a5 < '\0')),
                                                  -(UNK_001554a5 < '\0')),-(UNK_001554a4 < '\0')),
                                             CONCAT11(-(UNK_001554a4 < '\0'),cVar29)) >> 8);
                              auVar56[7] = -(UNK_001554a3 < '\0');
                              auVar56[6] = -(UNK_001554a3 < '\0');
                              auVar56[5] = -(UNK_001554a2 < '\0');
                              auVar56[4] = -(UNK_001554a2 < '\0');
                              auVar56[3] = cVar28;
                              auVar56[2] = cVar28;
                              auVar56[1] = auVar56[0];
                              auVar58 = pshuflw(auVar56,auVar56,0xd4);
                              auVar57._12_4_ = auVar58._12_4_;
                              auVar57._0_8_ = auVar58._0_8_;
                              auVar57._8_4_ = auVar58._4_4_;
                              auVar26._0_8_ = auVar26._0_8_ + SUB168(auVar45 & _DAT_00155610,0);
                              auVar26._8_8_ = auVar26._8_8_ + SUB168(auVar45 & _DAT_00155610,8);
                              auVar32._0_8_ = auVar32._0_8_ + SUB168(auVar57 & _DAT_00155610,0);
                              auVar32._8_8_ = auVar32._8_8_ + SUB168(auVar57 & _DAT_00155610,8);
                            }
                          }
                        }
                      }
                    }
                  }
                  uVar14 = auVar26._8_8_ + auVar32._8_8_ + auVar26._0_8_ + auVar32._0_8_;
                  goto LAB_005c4ef0;
                }
                uVar8 = 0;
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + (-0x41 < (char)pbVar22[uVar8]);
                  uVar8 = uVar8 + 1;
LAB_005c4ef0:
                } while (uVar21 != uVar8);
              }
            }
            else {
              uVar14 = FUN_00658f70(pbVar22,uVar21);
            }
            if (0x2000 < uVar14) {
              ppbVar19 = (byte **)(pbVar22 + uVar21);
              local_1b8 = (byte **)0x1316;
                    /* try { // try from 005c4f4d to 005c4f5b has its CatchHandler @ 005c5a6e */
              local_1c8 = (undefined1  [8])pbVar22;
              lStack_1c0 = (long)ppbVar19;
              FUN_00321b00(local_188);
              local_1c8 = (undefined1  [8])0x0;
              lStack_1c0 = 1;
              local_1b8 = (byte **)0x0;
              uVar8 = ((uVar21 >> 2) + 1) - (ulong)((uVar21 & 3) == 0);
              lVar10 = uVar8 - (uVar14 - 0xcba);
              if (uVar14 - 0xcba <= uVar8 && lVar10 != 0) {
                    /* try { // try from 005c54a2 to 005c54b8 has its CatchHandler @ 005c593e */
                FUN_002ca600(local_1c8,0,lVar10,1,1);
              }
              uVar8 = uVar14 - 0xcbb;
              if ((uVar21 & 0xffffffffffffffe0) != 0) {
                lVar10 = 0;
                do {
                  pbVar20 = pbVar22 + lVar10;
                  pbVar1 = pbVar22 + lVar10 + 0x10;
                  lVar3 = lVar10 + 0x20;
                  auVar27[0] = -(DAT_00154db0 < (char)*pbVar20);
                  auVar27[1] = -(UNK_00154db1 < (char)pbVar20[1]);
                  auVar27[2] = -(UNK_00154db2 < (char)pbVar20[2]);
                  auVar27[3] = -(UNK_00154db3 < (char)pbVar20[3]);
                  auVar27[4] = -(UNK_00154db4 < (char)pbVar20[4]);
                  auVar27[5] = -(UNK_00154db5 < (char)pbVar20[5]);
                  auVar27[6] = -(UNK_00154db6 < (char)pbVar20[6]);
                  auVar27[7] = -(UNK_00154db7 < (char)pbVar20[7]);
                  auVar27[8] = -(UNK_00154db8 < (char)pbVar20[8]);
                  auVar27[9] = -(UNK_00154db9 < (char)pbVar20[9]);
                  auVar27[10] = -(UNK_00154dba < (char)pbVar20[10]);
                  auVar27[0xb] = -(UNK_00154dbb < (char)pbVar20[0xb]);
                  auVar27[0xc] = -(UNK_00154dbc < (char)pbVar20[0xc]);
                  auVar27[0xd] = -(UNK_00154dbd < (char)pbVar20[0xd]);
                  auVar27[0xe] = -(UNK_00154dbe < (char)pbVar20[0xe]);
                  auVar27[0xf] = -(UNK_00154dbf < (char)pbVar20[0xf]);
                  auVar33[0] = -(DAT_00154db0 < (char)*pbVar1);
                  auVar33[1] = -(UNK_00154db1 < (char)pbVar1[1]);
                  auVar33[2] = -(UNK_00154db2 < (char)pbVar1[2]);
                  auVar33[3] = -(UNK_00154db3 < (char)pbVar1[3]);
                  auVar33[4] = -(UNK_00154db4 < (char)pbVar1[4]);
                  auVar33[5] = -(UNK_00154db5 < (char)pbVar1[5]);
                  auVar33[6] = -(UNK_00154db6 < (char)pbVar1[6]);
                  auVar33[7] = -(UNK_00154db7 < (char)pbVar1[7]);
                  auVar33[8] = -(UNK_00154db8 < (char)pbVar1[8]);
                  auVar33[9] = -(UNK_00154db9 < (char)pbVar1[9]);
                  auVar33[10] = -(UNK_00154dba < (char)pbVar1[10]);
                  auVar33[0xb] = -(UNK_00154dbb < (char)pbVar1[0xb]);
                  auVar33[0xc] = -(UNK_00154dbc < (char)pbVar1[0xc]);
                  auVar33[0xd] = -(UNK_00154dbd < (char)pbVar1[0xd]);
                  auVar33[0xe] = -(UNK_00154dbe < (char)pbVar1[0xe]);
                  auVar33[0xf] = -(UNK_00154dbf < (char)pbVar1[0xf]);
                  uVar17 = CONCAT22((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                                    (ushort)(auVar33[0xf] >> 7) << 0xf,
                                    (ushort)(SUB161(auVar27 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                                    (ushort)(auVar27[0xf] >> 7) << 0xf);
                  uVar17 = uVar17 - (uVar17 >> 1 & 0x55555555);
                  uVar17 = (uVar17 >> 2 & 0x33333333) + (uVar17 & 0x33333333);
                  uVar8 = uVar8 - (((uVar17 >> 4) + uVar17 & 0xf0f0f0f) * 0x1010101 >> 0x18);
                  if (uVar8 < 0x21) break;
                  bVar23 = (uVar21 & 0xffffffffffffffe0) - 0x20 != lVar10;
                  lVar10 = lVar3;
                } while (bVar23);
                auVar59._8_8_ = uVar21 - lVar3;
                auVar59._0_8_ = pbVar22 + lVar3;
              }
              ppbVar18 = auVar59._0_8_;
              if (auVar59._8_8_ == 0) goto LAB_005c5080;
              do {
                ppbVar18 = auVar59._0_8_;
                if (-0x41 < (char)*(byte *)ppbVar18) break;
                lVar10 = auVar59._8_8_ + -1;
                auVar59._8_8_ = lVar10;
                auVar59._0_8_ = (byte *)((long)ppbVar18 + 1);
                ppbVar18 = ppbVar19;
              } while (lVar10 != 0);
              do {
                if (uVar8 == 0) goto LAB_005c50a0;
LAB_005c5080:
                if (ppbVar19 == ppbVar18) goto LAB_005c52e4;
                uVar8 = uVar8 - 1;
                ppbVar18 = (byte **)((long)ppbVar18 +
                                    (ulong)(byte)(&DAT_001795cb)[*(byte *)ppbVar18]);
              } while( true );
            }
            if ((long)uVar21 < 0) {
LAB_005c58f1:
                    /* try { // try from 005c58f1 to 005c5900 has its CatchHandler @ 005c5af9 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(local_120,uVar21);
            }
            if (uVar21 == 0) {
              lVar10 = 1;
            }
            else {
              lVar10 = (*(code *)PTR_malloc_00713ae0)(uVar21);
              if (lVar10 == 0) {
                local_120 = 1;
                goto LAB_005c58f1;
              }
              (*(code *)PTR_memcpy_00713ae8)(lVar10,pbVar22,uVar21);
            }
            local_f0 = uVar21;
            local_e8 = lVar10;
            local_e0 = uVar21;
            goto LAB_005c537e;
          }
LAB_005c54be:
          ppbVar19 = *(byte ***)((long)pbVar9 + 0x70);
          if (ppbVar19 != (byte **)0x0) {
            local_128 = *(byte ***)((long)pbVar9 + 0x68);
            pbVar9 = (byte *)(*(code *)PTR_malloc_00713ae0)((long)ppbVar19 * 0x18);
            if (pbVar9 == (byte *)0x0) {
                    /* try { // try from 005c5903 to 005c590f has its CatchHandler @ 005c59f5 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(8,(long)ppbVar19 * 0x18);
            }
            local_178 = (byte *)0x0;
            lVar10 = 0;
            ppbVar18 = (byte **)0x0;
            local_188._0_8_ = ppbVar19;
            local_188._8_8_ = pbVar9;
            local_150 = ppbVar19;
            do {
              local_1c8 = *(undefined1 (*) [8])((long)local_128 + lVar10 + 8);
              lStack_1c0 = (long)local_1c8 + *(long *)((long)local_128 + lVar10 + 0x10);
              local_1b8 = (byte **)&DAT_0000000c;
                    /* try { // try from 005c557d to 005c5591 has its CatchHandler @ 005c5add */
              FUN_00321b00(local_1e8,local_1c8);
              pbStack_140 = &LAB_0064aec0;
                    /* try { // try from 005c55a9 to 005c55bf has its CatchHandler @ 005c5ac5 */
              local_148 = (byte **)local_1e8;
              FUN_00651c70(local_1c8,&DAT_00168e08,&local_148);
              if ((byte *)local_1e8._0_8_ != (byte *)0x0) {
                (*(code *)puVar6)(local_1e8._8_8_);
              }
              ppbVar19 = local_150;
              uVar5 = local_188._8_8_;
              *(byte ***)(pbVar9 + lVar10 + 0x10) = local_1b8;
              *(undefined1 (*) [8])(pbVar9 + lVar10) = local_1c8;
              *(long *)(pbVar9 + lVar10 + 8) = lStack_1c0;
              ppbVar18 = (byte **)((long)ppbVar18 + 1);
              lVar10 = lVar10 + 0x18;
            } while (local_150 != ppbVar18);
            local_148 = (byte **)local_188._0_8_;
            pbStack_140 = (byte *)local_188._8_8_;
            local_138 = local_150;
            local_188._0_8_ = local_150;
                    /* try { // try from 005c55fa to 005c5619 has its CatchHandler @ 005c59e0 */
            FUN_00242c80(local_1c8,local_188._8_8_,local_150,", ",2);
            local_1d8 = (byte *)local_1b8;
            local_1e8._0_8_ = local_1c8;
            local_1e8._8_8_ = lStack_1c0;
            local_1c8 = (undefined1  [8])&local_d8;
            lStack_1c0 = (long)&LAB_0062ad60;
            local_1b8 = (byte **)local_188;
            local_1b0 = &LAB_00659a30;
            local_1a8 = (byte **)local_1e8;
            local_1a0 = &LAB_0064aec0;
                    /* try { // try from 005c5673 to 005c5689 has its CatchHandler @ 005c59c8 */
            FUN_00651c70(&local_68,&DAT_00169973,local_1c8);
            pbVar9 = local_158;
            if ((byte *)local_1e8._0_8_ != (byte *)0x0) {
              (*(code *)puVar6)(local_1e8._8_8_);
            }
            if (local_1f0 == local_170) {
                    /* try { // try from 005c56b0 to 005c56bc has its CatchHandler @ 005c59aa */
              FUN_006b2570(&local_170);
            }
            lVar10 = local_168;
            *(undefined8 *)(local_168 + 0x10 + local_1f0 * 0x18) = local_58;
            puVar15 = (undefined8 *)(local_168 + local_1f0 * 0x18);
            *puVar15 = local_68;
            puVar15[1] = uStack_60;
            local_1f0 = local_1f0 + 1;
            local_160 = local_1f0;
            if (ppbVar19 != (byte **)0x0) {
              pbVar22 = (byte *)(uVar5 + 8);
              do {
                if (*(long *)(pbVar22 + -8) != 0) {
                  (*(code *)puVar6)(*(undefined8 *)pbVar22);
                }
                pbVar22 = pbVar22 + 0x18;
                ppbVar19 = (byte **)((long)ppbVar19 + -1);
              } while (ppbVar19 != (byte **)0x0);
            }
            if (local_148 != (byte **)0x0) {
              (*(code *)puVar6)(uVar5);
            }
          }
          lVar3 = local_168;
          param_2 = (long)pbVar9 + 0x90;
          if (param_2 == local_b0) {
                    /* try { // try from 005c57b0 to 005c57d1 has its CatchHandler @ 005c59f5 */
            FUN_00242c80(local_1c8,local_168,local_1f0,&DAT_0018d314,1);
            ppbVar19 = local_1b8;
            lVar10 = lStack_1c0;
            local_158 = (byte *)local_1c8;
            if (local_1f0 != 0) {
              puVar15 = (undefined8 *)(lVar3 + 8);
              do {
                if (puVar15[-1] != 0) {
                  (*(code *)puVar6)(*puVar15);
                }
                puVar15 = puVar15 + 3;
                local_1f0 = local_1f0 + -1;
              } while (local_1f0 != 0);
            }
            if (local_170 != 0) {
              (*(code *)PTR_free_00713af8)(lVar3);
            }
            if ((*(long *)(local_c8 + 0x58) == 0) && (*(long *)(local_c8 + 0x40) == 0)) {
              FUN_006521e0(local_1c8,*(undefined8 *)(local_c8 + 0x20),
                           *(undefined8 *)(local_c8 + 0x28));
              auVar58 = _local_1c8;
            }
            else {
                    /* try { // try from 005c5836 to 005c58c2 has its CatchHandler @ 005c5993 */
              FUN_005ca460(local_1c8,local_c8,1);
              auVar58 = _local_1c8;
            }
            ppbVar18 = local_1b8;
            if (ppbVar19 == (byte **)0x0) {
              pbVar9 = (byte *)0xffffffffffffffff;
              if (local_158 != (byte *)0x0) {
                _local_1c8 = auVar58;
                (*(code *)PTR_free_00713af8)(lVar10);
              }
            }
            else {
              pbVar9 = local_158;
            }
            *local_b8 = auVar58;
            *(byte ***)local_b8[1] = ppbVar18;
            *(byte **)(local_b8[1] + 8) = pbVar9;
            *(long *)local_b8[2] = lVar10;
            *(byte ***)(local_b8[2] + 8) = ppbVar19;
            *(long *)local_b8[3] = local_c0;
            return;
          }
        } while( true );
      }
      if ((*(long *)(local_c8 + 0x58) == 0) && (*(long *)(local_c8 + 0x40) == 0)) {
        ppbVar19 = *(byte ***)(local_c8 + 0x28);
        if (ppbVar19 == (byte **)0x0) {
          lVar10 = 1;
        }
        else {
          uVar5 = *(undefined8 *)(local_c8 + 0x20);
          lVar10 = (*(code *)PTR_malloc_00713ae0)(ppbVar19);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,ppbVar19);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar10,uVar5,ppbVar19);
        }
        local_1c8 = (undefined1  [8])ppbVar19;
        lStack_1c0 = lVar10;
        local_1b8 = ppbVar19;
      }
      else {
        FUN_005ca460(local_1c8,local_c8,1);
      }
      *(byte ***)param_1[1] = local_1b8;
      *(undefined1 (*) [8])*param_1 = local_1c8;
      *(long *)(*param_1 + 8) = lStack_1c0;
    }
    *(undefined8 *)(param_1[1] + 8) = 0xffffffffffffffff;
    *(undefined8 *)param_1[3] = 0;
  }
  else {
    FUN_005ca460(param_1,param_2 + param_4 * 0x90);
    *(undefined8 *)(param_1[1] + 8) = 0xffffffffffffffff;
    *(ulong *)param_1[3] = param_4;
  }
  return;
LAB_005c50a0:
  if (ppbVar18 != ppbVar19) {
    bVar11 = *(byte *)ppbVar18;
    if ((char)bVar11 < '\0') {
      if (bVar11 < 0xe0) {
        ppbVar18 = (byte **)((long)ppbVar18 + 2);
      }
      else {
        ppbVar18 = (byte **)((long)ppbVar18 + (4 - (ulong)(bVar11 < 0xf0)));
      }
    }
    else {
      ppbVar18 = (byte **)((long)ppbVar18 + 1);
    }
    if (ppbVar18 != ppbVar19) {
      local_128 = ppbVar19;
      do {
        ppbVar19 = local_1b8;
        bVar11 = *(byte *)ppbVar18;
        uVar17 = (uint)bVar11;
        if ((char)bVar11 < '\0') {
          uVar13 = *(byte *)((long)ppbVar18 + 1) & 0x3f;
          if (bVar11 < 0xe0) {
            ppbVar18 = (byte **)((long)ppbVar18 + 2);
            uVar17 = (uVar17 & 0x1f) << 6 | uVar13;
          }
          else {
            uVar13 = *(byte *)((long)ppbVar18 + 2) & 0x3f | uVar13 << 6;
            if (bVar11 < 0xf0) {
              ppbVar18 = (byte **)((long)ppbVar18 + 3);
              uVar17 = uVar13 | (uVar17 & 0x1f) << 0xc;
            }
            else {
              pbVar9 = (byte *)((long)ppbVar18 + 3);
              ppbVar18 = (byte **)((long)ppbVar18 + 4);
              uVar17 = *pbVar9 & 0x3f | uVar13 << 6 | (uVar17 & 7) << 0x12;
            }
          }
          if (uVar17 < 0x80) {
            uVar21 = 1;
            bVar23 = true;
          }
          else {
            if (uVar17 < 0x800) {
              uVar21 = 2;
            }
            else {
              uVar21 = 4 - (ulong)(uVar17 < 0x10000);
            }
            bVar23 = false;
          }
        }
        else {
          ppbVar18 = (byte **)((long)ppbVar18 + 1);
          uVar21 = 1;
          bVar23 = true;
        }
        if ((ulong)((long)local_1c8 - (long)local_1b8) < uVar21) {
                    /* try { // try from 005c52c4 to 005c52de has its CatchHandler @ 005c597a */
          FUN_002ca600(local_1c8,local_1b8,uVar21,1,1);
        }
        if (bVar23) {
          *(byte *)((long)ppbVar19 + lStack_1c0) = (byte)uVar17;
        }
        else {
          bVar11 = (byte)uVar17 & 0x3f | 0x80;
          bVar12 = (byte)(uVar17 >> 6);
          if (uVar17 < 0x800) {
            *(byte *)((long)ppbVar19 + lStack_1c0) = bVar12 | 0xc0;
            *(byte *)((long)ppbVar19 + lStack_1c0 + 1) = bVar11;
          }
          else {
            bVar12 = bVar12 & 0x3f | 0x80;
            bVar16 = (byte)(uVar17 >> 0xc);
            if (uVar17 < 0x10000) {
              *(byte *)((long)ppbVar19 + lStack_1c0) = bVar16 | 0xe0;
              *(byte *)((long)ppbVar19 + lStack_1c0 + 1) = bVar12;
              *(byte *)((long)ppbVar19 + lStack_1c0 + 2) = bVar11;
            }
            else {
              *(byte *)((long)ppbVar19 + lStack_1c0) = (byte)(uVar17 >> 0x12) | 0xf0;
              *(byte *)((long)ppbVar19 + lStack_1c0 + 1) = bVar16 & 0x3f | 0x80;
              *(byte *)((long)ppbVar19 + lStack_1c0 + 2) = bVar12;
              *(byte *)((long)ppbVar19 + lStack_1c0 + 3) = bVar11;
            }
          }
        }
        local_1b8 = (byte **)((long)ppbVar19 + uVar21);
        pbVar9 = local_158;
      } while (ppbVar18 != local_128);
    }
  }
LAB_005c52e4:
  local_1d8 = (byte *)local_1b8;
  local_1e8._0_8_ = local_1c8;
  local_1e8._8_8_ = lStack_1c0;
  local_a0 = (byte *)(uVar14 - 0x1fd0);
  local_1c8 = (undefined1  [8])local_188;
  lStack_1c0 = (long)&LAB_0064aec0;
  local_1b8 = &local_a0;
  local_1b0 = &LAB_00659a30;
  local_1a8 = (byte **)local_1e8;
  local_1a0 = &LAB_0064aec0;
                    /* try { // try from 005c5347 to 005c535f has its CatchHandler @ 005c5a3c */
  FUN_00651c70(&local_f0,&DAT_0016610d,local_1c8);
  if ((byte *)local_1e8._0_8_ != (byte *)0x0) {
    (*(code *)puVar6)(local_1e8._8_8_);
  }
  if ((byte *)local_188._0_8_ != (byte *)0x0) {
    (*(code *)puVar6)(local_188._8_8_);
  }
LAB_005c537e:
  if (local_148 != (byte **)0x0) {
    (*(code *)puVar6)(local_f8);
  }
  local_1c8 = (undefined1  [8])&local_50;
  lStack_1c0 = (long)&LAB_0062ad60;
  local_1b8 = (byte **)local_118;
  local_1b0 = &LAB_0064aec0;
  local_1a8 = &local_40;
  local_1a0 = &LAB_0062ad60;
  local_198 = &local_f0;
  local_190 = &LAB_0064aec0;
                    /* try { // try from 005c53e9 to 005c5401 has its CatchHandler @ 005c5a75 */
  FUN_00651c70(&local_80,&DAT_00164e7c,local_1c8);
  local_1f0 = local_160;
  if (local_160 == local_170) {
                    /* try { // try from 005c5417 to 005c5423 has its CatchHandler @ 005c5a19 */
    FUN_006b2570(&local_170);
  }
  lVar10 = local_168;
  *(undefined8 *)(local_168 + 0x10 + local_1f0 * 0x18) = local_70;
  puVar15 = (undefined8 *)(local_168 + local_1f0 * 0x18);
  *puVar15 = local_80;
  puVar15[1] = uStack_78;
  local_1f0 = local_1f0 + 1;
  local_160 = local_1f0;
  if (local_f0 != 0) {
    (*(code *)puVar6)(local_e8);
  }
  if ((byte *)local_118._0_8_ != (byte *)0x0) {
    (*(code *)puVar6)(local_118._8_8_);
  }
  ppbVar19 = local_150 + 0xb;
  auVar58 = local_188;
  if (ppbVar19 == local_a8) goto LAB_005c54be;
  goto LAB_005c4b27;
}

