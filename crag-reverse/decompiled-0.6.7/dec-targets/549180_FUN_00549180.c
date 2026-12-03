// FUN_00549180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00549180(undefined1 *param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  byte bVar9;
  char cVar10;
  char *pcVar11;
  undefined8 uVar12;
  bool bVar13;
  undefined8 local_e0;
  char *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  char local_a8 [32];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  char local_38;
  char local_37;
  undefined1 local_36;
  
  FUN_00548630(&local_68);
  piVar1 = (int *)(param_2 + 0x1f0);
  LOCK();
  bVar13 = *(int *)(param_2 + 0x1f0) == 0;
  if (bVar13) {
    *(int *)(param_2 + 0x1f0) = 1;
  }
  UNLOCK();
  if (bVar13) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_005491d4;
LAB_00549a0d:
    bVar9 = FUN_00694c00();
    bVar9 = bVar9 ^ 1;
    cVar10 = *(char *)(param_2 + 500);
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00549a0d;
LAB_005491d4:
    bVar9 = 0;
    cVar10 = *(char *)(param_2 + 500);
  }
  if (cVar10 != '\0') {
    uVar4 = (ulong)local_c0 >> 8;
    local_c0 = CONCAT71((int7)uVar4,bVar9);
                    /* try { // try from 00549a2d to 00549a50 has its CatchHandler @ 00549ae6 */
    local_c8 = piVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("sticky lock poisoned",0x14,&local_c8,&PTR_FUN_0070a368,&PTR_s_src_pool_rs_0070c430
                );
  }
  puVar3 = *(undefined8 **)(param_2 + 0x228);
  local_70 = *(undefined8 **)(param_2 + 600);
  if (((bVar9 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar10 = FUN_00694c00(), cVar10 == '\0')) {
    *(undefined1 *)(param_2 + 500) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  local_88 = 0;
  local_78 = 0;
  uVar12 = 8;
  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(8);
  if (pcVar11 != (char *)0x0) {
    builtin_strncpy(pcVar11,"strategy",8);
    local_e0 = 8;
    local_d0 = 8;
    local_d8 = pcVar11;
    if (local_38 == '\0') {
      uVar12 = 8;
      local_b8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
      if (local_b8 == (undefined8 *)0x0) goto LAB_00549a9b;
      *local_b8 = 0x6465636e616c6162;
      local_c0 = 8;
    }
    else if (local_38 == '\x01') {
      uVar12 = 4;
      local_b8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (local_b8 == (undefined8 *)0x0) {
LAB_00549a9b:
                    /* try { // try from 00549a9b to 00549aa7 has its CatchHandler @ 00549ac4 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar12);
      }
      *(undefined4 *)local_b8 = 0x6c6c6966;
      local_c0 = 4;
    }
    else {
      uVar12 = 0xb;
      local_b8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
      if (local_b8 == (undefined8 *)0x0) goto LAB_00549a9b;
      *local_b8 = 0x6f725f646e756f72;
      *(undefined4 *)((long)local_b8 + 7) = 0x6e69626f;
      local_c0 = 0xb;
    }
    local_c8 = (int *)CONCAT71(local_c8._1_7_,3);
                    /* try { // try from 00549326 to 0054933e has its CatchHandler @ 00549ac2 */
    local_b0 = local_c0;
    FUN_00553560(local_a8,&local_88,&local_e0,&local_c8);
    if (local_a8[0] != -1) {
                    /* try { // try from 00549346 to 0054934f has its CatchHandler @ 00549ad2 */
      FUN_00281130(local_a8);
    }
    uVar12 = 0xc;
    pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0xc);
    if (pcVar11 != (char *)0x0) {
      builtin_strncpy(pcVar11,"max_accounts",0xc);
      local_e0 = 0xc;
      local_d0 = 0xc;
      local_c8 = (int *)CONCAT71(local_c8._1_7_,2);
      local_c0 = 0;
      local_b8 = local_68;
                    /* try { // try from 005493b0 to 005493c8 has its CatchHandler @ 00549ac0 */
      local_d8 = pcVar11;
      FUN_00553560(local_a8,&local_88,&local_e0,&local_c8);
      if (local_a8[0] != -1) {
                    /* try { // try from 005493d0 to 005493d9 has its CatchHandler @ 00549ad2 */
        FUN_00281130(local_a8);
      }
      uVar12 = 0xe;
      pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0xe);
      if (pcVar11 != (char *)0x0) {
        builtin_strncpy(pcVar11,"sticky_enabled",0xe);
        local_e0 = 0xe;
        local_d0 = 0xe;
        local_c8._0_2_ = CONCAT11(local_37,1);
                    /* try { // try from 00549439 to 00549451 has its CatchHandler @ 00549abe */
        local_d8 = pcVar11;
        FUN_00553560(local_a8,&local_88,&local_e0,&local_c8);
        if (local_a8[0] != -1) {
                    /* try { // try from 00549459 to 00549462 has its CatchHandler @ 00549ad2 */
          FUN_00281130(local_a8);
        }
        uVar12 = 0xf;
        pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0xf);
        if (pcVar11 != (char *)0x0) {
          builtin_strncpy(pcVar11,"sticky_ttl_secs",0xf);
          local_e0 = 0xf;
          local_d0 = 0xf;
          local_c8 = (int *)CONCAT71(local_c8._1_7_,2);
          local_c0 = 0;
          local_b8 = local_60;
                    /* try { // try from 005494ca to 005494e2 has its CatchHandler @ 00549abc */
          local_d8 = pcVar11;
          FUN_00553560(local_a8,&local_88,&local_e0,&local_c8);
          if (local_a8[0] != -1) {
                    /* try { // try from 005494ea to 005494f3 has its CatchHandler @ 00549ad2 */
            FUN_00281130(local_a8);
          }
          uVar12 = 0xb;
          pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0xb);
          if (pcVar11 != (char *)0x0) {
            builtin_strncpy(pcVar11,"require_shm",0xb);
            local_e0 = 0xb;
            local_d0 = 0xb;
            local_c8._0_2_ = CONCAT11(local_36,1);
                    /* try { // try from 0054954a to 00549562 has its CatchHandler @ 00549aba */
            local_d8 = pcVar11;
            FUN_00553560(local_a8,&local_88,&local_e0,&local_c8);
            if (local_a8[0] != -1) {
                    /* try { // try from 0054956a to 00549573 has its CatchHandler @ 00549ad2 */
              FUN_00281130(local_a8);
            }
            uVar12 = 0x19;
            pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0x19);
            uVar8 = s_ailure_threshold_0016a348._8_8_;
            if (pcVar11 != (char *)0x0) {
              *(ulong *)(pcVar11 + 9) =
                   CONCAT17(s_ailure_threshold_0016a348[7],
                            CONCAT43(s_ailure_threshold_0016a348._3_4_,
                                     s_ailure_threshold_0016a348._0_3_));
              *(undefined8 *)(pcVar11 + 0x11) = uVar8;
              uVar7 = s_ailure_threshold_0016a348._3_4_;
              uVar6 = ram0x0016a347;
              uVar5 = s_circuit_f_0016a33f._4_4_;
              *(undefined4 *)pcVar11 = s_circuit_f_0016a33f._0_4_;
              *(undefined4 *)(pcVar11 + 4) = uVar5;
              *(undefined4 *)(pcVar11 + 8) = uVar6;
              *(undefined4 *)(pcVar11 + 0xc) = uVar7;
              local_e0 = 0x19;
              local_d0 = 0x19;
              local_c8 = (int *)CONCAT71(local_c8._1_7_,2);
              local_c0 = 0;
              local_b8 = local_58;
                    /* try { // try from 005495d5 to 005495ed has its CatchHandler @ 00549ab8 */
              local_d8 = pcVar11;
              FUN_00553560(local_a8,&local_88,&local_e0,&local_c8);
              if (local_a8[0] != -1) {
                    /* try { // try from 005495f5 to 005495fe has its CatchHandler @ 00549ad2 */
                FUN_00281130(local_a8);
              }
              uVar12 = 0xf;
              pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0xf);
              if (pcVar11 != (char *)0x0) {
                builtin_strncpy(pcVar11,"circuit_open_ms",0xf);
                local_e0 = 0xf;
                local_d0 = 0xf;
                local_c8 = (int *)CONCAT71(local_c8._1_7_,2);
                local_c0 = 0;
                local_b8 = local_50;
                    /* try { // try from 00549666 to 0054967e has its CatchHandler @ 00549ab6 */
                local_d8 = pcVar11;
                FUN_00553560(local_a8,&local_88,&local_e0,&local_c8);
                if (local_a8[0] != -1) {
                    /* try { // try from 00549686 to 0054968f has its CatchHandler @ 00549ad2 */
                  FUN_00281130(local_a8);
                }
                uVar12 = 0x21;
                pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0x21);
                uVar8 = s_sions_per_account_0016a281._8_8_;
                if (pcVar11 != (char *)0x0) {
                  *(undefined8 *)(pcVar11 + 0x10) = s_sions_per_account_0016a281._0_8_;
                  *(undefined8 *)(pcVar11 + 0x18) = uVar8;
                  uVar7 = s_max_live_acp_ses_0016a271._12_4_;
                  uVar6 = s_max_live_acp_ses_0016a271._8_4_;
                  uVar5 = s_max_live_acp_ses_0016a271._4_4_;
                  *(undefined4 *)pcVar11 = s_max_live_acp_ses_0016a271._0_4_;
                  *(undefined4 *)(pcVar11 + 4) = uVar5;
                  *(undefined4 *)(pcVar11 + 8) = uVar6;
                  *(undefined4 *)(pcVar11 + 0xc) = uVar7;
                  pcVar11[0x20] = 't';
                  local_e0 = 0x21;
                  local_d0 = 0x21;
                  local_c8 = (int *)CONCAT71(local_c8._1_7_,2);
                  local_c0 = 0;
                  local_b8 = local_48;
                    /* try { // try from 005496f5 to 0054970d has its CatchHandler @ 00549ab4 */
                  local_d8 = pcVar11;
                  FUN_00553560(local_a8,&local_88,&local_e0,&local_c8);
                  if (local_a8[0] != -1) {
                    /* try { // try from 00549715 to 0054971e has its CatchHandler @ 00549ad2 */
                    FUN_00281130(local_a8);
                  }
                  uVar12 = 0x15;
                  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0x15);
                  uVar7 = s_session_idle_ttl_secs_0016a2e4._12_4_;
                  uVar6 = s_session_idle_ttl_secs_0016a2e4._8_4_;
                  uVar5 = s_session_idle_ttl_secs_0016a2e4._4_4_;
                  if (pcVar11 != (char *)0x0) {
                    *(undefined4 *)pcVar11 = s_session_idle_ttl_secs_0016a2e4._0_4_;
                    *(undefined4 *)(pcVar11 + 4) = uVar5;
                    *(undefined4 *)(pcVar11 + 8) = uVar6;
                    *(undefined4 *)(pcVar11 + 0xc) = uVar7;
                    pcVar11[0xd] = 't';
                    pcVar11[0xe] = 't';
                    pcVar11[0xf] = 'l';
                    pcVar11[0x10] = '_';
                    pcVar11[0x11] = 's';
                    pcVar11[0x12] = 'e';
                    pcVar11[0x13] = 'c';
                    pcVar11[0x14] = 's';
                    local_e0 = 0x15;
                    local_d0 = 0x15;
                    local_c8 = (int *)CONCAT71(local_c8._1_7_,2);
                    local_c0 = 0;
                    local_b8 = local_40;
                    /* try { // try from 00549779 to 00549791 has its CatchHandler @ 00549ab2 */
                    local_d8 = pcVar11;
                    FUN_00553560(local_a8,&local_88,&local_e0,&local_c8);
                    if (local_a8[0] != -1) {
                    /* try { // try from 00549799 to 005497a2 has its CatchHandler @ 00549ad2 */
                      FUN_00281130(local_a8);
                    }
                    uVar12 = 0x15;
                    pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0x15);
                    uVar7 = s_sticky_bindings_count_00172113._12_4_;
                    uVar6 = s_sticky_bindings_count_00172113._8_4_;
                    uVar5 = s_sticky_bindings_count_00172113._4_4_;
                    if (pcVar11 != (char *)0x0) {
                      *(undefined4 *)pcVar11 = s_sticky_bindings_count_00172113._0_4_;
                      *(undefined4 *)(pcVar11 + 4) = uVar5;
                      *(undefined4 *)(pcVar11 + 8) = uVar6;
                      *(undefined4 *)(pcVar11 + 0xc) = uVar7;
                      pcVar11[0xd] = 'g';
                      pcVar11[0xe] = 's';
                      pcVar11[0xf] = '_';
                      pcVar11[0x10] = 'c';
                      pcVar11[0x11] = 'o';
                      pcVar11[0x12] = 'u';
                      pcVar11[0x13] = 'n';
                      pcVar11[0x14] = 't';
                      local_e0 = 0x15;
                      local_b8 = (undefined8 *)0x0;
                      if (local_37 != '\0') {
                        local_b8 = puVar3;
                      }
                      local_d0 = 0x15;
                      local_c8 = (int *)CONCAT71(local_c8._1_7_,2);
                      local_c0 = 0;
                    /* try { // try from 00549808 to 00549820 has its CatchHandler @ 00549ab0 */
                      local_d8 = pcVar11;
                      FUN_00553560(local_a8,&local_88,&local_e0,&local_c8);
                      if (local_a8[0] != -1) {
                    /* try { // try from 00549828 to 00549831 has its CatchHandler @ 00549ad2 */
                        FUN_00281130(local_a8);
                      }
                      uVar12 = 0x16;
                      pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0x16);
                      uVar7 = s_sticky_responses_count_00172128._12_4_;
                      uVar6 = s_sticky_responses_count_00172128._8_4_;
                      uVar5 = s_sticky_responses_count_00172128._4_4_;
                      if (pcVar11 != (char *)0x0) {
                        *(undefined4 *)pcVar11 = s_sticky_responses_count_00172128._0_4_;
                        *(undefined4 *)(pcVar11 + 4) = uVar5;
                        *(undefined4 *)(pcVar11 + 8) = uVar6;
                        *(undefined4 *)(pcVar11 + 0xc) = uVar7;
                        pcVar11[0xe] = 'e';
                        pcVar11[0xf] = 's';
                        pcVar11[0x10] = '_';
                        pcVar11[0x11] = 'c';
                        pcVar11[0x12] = 'o';
                        pcVar11[0x13] = 'u';
                        pcVar11[0x14] = 'n';
                        pcVar11[0x15] = 't';
                        local_e0 = 0x16;
                        local_b8 = (undefined8 *)0x0;
                        if (local_37 != '\0') {
                          local_b8 = local_70;
                        }
                        local_d0 = 0x16;
                        local_c8 = (int *)CONCAT71(local_c8._1_7_,2);
                        local_c0 = 0;
                    /* try { // try from 00549899 to 005498b1 has its CatchHandler @ 00549aae */
                        local_d8 = pcVar11;
                        FUN_00553560(local_a8,&local_88,&local_e0,&local_c8);
                        if (local_a8[0] != -1) {
                    /* try { // try from 005498b9 to 005498c2 has its CatchHandler @ 00549ad2 */
                          FUN_00281130(local_a8);
                        }
                        uVar12 = 0x11;
                        pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0x11);
                        uVar7 = s_shm_request_bytes_0016a18f._12_4_;
                        uVar6 = s_shm_request_bytes_0016a18f._8_4_;
                        uVar5 = s_shm_request_bytes_0016a18f._4_4_;
                        if (pcVar11 != (char *)0x0) {
                          *(undefined4 *)pcVar11 = s_shm_request_bytes_0016a18f._0_4_;
                          *(undefined4 *)(pcVar11 + 4) = uVar5;
                          *(undefined4 *)(pcVar11 + 8) = uVar6;
                          *(undefined4 *)(pcVar11 + 0xc) = uVar7;
                          pcVar11[0x10] = 's';
                          local_e0 = 0x11;
                          local_d0 = 0x11;
                          local_b8 = *(undefined8 **)(param_2 + 0x168);
                          local_c8 = (int *)CONCAT71(local_c8._1_7_,2);
                          local_c0 = 0;
                    /* try { // try from 0054991c to 00549934 has its CatchHandler @ 00549aac */
                          local_d8 = pcVar11;
                          FUN_00553560(local_a8,&local_88,&local_e0,&local_c8);
                          if (local_a8[0] != -1) {
                    /* try { // try from 0054993c to 00549945 has its CatchHandler @ 00549ad2 */
                            FUN_00281130(local_a8);
                          }
                          uVar12 = 0x12;
                          pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
                          uVar7 = s_shm_response_bytes_0016a1a0._12_4_;
                          uVar6 = s_shm_response_bytes_0016a1a0._8_4_;
                          uVar5 = s_shm_response_bytes_0016a1a0._4_4_;
                          if (pcVar11 != (char *)0x0) {
                            *(undefined4 *)pcVar11 = s_shm_response_bytes_0016a1a0._0_4_;
                            *(undefined4 *)(pcVar11 + 4) = uVar5;
                            *(undefined4 *)(pcVar11 + 8) = uVar6;
                            *(undefined4 *)(pcVar11 + 0xc) = uVar7;
                            pcVar11[0x10] = 'e';
                            pcVar11[0x11] = 's';
                            local_e0 = 0x12;
                            local_d0 = 0x12;
                            local_b8 = *(undefined8 **)(param_2 + 0x170);
                            local_c8 = (int *)CONCAT71(local_c8._1_7_,2);
                            local_c0 = 0;
                    /* try { // try from 005499a1 to 005499b9 has its CatchHandler @ 00549aaa */
                            local_d8 = pcVar11;
                            FUN_00553560(local_a8,&local_88,&local_e0,&local_c8);
                            if (local_a8[0] != -1) {
                    /* try { // try from 005499c1 to 005499ca has its CatchHandler @ 00549ad2 */
                              FUN_00281130(local_a8);
                            }
                            *(undefined8 *)(param_1 + 0x18) = local_78;
                            *(undefined8 *)(param_1 + 8) = local_88;
                            *(undefined8 *)(param_1 + 0x10) = uStack_80;
                            *param_1 = 5;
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
                    /* try { // try from 00549a8c to 00549a98 has its CatchHandler @ 00549ad2 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar12);
}

