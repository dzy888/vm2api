// FUN_00586dd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00586dd0(undefined1 *param_1,long param_2,ulong param_3,byte param_4,int *param_5,
                 long param_6,long param_7,ulong param_8,byte param_9,byte param_10,byte param_11,
                 byte param_12,long param_13,ulong param_14,ulong *param_15,long param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 uVar16;
  char *pcVar17;
  ulong uVar18;
  undefined4 *puVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  long lVar22;
  ulong uVar23;
  undefined1 auVar24 [16];
  char local_e8;
  byte bStack_e7;
  undefined6 uStack_e6;
  undefined1 auStack_e0 [12];
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 local_c8;
  char *pcStack_c0;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  ulong local_78;
  int *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined1 *local_38;
  
  if (param_5 == (int *)0x0) {
LAB_00586e86:
    local_70 = (int *)0x16e2f2;
    if (param_4 != 0) {
      local_70 = (int *)0x16e2e5;
    }
    uVar23 = (ulong)param_4 ^ 7;
  }
  else if (param_6 == 6) {
    if ((short)param_5[1] != 0x6465 || *param_5 != 0x73756572) goto LAB_00586e86;
    uVar23 = 6;
    local_70 = (int *)0x16e2e5;
  }
  else if (param_6 == 7) {
    uVar23 = 7;
    if (*(int *)((long)param_5 + 3) == 0x64657461 && *param_5 == 0x61657263) {
      local_70 = (int *)0x16e2f2;
    }
    else {
      if (*(int *)((long)param_5 + 3) != 0x64656d75 || *param_5 != 0x75736572) goto LAB_00586e86;
      local_70 = (int *)0x16e2eb;
    }
  }
  else {
    if ((param_6 != 0x10) ||
       (auVar24[0] = -((char)*param_5 == s_eph_001552d0[0]),
       auVar24[1] = -(*(char *)((long)param_5 + 1) == s_eph_001552d0[1]),
       auVar24[2] = -(*(char *)((long)param_5 + 2) == s_eph_001552d0[2]),
       auVar24[3] = -(*(char *)((long)param_5 + 3) == s_emeral_closed_001552d3[0]),
       auVar24[4] = -((char)param_5[1] == s_emeral_closed_001552d3[1]),
       auVar24[5] = -(*(char *)((long)param_5 + 5) == s_emeral_closed_001552d3[2]),
       auVar24[6] = -(*(char *)((long)param_5 + 6) == s_emeral_closed_001552d3[3]),
       auVar24[7] = -(*(char *)((long)param_5 + 7) == s_emeral_closed_001552d3[4]),
       auVar24[8] = -((char)param_5[2] == s_emeral_closed_001552d3[5]),
       auVar24[9] = -(*(char *)((long)param_5 + 9) == s_emeral_closed_001552d3[6]),
       auVar24[10] = -(*(char *)((long)param_5 + 10) == s_emeral_closed_001552d3[7]),
       auVar24[0xb] = -(*(char *)((long)param_5 + 0xb) == s_emeral_closed_001552d3[8]),
       auVar24[0xc] = -((char)param_5[3] == s_emeral_closed_001552d3[9]),
       auVar24[0xd] = -(*(char *)((long)param_5 + 0xd) == s_emeral_closed_001552d3[10]),
       auVar24[0xe] = -(*(char *)((long)param_5 + 0xe) == s_emeral_closed_001552d3[0xb]),
       auVar24[0xf] = -(*(char *)((long)param_5 + 0xf) == s_emeral_closed_001552d3[0xc]),
       (ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe | (ushort)(auVar24[0xf] >> 7) << 0xf)
       != 0xffff)) goto LAB_00586e86;
    uVar23 = 0x10;
    local_70 = (int *)0x1552d0;
  }
  local_68 = 0;
  local_58 = 0;
  uVar21 = 6;
  local_38 = param_1;
  pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
  if (pcVar17 != (char *)0x0) {
    builtin_strncpy(pcVar17,"schema",6);
    local_c8 = 6;
    local_b8 = 6;
    pcStack_c0 = pcVar17;
    register0x00000000 = (char *)(*(code *)PTR_malloc_00713ae0)(0x16);
    uVar21 = s_kin_provider_result_v2_00172df1._8_8_;
    if (register0x00000000 == (char *)0x0) {
                    /* try { // try from 0058845c to 0058846a has its CatchHandler @ 0058852f */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x16);
    }
    *(undefined8 *)register0x00000000 = s_kin_provider_result_v2_00172df1._0_8_;
    *(undefined8 *)(register0x00000000 + 8) = uVar21;
    register0x00000000[0xe] = 'e';
    register0x00000000[0xf] = 's';
    register0x00000000[0x10] = 'u';
    register0x00000000[0x11] = 'l';
    register0x00000000[0x12] = 't';
    register0x00000000[0x13] = '_';
    register0x00000000[0x14] = 'v';
    register0x00000000[0x15] = '2';
    local_e8 = '\x03';
    auStack_e0._0_8_ = 0x16;
    uStack_d0 = 0x16;
                    /* try { // try from 00586f65 to 00586f7e has its CatchHandler @ 0058852d */
    FUN_00553560(&local_a8,&local_68,&local_c8,&local_e8);
    if ((char)local_a8 != -1) {
                    /* try { // try from 00586f86 to 00586f8f has its CatchHandler @ 0058854c */
      FUN_00281130(&local_a8);
    }
    uVar21 = 0xf;
    pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0xf);
    if (pcVar17 != (char *)0x0) {
      builtin_strncpy(pcVar17,"conversation_id",0xf);
      local_c8 = 0xf;
      local_b8 = 0xf;
      lVar22 = 1;
      uVar18 = 0;
      pcStack_c0 = pcVar17;
      if ((param_2 != 0) && (param_3 != 0)) {
        lVar22 = (*(code *)PTR_malloc_00713ae0)(param_3);
        if (lVar22 == 0) {
                    /* try { // try from 0058848d to 00588499 has its CatchHandler @ 005884c7 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,param_3);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar22,param_2,param_3);
        uVar18 = param_3;
      }
      local_e8 = '\x03';
      stack0xffffffffffffff28 = (char *)lVar22;
      auStack_e0._0_8_ = uVar18;
                    /* try { // try from 00587029 to 00587042 has its CatchHandler @ 0058852b */
      uStack_d0 = uVar18;
      FUN_00553560(&local_a8,&local_68,&local_c8,&local_e8);
      if ((char)local_a8 != -1) {
                    /* try { // try from 0058704a to 00587053 has its CatchHandler @ 0058854c */
        FUN_00281130(&local_a8);
      }
      uVar21 = 0x12;
      pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
      uVar16 = _UNK_0016ee7f;
      if (pcVar17 != (char *)0x0) {
        *(undefined8 *)pcVar17 = _DAT_0016ee77;
        *(undefined8 *)(pcVar17 + 8) = uVar16;
        pcVar17[0x10] = 'i';
        pcVar17[0x11] = 't';
        local_c8 = 0x12;
        local_b8 = 0x12;
        local_e8 = '\x01';
                    /* try { // try from 0058709f to 005870b8 has its CatchHandler @ 00588529 */
        bStack_e7 = param_4;
        pcStack_c0 = pcVar17;
        FUN_00553560(&local_a8,&local_68,&local_c8,&local_e8);
        if ((char)local_a8 != -1) {
                    /* try { // try from 005870c0 to 005870c9 has its CatchHandler @ 0058854c */
          FUN_00281130(&local_a8);
        }
        uVar21 = 0xc;
        pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0xc);
        if (pcVar17 != (char *)0x0) {
          builtin_strncpy(pcVar17,"session_mode",0xc);
          local_c8 = 0xc;
          local_b8 = 0xc;
          pcStack_c0 = pcVar17;
          lVar22 = (*(code *)PTR_malloc_00713ae0)(uVar23);
          if (lVar22 == 0) {
                    /* try { // try from 0058846d to 00588479 has its CatchHandler @ 00588527 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,uVar23);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar22,local_70,uVar23);
          local_e8 = '\x03';
          stack0xffffffffffffff28 = (char *)lVar22;
          auStack_e0._0_8_ = uVar23;
                    /* try { // try from 0058714b to 00587164 has its CatchHandler @ 00588525 */
          uStack_d0 = uVar23;
          FUN_00553560(&local_a8,&local_68,&local_c8,&local_e8);
          if ((char)local_a8 != -1) {
                    /* try { // try from 0058716c to 00587175 has its CatchHandler @ 0058854c */
            FUN_00281130(&local_a8);
          }
          uVar21 = 0xb;
          pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0xb);
          if (pcVar17 != (char *)0x0) {
            builtin_strncpy(pcVar17,"response_id",0xb);
            local_c8 = 0xb;
            local_b8 = 0xb;
            lVar22 = 1;
            uVar18 = 0;
            pcStack_c0 = pcVar17;
            if ((param_7 != 0) && (param_8 != 0)) {
              lVar22 = (*(code *)PTR_malloc_00713ae0)(param_8);
              if (lVar22 == 0) {
                    /* try { // try from 0058849c to 005884a8 has its CatchHandler @ 005884bc */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,param_8);
              }
              (*(code *)PTR_memcpy_00713ae8)(lVar22,param_7,param_8);
              uVar18 = param_8;
            }
            local_e8 = '\x03';
            stack0xffffffffffffff28 = (char *)lVar22;
            auStack_e0._0_8_ = uVar18;
                    /* try { // try from 00587218 to 00587231 has its CatchHandler @ 00588523 */
            uStack_d0 = uVar18;
            FUN_00553560(&local_a8,&local_68,&local_c8,&local_e8);
            if ((char)local_a8 != -1) {
                    /* try { // try from 00587239 to 00587242 has its CatchHandler @ 0058854c */
              FUN_00281130(&local_a8);
            }
            uVar21 = 0x15;
            pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0x15);
            uVar16 = s_awaiting_tool_results_0016a4e3._8_8_;
            if (pcVar17 != (char *)0x0) {
              *(undefined8 *)pcVar17 = s_awaiting_tool_results_0016a4e3._0_8_;
              *(undefined8 *)(pcVar17 + 8) = uVar16;
              pcVar17[0xd] = '_';
              pcVar17[0xe] = 'r';
              pcVar17[0xf] = 'e';
              pcVar17[0x10] = 's';
              pcVar17[0x11] = 'u';
              pcVar17[0x12] = 'l';
              pcVar17[0x13] = 't';
              pcVar17[0x14] = 's';
              local_c8 = 0x15;
              local_b8 = 0x15;
              local_e8 = '\x01';
              bStack_e7 = param_9;
                    /* try { // try from 0058729d to 005872b6 has its CatchHandler @ 00588521 */
              pcStack_c0 = pcVar17;
              FUN_00553560(&local_a8,&local_68,&local_c8,&local_e8);
              if ((char)local_a8 != -1) {
                    /* try { // try from 005872be to 005872c7 has its CatchHandler @ 0058854c */
                FUN_00281130(&local_a8);
              }
              uVar21 = 0x10;
              pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0x10);
              uVar16 = _UNK_00155688;
              if (pcVar17 != (char *)0x0) {
                *(undefined8 *)pcVar17 = _DAT_00155680;
                *(undefined8 *)(pcVar17 + 8) = uVar16;
                local_c8 = 0x10;
                local_b8 = 0x10;
                local_e8 = '\x01';
                bStack_e7 = param_10;
                    /* try { // try from 00587314 to 0058732d has its CatchHandler @ 0058851f */
                pcStack_c0 = pcVar17;
                FUN_00553560(&local_a8,&local_68,&local_c8,&local_e8);
                if ((char)local_a8 != -1) {
                    /* try { // try from 00587335 to 0058733e has its CatchHandler @ 0058854c */
                  FUN_00281130(&local_a8);
                }
                uVar21 = 0xe;
                pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0xe);
                if (pcVar17 != (char *)0x0) {
                  builtin_strncpy(pcVar17,"visible_output",0xe);
                  local_c8 = 0xe;
                  local_b8 = 0xe;
                  local_e8 = '\x01';
                  bStack_e7 = param_11;
                    /* try { // try from 0058739a to 005873b3 has its CatchHandler @ 0058851d */
                  pcStack_c0 = pcVar17;
                  FUN_00553560(&local_a8,&local_68,&local_c8,&local_e8);
                  if ((char)local_a8 != -1) {
                    /* try { // try from 005873bb to 005873c4 has its CatchHandler @ 0058854c */
                    FUN_00281130(&local_a8);
                  }
                  uVar21 = 0x11;
                  pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0x11);
                  uVar16 = s_provider_complete_00172e07._8_8_;
                  if (pcVar17 != (char *)0x0) {
                    *(undefined8 *)pcVar17 = s_provider_complete_00172e07._0_8_;
                    *(undefined8 *)(pcVar17 + 8) = uVar16;
                    pcVar17[0x10] = 'e';
                    local_c8 = 0x11;
                    local_b8 = 0x11;
                    local_e8 = '\x01';
                    bStack_e7 = param_12;
                    /* try { // try from 00587415 to 0058742e has its CatchHandler @ 0058851b */
                    pcStack_c0 = pcVar17;
                    FUN_00553560(&local_a8,&local_68,&local_c8,&local_e8);
                    if ((char)local_a8 != -1) {
                    /* try { // try from 00587436 to 0058743f has its CatchHandler @ 0058854c */
                      FUN_00281130(&local_a8);
                    }
                    uVar21 = 0xd;
                    pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0xd);
                    if (pcVar17 != (char *)0x0) {
                      builtin_strncpy(pcVar17,"finish_reason",0xd);
                      local_c8 = 0xd;
                      local_b8 = 0xd;
                      lVar22 = 1;
                      uVar18 = 0;
                      pcStack_c0 = pcVar17;
                      if ((param_13 != 0) && (param_14 != 0)) {
                        lVar22 = (*(code *)PTR_malloc_00713ae0)(param_14);
                        if (lVar22 == 0) {
                    /* try { // try from 005884ab to 005884b7 has its CatchHandler @ 005884ba */
                    /* WARNING: Subroutine does not return */
                          FUN_006516ab(1,param_14);
                        }
                        (*(code *)PTR_memcpy_00713ae8)(lVar22,param_13,param_14);
                        uVar18 = param_14;
                      }
                      local_e8 = '\x03';
                      stack0xffffffffffffff28 = (char *)lVar22;
                      auStack_e0._0_8_ = uVar18;
                    /* try { // try from 005874ea to 00587503 has its CatchHandler @ 00588519 */
                      uStack_d0 = uVar18;
                      FUN_00553560(&local_a8,&local_68,&local_c8,&local_e8);
                      if ((char)local_a8 != -1) {
                    /* try { // try from 0058750b to 00587514 has its CatchHandler @ 0058854c */
                        FUN_00281130(&local_a8);
                      }
                      uVar21 = 5;
                      puVar19 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
                      if (puVar19 != (undefined4 *)0x0) {
                        *(undefined1 *)(puVar19 + 1) = 0x65;
                        *puVar19 = 0x67617375;
                        local_50 = 5;
                        local_40 = 5;
                        local_88 = 0;
                        local_78 = 0;
                        uVar21 = 0xc;
                        local_48 = (undefined8 *)puVar19;
                        pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0xc);
                        if (pcVar17 != (char *)0x0) {
                          builtin_strncpy(pcVar17,"input_tokens",0xc);
                          local_c8 = 0xc;
                          local_b8 = 0xc;
                          local_e8 = '\x02';
                          auVar1._8_8_ = 0;
                          auVar1._0_8_ = *param_15;
                          _auStack_e0 = auVar1 << 0x40;
                    /* try { // try from 005875ce to 005875e4 has its CatchHandler @ 00588517 */
                          pcStack_c0 = pcVar17;
                          FUN_00553560(&local_a8,&local_88,&local_c8,&local_e8);
                          if ((char)local_a8 != -1) {
                    /* try { // try from 005875ec to 005875f5 has its CatchHandler @ 0058853a */
                            FUN_00281130(&local_a8);
                          }
                          uVar21 = 0xd;
                          pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0xd);
                          if (pcVar17 != (char *)0x0) {
                            builtin_strncpy(pcVar17,"output_tokens",0xd);
                            local_c8 = 0xd;
                            local_b8 = 0xd;
                            local_e8 = '\x02';
                            auVar2._8_8_ = 0;
                            auVar2._0_8_ = param_15[1];
                            _auStack_e0 = auVar2 << 0x40;
                    /* try { // try from 00587657 to 0058766d has its CatchHandler @ 00588515 */
                            pcStack_c0 = pcVar17;
                            FUN_00553560(&local_a8,&local_88,&local_c8,&local_e8);
                            if ((char)local_a8 != -1) {
                    /* try { // try from 00587675 to 0058767e has its CatchHandler @ 0058853a */
                              FUN_00281130(&local_a8);
                            }
                            uVar21 = 0x17;
                            pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0x17);
                            uVar16 = s_cache_read_input_tokens_001713d3._8_8_;
                            if (pcVar17 != (char *)0x0) {
                              *(undefined8 *)pcVar17 = s_cache_read_input_tokens_001713d3._0_8_;
                              *(undefined8 *)(pcVar17 + 8) = uVar16;
                              pcVar17[0xf] = 't';
                              pcVar17[0x10] = '_';
                              pcVar17[0x11] = 't';
                              pcVar17[0x12] = 'o';
                              pcVar17[0x13] = 'k';
                              pcVar17[0x14] = 'e';
                              pcVar17[0x15] = 'n';
                              pcVar17[0x16] = 's';
                              local_c8 = 0x17;
                              local_b8 = 0x17;
                              local_e8 = '\x02';
                              auVar3._8_8_ = 0;
                              auVar3._0_8_ = param_15[2];
                              _auStack_e0 = auVar3 << 0x40;
                    /* try { // try from 005876d5 to 005876eb has its CatchHandler @ 00588513 */
                              pcStack_c0 = pcVar17;
                              FUN_00553560(&local_a8,&local_88,&local_c8,&local_e8);
                              if ((char)local_a8 != -1) {
                    /* try { // try from 005876f3 to 005876fc has its CatchHandler @ 0058853a */
                                FUN_00281130(&local_a8);
                              }
                              uVar21 = 0x1b;
                              pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0x1b);
                              uVar16 = s_ion_input_tokens_00172e23._8_8_;
                              if (pcVar17 != (char *)0x0) {
                                *(ulong *)(pcVar17 + 0xb) =
                                     CONCAT35(s_ion_input_tokens_00172e23._5_3_,
                                              s_ion_input_tokens_00172e23._0_5_);
                                *(undefined8 *)(pcVar17 + 0x13) = uVar16;
                                uVar21 = CONCAT53(s_ion_input_tokens_00172e23._0_5_,
                                                  s_cache_creat_00172e18._8_3_);
                                *(undefined8 *)pcVar17 = s_cache_creat_00172e18._0_8_;
                                *(undefined8 *)(pcVar17 + 8) = uVar21;
                                local_c8 = 0x1b;
                                local_b8 = 0x1b;
                                local_e8 = '\x02';
                                _auStack_e0 = (undefined1  [16])0x0;
                    /* try { // try from 00587752 to 00587768 has its CatchHandler @ 00588511 */
                                pcStack_c0 = pcVar17;
                                FUN_00553560(&local_a8,&local_88,&local_c8,&local_e8);
                                if ((char)local_a8 != -1) {
                    /* try { // try from 00587770 to 00587779 has its CatchHandler @ 0058853a */
                                  FUN_00281130(&local_a8);
                                }
                                uVar21 = 0xf;
                                pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0xf);
                                if (pcVar17 != (char *)0x0) {
                                  builtin_strncpy(pcVar17,"thinking_tokens",0xf);
                                  local_c8 = 0xf;
                                  local_b8 = 0xf;
                                  local_e8 = '\x02';
                                  auVar4._8_8_ = 0;
                                  auVar4._0_8_ = param_15[3];
                                  _auStack_e0 = auVar4 << 0x40;
                    /* try { // try from 005877db to 005877f1 has its CatchHandler @ 0058850f */
                                  pcStack_c0 = pcVar17;
                                  FUN_00553560(&local_a8,&local_88,&local_c8,&local_e8);
                                  if ((char)local_a8 != -1) {
                    /* try { // try from 005877f9 to 00587802 has its CatchHandler @ 0058853a */
                                    FUN_00281130(&local_a8);
                                  }
                                  uVar21 = 0x1d;
                                  pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0x1d);
                                  uVar16 = s_ion_side_request_00172e40._8_8_;
                                  if (pcVar17 != (char *)0x0) {
                                    *(ulong *)(pcVar17 + 0xd) =
                                         CONCAT53(s_ion_side_request_00172e40._3_5_,
                                                  s_ion_side_request_00172e40._0_3_);
                                    *(undefined8 *)(pcVar17 + 0x15) = uVar16;
                                    uVar21 = CONCAT35(s_ion_side_request_00172e40._0_3_,
                                                      s_title_generat_00172e33._8_5_);
                                    *(undefined8 *)pcVar17 = s_title_generat_00172e33._0_8_;
                                    *(undefined8 *)(pcVar17 + 8) = uVar21;
                                    local_c8 = 0x1d;
                                    local_b8 = 0x1d;
                                    if ((int)uVar23 == 7) {
                                      bStack_e7 = *(int *)((long)local_70 + 3) == 0x64657461 &&
                                                  *local_70 == 0x61657263;
                                    }
                                    else {
                                      bStack_e7 = false;
                                    }
                                    local_e8 = '\x01';
                    /* try { // try from 00587875 to 0058788b has its CatchHandler @ 0058850d */
                                    pcStack_c0 = pcVar17;
                                    FUN_00553560(&local_a8,&local_88,&local_c8,&local_e8);
                                    if ((char)local_a8 != -1) {
                    /* try { // try from 00587893 to 0058789c has its CatchHandler @ 0058853a */
                                      FUN_00281130(&local_a8);
                                    }
                                    stack0xffffffffffffff28 = (char *)uStack_80;
                                    auStack_e0._0_8_ = local_88;
                                    uStack_d0 = local_78;
                                    local_e8 = '\x05';
                    /* try { // try from 005878b7 to 005878d3 has its CatchHandler @ 0058850b */
                                    FUN_00553560(&local_a8,&local_68,&local_50,&local_e8);
                                    if ((char)local_a8 != -1) {
                    /* try { // try from 005878db to 005878e4 has its CatchHandler @ 0058854c */
                                      FUN_00281130(&local_a8);
                                    }
                                    uVar21 = 0xb;
                                    puVar20 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
                                    if (puVar20 != (undefined8 *)0x0) {
                                      *puVar20 = 0x74617262696c6163;
                                      *(undefined4 *)((long)puVar20 + 7) = 0x6e6f6974;
                                      local_50 = 0xb;
                                      local_40 = 0xb;
                                      local_88 = 0;
                                      local_78 = 0;
                                      uVar21 = 6;
                                      local_48 = puVar20;
                                      pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
                                      if (pcVar17 != (char *)0x0) {
                                        builtin_strncpy(pcVar17,"schema",6);
                                        local_c8 = 6;
                                        local_b8 = 6;
                                        pcStack_c0 = pcVar17;
                                        pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
                                        uVar21 = s_acp_calibration_v1_00171c90._8_8_;
                                        if (pcVar17 == (char *)0x0) {
                    /* try { // try from 0058847c to 0058848a has its CatchHandler @ 00588503 */
                    /* WARNING: Subroutine does not return */
                                          FUN_006516ab(1,0x12);
                                        }
                                        *(undefined8 *)pcVar17 = s_acp_calibration_v1_00171c90._0_8_
                                        ;
                                        *(undefined8 *)(pcVar17 + 8) = uVar21;
                                        pcVar17[0x10] = 'v';
                                        pcVar17[0x11] = '1';
                                        local_e8 = '\x03';
                                        stack0xffffffffffffff28 = pcVar17;
                                        auStack_e0._0_8_ = 0x12;
                                        uStack_d0 = 0x12;
                    /* try { // try from 005879c9 to 005879df has its CatchHandler @ 00588501 */
                                        FUN_00553560(&local_a8,&local_88,&local_c8,&local_e8);
                                        if ((char)local_a8 != -1) {
                    /* try { // try from 005879e7 to 005879f0 has its CatchHandler @ 00588551 */
                                          FUN_00281130(&local_a8);
                                        }
                                        uVar21 = 0xf;
                                        pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0xf);
                                        if (pcVar17 != (char *)0x0) {
                                          builtin_strncpy(pcVar17,"stripped_fields",0xf);
                                          local_c8 = 0xf;
                                          local_b8 = 0xf;
                                          pcStack_c0 = pcVar17;
                    /* try { // try from 00587a52 to 00587a59 has its CatchHandler @ 005884ff */
                                          FUN_002f3b30(&local_e8,*(undefined8 *)(param_16 + 8),
                                                       *(undefined8 *)(param_16 + 0x10));
                                          if (local_e8 == -1) {
                                            local_a8 = auStack_e0._0_8_;
                    /* try { // try from 0058836d to 00588390 has its CatchHandler @ 005885a3 */
                    /* WARNING: Subroutine does not return */
                                            FUN_0065c9e0(
                                                  "called `Result::unwrap()` on an `Err` value",0x2b
                                                  ,&local_a8,&PTR_FUN_0070a488,
                                                  &PTR_s_src_protocol_rs_0070c010);
                                          }
                                          local_a8 = CONCAT62(uStack_e6,CONCAT11(bStack_e7,local_e8)
                                                             );
                                          local_98 = auStack_e0._8_4_;
                                          uStack_94 = uStack_d4;
                                          uStack_90 = (undefined4)uStack_d0;
                                          uStack_8c = uStack_d0._4_4_;
                                          uStack_a0 = auStack_e0._0_8_;
                    /* try { // try from 00587a79 to 00587a8f has its CatchHandler @ 005884fd */
                                          FUN_00553560(&local_e8,&local_88,&local_c8,&local_a8);
                                          if (local_e8 != -1) {
                    /* try { // try from 00587a96 to 00587a9d has its CatchHandler @ 00588551 */
                                            FUN_00281130(&local_e8);
                                          }
                                          uVar21 = 0x1c;
                                          pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0x1c);
                                          uVar16 = s_he_control_count_00171cae._8_8_;
                                          if (pcVar17 != (char *)0x0) {
                                            *(ulong *)(pcVar17 + 0xc) =
                                                 CONCAT44(s_he_control_count_00171cae._4_4_,
                                                          s_he_control_count_00171cae._0_4_);
                                            *(undefined8 *)(pcVar17 + 0x14) = uVar16;
                                            uVar21 = CONCAT44(s_he_control_count_00171cae._0_4_,
                                                              s_stripped_cac_00171ca2._8_4_);
                                            *(undefined8 *)pcVar17 = s_stripped_cac_00171ca2._0_8_;
                                            *(undefined8 *)(pcVar17 + 8) = uVar21;
                                            local_c8 = 0x1c;
                                            local_b8 = 0x1c;
                                            local_e8 = '\x02';
                                            auVar5._8_8_ = 0;
                                            auVar5._0_8_ = *(ulong *)(param_16 + 0x48);
                                            _auStack_e0 = auVar5 << 0x40;
                    /* try { // try from 00587afc to 00587b12 has its CatchHandler @ 005884fb */
                                            pcStack_c0 = pcVar17;
                                            FUN_00553560(&local_a8,&local_88,&local_c8,&local_e8);
                                            if ((char)local_a8 != -1) {
                    /* try { // try from 00587b1a to 00587b23 has its CatchHandler @ 00588551 */
                                              FUN_00281130(&local_a8);
                                            }
                                            uVar21 = 0x1c;
                                            pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0x1c);
                                            uVar16 = s_trol_chars_count_00171cca._8_8_;
                                            if (pcVar17 != (char *)0x0) {
                                              *(ulong *)(pcVar17 + 0xc) =
                                                   CONCAT44(s_trol_chars_count_00171cca._4_4_,
                                                            s_trol_chars_count_00171cca._0_4_);
                                              *(undefined8 *)(pcVar17 + 0x14) = uVar16;
                                              uVar21 = CONCAT44(s_trol_chars_count_00171cca._0_4_,
                                                                s_stripped_con_00171cbe._8_4_);
                                              *(undefined8 *)pcVar17 = s_stripped_con_00171cbe._0_8_
                                              ;
                                              *(undefined8 *)(pcVar17 + 8) = uVar21;
                                              local_c8 = 0x1c;
                                              local_b8 = 0x1c;
                                              local_e8 = '\x02';
                                              auVar6._8_8_ = 0;
                                              auVar6._0_8_ = *(ulong *)(param_16 + 0x50);
                                              _auStack_e0 = auVar6 << 0x40;
                    /* try { // try from 00587b82 to 00587b98 has its CatchHandler @ 005884f9 */
                                              pcStack_c0 = pcVar17;
                                              FUN_00553560(&local_a8,&local_88,&local_c8,&local_e8);
                                              if ((char)local_a8 != -1) {
                    /* try { // try from 00587ba0 to 00587ba9 has its CatchHandler @ 00588551 */
                                                FUN_00281130(&local_a8);
                                              }
                                              uVar21 = 0x1d;
                                              pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0x1d)
                                              ;
                                              uVar16 = s__sequences_count_00171ce7._8_8_;
                                              if (pcVar17 != (char *)0x0) {
                                                *(ulong *)(pcVar17 + 0xd) =
                                                     CONCAT53(s__sequences_count_00171ce7._3_5_,
                                                              s__sequences_count_00171ce7._0_3_);
                                                *(undefined8 *)(pcVar17 + 0x15) = uVar16;
                                                uVar21 = CONCAT35(s__sequences_count_00171ce7._0_3_,
                                                                  s_stripped_ansi_00171cda._8_5_);
                                                *(undefined8 *)pcVar17 =
                                                     s_stripped_ansi_00171cda._0_8_;
                                                *(undefined8 *)(pcVar17 + 8) = uVar21;
                                                local_c8 = 0x1d;
                                                local_b8 = 0x1d;
                                                local_e8 = '\x02';
                                                auVar7._8_8_ = 0;
                                                auVar7._0_8_ = *(ulong *)(param_16 + 0x58);
                                                _auStack_e0 = auVar7 << 0x40;
                    /* try { // try from 00587c08 to 00587c1e has its CatchHandler @ 005884f7 */
                                                pcStack_c0 = pcVar17;
                                                FUN_00553560(&local_a8,&local_88,&local_c8,&local_e8
                                                            );
                                                if ((char)local_a8 != -1) {
                    /* try { // try from 00587c26 to 00587c2f has its CatchHandler @ 00588551 */
                                                  FUN_00281130(&local_a8);
                                                }
                                                uVar21 = 0x1c;
                                                pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)
                                                                            (0x1c);
                                                uVar16 = s_ling_lines_count_00171d03._8_8_;
                                                if (pcVar17 != (char *)0x0) {
                                                  *(ulong *)(pcVar17 + 0xc) =
                                                       CONCAT44(s_ling_lines_count_00171d03._4_4_,
                                                                s_ling_lines_count_00171d03._0_4_);
                                                  *(undefined8 *)(pcVar17 + 0x14) = uVar16;
                                                  uVar21 = CONCAT44(s_ling_lines_count_00171d03.
                                                                    _0_4_,s_stripped_bil_00171cf7.
                                                                          _8_4_);
                                                  *(undefined8 *)pcVar17 =
                                                       s_stripped_bil_00171cf7._0_8_;
                                                  *(undefined8 *)(pcVar17 + 8) = uVar21;
                                                  local_c8 = 0x1c;
                                                  local_b8 = 0x1c;
                                                  local_e8 = '\x02';
                                                  auVar8._8_8_ = 0;
                                                  auVar8._0_8_ = *(ulong *)(param_16 + 0x60);
                                                  _auStack_e0 = auVar8 << 0x40;
                    /* try { // try from 00587c8e to 00587ca4 has its CatchHandler @ 005884f5 */
                                                  pcStack_c0 = pcVar17;
                                                  FUN_00553560(&local_a8,&local_88,&local_c8,
                                                               &local_e8);
                                                  if ((char)local_a8 != -1) {
                    /* try { // try from 00587cac to 00587cb5 has its CatchHandler @ 00588551 */
                                                    FUN_00281130(&local_a8);
                                                  }
                                                  uVar21 = 0x18;
                                                  pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)
                                                                              (0x18);
                                                  uVar16 = s_normalized_rules_applied_00171d13._8_8_
                                                  ;
                                                  if (pcVar17 != (char *)0x0) {
                                                    *(undefined8 *)pcVar17 =
                                                         s_normalized_rules_applied_00171d13._0_8_;
                                                    *(undefined8 *)(pcVar17 + 8) = uVar16;
                                                    pcVar17[0x10] = '_';
                                                    pcVar17[0x11] = 'a';
                                                    pcVar17[0x12] = 'p';
                                                    pcVar17[0x13] = 'p';
                                                    pcVar17[0x14] = 'l';
                                                    pcVar17[0x15] = 'i';
                                                    pcVar17[0x16] = 'e';
                                                    pcVar17[0x17] = 'd';
                                                    local_c8 = 0x18;
                                                    local_b8 = 0x18;
                                                    pcStack_c0 = pcVar17;
                    /* try { // try from 00587d0d to 00587d14 has its CatchHandler @ 005884f3 */
                                                    FUN_002f3b30(&local_e8,
                                                                 *(undefined8 *)(param_16 + 0x20),
                                                                 *(undefined8 *)(param_16 + 0x28));
                                                    if (local_e8 == -1) {
                                                      local_a8 = auStack_e0._0_8_;
                    /* try { // try from 005883a0 to 005883c3 has its CatchHandler @ 0058858f */
                    /* WARNING: Subroutine does not return */
                                                      FUN_0065c9e0(
                                                  "called `Result::unwrap()` on an `Err` value",0x2b
                                                  ,&local_a8,&PTR_FUN_0070a488,
                                                  &PTR_s_src_protocol_rs_0070c010);
                                                  }
                                                  local_a8 = CONCAT62(uStack_e6,
                                                                      CONCAT11(bStack_e7,local_e8));
                                                  local_98 = auStack_e0._8_4_;
                                                  uStack_94 = uStack_d4;
                                                  uStack_90 = (undefined4)uStack_d0;
                                                  uStack_8c = uStack_d0._4_4_;
                                                  uStack_a0 = auStack_e0._0_8_;
                    /* try { // try from 00587d34 to 00587d4a has its CatchHandler @ 005884f1 */
                                                  FUN_00553560(&local_e8,&local_88,&local_c8,
                                                               &local_a8);
                                                  if (local_e8 != -1) {
                    /* try { // try from 00587d51 to 00587d58 has its CatchHandler @ 00588551 */
                                                    FUN_00281130(&local_e8);
                                                  }
                                                  uVar21 = 0x17;
                                                  pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)
                                                                              (0x17);
                                                  uVar16 = s_escaped_host_tags_count_00171d2b._8_8_;
                                                  if (pcVar17 != (char *)0x0) {
                                                    *(undefined8 *)pcVar17 =
                                                         s_escaped_host_tags_count_00171d2b._0_8_;
                                                    *(undefined8 *)(pcVar17 + 8) = uVar16;
                                                    pcVar17[0xf] = 'g';
                                                    pcVar17[0x10] = 's';
                                                    pcVar17[0x11] = '_';
                                                    pcVar17[0x12] = 'c';
                                                    pcVar17[0x13] = 'o';
                                                    pcVar17[0x14] = 'u';
                                                    pcVar17[0x15] = 'n';
                                                    pcVar17[0x16] = 't';
                                                    local_c8 = 0x17;
                                                    local_b8 = 0x17;
                                                    local_e8 = '\x02';
                                                    auVar9._8_8_ = 0;
                                                    auVar9._0_8_ = *(ulong *)(param_16 + 0x68);
                                                    _auStack_e0 = auVar9 << 0x40;
                    /* try { // try from 00587dba to 00587dd0 has its CatchHandler @ 005884ef */
                                                    pcStack_c0 = pcVar17;
                                                    FUN_00553560(&local_a8,&local_88,&local_c8,
                                                                 &local_e8);
                                                    if ((char)local_a8 != -1) {
                    /* try { // try from 00587dd8 to 00587de1 has its CatchHandler @ 00588551 */
                                                      FUN_00281130(&local_a8);
                                                    }
                                                    uVar21 = 0x12;
                                                    pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)
                                                                                (0x12);
                                                    uVar16 = s_system_tmpfs_bytes_00171d42._8_8_;
                                                    if (pcVar17 != (char *)0x0) {
                                                      *(undefined8 *)pcVar17 =
                                                           s_system_tmpfs_bytes_00171d42._0_8_;
                                                      *(undefined8 *)(pcVar17 + 8) = uVar16;
                                                      pcVar17[0x10] = 'e';
                                                      pcVar17[0x11] = 's';
                                                      local_c8 = 0x12;
                                                      local_b8 = 0x12;
                                                      local_e8 = '\x02';
                                                      auVar10._8_8_ = 0;
                                                      auVar10._0_8_ = *(ulong *)(param_16 + 0x70);
                                                      _auStack_e0 = auVar10 << 0x40;
                    /* try { // try from 00587e3b to 00587e51 has its CatchHandler @ 005884ed */
                                                      pcStack_c0 = pcVar17;
                                                      FUN_00553560(&local_a8,&local_88,&local_c8,
                                                                   &local_e8);
                                                      if ((char)local_a8 != -1) {
                    /* try { // try from 00587e59 to 00587e62 has its CatchHandler @ 00588551 */
                                                        FUN_00281130(&local_a8);
                                                      }
                                                      uVar21 = 0x1f;
                                                      pcVar17 = (char *)(*(code *)
                                                  PTR_malloc_00713ae0)(0x1f);
                                                  uVar16 = s__to_append_bytes_00171d63._8_8_;
                                                  if (pcVar17 != (char *)0x0) {
                                                    *(ulong *)(pcVar17 + 0xf) =
                                                         CONCAT71(s__to_append_bytes_00171d63._1_7_,
                                                                  s__to_append_bytes_00171d63[0]);
                                                    *(undefined8 *)(pcVar17 + 0x17) = uVar16;
                                                    uVar21 = CONCAT17(s__to_append_bytes_00171d63[0]
                                                                      ,s_system_overflow_00171d54.
                                                                       _8_7_);
                                                    *(undefined8 *)pcVar17 =
                                                         s_system_overflow_00171d54._0_8_;
                                                    *(undefined8 *)(pcVar17 + 8) = uVar21;
                                                    local_c8 = 0x1f;
                                                    local_b8 = 0x1f;
                                                    local_e8 = '\x02';
                                                    auVar11._8_8_ = 0;
                                                    auVar11._0_8_ = *(ulong *)(param_16 + 0x78);
                                                    _auStack_e0 = auVar11 << 0x40;
                    /* try { // try from 00587ec1 to 00587ed7 has its CatchHandler @ 005884eb */
                                                    pcStack_c0 = pcVar17;
                                                    FUN_00553560(&local_a8,&local_88,&local_c8,
                                                                 &local_e8);
                                                    if ((char)local_a8 != -1) {
                    /* try { // try from 00587edf to 00587ee8 has its CatchHandler @ 00588551 */
                                                      FUN_00281130(&local_a8);
                                                    }
                                                    uVar21 = 0x19;
                                                    pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)
                                                                                (0x19);
                                                    uVar16 = s_iltin_tool_calls_00171d7c._8_8_;
                                                    if (pcVar17 != (char *)0x0) {
                                                      *(ulong *)(pcVar17 + 9) =
                                                           CONCAT17(s_iltin_tool_calls_00171d7c[7],
                                                                    s_iltin_tool_calls_00171d7c.
                                                                    _0_7_);
                                                      *(undefined8 *)(pcVar17 + 0x11) = uVar16;
                                                      uVar21 = CONCAT71(s_iltin_tool_calls_00171d7c.
                                                                        _0_7_,s_denied_bu_00171d73
                                                                              [8]);
                                                      *(undefined8 *)pcVar17 =
                                                           s_denied_bu_00171d73._0_8_;
                                                      *(undefined8 *)(pcVar17 + 8) = uVar21;
                                                      local_c8 = 0x19;
                                                      local_b8 = 0x19;
                                                      local_e8 = '\x02';
                                                      auVar12._8_8_ = 0;
                                                      auVar12._0_8_ = *(ulong *)(param_16 + 0x80);
                                                      _auStack_e0 = auVar12 << 0x40;
                    /* try { // try from 00587f4a to 00587f60 has its CatchHandler @ 005884e9 */
                                                      pcStack_c0 = pcVar17;
                                                      FUN_00553560(&local_a8,&local_88,&local_c8,
                                                                   &local_e8);
                                                      if ((char)local_a8 != -1) {
                    /* try { // try from 00587f68 to 00587f71 has its CatchHandler @ 00588551 */
                                                        FUN_00281130(&local_a8);
                                                      }
                                                      uVar21 = 0x1c;
                                                      pcVar17 = (char *)(*(code *)
                                                  PTR_malloc_00713ae0)(0x1c);
                                                  uVar16 = s_search_web_calls_00171d98._8_8_;
                                                  if (pcVar17 != (char *)0x0) {
                                                    *(ulong *)(pcVar17 + 0xc) =
                                                         CONCAT44(s_search_web_calls_00171d98._4_4_,
                                                                  s_search_web_calls_00171d98._0_4_)
                                                    ;
                                                    *(undefined8 *)(pcVar17 + 0x14) = uVar16;
                                                    uVar21 = CONCAT44(s_search_web_calls_00171d98.
                                                                      _0_4_,s_unrequested__00171d8c.
                                                                            _8_4_);
                                                    *(undefined8 *)pcVar17 =
                                                         s_unrequested__00171d8c._0_8_;
                                                    *(undefined8 *)(pcVar17 + 8) = uVar21;
                                                    local_c8 = 0x1c;
                                                    local_b8 = 0x1c;
                                                    local_e8 = '\x02';
                                                    auVar13._8_8_ = 0;
                                                    auVar13._0_8_ = *(ulong *)(param_16 + 0x88);
                                                    _auStack_e0 = auVar13 << 0x40;
                    /* try { // try from 00587fd3 to 00587fe9 has its CatchHandler @ 005884e7 */
                                                    pcStack_c0 = pcVar17;
                                                    FUN_00553560(&local_a8,&local_88,&local_c8,
                                                                 &local_e8);
                                                    if ((char)local_a8 != -1) {
                    /* try { // try from 00587ff1 to 00587ffa has its CatchHandler @ 00588551 */
                                                      FUN_00281130(&local_a8);
                                                    }
                                                    uVar21 = 0x16;
                                                    pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)
                                                                                (0x16);
                                                    uVar16 = s_enforced_stop_sequence_00171da8._8_8_
                                                    ;
                                                    if (pcVar17 != (char *)0x0) {
                                                      *(undefined8 *)pcVar17 =
                                                           s_enforced_stop_sequence_00171da8._0_8_;
                                                      *(undefined8 *)(pcVar17 + 8) = uVar16;
                                                      pcVar17[0xe] = 's';
                                                      pcVar17[0xf] = 'e';
                                                      pcVar17[0x10] = 'q';
                                                      pcVar17[0x11] = 'u';
                                                      pcVar17[0x12] = 'e';
                                                      pcVar17[0x13] = 'n';
                                                      pcVar17[0x14] = 'c';
                                                      pcVar17[0x15] = 'e';
                                                      local_c8 = 0x16;
                                                      local_b8 = 0x16;
                                                      bStack_e7 = *(byte *)(param_16 + 0xa0);
                                                      local_e8 = '\x01';
                    /* try { // try from 00588055 to 0058806b has its CatchHandler @ 005884e5 */
                                                      pcStack_c0 = pcVar17;
                                                      FUN_00553560(&local_a8,&local_88,&local_c8,
                                                                   &local_e8);
                                                      if ((char)local_a8 != -1) {
                    /* try { // try from 00588073 to 0058807c has its CatchHandler @ 00588551 */
                                                        FUN_00281130(&local_a8);
                                                      }
                                                      uVar21 = 0x12;
                                                      pcVar17 = (char *)(*(code *)
                                                  PTR_malloc_00713ae0)(0x12);
                                                  uVar16 = s_modality_reordered_00171dbe._8_8_;
                                                  if (pcVar17 != (char *)0x0) {
                                                    *(undefined8 *)pcVar17 =
                                                         s_modality_reordered_00171dbe._0_8_;
                                                    *(undefined8 *)(pcVar17 + 8) = uVar16;
                                                    pcVar17[0x10] = 'e';
                                                    pcVar17[0x11] = 'd';
                                                    local_c8 = 0x12;
                                                    local_b8 = 0x12;
                                                    bStack_e7 = *(byte *)(param_16 + 0xa1);
                                                    local_e8 = '\x01';
                    /* try { // try from 005880cf to 005880e5 has its CatchHandler @ 005884e3 */
                                                    pcStack_c0 = pcVar17;
                                                    FUN_00553560(&local_a8,&local_88,&local_c8,
                                                                 &local_e8);
                                                    if ((char)local_a8 != -1) {
                    /* try { // try from 005880ed to 005880f6 has its CatchHandler @ 00588551 */
                                                      FUN_00281130(&local_a8);
                                                    }
                                                    uVar21 = 0x1b;
                                                    pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)
                                                                                (0x1b);
                                                    uVar16 = s__fields_observed_00171ddb._8_8_;
                                                    if (pcVar17 != (char *)0x0) {
                                                      *(ulong *)(pcVar17 + 0xb) =
                                                           CONCAT35(s__fields_observed_00171ddb.
                                                                    _5_3_,
                                                  s__fields_observed_00171ddb._0_5_);
                                                  *(undefined8 *)(pcVar17 + 0x13) = uVar16;
                                                  uVar21 = CONCAT53(s__fields_observed_00171ddb.
                                                                    _0_5_,s_unknown_top_00171dd0.
                                                                          _8_3_);
                                                  *(undefined8 *)pcVar17 =
                                                       s_unknown_top_00171dd0._0_8_;
                                                  *(undefined8 *)(pcVar17 + 8) = uVar21;
                                                  local_c8 = 0x1b;
                                                  local_b8 = 0x1b;
                                                  pcStack_c0 = pcVar17;
                    /* try { // try from 0058814a to 00588151 has its CatchHandler @ 005884e1 */
                                                  FUN_002f3b30(&local_e8,
                                                               *(undefined8 *)(param_16 + 0x38),
                                                               *(undefined8 *)(param_16 + 0x40));
                                                  if (local_e8 == -1) {
                                                    local_a8 = auStack_e0._0_8_;
                    /* try { // try from 005883d3 to 005883f6 has its CatchHandler @ 0058857b */
                    /* WARNING: Subroutine does not return */
                                                    FUN_0065c9e0(
                                                  "called `Result::unwrap()` on an `Err` value",0x2b
                                                  ,&local_a8,&PTR_FUN_0070a488,
                                                  &PTR_s_src_protocol_rs_0070c010);
                                                  }
                                                  local_a8 = CONCAT62(uStack_e6,
                                                                      CONCAT11(bStack_e7,local_e8));
                                                  local_98 = auStack_e0._8_4_;
                                                  uStack_94 = uStack_d4;
                                                  uStack_90 = (undefined4)uStack_d0;
                                                  uStack_8c = uStack_d0._4_4_;
                                                  uStack_a0 = auStack_e0._0_8_;
                    /* try { // try from 00588171 to 00588187 has its CatchHandler @ 005884df */
                                                  FUN_00553560(&local_e8,&local_88,&local_c8,
                                                               &local_a8);
                                                  if (local_e8 != -1) {
                    /* try { // try from 0058818e to 00588195 has its CatchHandler @ 00588551 */
                                                    FUN_00281130(&local_e8);
                                                  }
                                                  uVar21 = 0x16;
                                                  pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)
                                                                              (0x16);
                                                  uVar16 = s_truncated_prompt_bytes_00171deb._8_8_;
                                                  if (pcVar17 != (char *)0x0) {
                                                    *(undefined8 *)pcVar17 =
                                                         s_truncated_prompt_bytes_00171deb._0_8_;
                                                    *(undefined8 *)(pcVar17 + 8) = uVar16;
                                                    pcVar17[0xe] = 'p';
                                                    pcVar17[0xf] = 't';
                                                    pcVar17[0x10] = '_';
                                                    pcVar17[0x11] = 'b';
                                                    pcVar17[0x12] = 'y';
                                                    pcVar17[0x13] = 't';
                                                    pcVar17[0x14] = 'e';
                                                    pcVar17[0x15] = 's';
                                                    local_c8 = 0x16;
                                                    local_b8 = 0x16;
                                                    local_e8 = '\x02';
                                                    auVar14._8_8_ = 0;
                                                    auVar14._0_8_ = *(ulong *)(param_16 + 0x90);
                                                    _auStack_e0 = auVar14 << 0x40;
                    /* try { // try from 005881fa to 00588210 has its CatchHandler @ 005884dd */
                                                    pcStack_c0 = pcVar17;
                                                    FUN_00553560(&local_a8,&local_88,&local_c8,
                                                                 &local_e8);
                                                    if ((char)local_a8 != -1) {
                    /* try { // try from 00588218 to 00588221 has its CatchHandler @ 00588551 */
                                                      FUN_00281130(&local_a8);
                                                    }
                                                    uVar21 = 0x17;
                                                    pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)
                                                                                (0x17);
                                                    uVar16 = s_truncated_history_bytes_00171e01.
                                                             _8_8_;
                                                    if (pcVar17 != (char *)0x0) {
                                                      *(undefined8 *)pcVar17 =
                                                           s_truncated_history_bytes_00171e01._0_8_;
                                                      *(undefined8 *)(pcVar17 + 8) = uVar16;
                                                      pcVar17[0xf] = 'r';
                                                      pcVar17[0x10] = 'y';
                                                      pcVar17[0x11] = '_';
                                                      pcVar17[0x12] = 'b';
                                                      pcVar17[0x13] = 'y';
                                                      pcVar17[0x14] = 't';
                                                      pcVar17[0x15] = 'e';
                                                      pcVar17[0x16] = 's';
                                                      local_c8 = 0x17;
                                                      local_b8 = 0x17;
                                                      local_e8 = '\x02';
                                                      auVar15._8_8_ = 0;
                                                      auVar15._0_8_ = *(ulong *)(param_16 + 0x98);
                                                      _auStack_e0 = auVar15 << 0x40;
                    /* try { // try from 00588286 to 0058829c has its CatchHandler @ 005884db */
                                                      pcStack_c0 = pcVar17;
                                                      FUN_00553560(&local_a8,&local_88,&local_c8,
                                                                   &local_e8);
                                                      if ((char)local_a8 != -1) {
                    /* try { // try from 005882a4 to 005882ad has its CatchHandler @ 00588551 */
                                                        FUN_00281130(&local_a8);
                                                      }
                                                      stack0xffffffffffffff28 = (char *)uStack_80;
                                                      auStack_e0._0_8_ = local_88;
                                                      uStack_d0 = local_78;
                                                      local_e8 = '\x05';
                    /* try { // try from 005882c8 to 005882d4 has its CatchHandler @ 005884d3 */
                                                      FUN_002cea30(&local_a8,&local_e8);
                                                      if ((char)local_a8 == -1) {
                                                        local_c8 = uStack_a0;
                    /* try { // try from 00588406 to 00588429 has its CatchHandler @ 00588556 */
                    /* WARNING: Subroutine does not return */
                                                        FUN_0065c9e0(
                                                  "called `Result::unwrap()` on an `Err` value",0x2b
                                                  ,&local_c8,&PTR_FUN_0070a488,
                                                  &PTR_s_src_multiprotocol_rs_0070cbf8);
                                                  }
                                                  local_b8 = CONCAT44(uStack_94,local_98);
                                                  uStack_b0 = uStack_90;
                                                  uStack_ac = uStack_8c;
                                                  local_c8 = local_a8;
                                                  pcStack_c0 = (char *)uStack_a0;
                    /* try { // try from 005882f6 to 00588314 has its CatchHandler @ 005884cb */
                                                  FUN_00553560(&local_a8,&local_68,&local_50,
                                                               &local_c8);
                                                  if ((char)local_a8 != -1) {
                    /* try { // try from 0058831c to 00588325 has its CatchHandler @ 005884c9 */
                                                    FUN_00281130(&local_a8);
                                                  }
                    /* try { // try from 00588326 to 0058832d has its CatchHandler @ 0058854c */
                                                  FUN_00281130(&local_e8);
                                                  *(undefined8 *)(local_38 + 0x18) = local_58;
                                                  *(undefined8 *)(local_38 + 8) = local_68;
                                                  *(undefined8 *)(local_38 + 0x10) = uStack_60;
                                                  *local_38 = 5;
                                                  return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                    /* try { // try from 0058842f to 0058843b has its CatchHandler @ 00588551 */
                    /* WARNING: Subroutine does not return */
                                      FUN_006516ab(1,uVar21);
                                    }
                                    goto LAB_0058843e;
                                  }
                                }
                              }
                            }
                          }
                        }
                    /* try { // try from 0058844d to 00588459 has its CatchHandler @ 0058853a */
                    /* WARNING: Subroutine does not return */
                        FUN_006516ab(1,uVar21);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0058843e:
                    /* try { // try from 0058843e to 0058844a has its CatchHandler @ 0058854c */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar21);
}

