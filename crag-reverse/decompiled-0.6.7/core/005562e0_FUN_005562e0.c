// FUN_005562e0

/* WARNING: Type propagation algorithm not settling */

void FUN_005562e0(undefined1 *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code cVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long extraout_RDX;
  long extraout_RDX_00;
  long extraout_RDX_01;
  long extraout_RDX_02;
  long extraout_RDX_03;
  long extraout_RDX_04;
  long extraout_RDX_05;
  char ****ppppcVar13;
  long lVar14;
  undefined8 uVar15;
  char ****ppppcVar16;
  char ****unaff_R12;
  undefined8 uVar17;
  char ****ppppcVar18;
  char ****ppppcVar19;
  char *pcVar20;
  long lVar21;
  bool bVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [12];
  undefined8 local_258;
  undefined8 uStack_250;
  char ****local_248;
  char ****ppppcStack_240;
  undefined8 local_238;
  char ****ppppcStack_230;
  char ****local_228;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  char ****local_218;
  char ****ppppcStack_210;
  char ****local_208;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  char ****local_1f8;
  char ****local_1f0;
  char ****local_1e8;
  undefined8 local_1e0;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  ulong local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  char ****ppppcStack_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  uint uStack_190;
  undefined4 uStack_18c;
  undefined8 local_188;
  long lStack_180;
  char ****local_178;
  undefined8 uStack_170;
  ulong local_168;
  undefined8 local_110;
  code ****local_108;
  char ****ppppcStack_100;
  char ****local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  long lStack_c0;
  char ****local_b8;
  undefined8 uStack_b0;
  ulong local_a8;
  undefined1 *local_a0;
  long local_98;
  undefined2 local_90 [32];
  undefined2 local_50 [16];
  
  local_a0 = param_1;
  FUN_006c1ed0(&local_1e0,param_2,param_3,&DAT_0016cef1,0x2f);
  uVar17 = CONCAT44(uStack_1d4,uStack_1d8);
                    /* try { // try from 00556323 to 00556335 has its CatchHandler @ 00557e7d */
  FUN_006c1660(&local_1c8,uVar17,local_1d0);
  ppppcVar19 = local_178;
  ppppcVar18 = uStack_1c0;
  if ((int)local_1c8 == 2) {
    local_218 = uStack_1c0;
    uVar8 = (uint)uStack_1c0;
    switch(uVar8 & 3) {
    case 0:
      cVar6 = *(code *)(uStack_1c0 + 2);
      break;
    case 1:
      cVar6 = *(code *)((long)uStack_1c0 + 0x1f);
      break;
    case 2:
                    /* try { // try from 005563d5 to 00556413 has its CatchHandler @ 00557dff */
      cVar6 = (code)(**(code **)(PTR_PTR_00715df0 + 8))((ulong)uStack_1c0 >> 0x20);
      break;
    case 3:
      cVar6 = SUB81((ulong)uStack_1c0 >> 0x20,0);
    }
    if (cVar6 == (code)0x0) {
      ppppcVar19 = (char ****)0x0;
    }
    else {
      local_108 = (code ****)&local_218;
      ppppcStack_100 = (char ****)FUN_0065fef0;
      FUN_00651c70(&local_1c8,&DAT_0016797a,&local_108);
      ppppcVar19 = (char ****)0x3;
      uVar8 = (uint)local_218;
      unaff_R12 = local_1b8;
      local_258 = local_1c8;
      uStack_250 = uStack_1c0;
      ppppcVar18 = local_218;
    }
    if ((1 < (uVar8 & 3) - 2) && ((uVar8 & 3) != 0)) {
                    /* try { // try from 00556468 to 0055646a has its CatchHandler @ 00557e7d */
      (**(code **)((long)ppppcVar18 + 0x17))((code *)((long)ppppcVar18 + -1));
    }
    local_f8 = local_258;
    uStack_f0 = uStack_250;
    ppppcStack_100 = ppppcVar19;
    local_e8 = unaff_R12;
LAB_00556487:
    local_108 = (code ****)0xffffffffffffffff;
  }
  else {
    if ((uStack_190 & 0xf000) != 0x8000) {
      ppppcStack_100 = (char ****)0x1;
      goto LAB_00556487;
    }
    if ((code *)((long)local_178 + -0x8001) < (code *)0xffffffffffff8000) {
      ppppcStack_100 = (char ****)0x2;
      local_f8 = local_178;
      goto LAB_00556487;
    }
    uVar12 = (ulong)ppppcStack_210 >> 8;
    ppppcStack_210 = (char ****)CONCAT71((uint7)uVar12 & 0xffff0000000000,1);
    local_218 = (char ****)0x1b6000a0000;
                    /* try { // try from 00557246 to 0055725d has its CatchHandler @ 00557e7d */
    FUN_006cd150(&local_238,&local_218,uVar17,local_1d0);
    ppppcVar18 = ppppcStack_230;
    if ((int)local_238 == 1) {
      local_1f8 = ppppcStack_230;
      uVar8 = (uint)ppppcStack_230;
      switch(uVar8 & 3) {
      case 0:
        cVar6 = *(code *)(ppppcStack_230 + 2);
        break;
      case 1:
        cVar6 = *(code *)((long)ppppcStack_230 + 0x1f);
        break;
      case 2:
                    /* try { // try from 005578da to 00557927 has its CatchHandler @ 00557d1e */
        cVar6 = (code)(**(code **)(PTR_PTR_00715df0 + 8))((ulong)ppppcStack_230 >> 0x20);
        break;
      case 3:
        cVar6 = SUB81((ulong)ppppcStack_230 >> 0x20,0);
      }
      if (cVar6 == (code)0x0) {
        ppppcVar19 = (char ****)0x0;
      }
      else {
        local_108 = (code ****)&local_1f8;
        ppppcStack_100 = (char ****)FUN_0065fef0;
        FUN_00651c70(&local_1c8,&DAT_00162445,&local_108);
        local_1d0 = (ulong)local_1c8 & 0xffffffff;
        local_258 = (char ****)CONCAT44((undefined4)uStack_1c0,local_1c8._4_4_);
        uStack_250 = (char ****)CONCAT44((undefined4)local_1b8,uStack_1c0._4_4_);
        local_248 = (char ****)CONCAT44(local_248._4_4_,local_1b8._4_4_);
        ppppcVar19 = (char ****)0x3;
        uVar8 = (uint)local_1f8;
        ppppcVar18 = local_1f8;
      }
      if ((1 < (uVar8 & 3) - 2) && ((uVar8 & 3) != 0)) {
                    /* try { // try from 0055797b to 0055797d has its CatchHandler @ 00557e7d */
        (**(code **)((long)ppppcVar18 + 0x17))((code *)((long)ppppcVar18 + -1));
      }
      uStack_f0 = (char ****)CONCAT44((undefined4)uStack_250,local_258._4_4_);
      local_e8 = (char ****)CONCAT44(local_248._0_4_,uStack_250._4_4_);
      local_f8 = (char ****)CONCAT44((int)local_258,(int)local_1d0);
      ppppcStack_100 = ppppcVar19;
      goto LAB_00556487;
    }
    uVar3 = local_238._4_4_;
    local_1f0 = (char ****)(*(code *)PTR_malloc_00713ae0)(ppppcVar19);
    if (local_1f0 == (char ****)0x0) {
                    /* try { // try from 00557cba to 00557cc6 has its CatchHandler @ 00557d51 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,ppppcVar19);
    }
    local_1f8 = ppppcVar19;
    local_1e8 = (char ****)0x0;
    local_248 = (char ****)CONCAT44(local_248._4_4_,uVar3);
    local_258 = (char ****)0x8001;
    uStack_250 = (char ****)0x8001;
                    /* try { // try from 005572ee to 005572fa has its CatchHandler @ 00557d61 */
    auVar23 = FUN_002432a0(&local_258,&local_1f8);
    if (auVar23._0_8_ == 1) {
      ppppcStack_100 = (char ****)FUN_0065fef0;
                    /* try { // try from 00557321 to 0055733c has its CatchHandler @ 00557cf6 */
      local_238 = auVar23._8_8_;
      local_108 = (code ****)&local_238;
      FUN_00651c70(&local_1c8,&DAT_00165ba2,&local_108);
      local_f8 = local_1c8;
      local_218 = uStack_1c0;
      ppppcStack_210 = local_1b8;
      if ((1 < ((uint)local_238 & 3) - 2) && (((ulong)local_238 & 3) != 0)) {
                    /* try { // try from 0055736d to 0055736f has its CatchHandler @ 00557d61 */
        (**(code **)((long)local_238 + 0x17))((undefined1 *)((long)local_238 + -1));
      }
      uStack_f0 = local_218;
      local_e8 = ppppcStack_210;
      ppppcStack_100 = (char ****)0x3;
      local_108 = (code ****)0xffffffffffffffff;
      (*(code *)PTR_close_00713b10)((ulong)local_248 & 0xffffffff);
LAB_00557af8:
      if (local_1f8 != (char ****)0x0) {
        (*(code *)PTR_free_00713af8)(local_1f0);
      }
    }
    else {
      (*(code *)PTR_close_00713b10)((ulong)local_248 & 0xffffffff);
      ppppcVar18 = local_1f0;
      if ((char ****)0x8000 < local_1e8) {
        ppppcStack_100 = (char ****)0x2;
        local_f8 = local_1e8;
LAB_00557aec:
        local_108 = (code ****)0xffffffffffffffff;
        goto LAB_00557af8;
      }
      local_1c8 = local_1f0;
      uStack_1c0 = local_1e8;
      local_1b8 = (char ****)0x0;
      ppppcStack_1b0 = (char ****)0x0;
                    /* try { // try from 005579c9 to 005579dd has its CatchHandler @ 00557cf1 */
      FUN_00235150(&local_108,&local_1c8);
      if ((char)local_108 == -1) {
        FUN_003a20c0(&local_1c8,ppppcStack_100);
        ppppcStack_100 = local_1c8;
        local_f8 = uStack_1c0;
        uStack_f0 = local_1b8;
        local_e8 = ppppcStack_1b0;
        goto LAB_00557aec;
      }
      local_238 = local_108;
      ppppcStack_230 = ppppcStack_100;
      local_228 = local_f8;
      uStack_220 = (undefined4)uStack_f0;
      uStack_21c = uStack_f0._4_4_;
      if ((char)local_108 != '\x05') {
        uStack_f0 = (char ****)(*(code *)PTR_malloc_00713ae0)(0x25);
        uVar15 = s_must_be_a_JSON_object_0017134c._8_8_;
        if (uStack_f0 == (char ****)0x0) {
                    /* try { // try from 00557cc9 to 00557cd7 has its CatchHandler @ 00557cda */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,0x25);
        }
        uStack_f0[2] = (char ***)s_must_be_a_JSON_object_0017134c._0_8_;
        uStack_f0[3] = (char ***)uVar15;
        uVar5 = s_credential_root_0017133c._12_4_;
        uVar4 = s_credential_root_0017133c._8_4_;
        uVar3 = s_credential_root_0017133c._4_4_;
        *(undefined4 *)uStack_f0 = s_credential_root_0017133c._0_4_;
        *(undefined4 *)((long)uStack_f0 + 4) = uVar3;
        *(undefined4 *)(uStack_f0 + 1) = uVar4;
        *(undefined4 *)((long)uStack_f0 + 0xc) = uVar5;
        *(undefined8 *)((long)uStack_f0 + 0x1d) = 0x7463656a626f204e;
        ppppcStack_100 = (char ****)&DAT_00000004;
        local_f8 = (char ****)0x25;
        local_e8 = (char ****)0x25;
        local_108 = (code ****)0xffffffffffffffff;
        FUN_00281130(&local_238);
        goto LAB_00557af8;
      }
                    /* try { // try from 00557a11 to 00557a22 has its CatchHandler @ 00557cda */
      FUN_00557f60(&local_1c8,&local_238);
      local_a8 = local_168;
      local_b8 = local_178;
      uStack_b0 = uStack_170;
      local_c8 = local_188;
      lStack_c0 = lStack_180;
      local_d8 = local_198;
      uStack_d4 = uStack_194;
      uStack_d0 = uStack_190;
      uStack_cc = uStack_18c;
      local_e8 = (char ****)CONCAT44(uStack_1a4,local_1a8);
      uStack_e0 = uStack_1a0;
      uStack_dc = uStack_19c;
      local_f8 = local_1b8;
      uStack_f0 = ppppcStack_1b0;
      local_108 = (code ****)local_1c8;
      ppppcStack_100 = uStack_1c0;
                    /* try { // try from 00557a93 to 00557b8c has its CatchHandler @ 00557cf1 */
      FUN_00281130(&local_238);
      if (local_1f8 != (char ****)0x0) {
        (*(code *)PTR_free_00713af8)(ppppcVar18);
      }
    }
  }
  if (local_1e0 != 0) {
    (*(code *)PTR_free_00713af8)(uVar17);
  }
  if (local_108 == (code ****)0xffffffffffffffff) {
    if (ppppcStack_100 == (char ****)0x0) {
      local_238 = (code ****)0x0;
      local_228 = (char ****)0x0;
      uVar17 = 7;
      ppppcVar18 = (char ****)(*(code *)PTR_malloc_00713ae0)(7);
      if (ppppcVar18 != (char ****)0x0) {
        *(undefined4 *)((long)ppppcVar18 + 3) = 0x746e6573;
        *(undefined4 *)ppppcVar18 = 0x73657270;
        local_258 = (char ****)&DAT_00000007;
        local_248 = (char ****)0x7;
        local_90[0] = 1;
                    /* try { // try from 00556e7e to 00556eb1 has its CatchHandler @ 00557e99 */
        uStack_250 = ppppcVar18;
        FUN_00553560(&local_1c8,&local_238,&local_258,local_90);
        if ((char)local_1c8 != -1) {
          FUN_00281130(&local_1c8);
        }
        uVar17 = 5;
        ppppcVar18 = (char ****)(*(code *)PTR_malloc_00713ae0)(5);
        if (ppppcVar18 != (char ****)0x0) {
          *(code *)((long)ppppcVar18 + 4) = (code)0x65;
          *(undefined4 *)ppppcVar18 = 0x74617473;
          local_218 = (char ****)&DAT_00000005;
          local_208 = (char ****)0x5;
          ppppcStack_210 = ppppcVar18;
          ppppcVar18 = (char ****)(*(code *)PTR_malloc_00713ae0)(7);
          if (ppppcVar18 == (char ****)0x0) {
                    /* try { // try from 00557c9a to 00557ca8 has its CatchHandler @ 00557d9c */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,7);
          }
          *(undefined4 *)((long)ppppcVar18 + 3) = 0x676e6973;
          *(undefined4 *)ppppcVar18 = 0x7373696d;
          local_1c8 = (char ****)CONCAT71(local_1c8._1_7_,3);
          uStack_1c0 = (char ****)&DAT_00000007;
          ppppcStack_1b0 = (char ****)&DAT_00000007;
                    /* try { // try from 00556f39 to 00556f52 has its CatchHandler @ 00557d97 */
          local_1b8 = ppppcVar18;
          FUN_00553560(&local_258,&local_238,&local_218,&local_1c8);
          if ((char)local_258 != -1) {
                    /* try { // try from 00556f59 to 0055714c has its CatchHandler @ 00557e99 */
            FUN_00281130(&local_258);
          }
          uVar17 = 10;
          ppppcVar18 = (char ****)(*(code *)PTR_malloc_00713ae0)(10);
          if (ppppcVar18 != (char ****)0x0) {
            *ppppcVar18 = (char ***)0x656363615f736168;
            *(undefined2 *)(ppppcVar18 + 1) = 0x7373;
            local_258 = (char ****)&DAT_0000000a;
            local_248 = (char ****)0xa;
            uStack_250 = ppppcVar18;
            FUN_00553560(&local_1c8,&local_238,&local_258,local_90);
            if ((char)local_1c8 != -1) {
              FUN_00281130(&local_1c8);
            }
            uVar17 = 0xb;
            ppppcVar18 = (char ****)(*(code *)PTR_malloc_00713ae0)(0xb);
            if (ppppcVar18 != (char ****)0x0) {
              *ppppcVar18 = (char ***)0x726665725f736168;
              *(undefined4 *)((long)ppppcVar18 + 7) = 0x68736572;
              local_258 = (char ****)&DAT_0000000b;
              local_248 = (char ****)0xb;
              uStack_250 = ppppcVar18;
              FUN_00553560(&local_1c8,&local_238,&local_258,local_90);
              if ((char)local_1c8 != -1) {
                FUN_00281130(&local_1c8);
              }
              uVar17 = 0xe;
              ppppcVar18 = (char ****)(*(code *)PTR_malloc_00713ae0)(0xe);
              if (ppppcVar18 != (char ****)0x0) {
                *(undefined8 *)((long)ppppcVar18 + 6) = 0x64695f7463656a6f;
                *ppppcVar18 = (char ***)0x6a6f72705f736168;
                local_258 = (char ****)&DAT_0000000e;
                local_248 = (char ****)0xe;
                uStack_250 = ppppcVar18;
                FUN_00553560(&local_1c8,&local_238,&local_258,local_90);
                if ((char)local_1c8 != -1) {
                  FUN_00281130(&local_1c8);
                }
                uVar17 = 0xd;
                ppppcVar18 = (char ****)(*(code *)PTR_malloc_00713ae0)(0xd);
                if (ppppcVar18 != (char ****)0x0) {
                  *(undefined8 *)((long)ppppcVar18 + 5) = 0x687365726665725f;
                  *ppppcVar18 = (char ***)0x65725f736465656e;
                  local_218 = (char ****)&DAT_0000000d;
                  local_208 = (char ****)0xd;
                  local_1c8 = (char ****)CONCAT62(local_1c8._2_6_,0x101);
                  ppppcStack_210 = ppppcVar18;
                  FUN_00553560(&local_258,&local_238,&local_218,&local_1c8);
                  if ((char)local_258 != -1) {
                    FUN_00281130(&local_258);
                  }
                  uVar17 = 10;
                  puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
                  if (puVar11 != (undefined8 *)0x0) {
                    *puVar11 = 0x5f73657269707865;
                    *(undefined2 *)(puVar11 + 1) = 0x7461;
                    local_218 = (char ****)0xa;
                    local_208 = (char ****)0xa;
                    /* try { // try from 00557195 to 005571a8 has its CatchHandler @ 00557d8f */
                    ppppcStack_210 = (char ****)puVar11;
                    FUN_002cea30(&local_1c8,&DAT_0016e7a0);
                    if ((char)local_1c8 == -1) {
                      local_258 = uStack_1c0;
                    /* try { // try from 00557c04 to 00557c25 has its CatchHandler @ 00557eab */
                    /* WARNING: Subroutine does not return */
                      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_258,
                                   &PTR_FUN_0070a488,&PTR_s_src_credential_rs_0070c628);
                    }
                    local_248 = local_1b8;
                    ppppcStack_240 = ppppcStack_1b0;
                    local_258 = local_1c8;
                    uStack_250 = uStack_1c0;
                    /* try { // try from 005571d0 to 005571e9 has its CatchHandler @ 00557d8a */
                    FUN_00553560(&local_1c8,&local_238,&local_218,&local_258);
                    if ((char)local_1c8 != -1) {
                    /* try { // try from 005571f4 to 00557200 has its CatchHandler @ 00557e99 */
                      FUN_00281130(&local_1c8);
                    }
                    *(char *****)(local_a0 + 0x18) = local_228;
                    *(code *****)(local_a0 + 8) = local_238;
                    *(char *****)(local_a0 + 0x10) = ppppcStack_230;
                    *local_a0 = 5;
                    return;
                  }
                }
              }
            }
          }
        }
      }
                    /* try { // try from 00557c4f to 00557c5b has its CatchHandler @ 00557e99 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar17);
    }
    local_208 = uStack_f0;
    uStack_200 = (undefined4)local_e8;
    uStack_1fc = local_e8._4_4_;
    local_218 = ppppcStack_100;
    ppppcStack_210 = local_f8;
    local_1f8 = (char ****)0x0;
    local_1e8 = (char ****)0x0;
    uVar17 = 7;
    ppppcVar18 = (char ****)(*(code *)PTR_malloc_00713ae0)(7);
    if (ppppcVar18 != (char ****)0x0) {
      *(undefined4 *)((long)ppppcVar18 + 3) = 0x746e6573;
      *(undefined4 *)ppppcVar18 = 0x73657270;
      local_258 = (char ****)&DAT_00000007;
      local_248 = (char ****)0x7;
      local_50[0] = 0x101;
                    /* try { // try from 005565e9 to 0055661c has its CatchHandler @ 00557e9e */
      uStack_250 = ppppcVar18;
      FUN_00553560(&local_1c8,&local_1f8,&local_258,local_50);
      if ((char)local_1c8 != -1) {
        FUN_00281130(&local_1c8);
      }
      uVar17 = 5;
      ppppcVar18 = (char ****)(*(code *)PTR_malloc_00713ae0)(5);
      if (ppppcVar18 != (char ****)0x0) {
        *(code *)((long)ppppcVar18 + 4) = (code)0x65;
        *(undefined4 *)ppppcVar18 = 0x74617473;
        local_238 = (code ****)&DAT_00000005;
        local_228 = (char ****)&DAT_00000005;
        ppppcVar19 = *(char *****)(&DAT_00193068 + (long)local_218 * 8);
        iVar1 = *(int *)(&DAT_00193090 + (long)local_218 * 4);
        ppppcStack_230 = ppppcVar18;
        ppppcVar18 = (char ****)(*(code *)PTR_malloc_00713ae0)(ppppcVar19);
        if (ppppcVar18 == (char ****)0x0) {
                    /* try { // try from 00557c7c to 00557c88 has its CatchHandler @ 00557df5 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,ppppcVar19);
        }
        (*(code *)PTR_memcpy_00713ae8)(ppppcVar18,&DAT_00193090 + iVar1,ppppcVar19);
        local_1c8 = (char ****)CONCAT71(local_1c8._1_7_,3);
                    /* try { // try from 005566bd to 005566d6 has its CatchHandler @ 00557df0 */
        uStack_1c0 = ppppcVar19;
        local_1b8 = ppppcVar18;
        ppppcStack_1b0 = ppppcVar19;
        FUN_00553560(&local_258,&local_1f8,&local_238,&local_1c8);
        if ((char)local_258 != -1) {
                    /* try { // try from 005566dd to 005566e4 has its CatchHandler @ 00557e9e */
          FUN_00281130(&local_258);
        }
        uVar17 = 5;
        puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
        if (puVar9 != (undefined4 *)0x0) {
          *(undefined1 *)(puVar9 + 1) = 0x72;
          *puVar9 = 0x6f727265;
          local_238 = (code ****)0x5;
          local_228 = (char ****)0x5;
          ppppcStack_230 = (char ****)puVar9;
                    /* WARNING: Could not recover jumptable at 0x00556736. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)(&DAT_0015bdd4 + *(int *)(&DAT_0015bdd4 + (long)local_218 * 4)))();
          return;
        }
      }
    }
                    /* try { // try from 00557c3d to 00557c49 has its CatchHandler @ 00557e9e */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar17);
  }
  local_168 = local_a8;
  local_178 = local_b8;
  uStack_170 = uStack_b0;
  local_188 = local_c8;
  lStack_180 = lStack_c0;
  local_198 = local_d8;
  uStack_194 = uStack_d4;
  uStack_190 = uStack_d0;
  uStack_18c = uStack_cc;
  local_1a8 = (undefined4)local_e8;
  uStack_1a4 = local_e8._4_4_;
  uStack_1a0 = uStack_e0;
  uStack_19c = uStack_dc;
  local_1b8 = local_f8;
  ppppcStack_1b0 = uStack_f0;
  local_1c8 = (char ****)local_108;
  uStack_1c0 = ppppcStack_100;
                    /* try { // try from 00556523 to 00556555 has its CatchHandler @ 00557e65 */
  auVar24 = FUN_006bd480(0);
  local_238 = auVar24._0_8_;
  ppppcStack_230 = (char ****)CONCAT44(ppppcStack_230._4_4_,auVar24._8_4_);
  local_218 = (char ****)0x0;
  ppppcStack_210 = (char ****)((ulong)ppppcStack_210 & 0xffffffff00000000);
  FUN_006bd370(&local_258,&local_238,&local_218);
  if ((char)local_258 == '\0') {
    lVar21 = ((ulong)local_248 & 0xffffffff) / 1000000 + (long)uStack_250 * 1000;
  }
  else {
    lVar21 = 0;
  }
  local_110 = CONCAT44(uStack_1a4,local_1a8);
  uVar17 = CONCAT44(uStack_19c,uStack_1a0);
  FUN_00212ad0(local_110,uVar17);
  uVar12 = local_168;
  local_98 = lVar21;
  if (extraout_RDX == 0) {
    FUN_00212ad0(CONCAT44(uStack_18c,uStack_190),local_188);
    bVar22 = extraout_RDX_01 == 0;
    ppppcVar18 = (char ****)((ulong)!bVar22 * 4 + 7);
    pcVar10 = "missing";
    pcVar20 = "refreshable";
  }
  else {
    if (((long)local_168 < 1) || (lVar21 < (long)local_168)) {
      FUN_00212ad0(local_110,uVar17);
      if (extraout_RDX_05 == 0) {
        pcVar20 = "refresh_window";
        ppppcVar18 = (char ****)&DAT_0000000e;
      }
      else if ((long)uVar12 < 1) {
        pcVar20 = "fresh";
        ppppcVar18 = (char ****)&DAT_00000005;
      }
      else {
        lVar14 = uVar12 - 300000;
        ppppcVar18 = (char ****)((ulong)(lVar14 <= lVar21) * 9 + 5);
        pcVar20 = "refresh_window";
        if (lVar21 < lVar14) {
          pcVar20 = "fresh";
        }
      }
      goto LAB_00556852;
    }
    FUN_00212ad0(CONCAT44(uStack_18c,uStack_190),local_188);
    bVar22 = extraout_RDX_00 == 0;
    ppppcVar18 = (char ****)0x13;
    if (bVar22) {
      ppppcVar18 = (char ****)&DAT_00000007;
    }
    pcVar10 = "expirednot_yet_validunconfiguredformat_supersededinvalid";
    pcVar20 = "expired_refreshable";
  }
  if (bVar22) {
    pcVar20 = pcVar10;
  }
LAB_00556852:
  local_1e0 = 0;
  local_1d0 = 0;
  uVar15 = 7;
  puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(7);
  if (puVar11 != (undefined8 *)0x0) {
    *(undefined4 *)((long)puVar11 + 3) = 0x746e6573;
    *(undefined4 *)puVar11 = 0x73657270;
    local_238 = (code ****)0x7;
    local_228 = (char ****)&DAT_00000007;
    local_258 = (char ****)CONCAT62(local_258._2_6_,0x101);
                    /* try { // try from 005568aa to 005568d1 has its CatchHandler @ 00557ea3 */
    ppppcStack_230 = (char ****)puVar11;
    FUN_00553560(&local_218,&local_1e0,&local_238,&local_258);
    if ((char)local_218 != -1) {
      FUN_00281130(&local_218);
    }
    uVar15 = 5;
    puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
    if (puVar11 != (undefined8 *)0x0) {
      *(undefined1 *)((long)puVar11 + 4) = 0x65;
      *(undefined4 *)puVar11 = 0x74617473;
      local_238 = (code ****)0x5;
      local_228 = (char ****)&DAT_00000005;
      ppppcStack_230 = (char ****)puVar11;
      uVar12 = (*(code *)PTR_malloc_00713ae0)(ppppcVar18);
      if (uVar12 == 0) {
                    /* try { // try from 00557c5e to 00557c6a has its CatchHandler @ 00557e54 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,ppppcVar18);
      }
      (*(code *)PTR_memcpy_00713ae8)(uVar12,pcVar20,ppppcVar18);
      local_258 = (char ****)CONCAT71(local_258._1_7_,3);
                    /* try { // try from 00556946 to 0055695c has its CatchHandler @ 00557e52 */
      uStack_250 = ppppcVar18;
      local_248 = (char ****)uVar12;
      ppppcStack_240 = ppppcVar18;
      FUN_00553560(&local_218,&local_1e0,&local_238,&local_258);
      if ((char)local_218 != -1) {
                    /* try { // try from 00556964 to 0055696d has its CatchHandler @ 00557ea3 */
        FUN_00281130(&local_218);
      }
      uVar15 = 0xb;
      puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
      ppppcVar19 = local_1b8;
      ppppcVar18 = uStack_1c0;
      if (puVar11 != (undefined8 *)0x0) {
        *puVar11 = 0x74656d5f68747561;
        *(undefined4 *)((long)puVar11 + 7) = 0x646f6874;
        local_238 = (code ****)0xb;
        local_228 = (char ****)&DAT_0000000b;
        ppppcVar13 = (char ****)&DAT_00000005;
        if (local_1b8 != (char ****)0x0) {
          ppppcVar13 = local_1b8;
        }
        ppppcStack_230 = (char ****)puVar11;
        uVar12 = (*(code *)PTR_malloc_00713ae0)(ppppcVar13);
        if (uVar12 == 0) {
                    /* try { // try from 00557c6d to 00557c79 has its CatchHandler @ 00557e41 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,ppppcVar13);
        }
        ppppcVar16 = (char ****)"oauth";
        if (ppppcVar19 != (char ****)0x0) {
          ppppcVar16 = ppppcVar18;
        }
        (*(code *)PTR_memcpy_00713ae8)(uVar12,ppppcVar16,ppppcVar13);
        local_258 = (char ****)CONCAT71(local_258._1_7_,3);
                    /* try { // try from 00556a15 to 00556a2b has its CatchHandler @ 00557e3f */
        uStack_250 = ppppcVar13;
        local_248 = (char ****)uVar12;
        ppppcStack_240 = ppppcVar13;
        FUN_00553560(&local_218,&local_1e0,&local_238,&local_258);
        if ((char)local_218 != -1) {
                    /* try { // try from 00556a33 to 00556a3c has its CatchHandler @ 00557ea3 */
          FUN_00281130(&local_218);
        }
        uVar15 = 10;
        puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0x656363615f736168;
          *(undefined2 *)(puVar11 + 1) = 0x7373;
          local_238 = (code ****)0xa;
          local_228 = (char ****)&DAT_0000000a;
          ppppcStack_230 = (char ****)puVar11;
          FUN_00212ad0(local_110,uVar17);
          local_258._0_2_ = CONCAT11(extraout_RDX_02 != 0,1);
                    /* try { // try from 00556a9c to 00556ab2 has its CatchHandler @ 00557e3d */
          FUN_00553560(&local_218,&local_1e0,&local_238,&local_258);
          if ((char)local_218 != -1) {
                    /* try { // try from 00556aba to 00556ac3 has its CatchHandler @ 00557ea3 */
            FUN_00281130(&local_218);
          }
          uVar15 = 0xb;
          puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0x726665725f736168;
            *(undefined4 *)((long)puVar11 + 7) = 0x68736572;
            local_238 = (code ****)0xb;
            local_228 = (char ****)&DAT_0000000b;
            uVar2 = CONCAT44(uStack_18c,uStack_190);
            ppppcStack_230 = (char ****)puVar11;
            FUN_00212ad0(uVar2,local_188);
            local_258._0_2_ = CONCAT11(extraout_RDX_03 != 0,1);
                    /* try { // try from 00556b2c to 00556b42 has its CatchHandler @ 00557e3b */
            FUN_00553560(&local_218,&local_1e0,&local_238,&local_258);
            if ((char)local_218 != -1) {
                    /* try { // try from 00556b4a to 00556b53 has its CatchHandler @ 00557ea3 */
              FUN_00281130(&local_218);
            }
            uVar15 = 0xe;
            puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xe);
            lVar21 = lStack_180;
            if (puVar11 != (undefined8 *)0x0) {
              *(undefined8 *)((long)puVar11 + 6) = 0x64695f7463656a6f;
              *puVar11 = 0x6a6f72705f736168;
              local_238 = (code ****)0xe;
              local_228 = (char ****)&DAT_0000000e;
              local_258._0_2_ = CONCAT11(lStack_180 != -1,1);
                    /* try { // try from 00556bb4 to 00556bca has its CatchHandler @ 00557e39 */
              ppppcStack_230 = (char ****)puVar11;
              FUN_00553560(&local_218,&local_1e0,&local_238,&local_258);
              if ((char)local_218 != -1) {
                    /* try { // try from 00556bd2 to 00556bdb has its CatchHandler @ 00557ea3 */
                FUN_00281130(&local_218);
              }
              uVar15 = 0xd;
              puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xd);
              if (puVar11 != (undefined8 *)0x0) {
                *(undefined8 *)((long)puVar11 + 5) = 0x687365726665725f;
                *puVar11 = 0x65725f736465656e;
                local_238 = (code ****)0xd;
                local_228 = (char ****)&DAT_0000000d;
                ppppcStack_230 = (char ****)puVar11;
                FUN_00212ad0(local_110,uVar17);
                if (extraout_RDX_04 == 0) {
                  bVar22 = true;
                }
                else if ((long)local_168 < 1) {
                  bVar22 = false;
                }
                else {
                  bVar22 = (long)(local_168 - 300000) <= local_98;
                }
                local_258._0_2_ = CONCAT11(bVar22,1);
                    /* try { // try from 00556cb7 to 00556ccd has its CatchHandler @ 00557e37 */
                FUN_00553560(&local_218,&local_1e0,&local_238,&local_258);
                if ((char)local_218 != -1) {
                    /* try { // try from 00556cd5 to 00556cde has its CatchHandler @ 00557ea3 */
                  FUN_00281130(&local_218);
                }
                uVar15 = 10;
                puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
                if (puVar11 != (undefined8 *)0x0) {
                  *puVar11 = 0x5f73657269707865;
                  *(undefined2 *)(puVar11 + 1) = 0x7461;
                  local_1f8 = (char ****)0xa;
                  local_1e8 = (char ****)0xa;
                  if ((long)local_168 < 1) {
                    uVar7 = 0;
                  }
                  else {
                    uStack_250 = (char ****)0x0;
                    local_248 = (char ****)local_168;
                    uVar7 = 2;
                  }
                  local_258 = (char ****)CONCAT71(local_258._1_7_,uVar7);
                    /* try { // try from 00556d4a to 00556d56 has its CatchHandler @ 00557e2f */
                  local_1f0 = (char ****)puVar11;
                  FUN_002cea30(&local_218,&local_258);
                  if ((char)local_218 == -1) {
                    local_238 = (code ****)ppppcStack_210;
                    /* try { // try from 00557b9c to 00557bbf has its CatchHandler @ 00557f18 */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_238,
                                 &PTR_FUN_0070a488,&PTR_s_src_credential_rs_0070c610);
                  }
                  uStack_220 = uStack_200;
                  uStack_21c = uStack_1fc;
                  local_238 = (code ****)local_218;
                  ppppcStack_230 = ppppcStack_210;
                    /* try { // try from 00556d76 to 00556d8e has its CatchHandler @ 00557e27 */
                  FUN_00553560(&local_218,&local_1e0,&local_1f8,&local_238);
                  if ((char)local_218 != -1) {
                    /* try { // try from 00556d96 to 00556d9f has its CatchHandler @ 00557dfd */
                    FUN_00281130(&local_218);
                  }
                    /* try { // try from 00556da0 to 00556da7 has its CatchHandler @ 00557ea3 */
                  FUN_00281130(&local_258);
                  *(ulong *)(local_a0 + 0x18) = local_1d0;
                  *(undefined4 *)(local_a0 + 8) = (undefined4)local_1e0;
                  *(undefined4 *)(local_a0 + 0xc) = local_1e0._4_4_;
                  *(undefined4 *)(local_a0 + 0x10) = uStack_1d8;
                  *(undefined4 *)(local_a0 + 0x14) = uStack_1d4;
                  *local_a0 = 5;
                  if (local_1c8 != (char ****)0x0) {
                    (*(code *)PTR_free_00713af8)(ppppcVar18);
                  }
                  if (ppppcStack_1b0 != (char ****)0x0) {
                    (*(code *)PTR_free_00713af8)(local_110);
                  }
                  if (CONCAT44(uStack_194,local_198) != 0) {
                    (*(code *)PTR_free_00713af8)(uVar2);
                  }
                  if (0 < lVar21) {
                    (*(code *)PTR_free_00713af8)(local_178);
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* try { // try from 00557c2b to 00557c37 has its CatchHandler @ 00557ea3 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar15);
}

