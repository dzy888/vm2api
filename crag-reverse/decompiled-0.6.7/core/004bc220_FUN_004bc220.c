// FUN_004bc220

/* WARNING: Type propagation algorithm not settling */

void FUN_004bc220(undefined8 *param_1,long param_2,undefined8 param_3,long param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8,
                 undefined8 *******param_9)

{
  undefined8 ******ppppppuVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined8 *******pppppppuVar7;
  undefined4 uVar8;
  long lVar9;
  long *plVar10;
  char *pcVar11;
  long lVar12;
  undefined8 *******pppppppuVar13;
  undefined8 uVar14;
  code *pcVar15;
  undefined **ppuVar16;
  undefined8 *puVar17;
  undefined1 auVar18 [16];
  int local_1c8;
  undefined4 uStack_1c4;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined **local_1a8;
  undefined8 *******local_1a0;
  long local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 *******local_180;
  undefined8 local_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 ******local_168;
  long local_158;
  undefined8 local_150;
  undefined8 local_148;
  long local_140;
  undefined1 *local_138;
  undefined8 *******local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 *******local_118;
  undefined1 *local_110;
  undefined **ppuStack_108;
  undefined1 *local_100;
  undefined8 local_f8;
  uint local_f0;
  undefined2 local_e8;
  undefined1 *local_70;
  undefined **ppuStack_68;
  undefined1 *local_60;
  long local_58;
  int local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined *local_40;
  long local_38;
  
  if (param_9 == (undefined8 *******)0x0) {
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
    param_1[3] = 0xffffffffffffffff;
    return;
  }
  if (param_2 == 0) {
LAB_004bc2e9:
    pcVar11 = "media";
    uVar14 = 5;
    param_3 = param_5;
    param_2 = param_4;
  }
  else {
    FUN_0069cdd0(&local_128);
    if ((int)local_128 == 2) {
      if ((1 < ((uint)uStack_120 & 3) - 2) && (((ulong)uStack_120 & 3) != 0)) {
        (**(code **)(uStack_120 + 0x17))(uStack_120 + -1);
      }
      goto LAB_004bc2e9;
    }
    if ((local_f0 & 0xf000) != 0x4000) goto LAB_004bc2e9;
    pcVar11 = &DAT_00170d95;
    uVar14 = 0x11;
  }
  FUN_006c1ed0(&local_158,param_2,param_3,pcVar11,uVar14);
  uVar14 = local_150;
                    /* try { // try from 004bc319 to 004bc3dc has its CatchHandler @ 004bccf5 */
  FUN_0069cdd0(&local_128,local_150,local_148);
  if ((int)local_128 == 2) {
    if ((1 < ((uint)uStack_120 & 3) - 2) && (((ulong)uStack_120 & 3) != 0)) {
      (**(code **)(uStack_120 + 0x17))(uStack_120 + -1);
    }
    local_128 = (undefined8 *******)CONCAT35(local_128._5_3_,0x1ff);
    lVar9 = FUN_006c2660(&local_128,uVar14,local_148);
    if ((lVar9 != 0) || (lVar9 = FUN_006cf280(uVar14,local_148,0x1c0), lVar9 != 0)) {
      param_1[1] = lVar9;
      *param_1 = 0xffffffffffffffff;
      goto joined_r0x004bcc1d;
    }
  }
  FUN_006c1ed0(&local_70,uVar14,local_148,param_6,param_7);
  puVar5 = local_60;
  ppuVar16 = ppuStack_68;
  local_128 = (undefined8 *******)CONCAT35(local_128._5_3_,0x1000001ff);
                    /* try { // try from 004bc400 to 004bc42c has its CatchHandler @ 004bcccb */
  local_1a8 = ppuStack_68;
  lVar9 = FUN_006c2660(&local_128,ppuStack_68,local_60);
  if ((lVar9 == 0) && (lVar9 = FUN_006cf280(ppuVar16,puVar5,0x1c0), lVar9 == 0)) {
    uStack_188 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)((long)param_9 * 0x18);
    if (uStack_188 == (undefined1 *)0x0) {
                    /* try { // try from 004bcc28 to 004bcc34 has its CatchHandler @ 004bcccb */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,(long)param_9 * 0x18);
    }
    local_190 = param_9;
    local_180 = (undefined8 *******)0x0;
    local_58 = (long)param_9 * 0x48;
    local_140 = 0x10;
    pppppppuVar13 = (undefined8 *******)0x0;
    lVar9 = 0;
    pcVar15 = (code *)PTR_free_00713af8;
    local_138 = uStack_188;
    do {
      ppppppuVar1 = *(undefined8 *******)(param_8 + 8 + lVar9);
      uStack_120 = *(undefined1 **)(param_8 + 0x10 + lVar9);
      local_128 = (undefined8 *******)0x0;
      ppuStack_108 = (undefined **)0x0;
      local_f8 = 0x3b0000003b;
      local_f0 = CONCAT31(local_f0._1_3_,1);
      local_e8 = 1;
                    /* try { // try from 004bc583 to 004bc874 has its CatchHandler @ 004bccd0 */
      local_130 = pppppppuVar13;
      local_118 = (undefined8 *******)ppppppuVar1;
      local_110 = uStack_120;
      local_100 = uStack_120;
      FUN_006367b0(&local_1c8,&local_118);
      if (local_1c8 == 1) {
        lVar12 = (long)ppppppuVar1 + (long)local_128;
      }
      else if ((local_e8._1_1_ == '\0') &&
              (((undefined8 *******)uStack_120 != local_128 | (byte)local_e8) == 1)) {
        lVar12 = (long)local_128 + (long)local_118;
      }
      else {
        lVar12 = 0;
      }
      if (lVar12 == 0) {
        lVar12 = 1;
      }
      auVar18 = FUN_00212ad0(lVar12);
      lVar12 = auVar18._8_8_;
      plVar10 = auVar18._0_8_;
      if (lVar12 == 0xf) {
        local_40 = &DAT_001736af;
        if (*(long *)((long)plVar10 + 7) == 0x6664702f6e6f6974 && *plVar10 == 0x746163696c707061) {
          local_40 = &DAT_001736b2;
        }
        local_38 = 3;
        lVar12 = *(long *)(param_8 + 0x30 + lVar9);
joined_r0x004bc79c:
        if (lVar12 != -1) goto LAB_004bc7e8;
LAB_004bc83d:
        local_128 = &local_130;
        uStack_120 = &LAB_00659a30;
        FUN_00651c70(&local_178,&DAT_00160f89,&local_128);
      }
      else {
        if (lVar12 == 10) {
          local_40 = &DAT_001736b8;
          if ((short)plVar10[1] != 0x6765 || *plVar10 != 0x706a2f6567616d69) {
            bVar2 = (short)plVar10[1] == 0x7062;
            local_40 = &DAT_001736af;
            if (bVar2 && *plVar10 == 0x65772f6567616d69) {
              local_40 = &DAT_00158a70;
            }
            local_38 = (ulong)(bVar2 && *plVar10 == 0x65772f6567616d69) + 3;
            lVar12 = *(long *)(param_8 + 0x30 + lVar9);
            goto joined_r0x004bc79c;
          }
LAB_004bc7d0:
          lVar12 = *(long *)(param_8 + 0x30 + lVar9);
        }
        else if (lVar12 == 9) {
          if ((char)plVar10[1] == 'g' && *plVar10 == 0x6e702f6567616d69) {
            local_40 = &DAT_001736bb;
            goto LAB_004bc7d0;
          }
          if ((char)plVar10[1] != 'g' || *plVar10 != 0x706a2f6567616d69) {
            local_40 = &DAT_001736af;
            if ((char)plVar10[1] == 'f' && *plVar10 == 0x69672f6567616d69) {
              local_40 = &DAT_001736b5;
            }
            local_38 = 3;
            lVar12 = *(long *)(param_8 + 0x30 + lVar9);
            goto joined_r0x004bc79c;
          }
          local_40 = &DAT_001736b8;
          lVar12 = *(long *)(param_8 + 0x30 + lVar9);
        }
        else {
          local_40 = &DAT_001736af;
          lVar12 = *(long *)(param_8 + 0x30 + lVar9);
        }
        local_38 = 3;
        if (lVar12 == -1) goto LAB_004bc83d;
LAB_004bc7e8:
        FUN_005cb8f0(&local_128,*(undefined8 *)(param_8 + 0x38 + lVar9),
                     *(undefined8 *)(param_8 + 0x40 + lVar9));
        local_168 = local_118;
        local_178._0_4_ = (int)local_128;
        local_178._4_4_ = local_128._4_4_;
        uStack_170 = (undefined4)uStack_120;
        uStack_16c = uStack_120._4_4_;
      }
      local_128 = &local_130;
      uStack_120 = &LAB_00659a30;
      local_118 = (undefined8 *******)&local_178;
      local_110 = &LAB_0064aec0;
      ppuStack_108 = &local_40;
      local_100 = &LAB_0062ad60;
                    /* try { // try from 004bc8cf to 004bc8ea has its CatchHandler @ 004bccb3 */
      FUN_00651c70(&local_1c8,&DAT_00170da6,&local_128);
      local_198 = CONCAT44(uStack_1c4,local_1c8);
                    /* try { // try from 004bc8ff to 004bc911 has its CatchHandler @ 004bcc9b */
      local_1b0 = local_1c0;
      FUN_006c1ed0(&local_1c8,ppuVar16,puVar5,local_1c0,local_1b8);
      auVar18 = FUN_00212ad0(*(undefined8 *)(param_8 + 0x20 + lVar9),
                             *(undefined8 *)(param_8 + 0x28 + lVar9));
                    /* try { // try from 004bc929 to 004bc93f has its CatchHandler @ 004bcc83 */
      FUN_002cad10(&local_128,&DAT_0016d145,auVar18._0_8_,auVar18._8_8_);
      pppppppuVar7 = local_118;
      puVar6 = uStack_120;
      uVar4 = local_1b8;
      uVar14 = local_1c0;
      if (local_128 == (undefined8 *******)0xffffffffffffffff) {
                    /* try { // try from 004bcaa2 to 004bcab7 has its CatchHandler @ 004bcc37 */
        uVar14 = FUN_006ba2c0(0x15,"invalid base64 media",0x14);
        param_1[1] = uVar14;
        *param_1 = 0xffffffffffffffff;
LAB_004bcb1f:
        if (CONCAT44(uStack_1c4,local_1c8) != 0) {
          (*(code *)PTR_free_00713af8)(local_1c0);
        }
        if (local_198 != 0) {
          (*(code *)PTR_free_00713af8)(local_1b0);
        }
        if (CONCAT44(local_178._4_4_,(undefined4)local_178) != 0) {
          (*(code *)PTR_free_00713af8)(CONCAT44(uStack_16c,uStack_170));
        }
        puVar5 = uStack_188;
        if (pppppppuVar13 != (undefined8 *******)0x0) {
          puVar17 = (undefined8 *)(uStack_188 + 8);
          do {
            if (puVar17[-1] != 0) {
              (*pcVar15)(*puVar17);
            }
            puVar17 = puVar17 + 3;
            pppppppuVar13 = (undefined8 *******)((long)pppppppuVar13 + -1);
          } while (pppppppuVar13 != (undefined8 *******)0x0);
        }
        if (local_190 != (undefined8 *******)0x0) {
          (*(code *)PTR_free_00713af8)(puVar5);
        }
        goto LAB_004bc442;
      }
      local_1a0 = local_128;
      uStack_120 = (undefined1 *)CONCAT26((short)((ulong)uStack_120 >> 0x30),0x10000000100);
      local_128 = (undefined8 *******)0x180000a0000;
                    /* try { // try from 004bc9b3 to 004bc9cd has its CatchHandler @ 004bcc63 */
      FUN_006cd150(&local_50,&local_128,local_1c0,local_1b8);
      uVar8 = local_4c;
      if (local_50 == 1) {
        param_1[1] = local_48;
        *param_1 = 0xffffffffffffffff;
LAB_004bcb02:
        pcVar15 = (code *)PTR_free_00713af8;
        if (local_1a0 != (undefined8 *******)0x0) {
          (*(code *)PTR_free_00713af8)(puVar6);
        }
        goto LAB_004bcb1f;
      }
                    /* try { // try from 004bc9e4 to 004bc9f3 has its CatchHandler @ 004bcc52 */
      lVar12 = FUN_0064ede0(local_4c,puVar6,pppppppuVar7);
      if (lVar12 != 0) {
        param_1[1] = lVar12;
        *param_1 = 0xffffffffffffffff;
        (*(code *)PTR_close_00713b10)(uVar8);
        ppuVar16 = local_1a8;
        goto LAB_004bcb02;
      }
      uVar3 = CONCAT44(uStack_1c4,local_1c8);
      if (pppppppuVar13 == local_190) {
                    /* try { // try from 004bca11 to 004bca1a has its CatchHandler @ 004bcc39 */
        FUN_004ea9b0(&local_190);
        local_138 = uStack_188;
      }
      pppppppuVar13 = (undefined8 *******)((long)pppppppuVar13 + 1);
      *(undefined8 *)(local_138 + local_140 + -0x10) = uVar3;
      *(undefined8 *)(local_138 + local_140 + -8) = uVar14;
      *(undefined8 *)(local_138 + local_140) = uVar4;
      local_180 = pppppppuVar13;
      (*(code *)PTR_close_00713b10)(uVar8);
      pcVar15 = (code *)PTR_free_00713af8;
      if (local_1a0 != (undefined8 *******)0x0) {
        (*(code *)PTR_free_00713af8)(puVar6);
      }
      ppuVar16 = local_1a8;
      if (local_198 != 0) {
        (*pcVar15)(local_1b0);
      }
      if (CONCAT44(local_178._4_4_,(undefined4)local_178) != 0) {
        (*pcVar15)(CONCAT44(uStack_16c,uStack_170));
      }
      local_140 = local_140 + 0x18;
      lVar9 = lVar9 + 0x48;
    } while (local_58 != lVar9);
    *(undefined4 *)param_1 = (undefined4)local_190;
    *(undefined4 *)((long)param_1 + 4) = local_190._4_4_;
    *(undefined4 *)(param_1 + 1) = (undefined4)uStack_188;
    *(undefined4 *)((long)param_1 + 0xc) = uStack_188._4_4_;
    param_1[2] = local_180;
    param_1[3] = local_70;
    param_1[4] = ppuStack_68;
    param_1[5] = local_60;
    local_100 = local_60;
    local_110 = local_70;
    ppuStack_108 = ppuStack_68;
    local_118 = local_180;
    local_128 = local_190;
    uStack_120 = uStack_188;
  }
  else {
    param_1[1] = lVar9;
    *param_1 = 0xffffffffffffffff;
LAB_004bc442:
    if (local_70 != (undefined1 *)0x0) {
      (*(code *)PTR_free_00713af8)(ppuVar16);
    }
  }
joined_r0x004bcc1d:
  if (local_158 != 0) {
    (*(code *)PTR_free_00713af8)(local_150);
  }
  return;
}

