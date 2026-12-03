// FUN_002fa670

/* WARNING: Type propagation algorithm not settling */

void FUN_002fa670(undefined8 *param_1,ulong *******param_2,undefined8 param_3,undefined8 param_4,
                 ulong *******param_5,ulong *******param_6)

{
  ulong *******pppppppuVar1;
  undefined1 auVar2 [15];
  ulong ******ppppppuVar3;
  undefined8 uVar4;
  ulong *******pppppppuVar5;
  undefined7 uVar8;
  undefined7 extraout_var;
  ulong *******pppppppuVar6;
  ulong *******pppppppuVar7;
  uint uVar9;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  undefined8 extraout_RDX_05;
  byte bVar10;
  code *pcVar11;
  ulong *******pppppppuVar12;
  ulong uVar13;
  ulong *******pppppppuVar14;
  ulong *******pppppppuVar15;
  ulong *******pppppppuVar16;
  ulong *******unaff_R14;
  ulong *******pppppppuVar17;
  undefined8 *puVar18;
  bool bVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  ulong *******local_128;
  ulong *******local_120;
  undefined1 local_111;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  ulong *******local_d0;
  ulong *******local_c8;
  ulong *******local_c0;
  ulong *******local_b8;
  ulong *******local_b0;
  ulong *******local_a8;
  ulong *******local_a0;
  ulong *******local_98;
  ulong *******local_90;
  undefined8 *local_88;
  ulong *******local_80;
  ulong *******local_78;
  ulong *******local_70;
  ulong *******local_68;
  ulong *******local_60;
  ulong *******local_58;
  ulong *******local_50;
  undefined1 local_48;
  ulong *******local_40;
  undefined1 local_38;
  
  auVar22._8_8_ = uStack_e8;
  auVar22._0_8_ = local_100;
  ppppppuVar3 = param_2[5];
  if (ppppppuVar3 < param_2[4]) {
    do {
      bVar10 = *(byte *)((long)param_2[3] + (long)ppppppuVar3);
      if ((0x20 < (ulong)bVar10) || ((0x100002600U >> ((ulong)bVar10 & 0x3f) & 1) == 0)) {
        if (bVar10 != 0x5b) {
          pppppppuVar7 = (ulong *******)FUN_004e30e0(param_2,&local_111,&DAT_007056d8);
          puVar18 = param_1;
          goto LAB_002fb61b;
        }
        pppppppuVar7 = param_2 + 7;
        *(char *)pppppppuVar7 = *(char *)pppppppuVar7 + -1;
        if (*(char *)pppppppuVar7 != '\0') {
          param_2[5] = (ulong ******)((long)ppppppuVar3 + 1);
          local_48 = 1;
          local_80 = (ulong *******)0x0;
          local_78 = (ulong *******)&DAT_00000008;
          local_70 = (ulong *******)0x0;
          local_88 = param_1;
          local_68 = param_2;
          local_50 = param_2;
          goto LAB_002fa7a7;
        }
        local_110 = (ulong *******)0x18;
        goto LAB_002fa6c4;
      }
      ppppppuVar3 = (ulong ******)((long)ppppppuVar3 + 1);
      param_2[5] = ppppppuVar3;
    } while (param_2[4] != ppppppuVar3);
  }
  local_110 = (ulong *******)0x5;
LAB_002fa6c4:
  uVar4 = FUN_004e2700(param_2,&local_110);
  param_1[1] = uVar4;
  *param_1 = 0xffffffffffffffff;
  return;
LAB_002fa7a7:
  pppppppuVar15 = local_70;
  pppppppuVar5 = local_78;
  pcVar11 = (code *)PTR_free_00713af8;
  uStack_e8 = auVar22._8_8_;
  local_100 = auVar22._0_8_;
  pppppppuVar14 = (ulong *******)0x100002600;
                    /* try { // try from 002fa7ae to 002fa7bf has its CatchHandler @ 002fb81a */
  FUN_002cd610(&local_110,&local_50);
  pppppppuVar12 = local_50;
  pppppppuVar6 = uStack_108;
  pppppppuVar7 = pppppppuVar5;
  pppppppuVar17 = pppppppuVar15;
  if ((char)local_110 != '\x01') {
    if (local_110._1_1_ != '\x01') {
      pppppppuVar17 = local_80;
      goto LAB_002fb4fc;
    }
    ppppppuVar3 = local_50[5];
    if (ppppppuVar3 < local_50[4]) {
      while( true ) {
        bVar10 = *(byte *)((long)local_50[3] + (long)ppppppuVar3);
        if ((0x20 < (ulong)bVar10) || ((0x100002600U >> ((ulong)bVar10 & 0x3f) & 1) == 0)) break;
        ppppppuVar3 = (ulong ******)((long)ppppppuVar3 + 1);
        local_50[5] = ppppppuVar3;
        if (local_50[4] == ppppppuVar3) goto LAB_002fb2f0;
      }
      local_a0 = local_50;
      local_98 = pppppppuVar15;
      if (bVar10 == 0x5b) {
        pppppppuVar5 = local_50 + 7;
        *(char *)pppppppuVar5 = *(char *)pppppppuVar5 + -1;
        if (*(char *)pppppppuVar5 != '\0') {
          local_50[5] = (ulong ******)((long)ppppppuVar3 + 1);
          local_c8 = local_50;
          local_c0 = (ulong *******)CONCAT71(local_c0._1_7_,1);
                    /* try { // try from 002fab8b to 002fabc9 has its CatchHandler @ 002fb81a */
          pppppppuVar7 = (ulong *******)&local_110;
          local_120 = (ulong *******)&local_c8;
          auVar21 = FUN_002cd610();
          if ((char)local_110 == '\x01') {
LAB_002fad0c:
            pppppppuVar17 = (ulong *******)0xffffffffffffffff;
            pppppppuVar5 = uStack_108;
            pppppppuVar6 = param_5;
            pppppppuVar15 = unaff_R14;
          }
          else {
            if (local_110._1_1_ != '\x01') {
                    /* try { // try from 002facf4 to 002fad08 has its CatchHandler @ 002fb81a */
              pppppppuVar7 = (ulong *******)0x0;
              local_120 = (ulong *******)&PTR_s_struct_PendingToolCallSummary_wi_00705168;
              auVar21 = FUN_0064ece0(0,&PTR_s_struct_PendingToolCallSummary_wi_00705168,
                                     &DAT_00704090);
              uStack_108 = auVar21._0_8_;
              goto LAB_002fad0c;
            }
            pppppppuVar7 = (ulong *******)&local_110;
            local_120 = local_c8;
            FUN_003232a0();
            pppppppuVar15 = local_100;
            pppppppuVar5 = uStack_108;
            pppppppuVar17 = local_110;
            auVar21._8_8_ = extraout_RDX_01;
            auVar21._0_8_ = local_110;
            if (local_110 == (ulong *******)0xffffffffffffffff) goto LAB_002fad0c;
                    /* try { // try from 002fabe8 to 002fabf6 has its CatchHandler @ 002fb7b3 */
            pppppppuVar14 = (ulong *******)&local_110;
            local_120 = (ulong *******)&local_c8;
            auVar21 = FUN_002cd610();
            param_6 = uStack_108;
            if ((char)local_110 == '\x01') {
joined_r0x002fb148:
              pppppppuVar7 = pppppppuVar14;
              if (pppppppuVar17 != (ulong *******)0x0) {
                auVar21 = (*pcVar11)();
                pppppppuVar7 = pppppppuVar5;
              }
              pppppppuVar17 = (ulong *******)0xffffffffffffffff;
              pppppppuVar5 = param_6;
              pppppppuVar6 = param_5;
            }
            else {
              if (local_110._1_1_ != '\x01') {
                    /* try { // try from 002faf64 to 002faf7b has its CatchHandler @ 002fb7b3 */
                pppppppuVar14 = (ulong *******)0x1;
                local_120 = (ulong *******)&PTR_s_struct_PendingToolCallSummary_wi_00705168;
                auVar21 = FUN_0064ece0(1,&PTR_s_struct_PendingToolCallSummary_wi_00705168,
                                       &DAT_00704090);
                param_6 = auVar21._0_8_;
                goto joined_r0x002fb148;
              }
                    /* try { // try from 002faebf to 002faec8 has its CatchHandler @ 002fb7b3 */
              pppppppuVar14 = (ulong *******)&local_110;
              local_120 = local_c8;
              FUN_003232a0();
              pppppppuVar7 = local_100;
              param_6 = uStack_108;
              pppppppuVar6 = local_110;
              auVar21._8_8_ = extraout_RDX_03;
              auVar21._0_8_ = local_110;
              if (local_110 == (ulong *******)0xffffffffffffffff) goto joined_r0x002fb148;
                    /* try { // try from 002faee7 to 002faef5 has its CatchHandler @ 002fb714 */
              pppppppuVar14 = (ulong *******)&local_110;
              local_120 = (ulong *******)&local_c8;
              FUN_002cd610();
              if ((char)local_110 == '\x01') {
                auVar24._8_8_ = extraout_RDX_04;
                auVar24._0_8_ = uStack_108;
LAB_002fb12d:
                local_b0 = auVar24._0_8_;
                pppppppuVar7 = local_b0;
                if (pppppppuVar6 != (ulong *******)0x0) {
                  auVar22 = (*pcVar11)();
                  auVar24._8_8_ = auVar22._8_8_;
                  auVar24._0_8_ = local_b0;
                  pppppppuVar7 = auVar22._0_8_;
                  pppppppuVar14 = param_6;
                }
                local_b0 = auVar24._0_8_;
                auVar21._8_8_ = auVar24._8_8_;
                auVar21._0_8_ = pppppppuVar7;
                param_6 = local_b0;
                goto joined_r0x002fb148;
              }
              if (local_110._1_1_ != '\x01') {
                    /* try { // try from 002fb10d to 002fb12c has its CatchHandler @ 002fb714 */
                pppppppuVar14 = (ulong *******)0x2;
                local_120 = (ulong *******)&PTR_s_struct_PendingToolCallSummary_wi_00705168;
                auVar24 = FUN_0064ece0(2,&PTR_s_struct_PendingToolCallSummary_wi_00705168,
                                       &DAT_00704090);
                goto LAB_002fb12d;
              }
                    /* try { // try from 002fb02a to 002fb033 has its CatchHandler @ 002fb714 */
              pppppppuVar14 = (ulong *******)&local_110;
              FUN_003232a0(pppppppuVar14,local_c8);
              auVar21._8_8_ = uStack_108;
              auVar21._0_8_ = pppppppuVar6;
              local_b0 = uStack_108;
              auVar24._8_8_ = extraout_RDX_05;
              auVar24._0_8_ = uStack_108;
              local_120 = local_110;
              if (local_110 == (ulong *******)0xffffffffffffffff) goto LAB_002fb12d;
              pppppppuVar6 = local_100;
            }
          }
          uStack_d8 = auVar21._8_8_;
          uStack_f8 = auVar21._0_8_;
          auVar22._8_8_ = pppppppuVar7;
          auVar22._0_8_ = pppppppuVar15;
          *(char *)(pppppppuVar12 + 7) = *(char *)(pppppppuVar12 + 7) + '\x01';
          param_5 = pppppppuVar6;
          local_110 = pppppppuVar17;
          uStack_108 = pppppppuVar5;
          local_100 = pppppppuVar15;
          local_f0 = param_6;
          uStack_e8 = pppppppuVar7;
          local_e0 = local_120;
          local_d0 = pppppppuVar6;
          local_a8 = param_6;
                    /* try { // try from 002fad68 to 002fad6c has its CatchHandler @ 002fb806 */
          pppppppuVar7 = (ulong *******)FUN_004e38d0(pppppppuVar12);
          pppppppuVar15 = local_98;
          pppppppuVar12 = local_a0;
          pcVar11 = (code *)PTR_free_00713af8;
          if (pppppppuVar17 == (ulong *******)0xffffffffffffffff) {
            if (pppppppuVar7 == (ulong *******)0x0) goto LAB_002fb431;
            ppppppuVar3 = *pppppppuVar7;
            if (ppppppuVar3 != (ulong ******)0x1) goto LAB_002fb416;
            ppppppuVar3 = pppppppuVar7[1];
            if ((1 < ((uint)ppppppuVar3 & 3) - 2) && (((ulong)ppppppuVar3 & 3) != 0)) {
                    /* try { // try from 002fb3e9 to 002fb3eb has its CatchHandler @ 002fb6c6 */
              (**(code **)((long)ppppppuVar3 + 0x17))((long)ppppppuVar3 - 1);
              goto LAB_002fb640;
            }
            goto LAB_002fb467;
          }
          goto LAB_002fad77;
        }
        local_110 = (ulong *******)&DAT_00000018;
        pppppppuVar6 = (ulong *******)FUN_004e2700(local_50,&local_110);
      }
      else {
        if (bVar10 != 0x7b) {
                    /* try { // try from 002fb648 to 002fb691 has its CatchHandler @ 002fb7cc */
          pppppppuVar7 = (ulong *******)FUN_004e30e0(local_50,&local_111,&DAT_00705958);
          goto LAB_002fb47c;
        }
        pppppppuVar5 = local_50 + 7;
        *(char *)pppppppuVar5 = *(char *)pppppppuVar5 + -1;
        if (*(char *)pppppppuVar5 != '\0') {
          local_50[5] = (ulong ******)((long)ppppppuVar3 + 1);
          local_40 = local_50;
          local_38 = 1;
          local_128 = (ulong *******)0xffffffffffffffff;
          pppppppuVar17 = (ulong *******)0xffffffffffffffff;
          local_120 = (ulong *******)0xffffffffffffffff;
          pppppppuVar6 = local_50;
LAB_002fa878:
          pppppppuVar7 = local_128;
          local_a8 = pppppppuVar14;
          do {
LAB_002fa890:
                    /* try { // try from 002fa890 to 002fa9b8 has its CatchHandler @ 002fb81f */
            pppppppuVar12 = (ulong *******)&local_40;
            auVar20 = FUN_002cd880(&local_110);
            pppppppuVar15 = local_40;
            pppppppuVar14 = local_a8;
            pcVar11 = (code *)PTR_free_00713af8;
            auVar22._8_8_ = local_60;
            auVar22._0_8_ = local_58;
            pppppppuVar16 = local_128;
            if ((char)local_110 == '\x01') {
              pppppppuVar5 = uStack_108;
LAB_002fac1d:
              pppppppuVar15 = pppppppuVar12;
              goto LAB_002fac25;
            }
            if (local_110._1_1_ != '\x01') {
              if (pppppppuVar17 == (ulong *******)0xffffffffffffffff) {
                local_c8 = (ulong *******)0x16a3c0;
                local_c0 = (ulong *******)&DAT_00000007;
                local_110 = (ulong *******)&local_c8;
                uStack_108 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 002fae7c to 002fae99 has its CatchHandler @ 002fb79d */
                pppppppuVar15 = (ulong *******)&local_110;
                auVar20 = FUN_00683ec0(&DAT_00161957);
                goto LAB_002fae9a;
              }
              bVar19 = local_128 == (ulong *******)0xffffffffffffffff;
              if (bVar19) {
                local_c8 = (ulong *******)&DAT_00158b40;
                local_c0 = (ulong *******)&DAT_00000004;
                local_110 = (ulong *******)&local_c8;
                uStack_108 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 002faf3e to 002faf4e has its CatchHandler @ 002fb76f */
                pppppppuVar15 = (ulong *******)&local_110;
                auVar20 = FUN_00683ec0(&DAT_00161957);
                pppppppuVar5 = auVar20._0_8_;
                pcVar11 = (code *)PTR_free_00713af8;
              }
              else {
                if (local_120 != (ulong *******)0xffffffffffffffff) {
                  pppppppuVar7 = local_b0;
                  pppppppuVar5 = local_90;
                  param_5 = local_a8;
                  goto LAB_002fac8f;
                }
                local_c8 = (ulong *******)0x16a3c7;
                local_c0 = (ulong *******)&DAT_00000009;
                local_110 = (ulong *******)&local_c8;
                uStack_108 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 002fafc9 to 002fafd9 has its CatchHandler @ 002fb6e5 */
                pppppppuVar15 = (ulong *******)&local_110;
                auVar20 = FUN_00683ec0(&DAT_00161957);
                pppppppuVar5 = auVar20._0_8_;
                if (local_128 != (ulong *******)0x0) {
                  auVar20 = (*pcVar11)(pppppppuVar14);
                }
              }
              if (pppppppuVar17 == (ulong *******)0x0) {
                pppppppuVar17 = (ulong *******)0x0;
                bVar10 = 0;
              }
              else {
                auVar20 = (*pcVar11)(local_90);
                bVar10 = 0;
              }
              goto LAB_002fac28;
            }
            pppppppuVar1 = local_40 + 3;
            local_40[5] = (ulong ******)((long)local_40[5] + 1);
            local_40[2] = (ulong ******)0x0;
            pppppppuVar12 = pppppppuVar1;
            auVar20 = FUN_00687f00(&local_110,pppppppuVar1,local_40);
            pppppppuVar14 = local_a8;
            pppppppuVar7 = local_110;
            pppppppuVar5 = uStack_108;
            if (local_110 == (ulong *******)0x2) goto LAB_002fac1d;
            if (local_100 != (ulong *******)&DAT_00000004) {
              if (local_100 == (ulong *******)&DAT_00000009) {
                pppppppuVar7 = (ulong *******)
                               ((ulong)*(byte *)(uStack_108 + 1) ^ 0x65 |
                               (ulong)*uStack_108 ^ 0x6d616e5f65666173);
                if (pppppppuVar7 != (ulong *******)0x0) goto LAB_002fa9b1;
                if (local_120 != (ulong *******)0xffffffffffffffff) {
                  local_c8 = (ulong *******)0x16a3c7;
                  local_c0 = (ulong *******)&DAT_00000009;
                  local_110 = (ulong *******)&local_c8;
                  uStack_108 = (ulong *******)&LAB_0062ad60;
                  pppppppuVar15 = (ulong *******)&local_110;
                  auVar20 = FUN_00683ec0(&DAT_00161cc1);
                  pppppppuVar5 = auVar20._0_8_;
                  bVar10 = 1;
                  bVar19 = true;
                  goto joined_r0x002fb264;
                }
                pppppppuVar7 = (ulong *******)pppppppuVar15[4];
                pppppppuVar5 = (ulong *******)pppppppuVar15[5];
                if (pppppppuVar7 <= pppppppuVar5) goto LAB_002fb072;
                ppppppuVar3 = *pppppppuVar1;
                goto LAB_002faadb;
              }
              if (local_100 != (ulong *******)&DAT_00000007) goto LAB_002fa9b1;
              uVar9 = *(uint *)((long)uStack_108 + 3) ^ 0x64695f6c |
                      *(uint *)uStack_108 ^ 0x6c6c6163;
              pppppppuVar7 = (ulong *******)(ulong)uVar9;
              if (uVar9 != 0) goto LAB_002fa9b1;
              if (pppppppuVar17 != (ulong *******)0xffffffffffffffff) {
                local_c8 = (ulong *******)0x16a3c0;
                local_c0 = (ulong *******)&DAT_00000007;
                local_110 = (ulong *******)&local_c8;
                uStack_108 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 002fb195 to 002fb2ea has its CatchHandler @ 002fb79d */
                pppppppuVar15 = (ulong *******)&local_110;
                auVar20 = FUN_00683ec0(&DAT_00161cc1);
                goto LAB_002fb1fe;
              }
              pppppppuVar7 = (ulong *******)pppppppuVar15[4];
              pppppppuVar5 = (ulong *******)pppppppuVar15[5];
              if (pppppppuVar7 <= pppppppuVar5) {
LAB_002fb0db:
                local_110 = (ulong *******)0x3;
                pppppppuVar5 = (ulong *******)&local_110;
                auVar20 = FUN_004e2700(pppppppuVar15);
                pppppppuVar15 = pppppppuVar5;
LAB_002fae9a:
                pppppppuVar5 = auVar20._0_8_;
LAB_002fae9d:
                pppppppuVar17 = (ulong *******)0xffffffffffffffff;
                goto LAB_002fac25;
              }
              ppppppuVar3 = *pppppppuVar1;
              while( true ) {
                uVar13 = (ulong)*(byte *)((long)ppppppuVar3 + (long)pppppppuVar5);
                if (0x3a < uVar13) goto LAB_002fb2be;
                if ((0x100002600U >> (uVar13 & 0x3f) & 1) == 0) break;
                pppppppuVar5 = (ulong *******)((long)pppppppuVar5 + 1);
                pppppppuVar15[5] = (ulong ******)pppppppuVar5;
                if (pppppppuVar7 == pppppppuVar5) goto LAB_002fb0db;
              }
              if (uVar13 != 0x3a) {
LAB_002fb2be:
                local_110 = (ulong *******)&DAT_00000006;
                pppppppuVar5 = (ulong *******)&local_110;
                auVar20 = FUN_004e2700(pppppppuVar15);
                pppppppuVar15 = pppppppuVar5;
                goto LAB_002fae9a;
              }
              pppppppuVar15[5] = (ulong ******)((long)pppppppuVar5 + 1);
                    /* try { // try from 002fa9db to 002fa9e7 has its CatchHandler @ 002fb75b */
              auVar20 = FUN_003232a0(&local_c8);
              if (local_c8 == (ulong *******)0xffffffffffffffff) {
                pppppppuVar5 = local_c0;
                goto LAB_002fae9d;
              }
              local_58 = local_b8;
              local_90 = local_c0;
              pppppppuVar17 = local_c8;
              goto LAB_002fa890;
            }
            if (*(uint *)uStack_108 != 0x656d616e) {
LAB_002fa9b1:
              auVar20 = FUN_00329580(pppppppuVar15);
              pppppppuVar5 = auVar20._0_8_;
              if (pppppppuVar5 != (ulong *******)0x0) goto LAB_002fac1d;
              goto LAB_002fa890;
            }
            if (local_128 != (ulong *******)0xffffffffffffffff) {
              local_c8 = (ulong *******)&DAT_00158b40;
              local_c0 = (ulong *******)&DAT_00000004;
              uStack_108 = (ulong *******)&LAB_0062ad60;
              pppppppuVar15 = (ulong *******)&local_110;
              local_110 = (ulong *******)&local_c8;
              auVar20 = FUN_00683ec0(&DAT_00161cc1);
LAB_002fb1fe:
              pppppppuVar5 = auVar20._0_8_;
LAB_002fac25:
              bVar19 = true;
              bVar10 = 1;
LAB_002fac28:
              auVar2 = auVar20._1_15_;
              if (local_120 != (ulong *******)0xffffffffffffffff) {
joined_r0x002fb264:
                auVar2 = auVar20._1_15_;
                if (local_120 != (ulong *******)0x0) {
                  auVar22 = (*(code *)PTR_free_00713af8)(local_b0);
                  auVar2 = auVar22._1_15_;
                }
              }
              goto LAB_002fac46;
            }
            pppppppuVar7 = (ulong *******)pppppppuVar15[4];
            pppppppuVar5 = (ulong *******)pppppppuVar15[5];
            if (pppppppuVar7 <= pppppppuVar5) {
LAB_002fb0a7:
              local_110 = (ulong *******)0x3;
              pppppppuVar5 = (ulong *******)&local_110;
              auVar20 = FUN_004e2700(pppppppuVar15);
              pppppppuVar15 = pppppppuVar5;
LAB_002fb0c9:
              pppppppuVar5 = auVar20._0_8_;
LAB_002fb0cc:
              pppppppuVar16 = (ulong *******)0xffffffffffffffff;
              goto LAB_002fac25;
            }
            ppppppuVar3 = *pppppppuVar1;
            while( true ) {
              uVar13 = (ulong)*(byte *)((long)ppppppuVar3 + (long)pppppppuVar5);
              if (0x3a < uVar13) goto LAB_002fb296;
              if ((0x100002600U >> (uVar13 & 0x3f) & 1) == 0) break;
              pppppppuVar5 = (ulong *******)((long)pppppppuVar5 + 1);
              pppppppuVar15[5] = (ulong ******)pppppppuVar5;
              if (pppppppuVar7 == pppppppuVar5) goto LAB_002fb0a7;
            }
            if (uVar13 != 0x3a) {
LAB_002fb296:
              local_110 = (ulong *******)&DAT_00000006;
              pppppppuVar5 = (ulong *******)&local_110;
              auVar20 = FUN_004e2700(pppppppuVar15);
              pppppppuVar15 = pppppppuVar5;
              goto LAB_002fb0c9;
            }
            pppppppuVar15[5] = (ulong ******)((long)pppppppuVar5 + 1);
                    /* try { // try from 002faa7f to 002faa8b has its CatchHandler @ 002fb736 */
            FUN_003232a0(&local_c8);
            auVar20._8_8_ = extraout_RDX;
            auVar20._0_8_ = local_c8;
            pppppppuVar5 = local_c0;
            if (local_c8 == (ulong *******)0xffffffffffffffff) goto LAB_002fb0cc;
            local_60 = local_b8;
            local_128 = local_c8;
            pppppppuVar7 = local_b8;
            local_a8 = local_c0;
          } while( true );
        }
        local_110 = (ulong *******)&DAT_00000018;
        pppppppuVar6 = (ulong *******)FUN_004e2700(local_50,&local_110);
      }
    }
    else {
LAB_002fb2f0:
      local_110 = (ulong *******)&DAT_00000005;
                    /* try { // try from 002fb2f9 to 002fb305 has its CatchHandler @ 002fb7cc */
      pppppppuVar6 = (ulong *******)FUN_004e2700(local_50,&local_110);
    }
  }
  goto joined_r0x002fb49d;
LAB_002faadb:
  uVar13 = (ulong)*(byte *)((long)ppppppuVar3 + (long)pppppppuVar5);
  if (0x3a < uVar13) goto LAB_002fb26f;
  if ((0x100002600U >> (uVar13 & 0x3f) & 1) == 0) goto LAB_002fab12;
  pppppppuVar5 = (ulong *******)((long)pppppppuVar5 + 1);
  pppppppuVar15[5] = (ulong ******)pppppppuVar5;
  if (pppppppuVar7 == pppppppuVar5) goto LAB_002fb072;
  goto LAB_002faadb;
LAB_002fab12:
  if (uVar13 == 0x3a) {
    pppppppuVar15[5] = (ulong ******)((long)pppppppuVar5 + 1);
                    /* try { // try from 002fab23 to 002fab2f has its CatchHandler @ 002fb74c */
    FUN_003232a0(&local_c8);
    auVar23._8_8_ = extraout_RDX_00;
    auVar23._0_8_ = local_c8;
    local_b0 = local_c0;
    if (local_c8 == (ulong *******)0xffffffffffffffff) goto LAB_002fb15d;
    local_120 = local_c8;
    pppppppuVar6 = local_b8;
    goto LAB_002fa878;
  }
LAB_002fb26f:
  local_110 = (ulong *******)&DAT_00000006;
  pppppppuVar5 = (ulong *******)&local_110;
  auVar23 = FUN_004e2700(pppppppuVar15);
  pppppppuVar15 = pppppppuVar5;
LAB_002fb094:
  pppppppuVar5 = auVar23._0_8_;
  goto LAB_002fb097;
LAB_002fb072:
  local_110 = (ulong *******)0x3;
                    /* try { // try from 002fb082 to 002fb107 has its CatchHandler @ 002fb79d */
  pppppppuVar5 = (ulong *******)&local_110;
  auVar23 = FUN_004e2700(pppppppuVar15);
  pppppppuVar15 = pppppppuVar5;
  goto LAB_002fb094;
LAB_002fb15d:
  pppppppuVar7 = local_128;
  pppppppuVar5 = local_c0;
LAB_002fb097:
  auVar2 = auVar23._1_15_;
  bVar10 = 1;
  bVar19 = true;
LAB_002fac46:
  uVar4 = auVar2._7_8_;
  uVar8 = auVar2._0_7_;
  pppppppuVar6 = pppppppuVar15;
  if ((bool)((undefined1 *)((long)pppppppuVar16 + -1) < (undefined1 *)0xfffffffffffffffe & bVar19))
  {
    (*(code *)PTR_free_00713af8)(local_a8);
    uVar4 = extraout_RDX_02;
    pppppppuVar6 = pppppppuVar15;
    uVar8 = extraout_var;
  }
  bVar19 = (undefined1 *)((long)pppppppuVar17 + -1) < (undefined1 *)0xfffffffffffffffe;
  auVar22._1_7_ = uVar8;
  auVar22[0] = bVar19;
  auVar22._8_8_ = uVar4;
  pppppppuVar17 = (ulong *******)0xffffffffffffffff;
  if ((bool)(bVar10 & bVar19)) {
    auVar22 = (*(code *)PTR_free_00713af8)(local_90);
  }
LAB_002fac8f:
  auVar21._8_8_ = pppppppuVar7;
  auVar21._0_8_ = local_128;
  uStack_e8 = auVar22._8_8_;
  local_100 = auVar22._0_8_;
  *(char *)(local_a0 + 7) = *(char *)(local_a0 + 7) + '\x01';
  uStack_f8 = local_128;
  local_110 = pppppppuVar17;
  uStack_108 = pppppppuVar5;
  local_f0 = param_5;
  local_e0 = local_120;
  uStack_d8 = pppppppuVar7;
  local_d0 = pppppppuVar6;
  local_a8 = param_5;
                    /* try { // try from 002face0 to 002face4 has its CatchHandler @ 002fb7f7 */
  pppppppuVar7 = (ulong *******)FUN_004e3830();
  pppppppuVar15 = local_98;
  pppppppuVar12 = local_a0;
  pcVar11 = (code *)PTR_free_00713af8;
  if (pppppppuVar17 == (ulong *******)0xffffffffffffffff) {
    if (pppppppuVar7 != (ulong *******)0x0) {
      ppppppuVar3 = *pppppppuVar7;
      if (ppppppuVar3 == (ulong ******)0x1) {
        ppppppuVar3 = pppppppuVar7[1];
        if ((((uint)ppppppuVar3 & 3) - 2 < 2) || (((ulong)ppppppuVar3 & 3) == 0)) goto LAB_002fb467;
                    /* try { // try from 002fb63d to 002fb63f has its CatchHandler @ 002fb6c4 */
        (**(code **)((long)ppppppuVar3 + 0x17))((long)ppppppuVar3 - 1);
LAB_002fb640:
        pppppppuVar16 = pppppppuVar7;
      }
      else {
LAB_002fb416:
        pppppppuVar15 = local_98;
        pppppppuVar12 = local_a0;
        pcVar11 = (code *)PTR_free_00713af8;
        if ((ppppppuVar3 == (ulong ******)0x0) && (pppppppuVar7[2] != (ulong ******)0x0)) {
          (*(code *)PTR_free_00713af8)(pppppppuVar7[1]);
          pppppppuVar16 = pppppppuVar7;
        }
        else {
LAB_002fb467:
          pcVar11 = (code *)PTR_free_00713af8;
          pppppppuVar15 = local_98;
          pppppppuVar16 = pppppppuVar7;
          pppppppuVar12 = local_a0;
        }
      }
      pppppppuVar7 = pppppppuVar5;
      goto LAB_002fb46d;
    }
LAB_002fb431:
    pppppppuVar7 = pppppppuVar5;
    pcVar11 = (code *)PTR_free_00713af8;
    pppppppuVar15 = local_98;
    pppppppuVar12 = local_a0;
  }
  else {
LAB_002fad77:
    pppppppuVar14 = local_70;
    pppppppuVar15 = local_98;
    pcVar11 = (code *)PTR_free_00713af8;
    pppppppuVar16 = auVar21._8_8_;
    local_128 = auVar21._0_8_;
    if (pppppppuVar7 == (ulong *******)0x0) {
      uStack_f8 = local_128;
      local_f0 = local_a8;
      local_e0 = local_120;
      local_110 = pppppppuVar17;
      uStack_108 = pppppppuVar5;
      uStack_d8 = pppppppuVar16;
      local_d0 = pppppppuVar6;
      if (local_70 == local_80) {
                    /* try { // try from 002fadd8 to 002fade4 has its CatchHandler @ 002fb7e5 */
        local_100 = (ulong *******)auVar22._0_8_;
        uStack_e8 = (ulong *******)auVar22._8_8_;
        FUN_004ea390(&local_80);
        auVar22._8_8_ = uStack_e8;
        auVar22._0_8_ = local_100;
      }
      local_78[(long)pppppppuVar14 * 9 + 8] = (ulong ******)local_d0;
      local_100._0_4_ = auVar22._0_4_;
      local_100._4_4_ = auVar22._4_4_;
      uStack_e8._0_4_ = auVar22._8_4_;
      uStack_e8._4_4_ = auVar22._12_4_;
      pppppppuVar7 = local_78 + (long)pppppppuVar14 * 9 + 6;
      *(uint *)pppppppuVar7 = (uint)local_e0;
      *(uint *)((long)pppppppuVar7 + 4) = local_e0._4_4_;
      *(uint *)(pppppppuVar7 + 1) = (uint)uStack_d8;
      *(uint *)((long)pppppppuVar7 + 0xc) = uStack_d8._4_4_;
      pppppppuVar7 = local_78 + (long)pppppppuVar14 * 9 + 4;
      *(uint *)pppppppuVar7 = (uint)local_f0;
      *(uint *)((long)pppppppuVar7 + 4) = local_f0._4_4_;
      *(uint *)(pppppppuVar7 + 1) = (uint)uStack_e8;
      *(uint *)((long)pppppppuVar7 + 0xc) = uStack_e8._4_4_;
      pppppppuVar7 = local_78 + (long)pppppppuVar14 * 9 + 2;
      *(uint *)pppppppuVar7 = (uint)local_100;
      *(uint *)((long)pppppppuVar7 + 4) = local_100._4_4_;
      *(uint *)(pppppppuVar7 + 1) = (uint)uStack_f8;
      *(uint *)((long)pppppppuVar7 + 0xc) = uStack_f8._4_4_;
      pppppppuVar7 = local_78 + (long)pppppppuVar14 * 9;
      *(uint *)pppppppuVar7 = (uint)local_110;
      *(uint *)((long)pppppppuVar7 + 4) = local_110._4_4_;
      *(uint *)(pppppppuVar7 + 1) = (uint)uStack_108;
      *(uint *)((long)pppppppuVar7 + 0xc) = uStack_108._4_4_;
      local_70 = (ulong *******)((long)pppppppuVar14 + 1);
      unaff_R14 = pppppppuVar17;
      goto LAB_002fa7a7;
    }
    if (pppppppuVar17 != (ulong *******)0x0) {
      (*(code *)PTR_free_00713af8)(pppppppuVar5);
    }
    if (local_128 != (ulong *******)0x0) {
      (*(code *)PTR_free_00713af8)(local_a8);
    }
    pppppppuVar12 = local_a0;
    if (local_120 != (ulong *******)0x0) {
LAB_002fb46d:
      (*(code *)PTR_free_00713af8)(pppppppuVar16);
    }
  }
LAB_002fb47c:
                    /* try { // try from 002fb47c to 002fb486 has its CatchHandler @ 002fb7cc */
  pppppppuVar6 = (ulong *******)FUN_0021b8c0(pppppppuVar7,pppppppuVar12);
  pppppppuVar7 = local_78;
  pppppppuVar17 = local_70;
joined_r0x002fb49d:
  pppppppuVar5 = pppppppuVar6;
  if (pppppppuVar17 != (ulong *******)0x0) {
    pppppppuVar14 = pppppppuVar7 + 7;
    do {
      if (pppppppuVar14[-7] != (ulong ******)0x0) {
        (*pcVar11)(pppppppuVar14[-6]);
      }
      if (pppppppuVar14[-4] != (ulong ******)0x0) {
        (*pcVar11)(pppppppuVar14[-3]);
      }
      if (pppppppuVar14[-1] != (ulong ******)0x0) {
        (*pcVar11)(*pppppppuVar14);
      }
      pppppppuVar14 = pppppppuVar14 + 9;
      pppppppuVar17 = (ulong *******)((long)pppppppuVar17 + -1);
    } while (pppppppuVar17 != (ulong *******)0x0);
  }
  pppppppuVar17 = (ulong *******)0xffffffffffffffff;
  if (local_80 != (ulong *******)0x0) {
    (*(code *)PTR_free_00713af8)(pppppppuVar7);
  }
LAB_002fb4fc:
  param_2 = local_68;
  *(char *)(local_68 + 7) = *(char *)(local_68 + 7) + '\x01';
  local_110 = pppppppuVar17;
  uStack_108 = pppppppuVar5;
  local_100 = pppppppuVar15;
                    /* try { // try from 002fb517 to 002fb51e has its CatchHandler @ 002fb7ce */
  pppppppuVar7 = (ulong *******)FUN_004e38d0(local_68);
  puVar18 = local_88;
  if (pppppppuVar17 == (ulong *******)0xffffffffffffffff) {
    if (pppppppuVar7 == (ulong *******)0x0) {
      pppppppuVar7 = pppppppuVar5;
      goto LAB_002fb61b;
    }
    if (*pppppppuVar7 == (ulong ******)0x1) {
      ppppppuVar3 = pppppppuVar7[1];
      if ((1 < ((uint)ppppppuVar3 & 3) - 2) && (((ulong)ppppppuVar3 & 3) != 0)) {
                    /* try { // try from 002fb60c to 002fb60e has its CatchHandler @ 002fb6d1 */
        (**(code **)((long)ppppppuVar3 + 0x17))((long)ppppppuVar3 - 1);
      }
    }
    else if ((*pppppppuVar7 == (ulong ******)0x0) && (pppppppuVar7[2] != (ulong ******)0x0)) {
      (*(code *)PTR_free_00713af8)(pppppppuVar7[1]);
    }
    pppppppuVar15 = pppppppuVar7;
  }
  else {
    if (pppppppuVar7 == (ulong *******)0x0) {
      *local_88 = pppppppuVar17;
      local_88[1] = pppppppuVar5;
      local_88[2] = pppppppuVar15;
      return;
    }
    if (pppppppuVar15 != (ulong *******)0x0) {
      pppppppuVar14 = pppppppuVar5 + 7;
      do {
        if (pppppppuVar14[-7] != (ulong ******)0x0) {
          (*pcVar11)(pppppppuVar14[-6]);
        }
        if (pppppppuVar14[-4] != (ulong ******)0x0) {
          (*pcVar11)(pppppppuVar14[-3]);
        }
        if (pppppppuVar14[-1] != (ulong ******)0x0) {
          (*pcVar11)(*pppppppuVar14);
        }
        pppppppuVar14 = pppppppuVar14 + 9;
        pppppppuVar15 = (ulong *******)((long)pppppppuVar15 + -1);
      } while (pppppppuVar15 != (ulong *******)0x0);
    }
    pppppppuVar15 = pppppppuVar5;
    param_2 = local_68;
    puVar18 = local_88;
    pppppppuVar5 = pppppppuVar7;
    if (pppppppuVar17 == (ulong *******)0x0) goto LAB_002fb61b;
  }
  (*(code *)PTR_free_00713af8)(pppppppuVar15);
  pppppppuVar7 = pppppppuVar5;
LAB_002fb61b:
  uVar4 = FUN_0021b8c0(pppppppuVar7,param_2);
  puVar18[1] = uVar4;
  *puVar18 = 0xffffffffffffffff;
  return;
}

