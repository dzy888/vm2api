// FUN_0069b620

/* WARNING: Type propagation algorithm not settling */

void FUN_0069b620(undefined8 *param_1,undefined **param_2,undefined8 param_3,long *param_4)

{
  undefined *puVar1;
  undefined **ppuVar2;
  ulong uVar3;
  long *plVar4;
  int iVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  ulong uVar9;
  char *pcVar10;
  long lVar11;
  long lVar12;
  uint *puVar13;
  long lVar14;
  undefined8 *puVar15;
  bool bVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  int local_620;
  undefined4 uStack_61c;
  undefined8 local_618;
  undefined8 local_610;
  long local_420;
  undefined **local_418;
  undefined **local_410;
  undefined **local_3a8;
  undefined **local_3a0;
  undefined **local_398;
  undefined **ppuStack_390;
  undefined **local_388;
  uint *puStack_380;
  undefined4 local_378;
  undefined4 uStack_374;
  ushort uStack_370;
  undefined1 uStack_36e;
  undefined1 uStack_36d;
  undefined4 uStack_36c;
  undefined4 local_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  ulong local_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined **local_208;
  undefined **ppuStack_200;
  undefined **local_1f8;
  uint *puStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  ulong local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 local_198;
  undefined **local_190;
  undefined **local_188;
  undefined8 local_180;
  undefined **local_178;
  undefined **ppuStack_170;
  undefined **local_168;
  undefined **local_160;
  undefined **local_158;
  uint *local_150;
  long local_148;
  long local_140;
  ulong local_138;
  ulong local_130;
  ulong local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  ulong local_100;
  ulong local_f8;
  long local_f0;
  uint *local_e8;
  long local_e0;
  undefined **local_d8;
  undefined **local_d0;
  undefined **local_c8;
  undefined **local_c0;
  char *local_b8;
  long local_b0;
  long lStack_a8;
  undefined1 local_a0 [16];
  long local_90;
  long lStack_88;
  undefined8 local_80;
  undefined8 local_78;
  long *local_70;
  undefined **local_68;
  undefined **local_60;
  long local_58;
  undefined **local_50;
  undefined **local_48;
  undefined8 *local_40;
  long local_38;
  
  lVar12 = param_4[1];
  local_48 = (undefined **)param_4[2];
                    /* try { // try from 0069b648 to 0069b65a has its CatchHandler @ 0069c28e */
  FUN_0069a510(&local_620,lVar12);
  if (local_620 != 1) {
    *param_1 = 0xffffffffffffffff;
    if (*param_4 == 0) {
      return;
    }
    (*(code *)PTR_free_00713af8)(lVar12);
    return;
  }
  local_b0 = 0;
  lStack_a8 = 8;
  local_a0 = (undefined1  [16])0x0;
  local_90 = 8;
  lStack_88 = 0;
                    /* try { // try from 0069b6ab to 0069b6c2 has its CatchHandler @ 0069c285 */
  local_78 = local_618;
  local_80 = local_610;
  local_70 = param_4;
  FUN_0069a830(&local_3a8);
  uVar3 = local_358;
  if (local_3a8 != (undefined **)0xffffffffffffffff) {
    local_c8 = local_3a8;
    local_c0 = local_3a0;
    local_188 = local_398;
    local_d0 = ppuStack_390;
    local_d8 = local_388;
    local_e8 = puStack_380;
    local_e0 = CONCAT44(uStack_374,local_378);
    local_f0 = CONCAT44(uStack_36c,CONCAT13(uStack_36d,CONCAT12(uStack_36e,uStack_370)));
    local_f8 = CONCAT44(uStack_364,local_368);
    local_100 = CONCAT44(uStack_35c,uStack_360);
    local_228 = uStack_350;
    uStack_220 = uStack_348;
    local_218 = uStack_340;
    uStack_210 = uStack_338;
    local_68 = (undefined **)0xffffffffffffffff;
    local_198 = param_3;
    local_190 = param_2;
    if (local_e0 != 0) {
      if (local_f0 != 0) {
        lVar11 = local_e0 << 6;
        local_50 = (undefined **)(local_f0 + local_358);
        puVar13 = puStack_380;
        local_40 = param_1;
        local_38 = lVar12;
        do {
          uVar9 = *puVar13 + local_100;
          param_2 = (undefined **)(uVar3 - uVar9);
          if ((uVar9 <= uVar3 && !CARRY8((ulong)*puVar13,local_100)) && (uVar3 <= local_f8)) {
            pcVar10 = (char *)(uVar9 + local_f0);
                    /* try { // try from 0069b80f to 0069b819 has its CatchHandler @ 0069c29b */
            auVar18 = (*(code *)PTR_FUN_007153d0)(0,pcVar10,local_50);
            lVar12 = local_38;
            param_1 = local_40;
            ppuVar7 = local_48;
            if ((auVar18._0_8_ == 1) &&
               (((auVar18._8_8_ - (long)pcVar10 == 0x11 && (&DAT_00000010 < param_2)) &&
                (auVar18[0] = -(*pcVar10 == DAT_00152f70),
                auVar18[1] = -(pcVar10[1] == UNK_00152f71),
                auVar18[2] = -(pcVar10[2] == UNK_00152f72),
                auVar18[3] = -(pcVar10[3] == UNK_00152f73),
                auVar18[4] = -(pcVar10[4] == UNK_00152f74),
                auVar18[5] = -(pcVar10[5] == UNK_00152f75),
                auVar18[6] = -(pcVar10[6] == UNK_00152f76),
                auVar18[7] = -(pcVar10[7] == UNK_00152f77),
                auVar18[8] = -(pcVar10[8] == UNK_00152f78),
                auVar18[9] = -(pcVar10[9] == UNK_00152f79),
                auVar18[10] = -(pcVar10[10] == UNK_00152f7a),
                auVar18[0xb] = -(pcVar10[0xb] == UNK_00152f7b),
                auVar18[0xc] = -(pcVar10[0xc] == UNK_00152f7c),
                auVar18[0xd] = -(pcVar10[0xd] == UNK_00152f7d),
                auVar18[0xe] = -(pcVar10[0xe] == UNK_00152f7e),
                auVar18[0xf] = -(pcVar10[0xf] == UNK_00152f7f),
                auVar17[0] = -(pcVar10[0x10] == s_k_00153970[0]),
                auVar17[1] = -(s_k_00153970[1] == '\0'), auVar17[2] = -(s_k_00153970[2] == '\0'),
                auVar17[3] = -(s_k_00153970[3] == '\0'), auVar17[4] = -(UNK_00153974 == '\0'),
                auVar17[5] = -(UNK_00153975 == '\0'), auVar17[6] = -(UNK_00153976 == '\0'),
                auVar17[7] = -(UNK_00153977 == '\0'), auVar17[8] = -(UNK_00153978 == '\0'),
                auVar17[9] = -(UNK_00153979 == '\0'), auVar17[10] = -(UNK_0015397a == '\0'),
                auVar17[0xb] = -(UNK_0015397b == '\0'), auVar17[0xc] = -(UNK_0015397c == '\0'),
                auVar17[0xd] = -(UNK_0015397d == '\0'), auVar17[0xe] = -(UNK_0015397e == '\0'),
                auVar17[0xf] = -(UNK_0015397f == '\0'), auVar17 = auVar17 & auVar18,
                (ushort)((ushort)(SUB161(auVar17 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar17[0xf] >> 7) << 0xf) == 0xffff)))) {
              if (((puVar13[1] == 8) ||
                  (ppuVar6 = *(undefined ***)(puVar13 + 8), ppuVar6 == (undefined **)0x0)) ||
                 (ppuVar8 = *(undefined ***)(puVar13 + 6),
                 !(ppuVar6 <= (undefined **)((long)local_d8 - (long)ppuVar8) && ppuVar8 <= local_d8)
                 )) {
                goto LAB_0069be51;
              }
              pcVar10 = (char *)((long)ppuVar8 + (long)local_d0);
              ppuVar8 = (undefined **)0x0;
              goto LAB_0069b8f1;
            }
          }
          puVar13 = puVar13 + 0x10;
          lVar11 = lVar11 + -0x40;
        } while (lVar11 != 0);
        lVar12 = local_38;
        param_1 = local_40;
      }
    }
    goto LAB_0069be51;
  }
  *param_1 = 0xffffffffffffffff;
  lVar11 = 8;
  goto LAB_0069c08b;
  while( true ) {
    param_2 = (undefined **)((long)ppuVar8 + 1);
    ppuVar8 = param_2;
    local_50 = ppuVar6;
    if (ppuVar6 == param_2) break;
LAB_0069b8f1:
    if (pcVar10[(long)ppuVar8] == '\0') {
      local_50 = (undefined **)((long)ppuVar6 - (long)((long)ppuVar8 + 1));
      local_b8 = pcVar10 + (long)ppuVar8 + 1;
      if ((ppuVar8 == (undefined **)0x0) || (*pcVar10 != '/')) {
        local_60 = ppuVar8;
        if (local_48 < (undefined **)0x180) {
          (*(code *)PTR_memcpy_00713ae8)(&local_3a8,local_38);
          *(char *)((long)&local_3a8 + (long)ppuVar7) = '\0';
          FUN_0065aec0(&local_178,&local_3a8,(char *)((long)ppuVar7 + 1));
          if ((int)local_178 == 1) {
            local_418 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
            local_420 = -1;
          }
          else {
                    /* try { // try from 0069b9ea to 0069ba50 has its CatchHandler @ 0069c25c */
            FUN_0069c2f0(&local_420,ppuStack_170);
          }
        }
        else {
                    /* try { // try from 0069c19f to 0069c1ad has its CatchHandler @ 0069c25c */
          FUN_0069c3b0(&local_420,local_38);
        }
        lVar12 = local_38;
        param_2 = local_60;
        lVar11 = local_420;
        if (local_420 == -1) {
          if (1 < ((uint)local_418 & 3) - 2) {
            if (((ulong)local_418 & 3) != 0) {
              (**(code **)((long)local_418 + 0x17))((char *)((long)local_418 + -1));
              param_1 = local_40;
            }
          }
          break;
        }
        if (local_410 == (undefined **)0x0) {
          uStack_36e = false;
        }
        else {
          uStack_36e = *(char *)local_418 == '/';
        }
        local_48 = local_418;
        local_3a8 = local_418;
        local_3a0 = local_410;
        local_398 = (undefined **)CONCAT71(local_398._1_7_,0xff);
        uStack_370 = 0x201;
                    /* try { // try from 0069ba87 to 0069bab2 has its CatchHandler @ 0069c248 */
        FUN_0069c450(&local_178,&local_3a8);
        if ((byte)((char)local_178 - 7U) < 0xf8) {
          auVar18 = FUN_0069c8c0(&local_3a8);
          ppuVar7 = auVar18._8_8_;
          local_180 = auVar18._0_8_;
          local_58 = lVar11;
          if (ppuVar7 == (undefined **)0x0) {
            ppuStack_170 = (undefined **)0x1;
            local_168 = (undefined **)0x0;
            bVar16 = false;
          }
          else {
            ppuVar6 = (undefined **)FUN_0064f820(ppuVar7,1);
            if (ppuVar6 == (undefined **)0x0) {
                    /* try { // try from 0069c1f9 to 0069c209 has its CatchHandler @ 0069c248 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,ppuVar7);
            }
            (*(code *)PTR_memcpy_00713ae8)(ppuVar6,local_180,ppuVar7);
            bVar16 = ((char *)((long)ppuVar6 + -1))[(long)ppuVar7] != '/';
            ppuStack_170 = ppuVar6;
            local_168 = ppuVar7;
          }
          local_178 = local_168;
          if ((param_2 == (undefined **)0x0) || (*pcVar10 != '/')) {
            if (bVar16) {
                    /* try { // try from 0069bbeb to 0069bc09 has its CatchHandler @ 0069c22c */
              FUN_00694c10(&local_178,ppuVar7,1,1,1);
              *(char *)((long)ppuStack_170 + (long)local_168) = '/';
              local_168 = (undefined **)((long)local_168 + 1);
              ppuVar7 = local_178;
              ppuVar6 = local_168;
            }
            else {
              ppuVar6 = ppuVar7;
            }
            param_2 = local_60;
            if ((undefined **)((long)ppuVar7 - (long)ppuVar6) < local_60) goto LAB_0069c1c5;
            ppuVar8 = local_60;
            if (local_60 != (undefined **)0x0) goto LAB_0069bc4b;
          }
          else {
            local_168 = (undefined **)0x0;
            ppuVar6 = (undefined **)0x0;
            if (ppuVar7 < param_2) {
LAB_0069c1c5:
                    /* try { // try from 0069c1c5 to 0069c1e1 has its CatchHandler @ 0069c22c */
              FUN_00694c10(&local_178,ppuVar6,param_2,1,1);
              param_2 = local_60;
              ppuVar6 = local_168;
            }
LAB_0069bc4b:
            (*(code *)PTR_memcpy_00713ae8)
                      ((char *)((long)ppuStack_170 + (long)ppuVar6),pcVar10,param_2);
            ppuVar8 = param_2;
          }
          ppuVar7 = ppuStack_170;
          local_168 = (undefined **)((long)ppuVar6 + (long)ppuVar8);
                    /* try { // try from 0069bc6e to 0069bcab has its CatchHandler @ 0069c22c */
          FUN_0069cdd0(&local_3a8,ppuStack_170,local_168);
          if ((int)local_3a8 == 2) {
            if ((1 < ((uint)local_3a0 & 3) - 2) && (((ulong)local_3a0 & 3) != 0)) {
              (**(code **)((long)local_3a0 + 0x17))((char *)((long)local_3a0 + -1));
            }
          }
          else if ((uStack_370 & 0xf000) == 0x8000) {
            param_2 = ppuVar8;
            local_1f8 = local_168;
            local_208 = local_178;
            ppuStack_200 = ppuStack_170;
            param_1 = local_40;
            lVar12 = local_38;
            lVar11 = local_58;
            goto joined_r0x0069bced;
          }
          if (local_178 != (undefined **)0x0) {
            (*(code *)PTR_free_00713af8)(ppuVar7);
          }
          lVar12 = local_38;
          param_1 = local_40;
          if (local_58 != 0) {
            (*(code *)PTR_free_00713af8)(local_48);
          }
          goto LAB_0069bd21;
        }
        local_208 = (undefined **)0xffffffffffffffff;
        lVar12 = local_38;
joined_r0x0069bced:
        local_38 = lVar12;
        if (lVar11 != 0) {
          (*(code *)PTR_free_00713af8)(local_48);
        }
LAB_0069bd38:
        if (local_208 == (undefined **)0xffffffffffffffff) break;
        local_48 = (undefined **)
                   CONCAT44(local_48._4_4_,
                            (int)CONCAT71((int7)((ulong)local_208 >> 8),
                                          local_208 == (undefined **)0x0));
        ppuVar8 = local_1f8;
        ppuVar7 = ppuStack_200;
        ppuVar6 = param_2;
      }
      else {
                    /* try { // try from 0069b929 to 0069b96c has its CatchHandler @ 0069c25c */
        FUN_0069cdd0(&local_3a8,pcVar10,ppuVar8);
        if ((int)local_3a8 == 2) {
          if ((1 < ((uint)local_3a0 & 3) - 2) && (((ulong)local_3a0 & 3) != 0)) {
            (**(code **)((long)local_3a0 + 0x17))((char *)((long)local_3a0 + -1));
          }
LAB_0069bd21:
                    /* try { // try from 0069bd21 to 0069bd37 has its CatchHandler @ 0069c25c */
          FUN_0069b210(&local_208,local_b8,local_50);
          param_2 = ppuVar8;
          goto LAB_0069bd38;
        }
        if ((uStack_370 & 0xf000) != 0x8000) goto LAB_0069bd21;
        ppuVar7 = (undefined **)FUN_0064f820(ppuVar8,1);
        if (ppuVar7 == (undefined **)0x0) {
                    /* try { // try from 0069c20c to 0069c218 has its CatchHandler @ 0069c25c */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,ppuVar8);
        }
        (*(code *)PTR_memcpy_00713ae8)(ppuVar7,pcVar10,ppuVar8);
        local_48 = (undefined **)((ulong)local_48 & 0xffffffff00000000);
        ppuVar6 = ppuVar8;
        param_1 = local_40;
      }
                    /* try { // try from 0069bd60 to 0069bd6e has its CatchHandler @ 0069c25e */
      FUN_0069a510(&local_178,ppuVar7,ppuVar8);
      lVar12 = lStack_88;
      ppuVar2 = local_168;
      ppuVar8 = ppuStack_170;
      if ((int)local_178 == 1) {
        if (lStack_88 == local_a0._8_8_) {
                    /* try { // try from 0069bd97 to 0069bda2 has its CatchHandler @ 0069c21b */
          FUN_006a11e0(local_a0 + 8);
        }
        lVar11 = lVar12 * 0x10;
        *(undefined ***)(local_90 + lVar11) = ppuVar8;
        *(undefined ***)(local_90 + 8 + lVar11) = ppuVar2;
        lStack_88 = lVar12 + 1;
        if (lStack_88 == 0) {
                    /* try { // try from 0069c1b7 to 0069c1c2 has its CatchHandler @ 0069c25e */
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710d30);
        }
                    /* try { // try from 0069bdc7 to 0069bdd8 has its CatchHandler @ 0069c25e */
        FUN_0069a830(&local_3a8,ppuVar8,ppuVar2);
        param_1 = local_40;
        param_2 = local_3a0;
        ppuVar2 = local_3a8;
        local_68 = (undefined **)0xffffffffffffffff;
        ppuVar6 = ppuVar8;
        if (local_3a8 == (undefined **)0xffffffffffffffff) goto LAB_0069c124;
        auVar18 = FUN_0069b070(&local_3a8);
        if (((auVar18._0_8_ == 0) || (auVar18._8_8_ != local_50)) ||
           (iVar5 = (*(code *)PTR_bcmp_00713b08)(auVar18._0_8_,local_b8,local_50), iVar5 != 0)) {
          ppuVar6 = param_2;
          if (ppuVar2 == (undefined **)0x0) goto LAB_0069c124;
          (*(code *)PTR_free_00713af8)(param_2);
        }
        else {
          local_1e8 = CONCAT44(uStack_374,local_378);
          uStack_1e0 = CONCAT44(uStack_36c,CONCAT13(uStack_36d,CONCAT12(uStack_36e,uStack_370)));
          local_1d8 = CONCAT44(uStack_364,local_368);
          uStack_1d0 = CONCAT44(uStack_35c,uStack_360);
          local_1a8 = uStack_338;
          local_1b8 = uStack_348;
          uStack_1b0 = uStack_340;
          local_1c8 = local_358;
          uStack_1c0 = uStack_350;
          local_1f8 = local_388;
          puStack_1f0 = puStack_380;
          local_208 = local_398;
          ppuStack_200 = ppuStack_390;
          local_68 = ppuVar2;
        }
      }
      else {
        local_68 = (undefined **)0xffffffffffffffff;
LAB_0069c124:
        param_2 = ppuVar6;
      }
      if ((char)local_48 == '\0') {
        (*(code *)PTR_free_00713af8)(ppuVar7);
      }
      lVar12 = local_38;
      break;
    }
  }
LAB_0069be51:
                    /* try { // try from 0069be51 to 0069be71 has its CatchHandler @ 0069c26c */
  FUN_0069d310(&local_420,local_190,local_198,&local_b0);
  plVar4 = local_70;
  local_178 = local_c8;
  ppuStack_170 = local_c0;
  local_168 = local_188;
  local_160 = local_d0;
  local_158 = local_d8;
  local_150 = local_e8;
  local_148 = local_e0;
  local_140 = local_f0;
  local_138 = local_f8;
  local_130 = local_100;
  local_128 = uVar3;
  local_120 = local_228;
  uStack_118 = uStack_220;
  local_110 = local_218;
  uStack_108 = uStack_210;
  local_3a8 = local_68;
  local_398 = local_208;
  ppuStack_390 = ppuStack_200;
  local_388 = local_1f8;
  puStack_380 = puStack_1f0;
  local_378 = (undefined4)local_1e8;
  uStack_374 = local_1e8._4_4_;
  uStack_370 = (ushort)uStack_1e0;
  uStack_36e = (undefined1)((ulong)uStack_1e0 >> 0x10);
  uStack_36d = (undefined1)((ulong)uStack_1e0 >> 0x18);
  uStack_36c = uStack_1e0._4_4_;
  local_368 = (undefined4)local_1d8;
  uStack_364 = local_1d8._4_4_;
  uStack_360 = (undefined4)uStack_1d0;
  uStack_35c = uStack_1d0._4_4_;
  local_358 = local_1c8;
  uStack_350 = uStack_1c0;
  uStack_348 = local_1b8;
  uStack_340 = uStack_1b0;
  uStack_338 = local_1a8;
                    /* try { // try from 0069bf99 to 0069bfc4 has its CatchHandler @ 0069c285 */
  local_3a0 = param_2;
  FUN_0069d628(&local_620,&local_b0,&local_178,&local_3a8,&local_420);
  lVar11 = lStack_a8;
  if (CONCAT44(uStack_61c,local_620) != -1) {
    (*(code *)PTR_memcpy_00713ae8)(param_1,&local_620,0x200);
    param_1[0x46] = local_90;
    param_1[0x47] = lStack_88;
    param_1[0x44] = local_a0._0_8_;
    param_1[0x45] = local_a0._8_8_;
    param_1[0x42] = local_b0;
    param_1[0x43] = lStack_a8;
    param_1[0x40] = local_78;
    param_1[0x41] = local_80;
    lVar11 = *plVar4;
    goto joined_r0x0069c02f;
  }
  *param_1 = 0xffffffffffffffff;
  puVar1 = PTR_free_00713af8;
  if (local_a0._0_8_ != 0) {
    puVar15 = (undefined8 *)(lStack_a8 + 8);
    lVar14 = local_a0._0_8_;
    do {
      if (puVar15[-1] != 0) {
        (*(code *)puVar1)(*puVar15);
      }
      puVar15 = puVar15 + 3;
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
  }
LAB_0069c08b:
  if (local_b0 != 0) {
    (*(code *)PTR_free_00713af8)(lVar11);
  }
  lVar11 = local_90;
  puVar1 = PTR_munmap_00713b88;
  if (lStack_88 != 0) {
    puVar15 = (undefined8 *)(local_90 + 8);
    lVar14 = lStack_88;
    do {
      (*(code *)puVar1)(puVar15[-1],*puVar15);
      puVar15 = puVar15 + 2;
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
  }
  if (local_a0._8_8_ != 0) {
    (*(code *)PTR_free_00713af8)(lVar11);
  }
  (*(code *)PTR_munmap_00713b88)(local_78,local_80);
  lVar11 = *local_70;
joined_r0x0069c02f:
  if (lVar11 != 0) {
    (*(code *)PTR_free_00713af8)(lVar12);
  }
  return;
}

