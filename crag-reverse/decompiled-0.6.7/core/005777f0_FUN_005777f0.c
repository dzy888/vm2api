// FUN_005777f0

/* WARNING: Removing unreachable block (ram,0x00578a60) */
/* WARNING: Removing unreachable block (ram,0x00578a7a) */
/* WARNING: Removing unreachable block (ram,0x00578aeb) */
/* WARNING: Removing unreachable block (ram,0x00578afd) */
/* WARNING: Removing unreachable block (ram,0x005787af) */
/* WARNING: Removing unreachable block (ram,0x00579ad2) */
/* WARNING: Removing unreachable block (ram,0x005787cf) */
/* WARNING: Removing unreachable block (ram,0x005786eb) */
/* WARNING: Removing unreachable block (ram,0x005786f0) */
/* WARNING: Removing unreachable block (ram,0x0057870a) */
/* WARNING: Removing unreachable block (ram,0x0057875d) */
/* WARNING: Removing unreachable block (ram,0x00579186) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005777f0(undefined1 *param_1,long param_2,undefined8 param_3,long param_4,
                 undefined4 param_5,long param_6,long param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char cVar5;
  char *pcVar6;
  undefined8 *puVar7;
  char *pcVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  long lVar13;
  long *plVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  undefined8 uVar18;
  long *plVar19;
  bool bVar20;
  undefined8 local_208;
  uint uStack_200;
  undefined4 uStack_1fc;
  undefined8 uStack_1f8;
  undefined7 uStack_1f0;
  undefined1 uStack_1e9;
  char local_1e8 [24];
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined8 local_1c8;
  char *pcStack_1c0;
  undefined8 local_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_188;
  char *pcStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  long local_150;
  long local_148;
  long local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  long local_110;
  long *local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long lStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  undefined8 local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined4 *local_80;
  long local_78;
  undefined8 local_70;
  undefined4 *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined1 *local_50;
  
  local_f8 = CONCAT44(local_f8._4_4_,param_5);
  local_140 = 0;
  local_138 = 1;
  local_130 = 0;
  local_b0 = 0;
  local_a8 = 1;
  local_a0 = 0;
  local_f0 = 0;
  lStack_e8 = 8;
  local_e0 = 0;
  local_110 = param_2;
  local_c0 = param_6;
  local_80 = (undefined4 *)param_4;
  local_58 = param_3;
  local_50 = param_1;
  if (*(long *)(param_2 + 0x10) != 0) {
    local_148 = 1;
    lVar13 = **(long **)(param_2 + 8);
    if (-1 < lVar13) {
      lVar13 = 3;
    }
                    /* WARNING: Could not recover jumptable at 0x00577940. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_0015c0e8 + *(int *)(&DAT_0015c0e8 + lVar13 * 4)))();
    return;
  }
  local_128 = 0;
  local_118 = 0;
  uVar18 = 4;
  pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(4);
  if (pcVar6 != (char *)0x0) {
    builtin_strncpy(pcVar6,"role",4);
    local_1c8 = 4;
    local_1b8 = 4;
    pcStack_1c0 = pcVar6;
    puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
    if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 00579a0e to 00579a1c has its CatchHandler @ 00579c15 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,9);
    }
    *puVar7 = 0x6e61747369737361;
    *(undefined1 *)(puVar7 + 1) = 0x74;
    local_208._0_4_ = CONCAT31(local_208._1_3_,3);
    uStack_200 = 9;
    uStack_1fc = 0;
    uStack_1f8._0_4_ = SUB84(puVar7,0);
    uStack_1f8._4_4_ = (undefined4)((ulong)puVar7 >> 0x20);
    uStack_1f0 = 9;
    uStack_1e9 = 0;
                    /* try { // try from 005786b1 to 005786ca has its CatchHandler @ 00579c23 */
    uVar18 = FUN_00553560(local_1e8,&local_128,&local_1c8,&local_208);
    if (local_1e8[0] != -1) {
      local_1a8 = (undefined4)CONCAT71((int7)((ulong)uVar18 >> 8),1);
                    /* try { // try from 005786d8 to 00578766 has its CatchHandler @ 00579ea8 */
      FUN_00281130(local_1e8);
    }
    uVar18 = 7;
    pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
    if (pcVar6 != (char *)0x0) {
      builtin_strncpy(pcVar6,"content",7);
      local_1c8 = 7;
      local_1b8 = 7;
      local_208._0_4_ = CONCAT31(local_208._1_3_,3);
      uStack_200 = 0;
      uStack_1fc = 0;
      uStack_1f8._0_4_ = 1;
      uStack_1f8._4_4_ = 0;
      uStack_1f0 = 0;
      uStack_1e9 = 0;
                    /* try { // try from 005787ff to 00578818 has its CatchHandler @ 00579b5f */
      pcStack_1c0 = pcVar6;
      uVar18 = FUN_00553560(local_1e8,&local_128,&local_1c8,&local_208);
      if (local_1e8[0] != -1) {
        local_1a8 = (undefined4)CONCAT71((int7)((ulong)uVar18 >> 8),1);
                    /* try { // try from 00578826 to 0057882f has its CatchHandler @ 00579ea8 */
        FUN_00281130(local_1e8);
      }
      lVar13 = local_110;
      local_100 = *(long *)(local_110 + 0x18);
      local_108 = *(long **)(local_110 + 0x20);
      local_148 = *(long *)(local_110 + 0x28);
      plVar19 = (long *)0x0;
      if (local_100 != -1) {
        plVar19 = local_108;
      }
      uVar18 = FUN_005776f0(plVar19);
      if ((char)uVar18 != '\0') {
        bVar20 = *(long *)(lVar13 + 0x30) != -1;
        lVar16 = 0xe;
        if (bVar20) {
          lVar9 = *(long *)(lVar13 + 0x40);
          lVar16 = *(long *)(lVar13 + 0x40);
        }
        else {
          lVar9 = local_148;
        }
        pcVar6 = "content_filter";
        if (bVar20) {
          plVar14 = *(long **)(lVar13 + 0x38);
          pcVar6 = (char *)*(long **)(lVar13 + 0x38);
        }
        else {
          plVar14 = local_108;
        }
        if (local_100 != -1) {
          pcVar6 = (char *)plVar14;
          lVar16 = lVar9;
        }
        uVar18 = 7;
        pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
        if (pcVar8 == (char *)0x0) goto LAB_005798fc;
        builtin_strncpy(pcVar8,"refusal",7);
        local_1c8 = 7;
        local_1b8 = 7;
        pcStack_1c0 = pcVar8;
        if (lVar16 == 0) {
          lVar13 = 1;
        }
        else {
          lVar13 = (*(code *)PTR_malloc_00713ae0)(lVar16);
          if (lVar13 == 0) {
                    /* try { // try from 00579ae1 to 00579aed has its CatchHandler @ 00579b3e */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar16);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar13,pcVar6,lVar16);
        }
        local_208._0_4_ = CONCAT31(local_208._1_3_,3);
        uStack_200 = (uint)lVar16;
        uStack_1fc = (undefined4)((ulong)lVar16 >> 0x20);
        uStack_1f8._0_4_ = (undefined4)lVar13;
        uStack_1f8._4_4_ = (undefined4)((ulong)lVar13 >> 0x20);
        uStack_1f0 = (undefined7)lVar16;
        uStack_1e9 = (undefined1)((ulong)lVar16 >> 0x38);
                    /* try { // try from 00578945 to 0057895e has its CatchHandler @ 00579b5a */
        uVar18 = FUN_00553560(local_1e8,&local_128,&local_1c8,&local_208);
        if (local_1e8[0] != -1) {
          local_1a8 = (undefined4)CONCAT71((int7)((ulong)uVar18 >> 8),1);
                    /* try { // try from 0057896c to 00578975 has its CatchHandler @ 00579ea8 */
          uVar18 = FUN_00281130(local_1e8);
        }
        lVar13 = local_110;
      }
      lVar16 = local_a0;
      if (((char)local_f8 == '\0') && (local_a0 != 0)) {
        uVar18 = 0x11;
        pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(0x11);
        uVar4 = local_a8;
        uVar3 = s_reasoning_content_001715b2._12_4_;
        uVar2 = s_reasoning_content_001715b2._8_4_;
        uVar1 = s_reasoning_content_001715b2._4_4_;
        if (pcVar6 == (char *)0x0) goto LAB_005798fc;
        *(undefined4 *)pcVar6 = s_reasoning_content_001715b2._0_4_;
        *(undefined4 *)(pcVar6 + 4) = uVar1;
        *(undefined4 *)(pcVar6 + 8) = uVar2;
        *(undefined4 *)(pcVar6 + 0xc) = uVar3;
        pcVar6[0x10] = 't';
        local_1c8 = 0x11;
        local_1b8 = 0x11;
        pcStack_1c0 = pcVar6;
        lVar13 = (*(code *)PTR_malloc_00713ae0)(lVar16);
        if (lVar13 == 0) {
                    /* try { // try from 00579af0 to 00579afc has its CatchHandler @ 00579b33 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar16);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar13,uVar4,lVar16);
        local_208._0_4_ = CONCAT31(local_208._1_3_,3);
        uStack_200 = (uint)lVar16;
        uStack_1fc = (undefined4)((ulong)lVar16 >> 0x20);
        uStack_1f8._0_4_ = (undefined4)lVar13;
        uStack_1f8._4_4_ = (undefined4)((ulong)lVar13 >> 0x20);
        uStack_1f0 = (undefined7)lVar16;
        uStack_1e9 = (undefined1)((ulong)lVar16 >> 0x38);
                    /* try { // try from 00578a1e to 00578a37 has its CatchHandler @ 00579b2e */
        uVar18 = FUN_00553560(local_1e8,&local_128,&local_1c8,&local_208);
        if (local_1e8[0] != -1) {
          local_1a8 = (undefined4)CONCAT71((int7)((ulong)uVar18 >> 8),1);
                    /* try { // try from 00578a45 to 00578bbd has its CatchHandler @ 00579ea8 */
          uVar18 = FUN_00281130(local_1e8);
        }
        lVar13 = local_110;
      }
      local_1a8 = (undefined4)CONCAT71((int7)((ulong)uVar18 >> 8),1);
      local_78 = *(long *)(lVar13 + 0xc0);
      lVar16 = *(long *)(lVar13 + 0xd0);
      local_150 = *(long *)(lVar13 + 200) + lVar16;
      lVar9 = local_78 + local_150;
      if (*(long *)(lVar13 + 0xd8) != 0) {
        lVar9 = *(long *)(lVar13 + 0xd8);
      }
      if (local_c0 == 0) {
        local_f8 = lVar9;
        local_b8 = lVar16;
        FUN_006fc4e0(local_1e8);
        uStack_200 = 0x633110;
        uStack_1fc = 0;
        local_208 = local_1e8;
        FUN_00651c70(&local_98,&DAT_00163a15,&local_208);
      }
      else {
        if (param_7 < 0) {
          uVar18 = 0;
LAB_00578b6d:
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(uVar18,param_7);
        }
        if (param_7 == 0) {
          lVar13 = 1;
          local_f8 = lVar9;
          local_b8 = lVar16;
        }
        else {
          local_f8 = lVar9;
          local_b8 = lVar16;
          lVar13 = (*(code *)PTR_malloc_00713ae0)(param_7);
          if (lVar13 == 0) {
            uVar18 = 1;
            goto LAB_00578b6d;
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar13,local_c0,param_7);
        }
        local_98 = param_7;
        local_88 = param_7;
        local_90 = lVar13;
      }
      local_d8 = 0;
      local_c8 = 0;
      uVar18 = 2;
      pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(2);
      lVar16 = local_88;
      lVar13 = local_90;
      if (pcVar6 != (char *)0x0) {
        pcVar6[0] = 'i';
        pcVar6[1] = 'd';
        local_1c8 = 2;
        local_1b8 = 2;
        pcStack_1c0 = pcVar6;
        if (local_88 == 0) {
          lVar9 = 1;
          pcVar6 = local_208;
        }
        else {
          lVar9 = (*(code *)PTR_malloc_00713ae0)(local_88);
          if (lVar9 == 0) {
                    /* try { // try from 00579ab4 to 00579ac0 has its CatchHandler @ 00579b52 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar16);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar9,lVar13,lVar16);
          pcVar6 = local_208;
        }
        local_208._4_4_ = (undefined4)((ulong)pcVar6 >> 0x20);
        local_c0 = lVar13;
        local_208._1_3_ = (undefined3)((ulong)pcVar6 >> 8);
        local_208._0_4_ = CONCAT31(local_208._1_3_,3);
        uStack_200 = (uint)lVar16;
        uStack_1fc = (undefined4)((ulong)lVar16 >> 0x20);
        uStack_1f8._0_4_ = (undefined4)lVar9;
        uStack_1f8._4_4_ = (undefined4)((ulong)lVar9 >> 0x20);
        uStack_1f0 = (undefined7)lVar16;
        uStack_1e9 = (undefined1)((ulong)lVar16 >> 0x38);
                    /* try { // try from 00578cc8 to 00578ce1 has its CatchHandler @ 00579be7 */
        FUN_00553560(local_1e8,&local_d8,&local_1c8,&local_208);
        if (local_1e8[0] != -1) {
                    /* try { // try from 00578cec to 00578cf5 has its CatchHandler @ 00579d82 */
          FUN_00281130(local_1e8);
        }
        uVar18 = 6;
        pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
        if (pcVar6 != (char *)0x0) {
          builtin_strncpy(pcVar6,"object",6);
          local_1c8 = 6;
          local_1b8 = 6;
          pcStack_1c0 = pcVar6;
          puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xf);
          if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 00579a46 to 00579a54 has its CatchHandler @ 00579bd3 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,0xf);
          }
          *(undefined8 *)((long)puVar7 + 7) = 0x6e6f6974656c706d;
          *puVar7 = 0x6d6f632e74616863;
          local_208._0_4_ = CONCAT31(local_208._1_3_,3);
          uStack_200 = 0xf;
          uStack_1fc = 0;
          uStack_1f8._0_4_ = SUB84(puVar7,0);
          uStack_1f8._4_4_ = (undefined4)((ulong)puVar7 >> 0x20);
          uStack_1f0 = 0xf;
          uStack_1e9 = 0;
                    /* try { // try from 00578d80 to 00578d99 has its CatchHandler @ 00579bd1 */
          FUN_00553560(local_1e8,&local_d8,&local_1c8);
          if (local_1e8[0] != -1) {
                    /* try { // try from 00578da4 to 00578dad has its CatchHandler @ 00579d82 */
            FUN_00281130(local_1e8);
          }
          uVar18 = 7;
          pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
          if (pcVar6 != (char *)0x0) {
            builtin_strncpy(pcVar6,"created",7);
            local_1c8 = 7;
            local_1b8 = 7;
                    /* try { // try from 00578def to 00578dfb has its CatchHandler @ 00579bcf */
            pcStack_1c0 = pcVar6;
            FUN_00657e90(&local_170);
            iVar17 = (int)(uint)local_170 >> 0xd;
            iVar15 = iVar17 + -1;
            iVar12 = 0;
            if (iVar17 < 1) {
              iVar12 = (1U - iVar17) / 400 + 1;
              iVar15 = iVar15 + iVar12 * 400;
              iVar12 = iVar12 * -0x23ab1;
            }
            uStack_1f8 = (long)(int)(((((uint)local_170 >> 4 & 0x1ff) + iVar12) - iVar15 / 100) +
                                     (iVar15 * 0x5b5 >> 2) + (iVar15 / 100 >> 2) + -0xaf93b) *
                         0x15180 + (local_170 >> 0x20);
            local_208._0_4_ = CONCAT31(local_208._1_3_,2);
            uStack_200 = (uint)((ulong)uStack_1f8 >> 0x3f);
            uStack_1fc = 0;
                    /* try { // try from 00578e93 to 00578eac has its CatchHandler @ 00579bcd */
            FUN_00553560(local_1e8,&local_d8,&local_1c8,&local_208);
            if (local_1e8[0] != -1) {
                    /* try { // try from 00578eb7 to 00578ec0 has its CatchHandler @ 00579d82 */
              FUN_00281130(local_1e8);
            }
            uVar18 = 5;
            pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(5);
            puVar10 = local_80;
            if (pcVar6 != (char *)0x0) {
              builtin_strncpy(pcVar6,"model",5);
              local_1c8 = 5;
              local_1b8 = 5;
              pcStack_1c0 = pcVar6;
              if (local_80 == (undefined4 *)0x0) {
                lVar13 = 1;
              }
              else {
                lVar13 = (*(code *)PTR_malloc_00713ae0)(local_80);
                if (lVar13 == 0) {
                    /* try { // try from 00579ac3 to 00579acf has its CatchHandler @ 00579b50 */
                    /* WARNING: Subroutine does not return */
                  FUN_006516ab(1,puVar10);
                }
                (*(code *)PTR_memcpy_00713ae8)(lVar13,local_58,puVar10);
              }
              local_208._0_4_ = CONCAT31(local_208._1_3_,3);
              uStack_200 = (uint)puVar10;
              uStack_1fc = (undefined4)((ulong)puVar10 >> 0x20);
              uStack_1f8._0_4_ = (undefined4)lVar13;
              uStack_1f8._4_4_ = (undefined4)((ulong)lVar13 >> 0x20);
              uStack_1f0 = SUB87(puVar10,0);
              uStack_1e9 = (undefined1)((ulong)puVar10 >> 0x38);
                    /* try { // try from 00578f50 to 00578f69 has its CatchHandler @ 00579bcb */
              FUN_00553560(local_1e8,&local_d8,&local_1c8,&local_208);
              if (local_1e8[0] != -1) {
                    /* try { // try from 00578f74 to 00578f7d has its CatchHandler @ 00579d82 */
                FUN_00281130(local_1e8);
              }
              uVar18 = 7;
              puVar10 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
              if (puVar10 != (undefined4 *)0x0) {
                *(undefined4 *)((long)puVar10 + 3) = 0x73656369;
                *puVar10 = 0x696f6863;
                local_1a0 = 7;
                local_190 = 7;
                uStack_198 = puVar10;
                puVar11 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x20);
                if (puVar11 == (undefined1 *)0x0) {
                    /* try { // try from 0057987f to 0057988d has its CatchHandler @ 00579e6c */
                    /* WARNING: Subroutine does not return */
                  FUN_006517b2(8,0x20);
                }
                local_188 = 0;
                local_178 = 0;
                uVar18 = 5;
                local_80 = puVar10;
                pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(5);
                if (pcVar6 != (char *)0x0) {
                  builtin_strncpy(pcVar6,"index",5);
                  local_1c8 = 5;
                  local_1b8 = 5;
                  local_208._0_4_ = CONCAT31(local_208._1_3_,2);
                  uStack_200 = 0;
                  uStack_1fc = 0;
                  uStack_1f8._0_4_ = 0;
                  uStack_1f8._4_4_ = 0;
                    /* try { // try from 0057903c to 00579055 has its CatchHandler @ 00579bc0 */
                  pcStack_1c0 = pcVar6;
                  FUN_00553560(local_1e8,&local_188,&local_1c8,&local_208);
                  if (local_1e8[0] != -1) {
                    /* try { // try from 00579060 to 00579069 has its CatchHandler @ 00579d54 */
                    FUN_00281130(local_1e8);
                  }
                  uVar18 = 7;
                  uStack_168 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
                  if (uStack_168 != (undefined4 *)0x0) {
                    *(undefined4 *)((long)uStack_168 + 3) = 0x65676173;
                    *uStack_168 = 0x7373656d;
                    local_170 = 7;
                    local_160 = 7;
                    uStack_1f0 = (undefined7)local_118;
                    uStack_1e9 = (undefined1)((ulong)local_118 >> 0x38);
                    uStack_200 = (undefined4)local_128;
                    uStack_1fc = local_128._4_4_;
                    uStack_1f8._0_4_ = uStack_120;
                    uStack_1f8._4_4_ = uStack_11c;
                    local_208._0_4_ = CONCAT31(local_208._1_3_,5);
                    /* try { // try from 005790d1 to 005790dd has its CatchHandler @ 00579bb8 */
                    FUN_002cea30(local_1e8,&local_208);
                    if (local_1e8[0] == -1) {
                    /* try { // try from 0057989d to 005798c0 has its CatchHandler @ 00579e27 */
                    /* WARNING: Subroutine does not return */
                      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_1c8,
                                   &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070cb80);
                    }
                    uStack_1b0 = uStack_1d0;
                    uStack_1ac = uStack_1cc;
                    /* try { // try from 005790fd to 0057911b has its CatchHandler @ 00579bb0 */
                    FUN_00553560(local_1e8,&local_188,&local_170,&local_1c8);
                    if (local_1e8[0] != -1) {
                    /* try { // try from 00579123 to 0057912c has its CatchHandler @ 00579b4e */
                      FUN_00281130(local_1e8);
                    }
                    /* try { // try from 0057912f to 00579136 has its CatchHandler @ 00579d54 */
                    FUN_00281130(&local_208);
                    pcStack_1c0 = (char *)(*(code *)PTR_malloc_00713ae0)(0xd);
                    lVar13 = local_148;
                    if (pcStack_1c0 == (char *)0x0) {
                    /* try { // try from 00579a5c to 00579a6a has its CatchHandler @ 00579d54 */
                    /* WARNING: Subroutine does not return */
                      FUN_006516ab(1,0xd);
                    }
                    builtin_strncpy(pcStack_1c0,"finish_reason",0xd);
                    local_1c8 = 0xd;
                    local_1b8 = 0xd;
                    cVar5 = FUN_005776f0(plVar19,local_148);
                    if (cVar5 == '\0') {
                      if (lVar13 == 10 && local_100 != -1) {
                        bVar20 = (short)local_108[1] == 0x534e;
                        lVar13 = (ulong)(bVar20 && *local_108 == 0x454b4f545f58414d) * 2 + 4;
                        pcVar6 = &DAT_00158b68;
                        if (bVar20 && *local_108 == 0x454b4f545f58414d) {
                          pcVar6 = "length";
                        }
                      }
                      else {
                        pcVar6 = &DAT_00158b68;
                        lVar13 = 4;
                      }
                    }
                    else {
                      pcVar6 = "content_filter";
                      lVar13 = 0xe;
                    }
                    lVar16 = (*(code *)PTR_malloc_00713ae0)(lVar13);
                    if (lVar16 == 0) {
                    /* try { // try from 00579a70 to 00579a7c has its CatchHandler @ 00579b97 */
                    /* WARNING: Subroutine does not return */
                      FUN_006516ab(1,lVar13);
                    }
                    (*(code *)PTR_memcpy_00713ae8)(lVar16,pcVar6,lVar13);
                    local_208._0_4_ = CONCAT31(local_208._1_3_,3);
                    uStack_200 = (uint)lVar13;
                    uStack_1fc = 0;
                    uStack_1f8._0_4_ = (undefined4)lVar16;
                    uStack_1f8._4_4_ = (undefined4)((ulong)lVar16 >> 0x20);
                    uStack_1f0 = (undefined7)lVar13;
                    uStack_1e9 = 0;
                    /* try { // try from 0057925d to 00579276 has its CatchHandler @ 00579ba8 */
                    FUN_00553560(local_1e8,&local_188,&local_1c8,&local_208);
                    if (local_1e8[0] != -1) {
                    /* try { // try from 00579280 to 00579289 has its CatchHandler @ 00579d54 */
                      FUN_00281130(local_1e8);
                    }
                    local_208._7_1_ = (undefined1)local_188;
                    uStack_200 = (uint)((ulong)local_188 >> 8);
                    uStack_1fc._0_3_ = (undefined3)((ulong)local_188 >> 0x28);
                    uStack_1fc._3_1_ = SUB81(pcStack_180,0);
                    *puVar11 = 5;
                    *(char **)(puVar11 + 0x10) = pcStack_180;
                    *(undefined8 *)(puVar11 + 0x18) = local_178;
                    *(undefined4 *)(puVar11 + 1) = (undefined4)local_208;
                    *(undefined4 *)(puVar11 + 5) = local_208._4_4_;
                    *(uint *)(puVar11 + 9) = uStack_200;
                    *(undefined4 *)(puVar11 + 0xd) = uStack_1fc;
                    uStack_200 = 1;
                    uStack_1fc = 0;
                    uStack_1f8._0_4_ = SUB84(puVar11,0);
                    uStack_1f8._4_4_ = (undefined4)((ulong)puVar11 >> 0x20);
                    uStack_1f0 = 1;
                    uStack_1e9 = 0;
                    local_208._0_4_ = CONCAT31(local_208._1_3_,4);
                    /* try { // try from 005792df to 005792f8 has its CatchHandler @ 00579b8f */
                    FUN_00553560(local_1e8,&local_d8,&local_1a0,&local_208);
                    if (local_1e8[0] != -1) {
                    /* try { // try from 00579302 to 0057930b has its CatchHandler @ 00579d82 */
                      FUN_00281130(local_1e8);
                    }
                    local_68 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
                    if (local_68 == (undefined4 *)0x0) {
                    /* try { // try from 00579a81 to 00579a8f has its CatchHandler @ 00579d82 */
                    /* WARNING: Subroutine does not return */
                      FUN_006516ab(1,5);
                    }
                    *(undefined1 *)(local_68 + 1) = 0x65;
                    *local_68 = 0x67617375;
                    local_70 = 5;
                    local_60 = 5;
                    local_1a0 = 0;
                    local_190 = 0;
                    uVar18 = 0xd;
                    pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(0xd);
                    lVar16 = local_f8;
                    lVar13 = local_110;
                    if (pcVar6 != (char *)0x0) {
                      builtin_strncpy(pcVar6,"prompt_tokens",0xd);
                      local_1c8 = 0xd;
                      local_1b8 = 0xd;
                      local_208._0_4_ = CONCAT31(local_208._1_3_,2);
                      uStack_200 = 0;
                      uStack_1fc = 0;
                      uStack_1f8._0_4_ = (undefined4)local_78;
                      uStack_1f8._4_4_ = (undefined4)((ulong)local_78 >> 0x20);
                    /* try { // try from 005793d5 to 005793eb has its CatchHandler @ 00579b8a */
                      pcStack_1c0 = pcVar6;
                      FUN_00553560(local_1e8,&local_1a0,&local_1c8,&local_208);
                      if (local_1e8[0] != -1) {
                    /* try { // try from 005793f3 to 005793fc has its CatchHandler @ 00579d65 */
                        FUN_00281130(local_1e8);
                      }
                      uVar18 = 0x11;
                      pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(0x11);
                      uVar3 = s_completion_tokens_001716c6._12_4_;
                      uVar2 = s_completion_tokens_001716c6._8_4_;
                      uVar1 = s_completion_tokens_001716c6._4_4_;
                      if (pcVar6 != (char *)0x0) {
                        *(undefined4 *)pcVar6 = s_completion_tokens_001716c6._0_4_;
                        *(undefined4 *)(pcVar6 + 4) = uVar1;
                        *(undefined4 *)(pcVar6 + 8) = uVar2;
                        *(undefined4 *)(pcVar6 + 0xc) = uVar3;
                        pcVar6[0x10] = 's';
                        local_1c8 = 0x11;
                        local_1b8 = 0x11;
                        local_208._0_4_ = CONCAT31(local_208._1_3_,2);
                        uStack_200 = 0;
                        uStack_1fc = 0;
                        uStack_1f8._0_4_ = (undefined4)local_150;
                        uStack_1f8._4_4_ = (undefined4)((ulong)local_150 >> 0x20);
                    /* try { // try from 00579456 to 0057946c has its CatchHandler @ 00579b85 */
                        pcStack_1c0 = pcVar6;
                        FUN_00553560(local_1e8,&local_1a0,&local_1c8,&local_208);
                        if (local_1e8[0] != -1) {
                    /* try { // try from 00579474 to 0057947d has its CatchHandler @ 00579d65 */
                          FUN_00281130(local_1e8);
                        }
                        uVar18 = 0xc;
                        pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(0xc);
                        if (pcVar6 != (char *)0x0) {
                          builtin_strncpy(pcVar6,"total_tokens",0xc);
                          local_1c8 = 0xc;
                          local_1b8 = 0xc;
                          local_208._0_4_ = CONCAT31(local_208._1_3_,2);
                          uStack_200 = 0;
                          uStack_1fc = 0;
                          uStack_1f8._0_4_ = (undefined4)lVar16;
                          uStack_1f8._4_4_ = (undefined4)((ulong)lVar16 >> 0x20);
                    /* try { // try from 005794d5 to 005794eb has its CatchHandler @ 00579b80 */
                          pcStack_1c0 = pcVar6;
                          FUN_00553560(local_1e8,&local_1a0,&local_1c8,&local_208);
                          if (local_1e8[0] != -1) {
                    /* try { // try from 005794f3 to 005794fc has its CatchHandler @ 00579d65 */
                            FUN_00281130(local_1e8);
                          }
                          uVar18 = 0x15;
                          pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(0x15);
                          uVar3 = s_prompt_tokens_details_001716d7._12_4_;
                          uVar2 = s_prompt_tokens_details_001716d7._8_4_;
                          uVar1 = s_prompt_tokens_details_001716d7._4_4_;
                          if (pcVar6 != (char *)0x0) {
                            *(undefined4 *)pcVar6 = s_prompt_tokens_details_001716d7._0_4_;
                            *(undefined4 *)(pcVar6 + 4) = uVar1;
                            *(undefined4 *)(pcVar6 + 8) = uVar2;
                            *(undefined4 *)(pcVar6 + 0xc) = uVar3;
                            pcVar6[0xd] = '_';
                            pcVar6[0xe] = 'd';
                            pcVar6[0xf] = 'e';
                            pcVar6[0x10] = 't';
                            pcVar6[0x11] = 'a';
                            pcVar6[0x12] = 'i';
                            pcVar6[0x13] = 'l';
                            pcVar6[0x14] = 's';
                            local_188 = 0x15;
                            local_178 = 0x15;
                            local_170 = 0;
                            local_160 = 0;
                            pcStack_180 = pcVar6;
                            pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(0xd);
                            if (pcVar6 == (char *)0x0) {
                    /* try { // try from 00579a92 to 00579aa0 has its CatchHandler @ 00579c43 */
                    /* WARNING: Subroutine does not return */
                              FUN_006516ab(1,0xd);
                            }
                            builtin_strncpy(pcVar6,"cached_tokens",0xd);
                            local_1c8 = 0xd;
                            local_1b8 = 0xd;
                            local_208._0_4_ = CONCAT31(local_208._1_3_,2);
                            uStack_200 = 0;
                            uStack_1fc = 0;
                            uStack_1f8._0_4_ = (undefined4)*(undefined8 *)(lVar13 + 0xe0);
                            uStack_1f8._4_4_ =
                                 (undefined4)((ulong)*(undefined8 *)(lVar13 + 0xe0) >> 0x20);
                    /* try { // try from 005795c9 to 005795e2 has its CatchHandler @ 00579b7b */
                            pcStack_1c0 = pcVar6;
                            FUN_00553560(local_1e8,&local_170,&local_1c8,&local_208);
                            if (local_1e8[0] != -1) {
                    /* try { // try from 005795ea to 005795f3 has its CatchHandler @ 00579c43 */
                              FUN_00281130(local_1e8);
                            }
                            uStack_200 = (uint)local_170;
                            uStack_1fc = local_170._4_4_;
                            uStack_1f8._0_4_ = (undefined4)uStack_168;
                            uStack_1f8._4_4_ = uStack_168._4_4_;
                            uStack_1f0 = (undefined7)local_160;
                            uStack_1e9 = (undefined1)((ulong)local_160 >> 0x38);
                            local_208._0_4_ = CONCAT31(local_208._1_3_,5);
                    /* try { // try from 00579612 to 0057962b has its CatchHandler @ 00579b76 */
                            FUN_00553560(local_1e8,&local_1a0,&local_188,&local_208);
                            if (local_1e8[0] != -1) {
                    /* try { // try from 00579633 to 0057963c has its CatchHandler @ 00579d65 */
                              FUN_00281130(local_1e8);
                            }
                            uVar18 = 0x19;
                            pcVar6 = (char *)(*(code *)PTR_malloc_00713ae0)(0x19);
                            uVar4 = s_n_tokens_details_001716f5._8_8_;
                            if (pcVar6 != (char *)0x0) {
                              *(ulong *)(pcVar6 + 9) =
                                   CONCAT17(s_n_tokens_details_001716f5[7],
                                            CONCAT43(s_n_tokens_details_001716f5._3_4_,
                                                     s_n_tokens_details_001716f5._0_3_));
                              *(undefined8 *)(pcVar6 + 0x11) = uVar4;
                              uVar3 = s_n_tokens_details_001716f5._3_4_;
                              uVar2 = ram0x001716f4;
                              uVar1 = s_completio_001716ec._4_4_;
                              *(undefined4 *)pcVar6 = s_completio_001716ec._0_4_;
                              *(undefined4 *)(pcVar6 + 4) = uVar1;
                              *(undefined4 *)(pcVar6 + 8) = uVar2;
                              *(undefined4 *)(pcVar6 + 0xc) = uVar3;
                              local_188 = 0x19;
                              local_178 = 0x19;
                              local_170 = 0;
                              local_160 = 0;
                              pcStack_180 = pcVar6;
                              puVar10 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x10);
                              uVar3 = _UNK_001531cc;
                              uVar2 = _UNK_001531c8;
                              uVar1 = _UNK_001531c4;
                              if (puVar10 == (undefined4 *)0x0) {
                    /* try { // try from 00579aa3 to 00579ab1 has its CatchHandler @ 00579c31 */
                    /* WARNING: Subroutine does not return */
                                FUN_006516ab(1,0x10);
                              }
                              *puVar10 = _DAT_001531c0;
                              puVar10[1] = uVar1;
                              puVar10[2] = uVar2;
                              puVar10[3] = uVar3;
                              local_1c8 = 0x10;
                              local_1b8 = 0x10;
                              local_208._0_4_ = CONCAT31(local_208._1_3_,2);
                              uStack_200 = 0;
                              uStack_1fc = 0;
                              uStack_1f8._0_4_ = (undefined4)local_b8;
                              uStack_1f8._4_4_ = (undefined4)((ulong)local_b8 >> 0x20);
                    /* try { // try from 005796f6 to 0057970f has its CatchHandler @ 00579b71 */
                              pcStack_1c0 = (char *)puVar10;
                              FUN_00553560(local_1e8,&local_170,&local_1c8,&local_208);
                              if (local_1e8[0] != -1) {
                    /* try { // try from 00579717 to 00579720 has its CatchHandler @ 00579c31 */
                                FUN_00281130(local_1e8);
                              }
                              uStack_200 = (uint)local_170;
                              uStack_1fc = local_170._4_4_;
                              uStack_1f8._0_4_ = (undefined4)uStack_168;
                              uStack_1f8._4_4_ = uStack_168._4_4_;
                              uStack_1f0 = (undefined7)local_160;
                              uStack_1e9 = (undefined1)((ulong)local_160 >> 0x38);
                              local_208._0_4_ = CONCAT31(local_208._1_3_,5);
                    /* try { // try from 0057973f to 00579758 has its CatchHandler @ 00579b6c */
                              FUN_00553560(local_1e8,&local_1a0,&local_188,&local_208);
                              if (local_1e8[0] != -1) {
                    /* try { // try from 00579760 to 00579769 has its CatchHandler @ 00579d65 */
                                FUN_00281130(local_1e8);
                              }
                              uStack_200 = (undefined4)local_1a0;
                              uStack_1fc = local_1a0._4_4_;
                              uStack_1f8._0_4_ = (undefined4)uStack_198;
                              uStack_1f8._4_4_ = uStack_198._4_4_;
                              uStack_1f0 = (undefined7)local_190;
                              uStack_1e9 = (undefined1)((ulong)local_190 >> 0x38);
                              local_208._0_4_ = CONCAT31(local_208._1_3_,5);
                    /* try { // try from 00579782 to 0057979e has its CatchHandler @ 00579b64 */
                              FUN_00553560(local_1e8,&local_d8,&local_70,&local_208);
                              if (local_1e8[0] != -1) {
                    /* try { // try from 005797a8 to 005797b1 has its CatchHandler @ 00579d82 */
                                FUN_00281130(local_1e8);
                              }
                              *(undefined8 *)(local_50 + 0x18) = local_c8;
                              *(undefined4 *)(local_50 + 8) = (undefined4)local_d8;
                              *(undefined4 *)(local_50 + 0xc) = local_d8._4_4_;
                              *(undefined4 *)(local_50 + 0x10) = uStack_d0;
                              *(undefined4 *)(local_50 + 0x14) = uStack_cc;
                              *local_50 = 5;
                              if (local_98 != 0) {
                                (*(code *)PTR_free_00713af8)(local_c0);
                              }
                              lVar13 = lStack_e8;
                              if ((char)local_1a8 != '\0') {
                                lVar16 = lStack_e8;
                                for (lVar9 = 1; lVar9 != 1; lVar9 = lVar9 + -1) {
                    /* try { // try from 0057981d to 00579821 has its CatchHandler @ 00579dd2 */
                                  FUN_00281130(lVar16);
                                  lVar16 = lVar16 + 0x20;
                                }
                                if (local_f0 != 0) {
                                  (*(code *)PTR_free_00713af8)(lVar13);
                                }
                              }
                              if (local_b0 != 0) {
                                (*(code *)PTR_free_00713af8)(local_a8);
                              }
                              if (local_140 != 0) {
                                (*(code *)PTR_free_00713af8)(local_138);
                              }
                              return;
                            }
                          }
                        }
                      }
                    }
                    /* try { // try from 0057993d to 00579949 has its CatchHandler @ 00579d65 */
                    /* WARNING: Subroutine does not return */
                    FUN_006516ab(1,uVar18);
                  }
                }
                    /* try { // try from 005799e8 to 005799f4 has its CatchHandler @ 00579d54 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,uVar18);
              }
            }
          }
        }
      }
                    /* try { // try from 0057992b to 00579937 has its CatchHandler @ 00579d82 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar18);
    }
  }
LAB_005798fc:
  local_1a8 = 1;
                    /* try { // try from 00579902 to 0057990e has its CatchHandler @ 00579ea8 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar18);
}

