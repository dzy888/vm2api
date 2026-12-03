// FUN_00549b00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00549b00(undefined8 *param_1,long param_2,long param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  char cVar8;
  char *pcVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined *puVar13;
  long lVar14;
  undefined8 uVar15;
  bool bVar16;
  undefined1 auVar17 [12];
  char local_268;
  undefined1 uStack_267;
  undefined2 uStack_266;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined1 uStack_25c;
  undefined2 uStack_25b;
  undefined1 uStack_259;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined1 uStack_21c;
  undefined2 uStack_21b;
  undefined1 uStack_219;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined8 local_208;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 *puStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  long local_1d0;
  long local_1c8;
  long local_1c0;
  char *local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 *local_1a0;
  undefined8 *local_198;
  long local_190;
  undefined8 *local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  uint local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  long local_120;
  undefined8 local_118;
  long local_108;
  undefined8 local_100;
  long local_f0;
  undefined8 local_e8;
  undefined8 local_48;
  undefined8 *local_40;
  undefined8 local_38;
  
  lVar14 = *(long *)(param_3 + 0x3a0);
  if (lVar14 == 0) {
    local_1b8 = "netns_transparent";
    local_188 = (undefined8 *)&DAT_00000011;
    local_1d8 = 0;
    local_1d0 = 0;
    local_1c8 = 0;
    local_1c0 = 0;
  }
  else {
    local_1c0 = *(long *)(*(long *)(lVar14 + 0xf0) + 0x10);
    local_1c8 = *(long *)(*(long *)(lVar14 + 0xf8) + 0x10);
    local_1d0 = *(long *)(*(long *)(lVar14 + 0x100) + 0x10);
    local_1d8 = *(undefined8 *)(*(long *)(lVar14 + 0x108) + 0x10);
    local_1b8 = "local_bridge";
    local_188 = (undefined8 *)&DAT_0000000c;
  }
  local_1a8 = param_4;
  local_1a0 = param_1;
  local_190 = param_2;
  if (*(long *)(param_3 + 0x3a8) == 0) {
    local_160 = (int *)0x2;
  }
  else {
    FUN_00500400(&local_160,*(long *)(param_3 + 0x3a8) + 0x10);
  }
  local_208 = 0;
  local_1f8 = 0;
  lVar14 = 10;
  pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(10);
  if (pcVar9 != (char *)0x0) {
    builtin_strncpy(pcVar9,"account_id",10);
    local_248 = 10;
    local_238 = 10;
    local_1b0 = *(undefined8 *)(param_3 + 0xe0);
    puVar10 = *(undefined8 **)(param_3 + 0xe8);
    uStack_240 = pcVar9;
    if (puVar10 == (undefined8 *)0x0) {
      lVar14 = 1;
    }
    else {
      lVar14 = (*(code *)PTR_malloc_00713ae0)(puVar10);
      if (lVar14 == 0) {
                    /* try { // try from 0054b1b7 to 0054b1c3 has its CatchHandler @ 0054b242 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,puVar10);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar14,local_1b0,puVar10);
    }
    local_268 = '\x03';
    uStack_260 = SUB84(puVar10,0);
    uStack_25c = (undefined1)((ulong)puVar10 >> 0x20);
    uStack_25b = (undefined2)((ulong)puVar10 >> 0x28);
    uStack_259 = (undefined1)((ulong)puVar10 >> 0x38);
                    /* try { // try from 00549cd4 to 00549cea has its CatchHandler @ 0054b3cc */
    local_258 = (undefined8 *)lVar14;
    uStack_250 = puVar10;
    local_198 = puVar10;
    FUN_00553560(&local_228,&local_208,&local_248,&local_268);
    if ((char)local_228 != -1) {
                    /* try { // try from 00549cf2 to 00549cfb has its CatchHandler @ 0054b3e2 */
      FUN_00281130(&local_228);
    }
    lVar14 = 6;
    pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
    if (pcVar9 != (char *)0x0) {
      builtin_strncpy(pcVar9,"env_id",6);
      local_248 = 6;
      local_238 = 6;
      puVar10 = *(undefined8 **)(param_3 + 0x100);
      uStack_240 = pcVar9;
      if (puVar10 == (undefined8 *)0x0) {
        lVar14 = 1;
      }
      else {
        uVar15 = *(undefined8 *)(param_3 + 0xf8);
        lVar14 = (*(code *)PTR_malloc_00713ae0)(puVar10);
        if (lVar14 == 0) {
                    /* try { // try from 0054b1c6 to 0054b1d2 has its CatchHandler @ 0054b237 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,puVar10);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar14,uVar15,puVar10);
      }
      local_268 = '\x03';
      uStack_260 = SUB84(puVar10,0);
      uStack_25c = (undefined1)((ulong)puVar10 >> 0x20);
      uStack_25b = (undefined2)((ulong)puVar10 >> 0x28);
      uStack_259 = (undefined1)((ulong)puVar10 >> 0x38);
                    /* try { // try from 00549d8e to 00549da4 has its CatchHandler @ 0054b3ca */
      local_258 = (undefined8 *)lVar14;
      uStack_250 = puVar10;
      FUN_00553560(&local_228,&local_208,&local_248,&local_268);
      if ((char)local_228 != -1) {
                    /* try { // try from 00549dac to 00549db5 has its CatchHandler @ 0054b3e2 */
        FUN_00281130(&local_228);
      }
      lVar14 = 8;
      pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(8);
      if (pcVar9 != (char *)0x0) {
        builtin_strncpy(pcVar9,"proxy_id",8);
        local_248 = 8;
        local_238 = 8;
        puVar10 = *(undefined8 **)(param_3 + 0x148);
        uStack_240 = pcVar9;
        if (puVar10 == (undefined8 *)0x0) {
          lVar14 = 1;
        }
        else {
          uVar15 = *(undefined8 *)(param_3 + 0x140);
          lVar14 = (*(code *)PTR_malloc_00713ae0)(puVar10);
          if (lVar14 == 0) {
                    /* try { // try from 0054b1d5 to 0054b1e1 has its CatchHandler @ 0054b235 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,puVar10);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar14,uVar15,puVar10);
        }
        local_268 = '\x03';
        uStack_260 = SUB84(puVar10,0);
        uStack_25c = (undefined1)((ulong)puVar10 >> 0x20);
        uStack_25b = (undefined2)((ulong)puVar10 >> 0x28);
        uStack_259 = (undefined1)((ulong)puVar10 >> 0x38);
                    /* try { // try from 00549e49 to 00549e5f has its CatchHandler @ 0054b3c8 */
        local_258 = (undefined8 *)lVar14;
        uStack_250 = puVar10;
        FUN_00553560(&local_228,&local_208,&local_248,&local_268);
        if ((char)local_228 != -1) {
                    /* try { // try from 00549e67 to 00549e70 has its CatchHandler @ 0054b3e2 */
          FUN_00281130(&local_228);
        }
        lVar14 = 0xc;
        pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(0xc);
        if (pcVar9 != (char *)0x0) {
          builtin_strncpy(pcVar9,"proxy_scheme",0xc);
          local_248 = 0xc;
          local_238 = 0xc;
          puVar10 = *(undefined8 **)(&DAT_0015e5a0 + (ulong)*(byte *)(param_3 + 0x382) * 8);
          iVar2 = *(int *)(&DAT_00193058 + (ulong)*(byte *)(param_3 + 0x382) * 4);
          uStack_240 = pcVar9;
          lVar14 = (*(code *)PTR_malloc_00713ae0)(puVar10);
          if (lVar14 == 0) {
                    /* try { // try from 0054b187 to 0054b193 has its CatchHandler @ 0054b3c3 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,puVar10);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar14,&DAT_00193058 + iVar2,puVar10);
          local_268 = '\x03';
          uStack_260 = SUB84(puVar10,0);
          uStack_25c = (undefined1)((ulong)puVar10 >> 0x20);
          uStack_25b = (undefined2)((ulong)puVar10 >> 0x28);
          uStack_259 = (undefined1)((ulong)puVar10 >> 0x38);
                    /* try { // try from 00549f10 to 00549f26 has its CatchHandler @ 0054b3c1 */
          local_258 = (undefined8 *)lVar14;
          uStack_250 = puVar10;
          FUN_00553560(&local_228,&local_208,&local_248,&local_268);
          if ((char)local_228 != -1) {
                    /* try { // try from 00549f2e to 00549f37 has its CatchHandler @ 0054b3e2 */
            FUN_00281130(&local_228);
          }
          lVar14 = 0xe;
          pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(0xe);
          if (pcVar9 != (char *)0x0) {
            builtin_strncpy(pcVar9,"proxy_endpoint",0xe);
            local_248 = 0xe;
            local_238 = 0xe;
            puVar10 = *(undefined8 **)(param_3 + 0x348);
            uStack_240 = pcVar9;
            if (puVar10 == (undefined8 *)0x0) {
              lVar14 = 1;
            }
            else {
              uVar15 = *(undefined8 *)(param_3 + 0x340);
              lVar14 = (*(code *)PTR_malloc_00713ae0)(puVar10);
              if (lVar14 == 0) {
                    /* try { // try from 0054b1e4 to 0054b1f0 has its CatchHandler @ 0054b233 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,puVar10);
              }
              (*(code *)PTR_memcpy_00713ae8)(lVar14,uVar15,puVar10);
            }
            local_268 = '\x03';
            uStack_260 = SUB84(puVar10,0);
            uStack_25c = (undefined1)((ulong)puVar10 >> 0x20);
            uStack_25b = (undefined2)((ulong)puVar10 >> 0x28);
            uStack_259 = (undefined1)((ulong)puVar10 >> 0x38);
                    /* try { // try from 00549fd9 to 00549fef has its CatchHandler @ 0054b3bf */
            local_258 = (undefined8 *)lVar14;
            uStack_250 = puVar10;
            FUN_00553560(&local_228,&local_208,&local_248,&local_268);
            if ((char)local_228 != -1) {
                    /* try { // try from 00549ff7 to 0054a000 has its CatchHandler @ 0054b3e2 */
              FUN_00281130(&local_228);
            }
            lVar14 = 0xc;
            pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(0xc);
            if (pcVar9 != (char *)0x0) {
              builtin_strncpy(pcVar9,"proxy_sha256",0xc);
              local_248 = 0xc;
              local_238 = 0xc;
              puVar10 = *(undefined8 **)(param_3 + 0x330);
              uStack_240 = pcVar9;
              if (puVar10 == (undefined8 *)0x0) {
                lVar14 = 1;
              }
              else {
                uVar15 = *(undefined8 *)(param_3 + 0x328);
                lVar14 = (*(code *)PTR_malloc_00713ae0)(puVar10);
                if (lVar14 == 0) {
                    /* try { // try from 0054b1f3 to 0054b1ff has its CatchHandler @ 0054b231 */
                    /* WARNING: Subroutine does not return */
                  FUN_006516ab(1,puVar10);
                }
                (*(code *)PTR_memcpy_00713ae8)(lVar14,uVar15,puVar10);
              }
              local_268 = '\x03';
              uStack_260 = SUB84(puVar10,0);
              uStack_25c = (undefined1)((ulong)puVar10 >> 0x20);
              uStack_25b = (undefined2)((ulong)puVar10 >> 0x28);
              uStack_259 = (undefined1)((ulong)puVar10 >> 0x38);
                    /* try { // try from 0054a09b to 0054a0b1 has its CatchHandler @ 0054b3bd */
              local_258 = (undefined8 *)lVar14;
              uStack_250 = puVar10;
              FUN_00553560(&local_228,&local_208,&local_248,&local_268);
              if ((char)local_228 != -1) {
                    /* try { // try from 0054a0b9 to 0054a0c2 has its CatchHandler @ 0054b3e2 */
                FUN_00281130(&local_228);
              }
              lVar14 = 7;
              pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
              if (pcVar9 != (char *)0x0) {
                builtin_strncpy(pcVar9,"enabled",7);
                local_248 = 7;
                local_238 = 7;
                uStack_267 = *(undefined1 *)(param_3 + 0x303);
                local_268 = '\x01';
                    /* try { // try from 0054a110 to 0054a126 has its CatchHandler @ 0054b3bb */
                uStack_240 = pcVar9;
                FUN_00553560(&local_228,&local_208,&local_248,&local_268);
                if ((char)local_228 != -1) {
                    /* try { // try from 0054a12e to 0054a137 has its CatchHandler @ 0054b3e2 */
                  FUN_00281130(&local_228);
                }
                lVar14 = 0x14;
                pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(0x14);
                uVar6 = s_oauth_proxy_requiredallow_loopba_0016a8c2._12_4_;
                uVar5 = s_oauth_proxy_requiredallow_loopba_0016a8c2._8_4_;
                uVar4 = s_oauth_proxy_requiredallow_loopba_0016a8c2._4_4_;
                if (pcVar9 != (char *)0x0) {
                  *(undefined4 *)pcVar9 = s_oauth_proxy_requiredallow_loopba_0016a8c2._0_4_;
                  *(undefined4 *)(pcVar9 + 4) = uVar4;
                  *(undefined4 *)(pcVar9 + 8) = uVar5;
                  *(undefined4 *)(pcVar9 + 0xc) = uVar6;
                  pcVar9[0x10] = 'i';
                  pcVar9[0x11] = 'r';
                  pcVar9[0x12] = 'e';
                  pcVar9[0x13] = 'd';
                  local_248 = 0x14;
                  local_238 = 0x14;
                  uStack_267 = *(undefined1 *)(param_3 + 0x301);
                  local_268 = '\x01';
                    /* try { // try from 0054a189 to 0054a19f has its CatchHandler @ 0054b3b9 */
                  uStack_240 = pcVar9;
                  FUN_00553560(&local_228,&local_208,&local_248,&local_268);
                  if ((char)local_228 != -1) {
                    /* try { // try from 0054a1a7 to 0054a1b0 has its CatchHandler @ 0054b3e2 */
                    FUN_00281130(&local_228);
                  }
                  lVar14 = 0x18;
                  pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(0x18);
                  uVar6 = s_netns_transparent_egressnetns_0016a8a5._12_4_;
                  uVar5 = s_netns_transparent_egressnetns_0016a8a5._8_4_;
                  uVar4 = s_netns_transparent_egressnetns_0016a8a5._4_4_;
                  if (pcVar9 != (char *)0x0) {
                    *(undefined4 *)pcVar9 = s_netns_transparent_egressnetns_0016a8a5._0_4_;
                    *(undefined4 *)(pcVar9 + 4) = uVar4;
                    *(undefined4 *)(pcVar9 + 8) = uVar5;
                    *(undefined4 *)(pcVar9 + 0xc) = uVar6;
                    pcVar9[0x10] = 't';
                    pcVar9[0x11] = '_';
                    pcVar9[0x12] = 'e';
                    pcVar9[0x13] = 'g';
                    pcVar9[0x14] = 'r';
                    pcVar9[0x15] = 'e';
                    pcVar9[0x16] = 's';
                    pcVar9[0x17] = 's';
                    local_248 = 0x18;
                    local_238 = 0x18;
                    uStack_267 = *(undefined1 *)(param_3 + 0x300);
                    local_268 = '\x01';
                    /* try { // try from 0054a209 to 0054a21f has its CatchHandler @ 0054b3b7 */
                    uStack_240 = pcVar9;
                    FUN_00553560(&local_228,&local_208,&local_248,&local_268);
                    if ((char)local_228 != -1) {
                    /* try { // try from 0054a227 to 0054a230 has its CatchHandler @ 0054b3e2 */
                      FUN_00281130(&local_228);
                    }
                    lVar14 = 0xf;
                    pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(0xf);
                    if (pcVar9 != (char *)0x0) {
                      builtin_strncpy(pcVar9,"max_concurrency",0xf);
                      local_248 = 0xf;
                      local_238 = 0xf;
                      local_258 = *(undefined8 **)(param_3 + 0x2e8);
                      local_268 = '\x02';
                      uStack_260 = 0;
                      uStack_25c = 0;
                      uStack_25b = 0;
                      uStack_259 = 0;
                    /* try { // try from 0054a296 to 0054a2ac has its CatchHandler @ 0054b3b5 */
                      uStack_240 = pcVar9;
                      FUN_00553560(&local_228,&local_208,&local_248,&local_268);
                      if ((char)local_228 != -1) {
                    /* try { // try from 0054a2b4 to 0054a2bd has its CatchHandler @ 0054b3e2 */
                        FUN_00281130(&local_228);
                      }
                      lVar14 = 0xe;
                      pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(0xe);
                      if (pcVar9 != (char *)0x0) {
                        builtin_strncpy(pcVar9,"min_warm_slots",0xe);
                        local_248 = 0xe;
                        local_238 = 0xe;
                        local_258 = *(undefined8 **)(param_3 + 0x2f0);
                        local_268 = '\x02';
                        uStack_260 = 0;
                        uStack_25c = 0;
                        uStack_25b = 0;
                        uStack_259 = 0;
                    /* try { // try from 0054a323 to 0054a339 has its CatchHandler @ 0054b3b3 */
                        uStack_240 = pcVar9;
                        FUN_00553560(&local_228,&local_208,&local_248,&local_268);
                        if ((char)local_228 != -1) {
                    /* try { // try from 0054a341 to 0054a34a has its CatchHandler @ 0054b3e2 */
                          FUN_00281130(&local_228);
                        }
                        lVar14 = 0x15;
                        pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(0x15);
                        uVar6 = s_session_idle_ttl_secs_0016a2e4._12_4_;
                        uVar5 = s_session_idle_ttl_secs_0016a2e4._8_4_;
                        uVar4 = s_session_idle_ttl_secs_0016a2e4._4_4_;
                        if (pcVar9 != (char *)0x0) {
                          *(undefined4 *)pcVar9 = s_session_idle_ttl_secs_0016a2e4._0_4_;
                          *(undefined4 *)(pcVar9 + 4) = uVar4;
                          *(undefined4 *)(pcVar9 + 8) = uVar5;
                          *(undefined4 *)(pcVar9 + 0xc) = uVar6;
                          pcVar9[0xd] = 't';
                          pcVar9[0xe] = 't';
                          pcVar9[0xf] = 'l';
                          pcVar9[0x10] = '_';
                          pcVar9[0x11] = 's';
                          pcVar9[0x12] = 'e';
                          pcVar9[0x13] = 'c';
                          pcVar9[0x14] = 's';
                          local_248 = 0x15;
                          local_238 = 0x15;
                          local_258 = *(undefined8 **)(param_3 + 0x2f8);
                          local_268 = '\x02';
                          uStack_260 = 0;
                          uStack_25c = 0;
                          uStack_25b = 0;
                          uStack_259 = 0;
                    /* try { // try from 0054a3ad to 0054a3c3 has its CatchHandler @ 0054b3b1 */
                          uStack_240 = pcVar9;
                          FUN_00553560(&local_228,&local_208,&local_248,&local_268);
                          if ((char)local_228 != -1) {
                    /* try { // try from 0054a3cb to 0054a3d4 has its CatchHandler @ 0054b3e2 */
                            FUN_00281130(&local_228);
                          }
                          lVar14 = 5;
                          pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(5);
                          if (pcVar9 != (char *)0x0) {
                            builtin_strncpy(pcVar9,"model",5);
                            local_248 = 5;
                            local_238 = 5;
                            uStack_240 = pcVar9;
                            if (*(long *)(param_3 + 0x1b0) == -1) {
                              cVar8 = '\0';
                            }
                            else {
                              puVar10 = *(undefined8 **)(param_3 + 0x1c0);
                              cVar8 = '\x03';
                              if (puVar10 == (undefined8 *)0x0) {
                                lVar14 = 1;
                                puVar10 = (undefined8 *)0x0;
                              }
                              else {
                                uVar15 = *(undefined8 *)(param_3 + 0x1b8);
                                lVar14 = (*(code *)PTR_malloc_00713ae0)(puVar10);
                                if (lVar14 == 0) {
                    /* try { // try from 0054b202 to 0054b20e has its CatchHandler @ 0054b222 */
                    /* WARNING: Subroutine does not return */
                                  FUN_006516ab(1,puVar10);
                                }
                                (*(code *)PTR_memcpy_00713ae8)(lVar14,uVar15,puVar10);
                              }
                            }
                            uStack_260 = SUB84(puVar10,0);
                            uStack_25c = (undefined1)((ulong)puVar10 >> 0x20);
                            uStack_25b = (undefined2)((ulong)puVar10 >> 0x28);
                            uStack_259 = (undefined1)((ulong)puVar10 >> 0x38);
                    /* try { // try from 0054a479 to 0054a48f has its CatchHandler @ 0054b3af */
                            local_268 = cVar8;
                            local_258 = (undefined8 *)lVar14;
                            uStack_250 = puVar10;
                            FUN_00553560(&local_228,&local_208,&local_248,&local_268);
                            if ((char)local_228 != -1) {
                    /* try { // try from 0054a497 to 0054a4a0 has its CatchHandler @ 0054b3e2 */
                              FUN_00281130(&local_228);
                            }
                            lVar14 = 10;
                            pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(10);
                            if (pcVar9 != (char *)0x0) {
                              builtin_strncpy(pcVar9,"rules_mode",10);
                              local_248 = 10;
                              local_238 = 10;
                              bVar7 = *(byte *)(param_3 + 0x304);
                              puVar10 = (undefined8 *)((ulong)(bVar7 ^ 1) * 4 + 4);
                              uStack_240 = pcVar9;
                              lVar14 = (*(code *)PTR_malloc_00713ae0)(puVar10);
                              if (lVar14 == 0) {
                    /* try { // try from 0054b199 to 0054b1a5 has its CatchHandler @ 0054b3a7 */
                    /* WARNING: Subroutine does not return */
                                FUN_006516ab(1,puVar10);
                              }
                              puVar13 = &DAT_001597d8;
                              if (bVar7 != 0) {
                                puVar13 = &DAT_00158ae8;
                              }
                              (*(code *)PTR_memcpy_00713ae8)(lVar14,puVar13,puVar10);
                              local_268 = '\x03';
                              uStack_260 = SUB84(puVar10,0);
                              uStack_25c = 0;
                              uStack_25b = 0;
                              uStack_259 = 0;
                    /* try { // try from 0054a547 to 0054a55d has its CatchHandler @ 0054b3a5 */
                              local_258 = (undefined8 *)lVar14;
                              uStack_250 = puVar10;
                              FUN_00553560(&local_228,&local_208,&local_248,&local_268);
                              if ((char)local_228 != -1) {
                    /* try { // try from 0054a565 to 0054a56e has its CatchHandler @ 0054b3e2 */
                                FUN_00281130(&local_228);
                              }
                              lVar14 = 0xe;
                              pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(0xe);
                              if (pcVar9 != (char *)0x0) {
                                builtin_strncpy(pcVar9,"rules_text_set",0xe);
                                local_248 = 0xe;
                                local_238 = 0xe;
                                uStack_267 = *(long *)(param_3 + 600) != -1;
                                local_268 = '\x01';
                    /* try { // try from 0054a5cc to 0054a5e2 has its CatchHandler @ 0054b3a3 */
                                uStack_240 = pcVar9;
                                FUN_00553560(&local_228,&local_208,&local_248,&local_268);
                                if ((char)local_228 != -1) {
                    /* try { // try from 0054a5ea to 0054a5f3 has its CatchHandler @ 0054b3e2 */
                                  FUN_00281130(&local_228);
                                }
                                lVar14 = 8;
                                puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
                                if (puVar10 != (undefined8 *)0x0) {
                                  *puVar10 = 0x797469746e656469;
                                  local_1f0 = 8;
                                  local_1e0 = 8;
                                  puStack_1e8 = puVar10;
                    /* try { // try from 0054a642 to 0054a649 has its CatchHandler @ 0054b39b */
                                  FUN_0056ab00(&local_268,param_3 + 0xd8);
                    /* try { // try from 0054a64a to 0054a656 has its CatchHandler @ 0054b393 */
                                  FUN_002cea30(&local_228,&local_268);
                                  if ((char)local_228 == -1) {
                    /* try { // try from 0054afb1 to 0054afd4 has its CatchHandler @ 0054b4c7 */
                    /* WARNING: Subroutine does not return */
                                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,
                                                 &local_248,&PTR_FUN_0070a488,
                                                 &PTR_s_src_binding_rs_0070b910);
                                  }
                                  local_238 = CONCAT44(uStack_214,local_218);
                                  uStack_230 = uStack_210;
                                  uStack_22c = uStack_20c;
                                  local_248 = CONCAT44(uStack_224,local_228);
                                  uStack_240 = (char *)CONCAT44(CONCAT13(uStack_219,
                                                                         CONCAT21(uStack_21b,
                                                                                  uStack_21c)),
                                                                uStack_220);
                    /* try { // try from 0054a676 to 0054a68e has its CatchHandler @ 0054b38b */
                                  FUN_00553560(&local_228,&local_208,&local_1f0,&local_248);
                                  if ((char)local_228 != -1) {
                    /* try { // try from 0054a696 to 0054a69f has its CatchHandler @ 0054b22c */
                                    FUN_00281130(&local_228);
                                  }
                    /* try { // try from 0054a6a0 to 0054a6a7 has its CatchHandler @ 0054b3e2 */
                                  FUN_00281130(&local_268);
                                  lVar14 = 5;
                                  pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(5);
                                  if (pcVar9 != (char *)0x0) {
                                    builtin_strncpy(pcVar9,"netns",5);
                                    local_248 = 5;
                                    local_238 = 5;
                                    uStack_240 = pcVar9;
                                    if (*(long *)(param_3 + 0x1f8) == -1) {
                                      cVar8 = '\0';
                                    }
                                    else {
                                      puVar10 = *(undefined8 **)(param_3 + 0x208);
                                      cVar8 = '\x03';
                                      if (puVar10 == (undefined8 *)0x0) {
                                        lVar14 = 1;
                                        puVar10 = (undefined8 *)0x0;
                                      }
                                      else {
                                        uVar15 = *(undefined8 *)(param_3 + 0x200);
                                        lVar14 = (*(code *)PTR_malloc_00713ae0)(puVar10);
                                        if (lVar14 == 0) {
                    /* try { // try from 0054b211 to 0054b21d has its CatchHandler @ 0054b220 */
                    /* WARNING: Subroutine does not return */
                                          FUN_006516ab(1,puVar10);
                                        }
                                        (*(code *)PTR_memcpy_00713ae8)(lVar14,uVar15,puVar10);
                                      }
                                    }
                                    uStack_260 = SUB84(puVar10,0);
                                    uStack_25c = (undefined1)((ulong)puVar10 >> 0x20);
                                    uStack_25b = (undefined2)((ulong)puVar10 >> 0x28);
                                    uStack_259 = (undefined1)((ulong)puVar10 >> 0x38);
                    /* try { // try from 0054a74c to 0054a762 has its CatchHandler @ 0054b389 */
                                    local_268 = cVar8;
                                    local_258 = (undefined8 *)lVar14;
                                    uStack_250 = puVar10;
                                    FUN_00553560(&local_228,&local_208,&local_248,&local_268);
                                    if ((char)local_228 != -1) {
                    /* try { // try from 0054a76a to 0054a773 has its CatchHandler @ 0054b3e2 */
                                      FUN_00281130(&local_228);
                                    }
                                    lVar14 = 7;
                                    pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
                                    lVar12 = (long)local_160;
                                    if (pcVar9 != (char *)0x0) {
                                      builtin_strncpy(pcVar9,"license",7);
                                      local_248 = 7;
                                      local_238 = 7;
                                      uStack_240 = pcVar9;
                                      if (local_160 == (int *)0x2) {
                                        local_268 = '\0';
                                      }
                                      else {
                    /* try { // try from 0054a7c9 to 0054a7d8 has its CatchHandler @ 0054b224 */
                                        FUN_002d1170(&local_268,&local_160);
                                        if (local_268 == -1) {
                                          local_228 = uStack_260;
                                          uStack_224 = (undefined4)
                                                       (CONCAT17(uStack_259,
                                                                 CONCAT25(uStack_25b,
                                                                          CONCAT14(uStack_25c,
                                                                                   uStack_260))) >>
                                                       0x20);
                    /* try { // try from 0054afe4 to 0054b007 has its CatchHandler @ 0054b427 */
                    /* WARNING: Subroutine does not return */
                                          FUN_0065c9e0("called `Result::unwrap()` on an `Err` value"
                                                       ,0x2b,&local_228,&PTR_FUN_0070a488,
                                                       &PTR_s_src_binding_rs_0070b910);
                                        }
                                      }
                                      local_218 = (undefined4)local_258;
                                      uStack_214 = local_258._4_4_;
                                      uStack_210 = (undefined4)uStack_250;
                                      uStack_20c = uStack_250._4_4_;
                                      local_228 = CONCAT31(CONCAT21(uStack_266,uStack_267),local_268
                                                          );
                                      uStack_224 = uStack_264;
                                      uStack_220 = uStack_260;
                                      uStack_21c = uStack_25c;
                                      uStack_21b = uStack_25b;
                                      uStack_219 = uStack_259;
                    /* try { // try from 0054a81b to 0054a831 has its CatchHandler @ 0054b387 */
                                      FUN_00553560(&local_268,&local_208,&local_248,&local_228);
                                      if (local_268 != -1) {
                    /* try { // try from 0054a838 to 0054a83f has its CatchHandler @ 0054b3e2 */
                                        FUN_00281130(&local_268);
                                      }
                                      lVar14 = 0xb;
                                      pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(0xb);
                                      if (pcVar9 != (char *)0x0) {
                                        builtin_strncpy(pcVar9,"calibration",0xb);
                                        local_248 = 0xb;
                                        local_238 = 0xb;
                                        uStack_240 = pcVar9;
                    /* try { // try from 0054a888 to 0054a892 has its CatchHandler @ 0054b37f */
                                        FUN_002428d0(&local_268,param_3);
                                        if (local_268 == -1) {
                                          local_228 = uStack_260;
                                          uStack_224 = (undefined4)
                                                       (CONCAT17(uStack_259,
                                                                 CONCAT25(uStack_25b,
                                                                          CONCAT14(uStack_25c,
                                                                                   uStack_260))) >>
                                                       0x20);
                    /* try { // try from 0054b017 to 0054b03a has its CatchHandler @ 0054b413 */
                    /* WARNING: Subroutine does not return */
                                          FUN_0065c9e0("called `Result::unwrap()` on an `Err` value"
                                                       ,0x2b,&local_228,&PTR_FUN_0070a488,
                                                       &PTR_s_src_binding_rs_0070b910);
                                        }
                                        local_228 = CONCAT22(uStack_266,
                                                             CONCAT11(uStack_267,local_268));
                                        local_218 = (undefined4)local_258;
                                        uStack_214 = local_258._4_4_;
                                        uStack_210 = (undefined4)uStack_250;
                                        uStack_20c = uStack_250._4_4_;
                                        uStack_224 = uStack_264;
                                        uStack_220 = uStack_260;
                                        uStack_21c = uStack_25c;
                                        uStack_21b = uStack_25b;
                                        uStack_219 = uStack_259;
                    /* try { // try from 0054a8b0 to 0054a8c6 has its CatchHandler @ 0054b37d */
                                        FUN_00553560(&local_268,&local_208,&local_248,&local_228);
                                        if (local_268 != -1) {
                    /* try { // try from 0054a8cd to 0054a8d4 has its CatchHandler @ 0054b3e2 */
                                          FUN_00281130(&local_268);
                                        }
                                        lVar14 = 0xc;
                                        local_40 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc)
                                        ;
                                        if (local_40 != (undefined8 *)0x0) {
                                          *local_40 = 0x72625f79786f7270;
                                          *(undefined4 *)(local_40 + 1) = 0x65676469;
                                          local_48 = 0xc;
                                          local_38 = 0xc;
                                          local_1f0 = 0;
                                          local_1e0 = 0;
                                          uVar15 = 4;
                                          pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(4);
                                          puVar10 = local_188;
                                          if (pcVar9 != (char *)0x0) {
                                            builtin_strncpy(pcVar9,"mode",4);
                                            local_248 = 4;
                                            local_238 = 4;
                                            uStack_240 = pcVar9;
                                            lVar14 = (*(code *)PTR_malloc_00713ae0)(local_188);
                                            if (lVar14 == 0) {
                    /* try { // try from 0054b1a8 to 0054b1b4 has its CatchHandler @ 0054b36f */
                    /* WARNING: Subroutine does not return */
                                              FUN_006516ab(1,puVar10);
                                            }
                                            (*(code *)PTR_memcpy_00713ae8)(lVar14,local_1b8,puVar10)
                                            ;
                                            local_268 = '\x03';
                                            uStack_260 = SUB84(puVar10,0);
                                            uStack_25c = (undefined1)((ulong)puVar10 >> 0x20);
                                            uStack_25b = (undefined2)((ulong)puVar10 >> 0x28);
                                            uStack_259 = (undefined1)((ulong)puVar10 >> 0x38);
                                            uStack_250 = puVar10;
                    /* try { // try from 0054a9b9 to 0054a9cf has its CatchHandler @ 0054b36d */
                                            local_258 = (undefined8 *)lVar14;
                                            FUN_00553560(&local_228,&local_1f0,&local_248,&local_268
                                                        );
                                            if ((char)local_228 != -1) {
                    /* try { // try from 0054a9d7 to 0054a9e0 has its CatchHandler @ 0054b3d3 */
                                              FUN_00281130(&local_228);
                                            }
                                            uVar15 = 0x13;
                                            pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(0x13);
                                            uVar6 = _UNK_0016f632;
                                            uVar5 = _UNK_0016f62e;
                                            uVar4 = _UNK_0016f62a;
                                            if (pcVar9 != (char *)0x0) {
                                              *(undefined4 *)pcVar9 = _DAT_0016f626;
                                              *(undefined4 *)(pcVar9 + 4) = uVar4;
                                              *(undefined4 *)(pcVar9 + 8) = uVar5;
                                              *(undefined4 *)(pcVar9 + 0xc) = uVar6;
                                              pcVar9[0xf] = 'i';
                                              pcVar9[0x10] = 'o';
                                              pcVar9[0x11] = 'n';
                                              pcVar9[0x12] = 's';
                                              local_248 = 0x13;
                                              local_238 = 0x13;
                                              local_268 = '\x02';
                                              uStack_260 = 0;
                                              uStack_25c = 0;
                                              uStack_25b = 0;
                                              uStack_259 = 0;
                                              local_258 = (undefined8 *)local_1c0;
                    /* try { // try from 0054aa3d to 0054aa53 has its CatchHandler @ 0054b36b */
                                              uStack_240 = pcVar9;
                                              FUN_00553560(&local_228,&local_1f0,&local_248,
                                                           &local_268);
                                              if ((char)local_228 != -1) {
                    /* try { // try from 0054aa5b to 0054aa64 has its CatchHandler @ 0054b3d3 */
                                                FUN_00281130(&local_228);
                                              }
                                              uVar15 = 0x12;
                                              pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
                                              uVar6 = s_failed_connections_001711b6._12_4_;
                                              uVar5 = s_failed_connections_001711b6._8_4_;
                                              uVar4 = s_failed_connections_001711b6._4_4_;
                                              if (pcVar9 != (char *)0x0) {
                                                *(undefined4 *)pcVar9 =
                                                     s_failed_connections_001711b6._0_4_;
                                                *(undefined4 *)(pcVar9 + 4) = uVar4;
                                                *(undefined4 *)(pcVar9 + 8) = uVar5;
                                                *(undefined4 *)(pcVar9 + 0xc) = uVar6;
                                                pcVar9[0x10] = 'n';
                                                pcVar9[0x11] = 's';
                                                local_248 = 0x12;
                                                local_238 = 0x12;
                                                local_268 = '\x02';
                                                uStack_260 = 0;
                                                uStack_25c = 0;
                                                uStack_25b = 0;
                                                uStack_259 = 0;
                                                local_258 = (undefined8 *)local_1c8;
                    /* try { // try from 0054aac0 to 0054aad6 has its CatchHandler @ 0054b369 */
                                                uStack_240 = pcVar9;
                                                FUN_00553560(&local_228,&local_1f0,&local_248,
                                                             &local_268);
                                                if ((char)local_228 != -1) {
                    /* try { // try from 0054aade to 0054aae7 has its CatchHandler @ 0054b3d3 */
                                                  FUN_00281130(&local_228);
                                                }
                                                uVar15 = 8;
                                                pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(8);
                                                if (pcVar9 != (char *)0x0) {
                                                  builtin_strncpy(pcVar9,"bytes_tx",8);
                                                  local_248 = 8;
                                                  local_238 = 8;
                                                  local_268 = '\x02';
                                                  uStack_260 = 0;
                                                  uStack_25c = 0;
                                                  uStack_25b = 0;
                                                  uStack_259 = 0;
                                                  local_258 = (undefined8 *)local_1d0;
                    /* try { // try from 0054ab40 to 0054ab56 has its CatchHandler @ 0054b367 */
                                                  uStack_240 = pcVar9;
                                                  FUN_00553560(&local_228,&local_1f0,&local_248,
                                                               &local_268);
                                                  if ((char)local_228 != -1) {
                    /* try { // try from 0054ab5e to 0054ab67 has its CatchHandler @ 0054b3d3 */
                                                    FUN_00281130(&local_228);
                                                  }
                                                  uVar15 = 8;
                                                  puVar10 = (undefined8 *)
                                                            (*(code *)PTR_malloc_00713ae0)(8);
                                                  if (puVar10 != (undefined8 *)0x0) {
                                                    *puVar10 = 0x78725f7365747962;
                                                    local_248 = 8;
                                                    local_238 = 8;
                                                    local_268 = '\x02';
                                                    uStack_260 = 0;
                                                    uStack_25c = 0;
                                                    uStack_25b = 0;
                                                    uStack_259 = 0;
                                                    local_258 = (undefined8 *)local_1d8;
                    /* try { // try from 0054abc0 to 0054abd6 has its CatchHandler @ 0054b365 */
                                                    uStack_240 = (char *)puVar10;
                                                    FUN_00553560(&local_228,&local_1f0,&local_248,
                                                                 &local_268);
                                                    if ((char)local_228 != -1) {
                    /* try { // try from 0054abde to 0054abe7 has its CatchHandler @ 0054b3d3 */
                                                      FUN_00281130(&local_228);
                                                    }
                                                    uStack_260 = (undefined4)local_1f0;
                                                    uStack_25c = (undefined1)
                                                                 ((ulong)local_1f0 >> 0x20);
                                                    uStack_25b = (undefined2)
                                                                 ((ulong)local_1f0 >> 0x28);
                                                    uStack_259 = (undefined1)
                                                                 ((ulong)local_1f0 >> 0x38);
                                                    local_258 = puStack_1e8;
                                                    uStack_250 = (undefined8 *)local_1e0;
                                                    local_268 = '\x05';
                    /* try { // try from 0054ac03 to 0054ac1c has its CatchHandler @ 0054b363 */
                                                    FUN_00553560(&local_228,&local_208,&local_48,
                                                                 &local_268);
                                                    if ((char)local_228 != -1) {
                    /* try { // try from 0054ac24 to 0054ac2d has its CatchHandler @ 0054b3e2 */
                                                      FUN_00281130(&local_228);
                                                    }
                                                    lVar14 = local_190;
                                                    uStack_260 = (undefined4)local_208;
                                                    uStack_25c = (undefined1)
                                                                 ((ulong)local_208 >> 0x20);
                                                    uStack_25b = (undefined2)
                                                                 ((ulong)local_208 >> 0x28);
                                                    uStack_259 = (undefined1)
                                                                 ((ulong)local_208 >> 0x38);
                                                    local_258 = (undefined8 *)
                                                                CONCAT44(uStack_1fc,uStack_200);
                                                    uStack_250 = (undefined8 *)local_1f8;
                                                    local_268 = '\x05';
                                                    if ((int)lVar12 != 2) {
                                                      if (local_120 != 0) {
                                                        (*(code *)PTR_free_00713af8)(local_118);
                                                      }
                                                      if (0 < local_108) {
                                                        (*(code *)PTR_free_00713af8)(local_100);
                                                      }
                                                      if (0 < local_f0) {
                                                        (*(code *)PTR_free_00713af8)(local_e8);
                                                      }
                                                    }
                                                    piVar1 = (int *)(lVar14 + 0x290);
                                                    LOCK();
                                                    bVar16 = *(int *)(lVar14 + 0x290) == 0;
                                                    if (bVar16) {
                                                      *(int *)(lVar14 + 0x290) = 1;
                                                    }
                                                    UNLOCK();
                                                    if (!bVar16) {
                                                      FUN_00694de0(piVar1);
                                                    }
                                                    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
                                                      bVar7 = 0;
                                                    }
                                                    else {
                                                      bVar7 = FUN_00694c00();
                                                      bVar7 = bVar7 ^ 1;
                                                    }
                    /* try { // try from 0054ace1 to 0054ace5 has its CatchHandler @ 0054b34f */
                                                    uVar15 = FUN_004b00d0(lVar14 + 0x298);
                                                    if (((bVar7 == 0) &&
                                                        ((DAT_00715f68 & 0x7fffffffffffffff) != 0))
                                                       && (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
                                                      *(undefined1 *)(lVar14 + 0x294) = 1;
                                                    }
                                                    LOCK();
                                                    iVar2 = *piVar1;
                                                    *piVar1 = 0;
                                                    UNLOCK();
                                                    if (iVar2 == 2) {
                                                      (*(code *)PTR_syscall_00713b00)
                                                                (0xca,piVar1,0x81,1);
                                                    }
                    /* try { // try from 0054ad12 to 0054ad29 has its CatchHandler @ 0054b347 */
                                                    FUN_0053f290(&local_180,local_1a8,uVar15);
                    /* try { // try from 0054ad2a to 0054adab has its CatchHandler @ 0054b3ce */
                                                    auVar17 = FUN_006bd480(0);
                                                    local_248 = auVar17._0_8_;
                                                    uStack_240 = (char *)CONCAT44(uStack_240._4_4_,
                                                                                  auVar17._8_4_);
                                                    local_228 = 0;
                                                    uStack_224 = 0;
                                                    uStack_220 = 0;
                                                    FUN_006bd370(&local_160,&local_248,&local_228);
                                                    if ((char)local_160 == '\0') {
                                                      lVar12 = (ulong)local_150 / 1000000 +
                                                               CONCAT44(uStack_154,uStack_158) *
                                                               1000;
                                                    }
                                                    else {
                                                      lVar12 = 0;
                                                    }
                                                    FUN_004bb350(&local_160,
                                                                 *(long *)(lVar14 + 0x188) + 0x10,
                                                                 param_3);
                    /* try { // try from 0054adac to 0054adbf has its CatchHandler @ 0054b332 */
                                                    puVar11 = (undefined4 *)
                                                              FUN_00687aa0("oauth",5,&local_268);
                    /* try { // try from 0054adc0 to 0054adca has its CatchHandler @ 0054b30f */
                                                    FUN_00281130(puVar11);
                                                    puVar11[4] = local_150;
                                                    puVar11[5] = uStack_14c;
                                                    puVar11[6] = uStack_148;
                                                    puVar11[7] = uStack_144;
                                                    *puVar11 = (undefined4)local_160;
                                                    puVar11[1] = local_160._4_4_;
                                                    puVar11[2] = uStack_158;
                                                    puVar11[3] = uStack_154;
                    /* try { // try from 0054adf4 to 0054ae00 has its CatchHandler @ 0054b3ce */
                                                    FUN_005562e0(&local_160,
                                                                 *(undefined8 *)(param_3 + 0x110),
                                                                 *(undefined8 *)(param_3 + 0x118));
                    /* try { // try from 0054ae01 to 0054ae14 has its CatchHandler @ 0054b2fa */
                                                    puVar11 = (undefined4 *)
                                                              FUN_00687aa0("credential",10,
                                                                           &local_268);
                    /* try { // try from 0054ae15 to 0054ae1f has its CatchHandler @ 0054b2f8 */
                                                    FUN_00281130(puVar11);
                                                    puVar11[4] = local_150;
                                                    puVar11[5] = uStack_14c;
                                                    puVar11[6] = uStack_148;
                                                    puVar11[7] = uStack_144;
                                                    *puVar11 = (undefined4)local_160;
                                                    puVar11[1] = local_160._4_4_;
                                                    puVar11[2] = uStack_158;
                                                    puVar11[3] = uStack_154;
                                                    lVar14 = *(long *)(lVar14 + 0x198);
                                                    piVar1 = (int *)(lVar14 + 0x10);
                                                    LOCK();
                                                    bVar16 = *(int *)(lVar14 + 0x10) == 0;
                                                    if (bVar16) {
                                                      *(int *)(lVar14 + 0x10) = 1;
                                                    }
                                                    UNLOCK();
                                                    puVar10 = local_198;
                                                    if (!bVar16) {
                                                      FUN_00694de0(piVar1);
                                                      puVar10 = local_198;
                                                    }
                                                    local_198 = puVar10;
                                                    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
                                                      bVar7 = 0;
                                                      cVar8 = *(char *)(lVar14 + 0x14);
                                                    }
                                                    else {
                                                      bVar7 = FUN_00694c00();
                                                      bVar7 = bVar7 ^ 1;
                                                      cVar8 = *(char *)(lVar14 + 0x14);
                                                    }
                                                    if (cVar8 != '\0') {
                                                      uVar3 = (uint)uStack_158 >> 8;
                                                      uStack_158 = CONCAT31((int3)uVar3,bVar7);
                    /* try { // try from 0054b0df to 0054b105 has its CatchHandler @ 0054b3e7 */
                                                      local_160 = piVar1;
                    /* WARNING: Subroutine does not return */
                                                      FUN_0065c9e0("cooldowns lock poisoned",0x17,
                                                                   &local_160,&PTR_FUN_0070a328,
                                                                   &PTR_s_src_pool_rs_0070c448);
                                                    }
                    /* try { // try from 0054ae84 to 0054ae9b has its CatchHandler @ 0054b2e4 */
                                                    FUN_00521080(&local_160,lVar14 + 0x18,local_1b0,
                                                                 puVar10,lVar12);
                    /* try { // try from 0054ae9c to 0054aeaf has its CatchHandler @ 0054b2d2 */
                                                    puVar11 = (undefined4 *)
                                                              FUN_00687aa0("cooldowns",9,&local_268)
                                                    ;
                    /* try { // try from 0054aeb0 to 0054aeba has its CatchHandler @ 0054b2b2 */
                                                    FUN_00281130(puVar11);
                                                    puVar11[4] = local_150;
                                                    puVar11[5] = uStack_14c;
                                                    puVar11[6] = uStack_148;
                                                    puVar11[7] = uStack_144;
                                                    *puVar11 = (undefined4)local_160;
                                                    puVar11[1] = local_160._4_4_;
                                                    puVar11[2] = uStack_158;
                                                    puVar11[3] = uStack_154;
                                                    if (((bVar7 == 0) &&
                                                        ((DAT_00715f68 & 0x7fffffffffffffff) != 0))
                                                       && (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
                                                      *(undefined1 *)(lVar14 + 0x14) = 1;
                                                    }
                                                    LOCK();
                                                    iVar2 = *piVar1;
                                                    *piVar1 = 0;
                                                    UNLOCK();
                                                    if (iVar2 == 2) {
                                                      (*(code *)PTR_syscall_00713b00)
                                                                (0xca,piVar1,0x81,1);
                                                    }
                    /* try { // try from 0054aef9 to 0054af10 has its CatchHandler @ 0054b3ce */
                                                    FUN_0053c300(&local_160,local_1a8,lVar12);
                    /* try { // try from 0054af11 to 0054af24 has its CatchHandler @ 0054b29d */
                                                    puVar11 = (undefined4 *)
                                                              FUN_00687aa0("scoring",7,&local_268);
                    /* try { // try from 0054af25 to 0054af2f has its CatchHandler @ 0054b27e */
                                                    FUN_00281130(puVar11);
                                                    puVar11[4] = local_150;
                                                    puVar11[5] = uStack_14c;
                                                    puVar11[6] = uStack_148;
                                                    puVar11[7] = uStack_144;
                                                    *puVar11 = (undefined4)local_160;
                                                    puVar11[1] = local_160._4_4_;
                                                    puVar11[2] = uStack_158;
                                                    puVar11[3] = uStack_154;
                    /* try { // try from 0054af47 to 0054af5a has its CatchHandler @ 0054b269 */
                                                    puVar10 = (undefined8 *)
                                                              FUN_00687aa0(&DAT_00158a24,4,
                                                                           &local_268);
                    /* try { // try from 0054af5b to 0054af65 has its CatchHandler @ 0054b24a */
                                                    FUN_00281130(puVar10);
                                                    puVar10[2] = local_170;
                                                    puVar10[3] = uStack_168;
                                                    *puVar10 = local_180;
                                                    puVar10[1] = uStack_178;
                                                    local_1a0[2] = local_258;
                                                    local_1a0[3] = uStack_250;
                                                    *local_1a0 = CONCAT44(uStack_264,
                                                                          CONCAT22(uStack_266,
                                                                                   CONCAT11(
                                                  uStack_267,local_268)));
                                                  local_1a0[1] = CONCAT17(uStack_259,
                                                                          CONCAT25(uStack_25b,
                                                                                   CONCAT14(
                                                  uStack_25c,uStack_260)));
                                                  return;
                                                  }
                                                }
                                              }
                                            }
                                          }
                    /* try { // try from 0054b175 to 0054b181 has its CatchHandler @ 0054b3d3 */
                    /* WARNING: Subroutine does not return */
                                          FUN_006516ab(1,uVar15);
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
      }
    }
  }
                    /* try { // try from 0054b163 to 0054b16f has its CatchHandler @ 0054b3e2 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,lVar14);
}

