// FUN_003095a0

/* WARNING: Type propagation algorithm not settling */

void FUN_003095a0(undefined8 *param_1,ulong *******param_2,undefined8 param_3,undefined8 param_4,
                 ulong *******param_5)

{
  ulong *******pppppppuVar1;
  byte bVar2;
  ulong ******ppppppuVar3;
  undefined8 uVar4;
  ulong *******pppppppuVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined **ppuVar8;
  ulong *******pppppppuVar9;
  ulong *******pppppppuVar10;
  uint uVar11;
  uint *puVar12;
  char *pcVar13;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  undefined8 extraout_RDX_05;
  undefined8 extraout_RDX_06;
  undefined8 extraout_RDX_07;
  undefined8 extraout_RDX_08;
  undefined8 extraout_RDX_09;
  undefined8 extraout_RDX_10;
  undefined8 extraout_RDX_11;
  undefined8 extraout_RDX_12;
  undefined8 extraout_RDX_13;
  ulong *******pppppppuVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  ulong *******pppppppuVar17;
  undefined8 uVar18;
  long in_FS_OFFSET;
  bool bVar19;
  bool bVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  ulong *******local_1e8;
  ulong *******local_1e0;
  undefined1 local_1c9;
  undefined8 local_1c8;
  ulong *******pppppppuStack_1c0;
  ulong *******local_1b8;
  ulong *******pppppppuStack_1b0;
  ulong *******local_1a8;
  undefined8 uStack_1a0;
  ulong *******local_198;
  undefined1 local_190;
  undefined7 uStack_18f;
  ulong *******local_180;
  undefined8 local_178;
  ulong *******pppppppuStack_170;
  ulong *******local_168;
  ulong *******pppppppuStack_160;
  ulong *******local_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  ulong *******local_140;
  ulong *******local_138;
  ulong *******local_130;
  ulong *******local_128;
  ulong *******local_120;
  ulong *******local_118;
  ulong *******local_110;
  ulong *******local_108;
  ulong *******local_100;
  ulong *******local_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  ulong *******local_d8;
  ulong *******local_d0;
  undefined1 local_c8;
  ulong *******local_c0;
  ulong *******local_b8;
  ulong *******local_b0;
  ulong *******local_a8;
  ulong *******pppppppuStack_a0;
  ulong *******local_98;
  undefined1 local_90 [16];
  ulong *******local_80;
  undefined1 local_78;
  ulong *******local_70;
  ulong *******local_68;
  ulong *******local_60;
  ulong *******local_58;
  ulong *******pppppppuStack_50;
  undefined1 local_48 [16];
  
  ppppppuVar3 = param_2[5];
  local_f0 = param_1;
  if (ppppppuVar3 < param_2[4]) {
    do {
      bVar2 = *(byte *)((long)param_2[3] + (long)ppppppuVar3);
      if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) {
        if (bVar2 != 0x7b) {
          pppppppuVar9 = (ulong *******)FUN_004e30e0(param_2,&local_1c9,&DAT_00705658);
          goto LAB_0030a7ee;
        }
        pppppppuVar9 = param_2 + 7;
        *(char *)pppppppuVar9 = *(char *)pppppppuVar9 + -1;
        if (*(char *)pppppppuVar9 == '\0') {
          local_1c8 = (ulong *******)0x18;
          goto LAB_003095fc;
        }
        param_2[5] = (ulong ******)((long)ppppppuVar3 + 1);
        local_c8 = 1;
        local_d0 = param_2;
        if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
          local_90 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
        }
        else {
          local_90 = FUN_006d1ac0();
          *(long *)(in_FS_OFFSET + -0x10) = local_90._8_8_;
          *(undefined1 *)(in_FS_OFFSET + -8) = 1;
        }
        *(long *)(in_FS_OFFSET + -0x18) = local_90._0_8_ + 1;
        local_b0 = (ulong *******)&DAT_00152dd0;
        local_a8 = (ulong *******)0x0;
        pppppppuStack_a0 = (ulong *******)0x0;
        local_98 = (ulong *******)0x0;
        goto LAB_003096b8;
      }
      ppppppuVar3 = (ulong ******)((long)ppppppuVar3 + 1);
      param_2[5] = ppppppuVar3;
    } while (param_2[4] != ppppppuVar3);
  }
  local_1c8 = (ulong *******)0x5;
LAB_003095fc:
  uVar4 = FUN_004e2700(param_2,&local_1c8);
  goto LAB_0030a7f6;
LAB_003096b8:
  ppuVar8 = &PTR_s_struct_CachedSignatureEntry_with_00705228;
                    /* try { // try from 003096b8 to 003096bc has its CatchHandler @ 0030aa16 */
  FUN_00325a40(&local_70,&local_d0);
  pppppppuVar9 = local_d0;
  local_f8 = local_68;
  if (local_70 != (ulong *******)0xfffffffffffffffe) {
    local_118 = local_70;
    if (local_70 == (ulong *******)0xffffffffffffffff) {
      local_58 = pppppppuStack_a0;
      pppppppuStack_50 = local_98;
      local_178 = (char *)local_b0;
      pppppppuStack_170 = local_a8;
      local_48 = local_90;
      goto LAB_0030a66b;
    }
    puVar12 = (uint *)local_d0[4];
    pppppppuVar5 = (ulong *******)local_d0[5];
    if (puVar12 <= pppppppuVar5) {
LAB_0030a715:
      local_1c8 = (ulong *******)0x3;
                    /* try { // try from 0030a71e to 0030a732 has its CatchHandler @ 0030a9fd */
      pppppppuVar9 = (ulong *******)FUN_004e2700(local_d0,&local_1c8);
LAB_0030a646:
      if (local_70 != (ulong *******)0x0) {
        (*(code *)PTR_free_00713af8)(local_f8);
      }
      goto LAB_0030a65c;
    }
    local_b8 = local_60;
    while( true ) {
      uVar6 = (ulong)*(byte *)((long)local_d0[3] + (long)pppppppuVar5);
      if (0x3a < uVar6) goto LAB_0030a851;
      if ((0x100002600U >> (uVar6 & 0x3f) & 1) == 0) break;
      pppppppuVar5 = (ulong *******)((long)pppppppuVar5 + 1);
      local_d0[5] = (ulong ******)pppppppuVar5;
      if ((ulong *******)puVar12 == pppppppuVar5) goto LAB_0030a715;
    }
    if (uVar6 != 0x3a) {
LAB_0030a851:
      local_1c8 = (ulong *******)&DAT_00000006;
                    /* try { // try from 0030a85a to 0030a8e3 has its CatchHandler @ 0030a9fd */
      pppppppuVar9 = (ulong *******)FUN_004e2700(local_d0,&local_1c8);
      goto LAB_0030a646;
    }
    pppppppuVar5 = (ulong *******)((long)pppppppuVar5 + 1);
    local_d0[5] = (ulong ******)pppppppuVar5;
    if (puVar12 <= pppppppuVar5) {
LAB_0030a628:
      local_1c8 = (ulong *******)&DAT_00000005;
                    /* try { // try from 0030a631 to 0030a645 has its CatchHandler @ 0030a9fd */
      pppppppuVar9 = (ulong *******)FUN_004e2700(local_d0,&local_1c8);
      goto LAB_0030a646;
    }
    while( true ) {
      bVar2 = *(byte *)((long)local_d0[3] + (long)pppppppuVar5);
      if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) break;
      pppppppuVar5 = (ulong *******)((long)pppppppuVar5 + 1);
      local_d0[5] = (ulong ******)pppppppuVar5;
      if ((ulong *******)puVar12 == pppppppuVar5) goto LAB_0030a628;
    }
    if (bVar2 != 0x5b) {
      if (bVar2 == 0x7b) {
        pppppppuVar14 = local_d0 + 7;
        *(char *)pppppppuVar14 = *(char *)pppppppuVar14 + -1;
        if (*(char *)pppppppuVar14 == '\0') {
          local_1c8 = (ulong *******)&DAT_00000018;
          pppppppuVar9 = (ulong *******)FUN_004e2700(local_d0,&local_1c8);
          goto LAB_0030a646;
        }
        local_d0[5] = (ulong ******)((long)pppppppuVar5 + 1);
        local_80 = local_d0;
        local_78 = 1;
        local_138 = (ulong *******)CONCAT71(local_138._1_7_,0xff);
        local_1e8 = (ulong *******)0xffffffffffffffff;
        local_180 = (ulong *******)0xfffffffffffffffe;
        bVar19 = false;
LAB_00309800:
        do {
                    /* try { // try from 00309800 to 00309987 has its CatchHandler @ 0030aa1b */
          pppppppuVar5 = (ulong *******)&local_1c8;
          pppppppuVar14 = (ulong *******)&local_80;
          FUN_002cd880();
          pppppppuVar17 = local_80;
          pppppppuVar10 = local_110;
          auVar23._8_8_ = local_c0;
          auVar23._0_8_ = local_108;
          auVar21._8_8_ = extraout_RDX;
          auVar21._0_8_ = pppppppuStack_1c0;
          if ((char)local_1c8 == '\x01') {
            break;
          }
          if (local_1c8._1_1_ != '\x01') {
            bVar20 = local_1e8 == (ulong *******)0xffffffffffffffff;
            if (bVar20) {
              local_178 = "signature";
              pppppppuStack_170 = (ulong *******)&DAT_00000009;
              local_1c8 = (ulong *******)&local_178;
              pppppppuStack_1c0 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 00309ffa to 0030a00a has its CatchHandler @ 0030a995 */
              pppppppuVar17 = (ulong *******)&DAT_00161957;
              pppppppuVar14 = (ulong *******)&local_1c8;
              auVar21 = FUN_00683ec0();
              pppppppuVar10 = (ulong *******)CONCAT71((int7)((ulong)puVar12 >> 8),1);
              goto LAB_00309c6d;
            }
            local_1c8 = (ulong *******)&local_178;
            if ((char)local_138 == -1) {
              pcVar13 = "family";
              local_178 = "family";
              pppppppuStack_170 = (ulong *******)&DAT_00000006;
              pppppppuStack_1c0 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 0030a24f to 0030a25f has its CatchHandler @ 0030a963 */
              pppppppuVar17 = (ulong *******)&DAT_00161957;
              pppppppuVar14 = (ulong *******)&local_1c8;
              auVar21 = FUN_00683ec0();
              pppppppuVar10 = (ulong *******)CONCAT71((int7)((ulong)pcVar13 >> 8),1);
            }
            else {
              if (local_180 == (ulong *******)0xfffffffffffffffe) {
                uVar11 = (uint)CONCAT71((int7)((ulong)puVar12 >> 8),1);
                pppppppuVar17 = (ulong *******)0xffffffffffffffff;
              }
              else {
                uVar11 = 0;
                pppppppuVar17 = local_180;
              }
              if (bVar19) {
                pppppppuVar5 = local_110;
                pppppppuVar14 = local_100;
                goto LAB_00309cb3;
              }
              local_178 = "last_used_ms";
              pppppppuStack_170 = (ulong *******)&DAT_0000000c;
              local_1c8 = (ulong *******)&local_178;
              pppppppuStack_1c0 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 0030a2d4 to 0030a2ec has its CatchHandler @ 0030a93d */
              pppppppuVar5 = (ulong *******)&DAT_00161957;
              pppppppuVar14 = (ulong *******)&local_1c8;
              auVar23 = FUN_00683ec0();
              uVar4 = auVar23._8_8_;
              puVar7 = (undefined1 *)((long)pppppppuVar17 + -1);
              pppppppuVar17 = pppppppuVar5;
              if (puVar7 < (undefined1 *)0xfffffffffffffffe) {
                (*(code *)PTR_free_00713af8)();
                uVar4 = extraout_RDX_10;
                pppppppuVar17 = pppppppuVar10;
              }
              auVar21._8_8_ = uVar4;
              auVar21._0_8_ = auVar23._0_8_;
              pppppppuVar10 = (ulong *******)(ulong)uVar11;
            }
            uVar4 = auVar21._0_8_;
            if (local_1e8 != (ulong *******)0x0) {
              pppppppuVar17 = local_108;
              (*(code *)PTR_free_00713af8)();
              auVar21._8_8_ = extraout_RDX_11;
              auVar21._0_8_ = uVar4;
              pppppppuVar10 = (ulong *******)((ulong)pppppppuVar10 & 0xffffffff);
            }
            goto LAB_00309c6d;
          }
          pppppppuVar1 = local_80 + 3;
          local_80[5] = (ulong ******)((long)local_80[5] + 1);
          local_80[2] = (ulong ******)0x0;
          pppppppuVar5 = (ulong *******)&local_1c8;
          pppppppuVar14 = pppppppuVar1;
          FUN_00687f00(pppppppuVar5,pppppppuVar1,local_80);
          auVar21._8_8_ = extraout_RDX_00;
          auVar21._0_8_ = pppppppuStack_1c0;
          puVar12 = (uint *)local_1c8;
          if (local_1c8 == (ulong *******)0x2) break;
          if ((int)local_1c8 == 1) {
            puVar12 = &switchD_0030988a::switchdataD_00157c58;
            switch((undefined1 *)((long)local_1b8 + -6)) {
            case (undefined1 *)0x0:
              goto switchD_0030988a_caseD_0;
            case (undefined1 *)0x3:
              goto switchD_0030988a_caseD_3;
            case (undefined1 *)0x4:
              goto switchD_0030988a_caseD_4;
            case (undefined1 *)0x6:
              goto switchD_0030988a_caseD_6;
            }
          }
          else {
            puVar12 = &switchD_003098a8::switchdataD_00157c3c;
            switch((undefined1 *)((long)local_1b8 + -6)) {
            case (undefined1 *)0x0:
switchD_0030988a_caseD_0:
              uVar11 = *(ushort *)((long)pppppppuStack_1c0 + 4) ^ 0x796c |
                       *(uint *)pppppppuStack_1c0 ^ 0x696d6166;
              puVar12 = (uint *)(ulong)uVar11;
              if (uVar11 == 0) {
                if ((char)local_138 != -1) {
                  local_178 = "family";
                  pppppppuStack_170 = (ulong *******)&DAT_00000006;
                  local_1c8 = (ulong *******)&local_178;
                  pppppppuStack_1c0 = (ulong *******)&LAB_0062ad60;
                  pppppppuVar17 = (ulong *******)&DAT_00161cc1;
                  pppppppuVar14 = (ulong *******)&local_1c8;
                  auVar21 = FUN_00683ec0();
LAB_0030a5af:
                  pppppppuVar5 = auVar21._0_8_;
                  auVar24._8_8_ = auVar21._8_8_;
                  auVar24._0_8_ = local_100;
                  pppppppuVar10 = (ulong *******)CONCAT71((int7)((ulong)puVar12 >> 8),1);
LAB_0030a3ed:
                  auVar21._8_8_ = auVar24._8_8_;
                  auVar21._0_8_ = pppppppuVar5;
                  local_100 = auVar24._0_8_;
                  bVar20 = true;
                  goto LAB_00309c6d;
                }
                puVar12 = (uint *)pppppppuVar17[4];
                pppppppuVar5 = (ulong *******)pppppppuVar17[5];
                if (pppppppuVar5 < puVar12) {
                  ppppppuVar3 = *pppppppuVar1;
                  while( true ) {
                    uVar6 = (ulong)*(byte *)((long)ppppppuVar3 + (long)pppppppuVar5);
                    if (0x3a < uVar6) goto LAB_0030a5dd;
                    if ((0x100002600U >> (uVar6 & 0x3f) & 1) == 0) break;
                    pppppppuVar5 = (ulong *******)((long)pppppppuVar5 + 1);
                    pppppppuVar17[5] = (ulong ******)pppppppuVar5;
                    if ((ulong *******)puVar12 == pppppppuVar5) goto LAB_0030a36e;
                  }
                  if (uVar6 == 0x3a) {
                    pppppppuVar17[5] = (ulong ******)((long)pppppppuVar5 + 1);
                    /* try { // try from 00309a0f to 00309a1b has its CatchHandler @ 0030a938 */
                    pppppppuVar5 = (ulong *******)&local_178;
                    FUN_00315000();
                    auVar21._8_8_ = extraout_RDX_01;
                    auVar21._0_8_ = pppppppuStack_170;
                    if ((char)local_178 == '\x01') {
                      pppppppuVar14 = pppppppuVar17;
                      goto LAB_00309c64;
                    }
                    local_138 = (ulong *******)CONCAT71(local_138._1_7_,local_178._1_1_);
                    goto LAB_00309800;
                  }
LAB_0030a5dd:
                  local_1c8 = (ulong *******)&DAT_00000006;
                    /* try { // try from 0030a5e6 to 0030a5f2 has its CatchHandler @ 0030a8e9 */
                  pppppppuVar14 = (ulong *******)&local_1c8;
                  auVar21 = FUN_004e2700();
                }
                else {
LAB_0030a36e:
                  local_1c8 = (ulong *******)0x3;
                    /* try { // try from 0030a377 to 0030a383 has its CatchHandler @ 0030a8e9 */
                  pppppppuVar14 = (ulong *******)&local_1c8;
                  auVar21 = FUN_004e2700();
                }
                pppppppuVar5 = pppppppuVar17;
                goto LAB_00309c64;
              }
              break;
            case (undefined1 *)0x3:
switchD_0030988a_caseD_3:
              puVar12 = (uint *)((ulong)*(byte *)(pppppppuStack_1c0 + 1) ^ 0x65 |
                                (ulong)*pppppppuStack_1c0 ^ 0x727574616e676973);
              if ((ulong *******)puVar12 == (ulong *******)0x0) {
                if (local_1e8 != (ulong *******)0xffffffffffffffff) {
                  local_178 = "signature";
                  pppppppuStack_170 = (ulong *******)&DAT_00000009;
                  local_1c8 = (ulong *******)&local_178;
                  pppppppuStack_1c0 = (ulong *******)&LAB_0062ad60;
                  pppppppuVar17 = (ulong *******)&DAT_00161cc1;
                  pppppppuVar14 = (ulong *******)&local_1c8;
                  puVar12 = (uint *)local_1e8;
                  auVar21 = FUN_00683ec0();
                  goto LAB_0030a5af;
                }
                puVar12 = (uint *)pppppppuVar17[4];
                pppppppuVar5 = (ulong *******)pppppppuVar17[5];
                if (pppppppuVar5 < puVar12) {
                  ppppppuVar3 = *pppppppuVar1;
                  while( true ) {
                    uVar6 = (ulong)*(byte *)((long)ppppppuVar3 + (long)pppppppuVar5);
                    if (0x3a < uVar6) goto LAB_0030a5b9;
                    if ((0x100002600U >> (uVar6 & 0x3f) & 1) == 0) break;
                    pppppppuVar5 = (ulong *******)((long)pppppppuVar5 + 1);
                    pppppppuVar17[5] = (ulong ******)pppppppuVar5;
                    if ((ulong *******)puVar12 == pppppppuVar5) goto LAB_0030a3c2;
                  }
                  if (uVar6 == 0x3a) {
                    pppppppuVar17[5] = (ulong ******)((long)pppppppuVar5 + 1);
                    /* try { // try from 00309b35 to 00309b41 has its CatchHandler @ 0030a922 */
                    pppppppuVar5 = (ulong *******)&local_178;
                    FUN_003232a0();
                    auVar25._8_8_ = extraout_RDX_02;
                    auVar25._0_8_ = pppppppuStack_170;
                    pppppppuVar14 = pppppppuVar17;
                    pppppppuVar17 = pppppppuVar5;
                    if ((ulong *******)local_178 != (ulong *******)0xffffffffffffffff) {
                      local_108 = pppppppuStack_170;
                      ppuVar8 = (undefined **)local_168;
                      local_1e8 = (ulong *******)local_178;
                      goto LAB_00309800;
                    }
                  }
                  else {
LAB_0030a5b9:
                    local_1c8 = (ulong *******)&DAT_00000006;
                    pppppppuVar14 = (ulong *******)&local_1c8;
                    auVar25 = FUN_004e2700();
                  }
                }
                else {
LAB_0030a3c2:
                  local_1c8 = (ulong *******)0x3;
                  pppppppuVar14 = (ulong *******)&local_1c8;
                  auVar25 = FUN_004e2700();
                }
                pppppppuVar5 = auVar25._0_8_;
                auVar24._8_8_ = auVar25._8_8_;
                auVar24._0_8_ = local_100;
                pppppppuVar10 = (ulong *******)CONCAT71((int7)((ulong)puVar12 >> 8),1);
                local_1e8 = (ulong *******)0xffffffffffffffff;
                goto LAB_0030a3ed;
              }
              break;
            case (undefined1 *)0x4:
switchD_0030988a_caseD_4:
              puVar12 = (uint *)((ulong)*(ushort *)(pppppppuStack_1c0 + 1) ^ 0x6469 |
                                (ulong)*pppppppuStack_1c0 ^ 0x5f746e756f636361);
              if ((ulong *******)puVar12 == (ulong *******)0x0) {
                if (local_180 != (ulong *******)0xfffffffffffffffe) {
                  local_178 = "account_id";
                  pppppppuStack_170 = (ulong *******)&DAT_0000000a;
                  local_1c8 = (ulong *******)&local_178;
                  pppppppuStack_1c0 = (ulong *******)&LAB_0062ad60;
                  pppppppuVar17 = (ulong *******)&DAT_00161cc1;
                  pppppppuVar14 = (ulong *******)&local_1c8;
                  auVar21 = FUN_00683ec0();
                  goto LAB_0030a5af;
                }
                pppppppuVar10 = (ulong *******)pppppppuVar17[4];
                pppppppuVar5 = (ulong *******)pppppppuVar17[5];
                if (pppppppuVar5 < pppppppuVar10) {
                  ppppppuVar3 = *pppppppuVar1;
                  while( true ) {
                    uVar6 = (ulong)*(byte *)((long)ppppppuVar3 + (long)pppppppuVar5);
                    if (0x3a < uVar6) goto LAB_0030a5f8;
                    if ((0x100002600U >> (uVar6 & 0x3f) & 1) == 0) break;
                    pppppppuVar5 = (ulong *******)((long)pppppppuVar5 + 1);
                    pppppppuVar17[5] = (ulong ******)pppppppuVar5;
                    if (pppppppuVar10 == pppppppuVar5) goto LAB_0030a38c;
                  }
                  if (uVar6 == 0x3a) {
                    pppppppuVar17[5] = (ulong ******)((long)pppppppuVar5 + 1);
                    /* try { // try from 00309b7c to 00309b88 has its CatchHandler @ 0030a918 */
                    pppppppuVar5 = (ulong *******)&local_178;
                    FUN_002f90e0();
                    auVar21._8_8_ = extraout_RDX_03;
                    auVar21._0_8_ = pppppppuStack_170;
                    local_110 = pppppppuStack_170;
                    local_180 = (ulong *******)local_178;
                    pppppppuVar10 = (ulong *******)local_178;
                    pppppppuVar14 = pppppppuVar17;
                    pppppppuVar17 = pppppppuVar5;
                    if ((ulong *******)local_178 != (ulong *******)0xfffffffffffffffe) {
                      local_c0 = local_168;
                      puVar12 = (uint *)local_178;
                      goto LAB_00309800;
                    }
                  }
                  else {
LAB_0030a5f8:
                    local_1c8 = (ulong *******)&DAT_00000006;
                    local_180 = (ulong *******)0xfffffffffffffffe;
                    /* try { // try from 0030a60a to 0030a622 has its CatchHandler @ 0030a995 */
                    pppppppuVar14 = (ulong *******)&local_1c8;
                    auVar21 = FUN_004e2700();
                  }
                }
                else {
LAB_0030a38c:
                  local_1c8 = (ulong *******)0x3;
                  local_180 = (ulong *******)0xfffffffffffffffe;
                    /* try { // try from 0030a39e to 0030a3e0 has its CatchHandler @ 0030a995 */
                  pppppppuVar14 = (ulong *******)&local_1c8;
                  auVar21 = FUN_004e2700();
                }
                uVar4 = auVar21._0_8_;
                bVar20 = true;
                goto LAB_00309c8e;
              }
              break;
            case (undefined1 *)0x6:
switchD_0030988a_caseD_6:
              puVar12 = (uint *)((ulong)*(uint *)(pppppppuStack_1c0 + 1) ^ 0x736d5f64 |
                                (ulong)*pppppppuStack_1c0 ^ 0x6573755f7473616c);
              if ((ulong *******)puVar12 == (ulong *******)0x0) {
                if (bVar19) {
                  local_178 = "last_used_ms";
                  pppppppuStack_170 = (ulong *******)&DAT_0000000c;
                  local_1c8 = (ulong *******)&local_178;
                  pppppppuStack_1c0 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 0030a4bb to 0030a5d7 has its CatchHandler @ 0030a995 */
                  pppppppuVar17 = (ulong *******)&DAT_00161cc1;
                  pppppppuVar14 = (ulong *******)&local_1c8;
                  auVar21 = FUN_00683ec0();
                  goto LAB_0030a5af;
                }
                puVar12 = (uint *)pppppppuVar17[4];
                pppppppuVar5 = (ulong *******)pppppppuVar17[5];
                if (pppppppuVar5 < puVar12) {
                  ppppppuVar3 = *pppppppuVar1;
                  do {
                    pppppppuVar14 =
                         (ulong *******)(ulong)*(byte *)((long)ppppppuVar3 + (long)pppppppuVar5);
                    if ((ulong *******)0x3a < pppppppuVar14) {
LAB_00309a70:
                      local_1c8 = (ulong *******)&DAT_00000006;
                      pppppppuVar14 = (ulong *******)&local_1c8;
                      auVar24 = FUN_004e2700();
                      goto LAB_003099f3;
                    }
                    if ((0x100002600U >> ((ulong)pppppppuVar14 & 0x3f) & 1) == 0) {
                      if (pppppppuVar14 != (ulong *******)0x3a) goto LAB_00309a70;
                      pppppppuVar17[5] = (ulong ******)((long)pppppppuVar5 + 1);
                    /* try { // try from 00309a45 to 00309a8d has its CatchHandler @ 0030a95e */
                      auVar21 = FUN_002f2db0();
                      auVar24._8_8_ = auVar21._8_8_;
                      auVar24._0_8_ = auVar21._8_8_;
                      uVar6 = auVar21._0_8_;
                      goto LAB_00309a59;
                    }
                    pppppppuVar5 = (ulong *******)((long)pppppppuVar5 + 1);
                    pppppppuVar17[5] = (ulong ******)pppppppuVar5;
                  } while ((ulong *******)puVar12 != pppppppuVar5);
                }
                local_1c8 = (ulong *******)0x3;
                    /* try { // try from 003099de to 003099f2 has its CatchHandler @ 0030a95e */
                pppppppuVar14 = (ulong *******)&local_1c8;
                auVar24 = FUN_004e2700();
LAB_003099f3:
                uVar6 = 1;
LAB_00309a59:
                local_100 = auVar24._0_8_;
                if ((uVar6 & 1) != 0) {
                  pppppppuVar10 = (ulong *******)CONCAT71((int7)((ulong)puVar12 >> 8),1);
                  pppppppuVar5 = local_100;
                  goto LAB_0030a3ed;
                }
                bVar19 = true;
                goto LAB_00309800;
              }
            }
          }
          auVar21 = FUN_00329580();
          pppppppuVar5 = pppppppuVar17;
        } while (auVar21._0_8_ == 0);
LAB_00309c64:
        pppppppuVar10 = (ulong *******)CONCAT71((int7)((ulong)puVar12 >> 8),1);
        bVar20 = true;
        pppppppuVar17 = pppppppuVar5;
LAB_00309c6d:
        uVar18 = auVar21._0_8_;
        puVar7 = (undefined1 *)((long)local_180 + -1);
        uVar4 = CONCAT71((int7)((ulong)puVar7 >> 8),puVar7 < (undefined1 *)0xfffffffffffffffd);
        if (((byte)pppppppuVar10 & puVar7 < (undefined1 *)0xfffffffffffffffd) != 0) {
          pppppppuVar17 = local_110;
          auVar23 = (*(code *)PTR_free_00713af8)();
          auVar21._8_8_ = auVar23._8_8_;
          auVar21._0_8_ = uVar18;
          uVar4 = auVar23._0_8_;
        }
LAB_00309c8e:
        bVar19 = (undefined1 *)((long)local_1e8 + -1) < (undefined1 *)0xfffffffffffffffe;
        local_1e8 = (ulong *******)0xffffffffffffffff;
        pppppppuVar5 = (ulong *******)CONCAT71((int7)((ulong)uVar4 >> 8),bVar19);
        ppuVar8 = (undefined **)pppppppuVar10;
        auVar23 = auVar21;
        if ((bool)(bVar20 & bVar19)) {
          pppppppuVar17 = local_108;
          auVar24 = (*(code *)PTR_free_00713af8)();
          auVar23._8_8_ = auVar24._8_8_;
          auVar23._0_8_ = auVar21._0_8_;
          pppppppuVar5 = auVar24._0_8_;
          ppuVar8 = (undefined **)pppppppuVar10;
        }
LAB_00309cb3:
        auVar22._8_8_ = pppppppuVar17;
        auVar22._0_8_ = pppppppuVar5;
        uStack_1a0 = auVar23._8_8_;
        pppppppuVar10 = auVar23._0_8_;
        *(char *)(pppppppuVar9 + 7) = *(char *)(pppppppuVar9 + 7) + '\x01';
        local_1c8 = local_1e8;
        local_190 = (char)local_138;
        pppppppuStack_1c0 = pppppppuVar10;
        local_1b8 = (ulong *******)ppuVar8;
        pppppppuStack_1b0 = pppppppuVar17;
        local_1a8 = pppppppuVar5;
        local_198 = pppppppuVar14;
                    /* try { // try from 00309cf8 to 00309cff has its CatchHandler @ 0030a9e7 */
        pppppppuVar5 = (ulong *******)FUN_004e3830(pppppppuVar9);
        local_168 = (ulong *******)CONCAT71(uStack_18f,local_190);
        local_178 = (char *)uStack_1a0;
        pppppppuStack_170 = local_198;
        if (local_1e8 == (ulong *******)0xffffffffffffffff) {
          if (pppppppuVar5 == (ulong *******)0x0) goto LAB_00309f0f;
          ppppppuVar3 = *pppppppuVar5;
          if (ppppppuVar3 != (ulong ******)0x1) goto LAB_00309ee9;
          ppppppuVar3 = pppppppuVar5[1];
          if ((1 < ((uint)ppppppuVar3 & 3) - 2) && (((ulong)ppppppuVar3 & 3) != 0)) {
                    /* try { // try from 00309dc0 to 00309dc2 has its CatchHandler @ 0030a90d */
            (**(code **)((long)ppppppuVar3 + 0x17))((long)ppppppuVar3 - 1);
          }
          goto LAB_0030a035;
        }
        if (pppppppuVar5 != (ulong *******)0x0) {
          if (local_1e8 != (ulong *******)0x0) {
            (*(code *)PTR_free_00713af8)(pppppppuVar10);
          }
          goto joined_r0x00309e8e;
        }
        local_d8 = local_168;
LAB_00309fbc:
        local_178 = (char *)uStack_1a0;
        pppppppuStack_170 = local_198;
        local_168 = local_d8;
        local_e8 = uStack_1a0;
        uStack_e0 = local_198;
        goto LAB_0030a056;
      }
      pppppppuVar10 = (ulong *******)FUN_004e30e0(local_d0,&local_1c9,&DAT_00705b18);
LAB_0030a88b:
      pppppppuVar5 = local_118;
      pppppppuVar9 = (ulong *******)FUN_0021b8c0(pppppppuVar10,pppppppuVar9);
      local_70 = pppppppuVar5;
      goto LAB_0030a646;
    }
    pppppppuVar14 = local_d0 + 7;
    *(char *)pppppppuVar14 = *(char *)pppppppuVar14 + -1;
    if (*(char *)pppppppuVar14 == '\0') {
      local_1c8 = (ulong *******)&DAT_00000018;
      pppppppuVar9 = (ulong *******)FUN_004e2700(local_d0,&local_1c8);
      goto LAB_0030a646;
    }
    local_d0[5] = (ulong ******)((long)pppppppuVar5 + 1);
    local_178 = (char *)local_d0;
    pppppppuStack_170 = (ulong *******)CONCAT71(pppppppuStack_170._1_7_,1);
                    /* try { // try from 00309be0 to 00309c17 has its CatchHandler @ 0030a9fb */
    pppppppuVar5 = (ulong *******)&local_1c8;
    pppppppuVar14 = (ulong *******)&local_178;
    auVar22 = FUN_002cd610();
    uVar15 = SUB81(pppppppuVar14,0);
    if ((char)local_1c8 == '\x01') {
      local_138 = (ulong *******)puVar12;
LAB_00309ddc:
      local_1e8 = (ulong *******)0xffffffffffffffff;
      uStack_1a0 = pppppppuVar5;
      pppppppuVar10 = pppppppuStack_1c0;
    }
    else {
      if (local_1c8._1_1_ != '\x01') {
                    /* try { // try from 00309dc8 to 00309dd8 has its CatchHandler @ 0030a9fb */
        pppppppuVar5 = (ulong *******)0x0;
        auVar22 = FUN_0064ece0(0,&PTR_s_struct_CachedSignatureEntry_with_00705228,&DAT_00704090);
        pppppppuStack_1c0 = auVar22._0_8_;
        uVar15 = SUB81(ppuVar8,0);
        local_138 = (ulong *******)puVar12;
        goto LAB_00309ddc;
      }
      pppppppuVar5 = (ulong *******)&local_1c8;
      pppppppuVar14 = (ulong *******)local_178;
      FUN_003232a0();
      pppppppuVar10 = pppppppuStack_1c0;
      local_1e8 = local_1c8;
      auVar22._8_8_ = extraout_RDX_04;
      auVar22._0_8_ = local_1c8;
      uVar15 = SUB81(pppppppuVar14,0);
      local_138 = (ulong *******)puVar12;
      if (local_1c8 == (ulong *******)0xffffffffffffffff) goto LAB_00309ddc;
      local_138 = local_1b8;
                    /* try { // try from 00309c3d to 00309c49 has its CatchHandler @ 0030a9ab */
      pppppppuVar5 = (ulong *******)&local_1c8;
      pppppppuVar14 = (ulong *******)&local_178;
      FUN_002cd610();
      uVar16 = SUB81(pppppppuVar14,0);
      uVar4 = extraout_RDX_05;
      if ((char)local_1c8 == '\x01') goto LAB_00309c55;
      if (local_1c8._1_1_ == '\x01') {
                    /* try { // try from 0030a190 to 0030a1e1 has its CatchHandler @ 0030a9ab */
        pppppppuVar5 = (ulong *******)&local_1c8;
        pppppppuVar14 = (ulong *******)local_178;
        FUN_00315000();
        uVar16 = SUB81(pppppppuVar14,0);
        uVar4 = extraout_RDX_06;
        if ((char)local_1c8 == '\x01') {
LAB_00309c55:
          auVar26._8_8_ = uVar4;
          auVar26._0_8_ = pppppppuStack_1c0;
          goto LAB_0030a34a;
        }
        uVar15 = local_1c8._1_1_;
        pppppppuVar5 = (ulong *******)&local_1c8;
        pppppppuVar14 = (ulong *******)&local_178;
        FUN_002cd610();
        uVar16 = SUB81(pppppppuVar14,0);
        uVar4 = extraout_RDX_07;
        if ((char)local_1c8 == '\x01') goto LAB_00309c55;
        local_1e0 = (ulong *******)0xffffffffffffffff;
        pppppppuVar14 = (ulong *******)&local_178;
        if (local_1c8._1_1_ == '\x01') {
          pppppppuVar5 = (ulong *******)&local_1c8;
          pppppppuVar14 = (ulong *******)local_178;
          FUN_002f90e0();
          auVar26._8_8_ = extraout_RDX_08;
          auVar26._0_8_ = pppppppuStack_1c0;
          local_1e0 = local_1c8;
          uVar16 = (char)pppppppuVar14;
          if (local_1c8 == (ulong *******)0xfffffffffffffffe) goto LAB_0030a34a;
          local_180 = local_1b8;
          pppppppuVar14 = pppppppuStack_1c0;
        }
                    /* try { // try from 0030a205 to 0030a213 has its CatchHandler @ 0030a8ee */
        auVar22._8_8_ = local_1e0;
        auVar22._0_8_ = pppppppuVar14;
        pppppppuVar5 = (ulong *******)&local_1c8;
        uVar16 = SUB81(&local_178,0);
        FUN_002cd610();
        auVar26._8_8_ = extraout_RDX_09;
        auVar26._0_8_ = pppppppuStack_1c0;
        if ((char)local_1c8 == '\x01') {
LAB_0030a449:
          param_5 = auVar26._0_8_;
          if ((long)local_1e0 < 1) {
          }
          else {
            pppppppuVar17 = param_5;
            (*(code *)PTR_free_00713af8)();
            auVar26._8_8_ = extraout_RDX_13;
            auVar26._0_8_ = param_5;
            pppppppuVar5 = pppppppuVar14;
            param_5 = pppppppuVar17;
          }
          goto LAB_0030a34a;
        }
        if (local_1c8._1_1_ != '\x01') {
          pppppppuVar5 = (ulong *******)0x3;
          uVar16 = 0x28;
          auVar26 = FUN_0064ece0(3,&PTR_s_struct_CachedSignatureEntry_with_00705228,&DAT_00704090);
          goto LAB_0030a449;
        }
        pppppppuVar5 = (ulong *******)local_178;
                    /* try { // try from 0030a401 to 0030a445 has its CatchHandler @ 0030a8ee */
        auVar21 = FUN_002f2db0();
        param_5 = auVar21._8_8_;
        auVar26._8_8_ = param_5;
        auVar26._0_8_ = param_5;
        if ((auVar21._0_8_ & 1) != 0) goto LAB_0030a449;
        uStack_1a0 = local_180;
      }
      else {
                    /* try { // try from 0030a333 to 0030a346 has its CatchHandler @ 0030a9ab */
        pppppppuVar5 = (ulong *******)0x1;
        auVar26 = FUN_0064ece0(1,&PTR_s_struct_CachedSignatureEntry_with_00705228,&DAT_00704090);
        uVar16 = (char)ppuVar8;
LAB_0030a34a:
        uVar15 = uVar16;
        uVar4 = auVar26._8_8_;
        if (local_1e8 != (ulong *******)0x0) {
          (*(code *)PTR_free_00713af8)();
          uVar4 = extraout_RDX_12;
          pppppppuVar5 = pppppppuVar10;
        }
        local_138 = (ulong *******)puVar12;
        auVar22._8_8_ = uVar4;
        auVar22._0_8_ = auVar26._0_8_;
        local_1e8 = (ulong *******)0xffffffffffffffff;
        uStack_1a0 = pppppppuVar5;
        pppppppuVar10 = auVar26._0_8_;
      }
    }
    pppppppuStack_1b0 = auVar22._8_8_;
    local_1a8 = auVar22._0_8_;
    *(char *)(pppppppuVar9 + 7) = *(char *)(pppppppuVar9 + 7) + '\x01';
    local_1c8 = local_1e8;
    pppppppuStack_1c0 = pppppppuVar10;
    local_1b8 = local_138;
    local_198 = param_5;
    local_190 = uVar15;
                    /* try { // try from 00309e23 to 00309e2a has its CatchHandler @ 0030a9d5 */
    pppppppuVar5 = (ulong *******)FUN_004e38d0(pppppppuVar9);
    local_168 = (ulong *******)CONCAT71(uStack_18f,local_190);
    local_178 = (char *)uStack_1a0;
    pppppppuStack_170 = local_198;
    if (local_1e8 == (ulong *******)0xffffffffffffffff) {
      if (pppppppuVar5 == (ulong *******)0x0) {
LAB_00309f0f:
        auVar22._8_8_ = local_128;
        auVar22._0_8_ = local_120;
        local_1e8 = (ulong *******)0xffffffffffffffff;
        ppuVar8 = (undefined **)local_130;
        local_178 = (char *)uStack_1a0;
        pppppppuStack_170 = local_198;
      }
      else {
        ppppppuVar3 = *pppppppuVar5;
        if (ppppppuVar3 == (ulong ******)0x1) {
          ppppppuVar3 = pppppppuVar5[1];
          if ((1 < ((uint)ppppppuVar3 & 3) - 2) && (((ulong)ppppppuVar3 & 3) != 0)) {
                    /* try { // try from 0030a032 to 0030a034 has its CatchHandler @ 0030a90b */
            (**(code **)((long)ppppppuVar3 + 0x17))((long)ppppppuVar3 - 1);
          }
        }
        else {
LAB_00309ee9:
          local_178 = (char *)uStack_1a0;
          pppppppuStack_170 = local_198;
          if ((ppppppuVar3 == (ulong ******)0x0) && (pppppppuVar5[2] != (ulong ******)0x0)) {
            (*(code *)PTR_free_00713af8)(pppppppuVar5[1]);
          }
        }
LAB_0030a035:
        local_1e8 = (ulong *******)0xffffffffffffffff;
        (*(code *)PTR_free_00713af8)(pppppppuVar5);
        auVar22._8_8_ = local_128;
        auVar22._0_8_ = local_120;
        ppuVar8 = (undefined **)local_130;
      }
    }
    else {
      if (pppppppuVar5 == (ulong *******)0x0) {
        ppuVar8 = (undefined **)local_138;
        local_d8 = local_168;
        goto LAB_00309fbc;
      }
      if (local_1e8 != (ulong *******)0x0) {
        (*(code *)PTR_free_00713af8)(pppppppuVar10);
      }
joined_r0x00309e8e:
      pppppppuVar10 = pppppppuVar5;
      if (0 < auVar22._8_8_) {
        (*(code *)PTR_free_00713af8)(auVar22._0_8_);
      }
      auVar22._8_8_ = local_128;
      auVar22._0_8_ = local_120;
      local_1e8 = (ulong *******)0xffffffffffffffff;
      ppuVar8 = (undefined **)local_130;
    }
LAB_0030a056:
    if (local_1e8 == (ulong *******)0xffffffffffffffff) goto LAB_0030a88b;
    local_140 = local_d8;
    uStack_150 = (undefined4)local_e8;
    uStack_14c = local_e8._4_4_;
    uStack_148 = (undefined4)uStack_e0;
    uStack_144 = uStack_e0._4_4_;
    local_e8 = local_118;
    uStack_e0 = local_f8;
    local_d8 = local_b8;
    local_178 = (char *)local_1e8;
                    /* try { // try from 0030a0f4 to 0030a110 has its CatchHandler @ 0030aa16 */
    pppppppuStack_170 = pppppppuVar10;
    local_168 = (ulong *******)ppuVar8;
    pppppppuStack_160 = auVar22._8_8_;
    local_158 = auVar22._0_8_;
    local_130 = (ulong *******)ppuVar8;
    local_128 = auVar22._8_8_;
    local_120 = auVar22._0_8_;
    FUN_004ca6c0(&local_1c8,&local_b0,&local_e8,&local_178);
    if (local_1c8 != (ulong *******)0xffffffffffffffff) {
      if (local_1c8 != (ulong *******)0x0) {
        (*(code *)PTR_free_00713af8)(pppppppuStack_1c0);
      }
      if (0 < (long)pppppppuStack_1b0) {
        (*(code *)PTR_free_00713af8)(local_1a8);
      }
    }
    goto LAB_003096b8;
  }
  pppppppuVar9 = local_68;
LAB_0030a65c:
  FUN_0024d0c0(&local_b0);
  local_178 = (char *)(ulong *******)0x0;
  pppppppuStack_170 = pppppppuVar9;
LAB_0030a66b:
  *(char *)(param_2 + 7) = *(char *)(param_2 + 7) + '\x01';
  local_168 = local_58;
  pppppppuStack_160 = pppppppuStack_50;
  local_158 = (ulong *******)local_48._0_8_;
  uStack_150 = local_48._8_4_;
  uStack_14c = local_48._12_4_;
                    /* try { // try from 0030a699 to 0030a6a0 has its CatchHandler @ 0030aa02 */
  pppppppuVar5 = (ulong *******)FUN_004e3830(param_2);
  pppppppuVar9 = pppppppuStack_170;
  local_1a8 = local_158;
  uStack_1a0 = (ulong *******)CONCAT44(uStack_14c,uStack_150);
  local_1b8 = local_168;
  pppppppuStack_1b0 = pppppppuStack_160;
  local_1c8 = (ulong *******)local_178;
  pppppppuStack_1c0 = pppppppuStack_170;
  local_198 = pppppppuVar5;
  if ((ulong *******)local_178 == (ulong *******)0x0) {
    if (pppppppuVar5 != (ulong *******)0x0) {
      if (*pppppppuVar5 == (ulong ******)0x1) {
        ppppppuVar3 = pppppppuVar5[1];
        if ((1 < ((uint)ppppppuVar3 & 3) - 2) && (((ulong)ppppppuVar3 & 3) != 0)) {
                    /* try { // try from 0030a7df to 0030a7e1 has its CatchHandler @ 0030a9c1 */
          (**(code **)((long)ppppppuVar3 + 0x17))((long)ppppppuVar3 - 1);
        }
      }
      else if ((*pppppppuVar5 == (ulong ******)0x0) && (pppppppuVar5[2] != (ulong ******)0x0)) {
        (*(code *)PTR_free_00713af8)(pppppppuVar5[1]);
      }
      (*(code *)PTR_free_00713af8)(pppppppuVar5);
      goto LAB_0030a7eb;
    }
  }
  else {
    if (pppppppuVar5 == (ulong *******)0x0) {
      local_f0[4] = local_158;
      local_f0[5] = uStack_1a0;
      local_f0[2] = local_168;
      local_f0[3] = pppppppuStack_160;
      *local_f0 = local_178;
      local_f0[1] = pppppppuStack_170;
      return;
    }
    FUN_0024d0c0(&local_1c8);
    pppppppuVar9 = pppppppuVar5;
LAB_0030a7eb:
  }
LAB_0030a7ee:
  uVar4 = FUN_0021b8c0(pppppppuVar9,param_2);
LAB_0030a7f6:
  local_f0[1] = uVar4;
  *local_f0 = 0;
  return;
}

