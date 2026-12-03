// FUN_00674540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00674540(undefined8 *param_1,long *param_2,long *param_3,uint param_4,ulong param_5,
                 byte param_6,undefined8 param_7)

{
  char *pcVar1;
  char cVar2;
  short sVar3;
  undefined4 *puVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  undefined1 uVar10;
  uint uVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined8 *puVar14;
  long lVar15;
  long *plVar16;
  undefined4 *puVar17;
  long *plVar18;
  long *plVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  long *unaff_R12;
  long lVar24;
  char *pcVar25;
  long *plVar26;
  long *plVar27;
  long *in_FS_OFFSET;
  bool bVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar38 [16];
  undefined1 auVar37 [16];
  undefined1 auVar36 [16];
  undefined1 auVar35 [16];
  undefined1 auVar34 [16];
  undefined1 auVar33 [16];
  undefined1 auVar32 [16];
  undefined1 auVar31 [16];
  byte bVar39;
  char cVar42;
  byte bVar41;
  char cVar44;
  byte bVar43;
  char cVar46;
  byte bVar45;
  char cVar48;
  byte bVar47;
  char cVar50;
  byte bVar49;
  char cVar52;
  byte bVar51;
  byte bVar53;
  undefined1 auVar40 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  undefined1 auVar56 [16];
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  long *local_2d0;
  long *local_2b8;
  long *plStack_2b0;
  long *local_2a8;
  uint uStack_2a0;
  undefined4 uStack_29c;
  long *local_298;
  long *plStack_290;
  long *local_288;
  long *plStack_280;
  long local_278;
  long *plStack_270;
  long *local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  long local_250;
  uint local_244;
  char *local_240;
  long *local_238;
  long *plStack_230;
  long *local_228;
  long *local_220;
  long local_218;
  long *local_210;
  long local_208;
  long *local_200;
  long *local_1f8;
  undefined8 *local_1f0;
  ulong local_1e8;
  long *local_1e0;
  undefined8 local_1d8;
  long local_1d0;
  long local_1c8;
  undefined1 local_1c0 [16];
  undefined1 local_1b0 [16];
  long *local_1a0;
  long *plStack_198;
  long *local_190;
  ulong local_188;
  ulong local_180;
  long local_178;
  long *local_170;
  long *local_168;
  long *local_160;
  long **local_158;
  long *local_150;
  ulong local_148;
  long local_140;
  long *local_138;
  long *plStack_130;
  long *local_128;
  long *plStack_120;
  long local_118;
  long *plStack_110;
  long *local_108;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  undefined2 local_f8;
  undefined6 uStack_f6;
  long local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_98;
  undefined1 local_90;
  long *local_88;
  undefined4 local_80;
  undefined3 uStack_7c;
  long local_78;
  long local_70;
  long local_68;
  long *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  uVar7 = _UNK_00152d18;
  uVar12 = _DAT_00152d10;
  local_90 = *(undefined1 *)((long)param_2 + 0x21);
  local_98 = param_7;
  local_c8 = 0xffffffffffffffff;
  local_2b8 = (long *)0x8000000000000000;
  plStack_2b0 = (long *)0x0;
  uStack_2a0 = uStack_2a0 & 0xffffff00;
  local_1a0 = (long *)0xffffffffffffffff;
  local_1c8 = 0;
  local_250 = param_2[2];
  lVar21 = *(long *)(local_250 + 0x50);
  if (lVar21 != 0) {
    puVar4 = *(undefined4 **)(local_250 + 0x48);
    uVar20 = lVar21 * 4 - 4;
    puVar17 = puVar4;
    if (0x1b < uVar20) {
      uVar20 = (uVar20 >> 2) + 1;
      uVar22 = uVar20 & 0x7ffffffffffffff8;
      puVar17 = puVar4 + uVar22;
      uVar23 = 0;
      do {
        *(undefined8 *)(puVar4 + uVar23) = uVar12;
        *(undefined8 *)((long)(puVar4 + uVar23) + 8) = uVar7;
        *(undefined8 *)(puVar4 + uVar23 + 4) = uVar12;
        *(undefined8 *)((long)(puVar4 + uVar23 + 4) + 8) = uVar7;
        uVar23 = uVar23 + 8;
      } while (uVar22 != uVar23);
      if (uVar20 == uVar22) goto LAB_0067465f;
    }
    do {
      *puVar17 = 0xffff;
      puVar17 = puVar17 + 1;
    } while (puVar17 != puVar4 + lVar21);
  }
LAB_0067465f:
  local_218 = *(long *)(local_250 + 0x20);
  local_220 = *(long **)(local_250 + 0x28);
  local_208 = local_250 + 0x30;
  *(undefined8 *)(local_250 + 0x28) = 0;
  local_178 = *param_2;
  local_1f8 = (long *)param_2[1];
  local_240 = (char *)param_2[3];
  local_158 = &local_298;
  local_180 = 0;
  local_1e8 = 0;
  bVar9 = false;
  local_148 = 0;
  lVar21 = local_218;
  plVar27 = (long *)0x0;
  plVar26 = (long *)0x0;
  local_244 = param_4;
  local_210 = local_220;
  local_200 = local_220;
  local_1f0 = param_1;
  local_1e0 = local_220;
  local_188 = param_5;
  local_150 = param_2;
  local_140 = local_208;
LAB_00674730:
  if (plVar26 == (long *)0x1) {
                    /* try { // try from 0067473c to 0067475d has its CatchHandler @ 00676899 */
    FUN_00673f40(&local_298,lVar21,local_200,local_140,local_2d0);
    if (local_288 != (long *)0x0) {
      local_2d0 = plStack_280;
    }
    plVar5 = plStack_270;
    plVar19 = local_268;
    plVar26 = local_288;
    local_1d8 = uStack_260;
    local_1d0 = local_278;
  }
  else {
    if (plVar27 == local_1e0) {
      local_238 = (long *)0x0;
      local_228 = local_1e0;
      plStack_230 = local_2d0;
                    /* try { // try from 00675919 to 00675928 has its CatchHandler @ 006768bb */
      FUN_006769c0(&local_238);
      lVar21 = local_178;
      if (bVar9) {
        if ((local_1e8 & 1) == 0) {
          lVar24 = param_3[2];
          if ((ulong)(*param_3 - lVar24) < 2) {
            FUN_006710a0(param_3,lVar24,2,1,1);
            lVar24 = param_3[2];
          }
          *(undefined2 *)(param_3[1] + lVar24) = 0xa0d;
          lVar24 = lVar24 + 2;
        }
        else {
          lVar24 = param_3[2];
          if ((ulong)(*param_3 - lVar24) < 0xb) {
            FUN_006710a0(param_3,lVar24,0xb,1,1);
            lVar24 = param_3[2];
          }
          lVar15 = param_3[1];
          *(undefined8 *)(lVar15 + lVar24) = 0x656b6e756863202c;
          *(undefined4 *)(lVar15 + 7 + lVar24) = 0xa0d6465;
          lVar24 = lVar24 + 0xb;
        }
        param_3[2] = lVar24;
      }
      if ((param_6 & 1) == 0) {
        if (lVar21 == 0) {
          if (local_1f8 == (long *)0x0) goto LAB_00675be2;
          sVar3 = *(short *)(local_250 + 0x68);
          if (((ushort)(sVar3 - 100U) < 100) ||
             (((*local_240 != -1 && ((ushort)(sVar3 - 200U) < 100 && *local_240 == '\a')) ||
              (sVar3 == 0xcc)))) goto LAB_00675cf5;
          plVar27 = (long *)0x8000000000000000;
          unaff_R12 = (long *)0x0;
          if (sVar3 == 0x130) goto LAB_00675cff;
          local_288 = _DAT_0015e7f0;
          plStack_280 = _UNK_0015e7f8;
          local_298 = _DAT_0015e7e0;
          plStack_290 = _UNK_0015e7e8;
                    /* try { // try from 00675af8 to 00675b0c has its CatchHandler @ 0067664b */
          FUN_00676d20(&local_e8,param_3,&local_298);
          lVar21 = param_3[2];
          if ((ulong)(*param_3 - lVar21) < 2) {
                    /* try { // try from 00676491 to 006764a8 has its CatchHandler @ 0067664b */
            FUN_006710a0(param_3,lVar21,2,1,1);
            lVar21 = param_3[2];
          }
          *(undefined2 *)(param_3[1] + lVar21) = 0x203a;
          param_3[2] = lVar21 + 2;
          if (local_298 != (long *)0x0) {
                    /* try { // try from 00675b4c to 00675b60 has its CatchHandler @ 006768bb */
            (*(code *)local_298[4])(plStack_280,plStack_290,local_288);
          }
          lVar15 = FUN_00679580(local_1f8,&local_298);
          uVar20 = 0x14 - lVar15;
          lVar21 = *param_3;
          lVar24 = param_3[2];
          if ((ulong)(lVar21 - lVar24) < uVar20) {
                    /* try { // try from 006764b2 to 006764ee has its CatchHandler @ 006768bb */
            FUN_006710a0(param_3,lVar24,uVar20,1,1);
            lVar24 = param_3[2];
LAB_00675b89:
            (*(code *)PTR_memcpy_00713ae8)(param_3[1] + lVar24,(long)&local_298 + lVar15,uVar20);
            lVar21 = *param_3;
          }
          else if ((int)lVar15 != 0x14) goto LAB_00675b89;
          lVar24 = lVar24 + uVar20;
          param_3[2] = lVar24;
          if ((ulong)(lVar21 - lVar24) < 2) {
            FUN_006710a0(param_3,lVar24,2,1,1);
            lVar24 = param_3[2];
          }
          *(undefined2 *)(param_3[1] + lVar24) = 0xa0d;
          param_3[2] = lVar24 + 2;
          plVar27 = (long *)0x8000000000000000;
          unaff_R12 = local_1f8;
        }
        else if ((int)lVar21 == 2) {
LAB_00675be2:
          sVar3 = *(short *)(local_250 + 0x68);
          if (99 < (ushort)(sVar3 - 100U)) {
            cVar2 = *local_240;
            if (cVar2 == -1) {
              if (sVar3 != 0xcc) {
                plVar27 = (long *)0x8000000000000000;
                unaff_R12 = (long *)0x0;
                if (sVar3 == 0x130) goto LAB_00675cff;
LAB_00675c7b:
                local_288 = _DAT_0015e7f0;
                plStack_280 = _UNK_0015e7f8;
                local_298 = _DAT_0015e7e0;
                plStack_290 = _UNK_0015e7e8;
                    /* try { // try from 00675c95 to 00675ca9 has its CatchHandler @ 0067669c */
                FUN_00676d20(&local_e8,param_3,&local_298);
                lVar21 = param_3[2];
                if ((ulong)(*param_3 - lVar21) < 5) {
                    /* try { // try from 00676470 to 00676487 has its CatchHandler @ 0067669c */
                  FUN_006710a0(param_3,lVar21,5,1,1);
                  lVar21 = param_3[2];
                }
                lVar24 = param_3[1];
                *(undefined1 *)(lVar24 + 4 + lVar21) = 10;
                *(undefined4 *)(lVar24 + lVar21) = 0xd30203a;
                param_3[2] = lVar21 + 5;
                if (local_298 != (long *)0x0) {
                    /* try { // try from 00675cef to 00675cf1 has its CatchHandler @ 006768bb */
                  (*(code *)local_298[4])(plStack_280,plStack_290,local_288);
                }
              }
            }
            else if ((99 < (ushort)(sVar3 - 200U) || cVar2 != '\a') && (sVar3 != 0xcc)) {
              plVar27 = (long *)0x8000000000000000;
              unaff_R12 = (long *)0x0;
              if (sVar3 != 0x130) {
                if (cVar2 != '\x05') goto LAB_00675c7b;
                unaff_R12 = (long *)0x0;
              }
              goto LAB_00675cff;
            }
          }
LAB_00675cf5:
          plVar27 = (long *)0x8000000000000000;
          unaff_R12 = (long *)0x0;
        }
        else {
          plVar27 = (long *)0x8000000000000001;
          if ((*(char *)(local_250 + 0x6a) != '\x01') && (*local_240 != '\x05')) {
            sVar3 = *(short *)(local_250 + 0x68);
            if (*local_240 == '\a') {
              if (199 < (ushort)(sVar3 - 100U)) goto LAB_00676132;
            }
            else if (99 < (ushort)(sVar3 - 100U)) {
LAB_00676132:
              if ((sVar3 != 0xcc) && (sVar3 != 0x130)) {
                local_288 = _DAT_0015e0f0;
                plStack_280 = _UNK_0015e0f8;
                local_298 = _DAT_0015e0e0;
                plStack_290 = _UNK_0015e0e8;
                    /* try { // try from 00676162 to 00676176 has its CatchHandler @ 0067661b */
                FUN_00676d20(&local_e8,param_3,&local_298);
                lVar21 = param_3[2];
                if ((ulong)(*param_3 - lVar21) < 0xb) {
                    /* try { // try from 006764f8 to 0067650f has its CatchHandler @ 0067661b */
                  FUN_006710a0(param_3,lVar21,0xb,1,1);
                  lVar21 = param_3[2];
                }
                lVar24 = param_3[1];
                *(undefined8 *)(lVar24 + lVar21) = 0x656b6e756863203a;
                *(undefined4 *)(lVar24 + 7 + lVar21) = 0xa0d6465;
                param_3[2] = lVar21 + 0xb;
                if (local_298 != (long *)0x0) {
                    /* try { // try from 006761c6 to 006761c8 has its CatchHandler @ 006768bb */
                  (*(code *)local_298[4])(plStack_280,plStack_290,local_288);
                }
                plVar27 = (long *)0xffffffffffffffff;
              }
            }
          }
        }
LAB_00675cff:
        if ((-0x7fffffffffffffff < (long)local_2b8) && (local_2b8 != (long *)0xffffffffffffffff)) {
                    /* try { // try from 00675d19 to 00675d22 has its CatchHandler @ 00676784 */
          FUN_00670450(&local_2b8);
        }
        uStack_2a0 = uStack_2a0 & 0xffffff00;
        local_2b8 = plVar27;
        plStack_2b0 = unaff_R12;
      }
      if (*local_240 == '\x05') {
LAB_00675d7a:
        if ((-0x7fffffffffffffff < (long)local_2b8) && (local_2b8 != (long *)0xffffffffffffffff)) {
                    /* try { // try from 00675d94 to 00675d9d has its CatchHandler @ 00676793 */
          FUN_00670450(&local_2b8);
        }
        local_2b8 = (long *)0x8000000000000000;
        plStack_2b0 = (long *)0x0;
        uStack_2a0 = uStack_2a0 & 0xffffff00;
      }
      else {
        sVar3 = *(short *)(local_250 + 0x68);
        if (*local_240 != '\a') {
          if (99 < (ushort)(sVar3 - 100U)) goto LAB_00675d6c;
          goto LAB_00675d7a;
        }
        if ((ushort)(sVar3 - 100U) < 200) goto LAB_00675d7a;
LAB_00675d6c:
        if ((sVar3 == 0x130) || (sVar3 == 0xcc)) goto LAB_00675d7a;
      }
      if (((local_148 & 1) == 0) && (*(char *)((long)local_150 + 0x22) != '\0')) {
        if ((ulong)(*param_3 - param_3[2]) < 0x25) {
          FUN_006710a0(param_3,param_3[2],0x25,1,1);
        }
        local_288 = _DAT_0015e110;
        plStack_280 = _UNK_0015e118;
        local_298 = _DAT_0015e100;
        plStack_290 = _UNK_0015e108;
                    /* try { // try from 00675e09 to 00675e1d has its CatchHandler @ 006767df */
        FUN_00676d20(&local_e8,param_3,&local_298);
        lVar21 = param_3[2];
        if ((ulong)(*param_3 - lVar21) < 2) {
                    /* try { // try from 0067635c to 00676373 has its CatchHandler @ 006767df */
          FUN_006710a0(param_3,lVar21,2,1,1);
          lVar21 = param_3[2];
        }
        *(undefined2 *)(param_3[1] + lVar21) = 0x203a;
        param_3[2] = lVar21 + 2;
        if (local_298 != (long *)0x0) {
                    /* try { // try from 00675e5d to 00676025 has its CatchHandler @ 006768bb */
          (*(code *)local_298[4])(plStack_280,plStack_290,local_288);
        }
        lVar24 = *in_FS_OFFSET;
        if ((char)in_FS_OFFSET[-0xc] == '\0') {
                    /* try { // try from 0067637d to 00676395 has its CatchHandler @ 006768bb */
          FUN_00672990(lVar24 + -0xa0);
        }
        if (0x7ffffffffffffffe < (ulong)in_FS_OFFSET[-0x14]) {
          FUN_0065c950(&PTR_s__work_vendor_hyper_1_12_0_src_co_0070f1a8);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        in_FS_OFFSET[-0x14] = in_FS_OFFSET[-0x14] + 1;
        lVar21 = param_3[2];
        if ((ulong)(*param_3 - lVar21) < 0x1d) {
                    /* try { // try from 0067639b to 006763b2 has its CatchHandler @ 00676543 */
          FUN_006710a0(param_3,lVar21,0x1d,1,1);
          lVar21 = param_3[2];
        }
        lVar15 = param_3[1];
        uVar12 = *(undefined8 *)(lVar24 + -0x80);
        uVar7 = *(undefined8 *)(lVar24 + -0x78);
        uVar8 = *(undefined8 *)(lVar24 + -0x6b);
        puVar14 = (undefined8 *)(lVar15 + 0xd + lVar21);
        *puVar14 = *(undefined8 *)(lVar24 + -0x73);
        puVar14[1] = uVar8;
        puVar14 = (undefined8 *)(lVar15 + lVar21);
        *puVar14 = uVar12;
        puVar14[1] = uVar7;
        lVar21 = lVar21 + 0x1d;
        in_FS_OFFSET[-0x14] = in_FS_OFFSET[-0x14] + -1;
        param_3[2] = lVar21;
        if ((ulong)(*param_3 - lVar21) < 4) {
                    /* try { // try from 006763bc to 00676415 has its CatchHandler @ 006768bb */
          FUN_006710a0(param_3,lVar21,4,1,1);
          lVar21 = param_3[2];
        }
        *(undefined4 *)(param_3[1] + lVar21) = 0xa0d0a0d;
        lVar21 = lVar21 + 4;
      }
      else {
        lVar21 = param_3[2];
        if ((ulong)(*param_3 - lVar21) < 2) {
                    /* try { // try from 0067631e to 00676356 has its CatchHandler @ 006768bb */
          FUN_006710a0(param_3,lVar21,2,1,1);
          lVar21 = param_3[2];
        }
        *(undefined2 *)(param_3[1] + lVar21) = 0xa0d;
        lVar21 = lVar21 + 2;
      }
      plVar27 = local_1a0;
      param_3[2] = lVar21;
      bVar39 = 1;
      if (local_1a0 != (long *)0xffffffffffffffff && -0x7fffffffffffffff < (long)local_2b8) {
        local_228 = local_190;
        local_238 = local_1a0;
        plStack_230 = plStack_198;
        local_298 = local_2b8;
        plStack_290 = plStack_2b0;
        local_288 = local_2a8;
        plStack_280._0_1_ = (undefined1)uStack_2a0;
        uVar10 = plStack_280._0_1_;
        plStack_280 = (long *)CONCAT44(uStack_29c,uStack_2a0);
        if ((long)local_2b8 < -0x7ffffffffffffffe) {
          local_128 = local_2a8;
          local_138 = local_2b8;
          plStack_130 = plStack_2b0;
          local_80._0_3_ = (undefined3)(uStack_2a0 >> 8);
          local_80._3_1_ = (undefined1)uStack_29c;
          uStack_7c = (undefined3)((uint)uStack_29c >> 8);
          local_158 = &local_238;
LAB_00676017:
          FUN_00670450(local_158);
        }
        else {
          local_138 = local_1a0;
          plStack_130 = plStack_198;
          local_128 = local_190;
          if (local_2b8 != (long *)0xffffffffffffffff) goto LAB_00676017;
        }
        local_2b8 = local_138;
        plStack_2b0 = plStack_130;
        local_2a8 = local_128;
        uStack_29c = CONCAT31(uStack_7c,local_80._3_1_);
        uStack_2a0._1_3_ = (undefined3)local_80;
        uStack_2a0 = CONCAT31(uStack_2a0._1_3_,uVar10);
        bVar39 = 0;
      }
      local_1f0[2] = local_2a8;
      *local_1f0 = local_2b8;
      local_1f0[1] = plStack_2b0;
      *(uint *)((long)local_1f0 + 0x19) = CONCAT13((undefined1)uStack_29c,uStack_2a0._1_3_);
      *(undefined4 *)((long)local_1f0 + 0x1c) = uStack_29c;
      *(char *)(local_1f0 + 3) = (char)local_244;
      if ((local_1c8 != 0) && (local_1c0._0_8_ != 0)) {
                    /* try { // try from 006760c4 to 006760c6 has its CatchHandler @ 0067680f */
        (**(code **)(local_1c0._0_8_ + 0x20))(local_1b0._8_8_,local_1c0._8_8_,local_1b0._0_8_);
      }
      if ((bool)(plVar27 != (long *)0xffffffffffffffff & bVar39)) {
                    /* try { // try from 006760d9 to 006760e5 has its CatchHandler @ 00676817 */
        FUN_00670450(&local_1a0);
      }
      goto LAB_006762be;
    }
    unaff_R12 = (long *)((long)plVar27 + 1);
    if (local_200 <= plVar27) {
      local_238 = (long *)0x0;
      plStack_230 = local_2d0;
      local_228 = unaff_R12;
                    /* try { // try from 00676454 to 0067646a has its CatchHandler @ 00676872 */
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(plVar27,local_200,&PTR_s__work_vendor_http_1_5_0_src_head_0070f878);
    }
    lVar15 = (long)plVar27 * 0x68;
    lVar24 = lVar21 + lVar15;
    bVar28 = (*(byte *)(lVar21 + lVar15) & 1) == 0;
    if (!bVar28) {
      local_2d0 = *(long **)(lVar24 + 8);
    }
    lVar15 = lVar15 + lVar21;
    local_58 = *(undefined8 *)(lVar15 + 0x40);
    uStack_50 = *(undefined8 *)(lVar15 + 0x48);
    local_48 = *(undefined8 *)(lVar15 + 0x50);
    uStack_40 = *(undefined8 *)(lVar15 + 0x58);
    local_1d0 = *(long *)(lVar24 + 0x18);
    plVar5 = *(long **)(lVar24 + 0x20);
    plVar19 = *(long **)(lVar24 + 0x28);
    local_1d8 = *(undefined8 *)(lVar24 + 0x30);
    if ((local_1c8 != 0) && (local_1c0._0_8_ != 0)) {
                    /* try { // try from 00674866 to 00674868 has its CatchHandler @ 00676821 */
      (**(code **)(local_1c0._0_8_ + 0x20))(local_1b0._8_8_,local_1c0._8_8_,local_1b0._0_8_);
    }
    local_1c8 = 1;
    local_1c0._8_8_ = uStack_50;
    local_1c0._0_8_ = local_58;
    local_1b0._8_8_ = uStack_40;
    local_1b0._0_8_ = local_48;
    if (bVar9) {
      if ((local_1e8 & 1) == 0) {
        lVar24 = param_3[2];
        if ((ulong)(*param_3 - lVar24) < 2) {
          FUN_006710a0(param_3,lVar24,2,1,1);
          lVar24 = param_3[2];
        }
        *(undefined2 *)(param_3[1] + lVar24) = 0xa0d;
        lVar24 = lVar24 + 2;
      }
      else {
        lVar24 = param_3[2];
        if ((ulong)(*param_3 - lVar24) < 0xb) {
                    /* try { // try from 00675305 to 00675343 has its CatchHandler @ 00676877 */
          FUN_006710a0(param_3,lVar24,0xb,1,1);
          lVar24 = param_3[2];
        }
        lVar15 = param_3[1];
        *(undefined8 *)(lVar15 + lVar24) = 0x656b6e756863202c;
        *(undefined4 *)(lVar15 + 7 + lVar24) = 0xa0d6465;
        lVar24 = lVar24 + 0xb;
      }
      param_3[2] = lVar24;
    }
    bVar9 = false;
    plVar27 = unaff_R12;
    plVar26 = (long *)(ulong)!bVar28;
  }
  if ((char)local_1c8 == '\0') {
    local_238 = plVar26;
    plStack_230 = local_2d0;
    local_228 = plVar27;
                    /* try { // try from 00676108 to 0067611f has its CatchHandler @ 006768c0 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_00189988,0x13,&PTR_s__work_vendor_hyper_1_12_0_src_pr_0070efc8);
  }
  if (local_1c0._0_8_ != 0) goto switchD_00674a02_caseD_15;
  uVar11 = local_1c0[8] - 0x14;
  if (0x31 < uVar11) goto switchD_00674a02_caseD_15;
  switch((uint)local_1c0[8]) {
  case 0x14:
    uVar11 = local_244 & 1;
    local_244 = (uint)CONCAT71((int7)((ulong)local_2d0 >> 8),1);
    local_238 = plVar26;
    plStack_230 = local_2d0;
    local_228 = plVar27;
    if (uVar11 == 0) {
                    /* try { // try from 00674b9f to 00674c16 has its CatchHandler @ 006767da */
      local_244 = FUN_00670e40(plVar5,plVar19,&DAT_0018a111,5);
    }
    if (bVar9) {
      lVar21 = param_3[2];
      if ((ulong)(*param_3 - lVar21) < 2) {
        FUN_006710a0(param_3,lVar21,2,1,1);
        lVar21 = param_3[2];
      }
      *(undefined2 *)(param_3[1] + lVar21) = 0x202c;
      lVar21 = lVar21 + 2;
      param_3[2] = lVar21;
      if (plVar19 <= (long *)(*param_3 - lVar21)) goto LAB_00674e30;
      FUN_006710a0(param_3,lVar21,plVar19,1,1);
LAB_006757a6:
      lVar21 = param_3[2];
LAB_00674e35:
      (*(code *)PTR_memcpy_00713ae8)(param_3[1] + lVar21,plVar5,plVar19);
    }
    else {
      local_288 = _DAT_0015e730;
      plStack_280 = _UNK_0015e738;
      local_298 = _s__0015e720;
      plStack_290 = _UNK_0015e728;
                    /* try { // try from 00674dc6 to 00674dda has its CatchHandler @ 00676757 */
      FUN_00676d20(&local_e8,param_3,&local_298);
      lVar21 = param_3[2];
      if ((ulong)(*param_3 - lVar21) < 2) {
                    /* try { // try from 00675769 to 00675783 has its CatchHandler @ 00676757 */
        FUN_006710a0(param_3,lVar21,2,1,1);
        lVar21 = param_3[2];
      }
      *(undefined2 *)(param_3[1] + lVar21) = 0x203a;
      lVar21 = lVar21 + 2;
      param_3[2] = lVar21;
      if (local_298 != (long *)0x0) {
                    /* try { // try from 00674e1a to 00674e1c has its CatchHandler @ 006767da */
        (*(code *)local_298[4])(plStack_280,plStack_290,local_288);
        lVar21 = param_3[2];
      }
      if ((long *)(*param_3 - lVar21) < plVar19) {
                    /* try { // try from 0067578d to 006757a5 has its CatchHandler @ 006767da */
        FUN_006710a0(param_3,lVar21,plVar19,1,1);
        goto LAB_006757a6;
      }
LAB_00674e30:
      if (plVar19 != (long *)0x0) goto LAB_00674e35;
    }
    param_3[2] = (long)(lVar21 + (long)plVar19);
    goto LAB_00674e51;
  default:
    goto switchD_00674a02_caseD_15;
  case 0x18:
    if ((~param_6 & 1) == 0 && !bVar9) {
LAB_00675a2e:
      if (local_188 <= (ulong)param_3[2]) {
        param_3[2] = local_188;
      }
      local_238 = plVar26;
      plStack_230 = local_2d0;
      local_228 = plVar27;
      puVar14 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x18);
      if (puVar14 == (undefined8 *)0x0) {
                    /* try { // try from 00675a54 to 00675a62 has its CatchHandler @ 006768c0 */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x18);
      }
LAB_006761fd:
      *puVar14 = 0;
      *(undefined2 *)(puVar14 + 2) = 0x301;
      goto LAB_00676212;
    }
    if ((int)local_178 == 2) {
      if (*local_240 != '\x05') {
        local_238 = plVar26;
        plStack_230 = local_2d0;
        local_228 = plVar27;
        break;
      }
      param_6 = 1;
      goto switchD_00674a02_caseD_15;
    }
    if (local_178 != 0) {
      if (plVar19 == (long *)0x0) {
        plVar19 = (long *)0x0;
LAB_006761df:
        if (local_188 <= (ulong)param_3[2]) {
          param_3[2] = local_188;
        }
        local_238 = plVar26;
        plStack_230 = local_2d0;
        local_228 = plVar27;
        puVar14 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x18);
        if (puVar14 == (undefined8 *)0x0) {
                    /* try { // try from 0067641f to 0067642d has its CatchHandler @ 006768c0 */
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(8,0x18);
        }
        goto LAB_006761fd;
      }
      plVar16 = (long *)0x0;
      plVar18 = (long *)0x0;
      while (plVar19 != plVar16) {
        bVar39 = *(char *)((long)plVar5 + (long)plVar16) - 0x30;
        if ((9 < bVar39) ||
           (auVar82._8_8_ = 0, auVar82._0_8_ = plVar18, uVar20 = SUB168(auVar82 * ZEXT816(10),0),
           SUB168(auVar82 * ZEXT816(10),8) != 0)) goto LAB_006761df;
        plVar16 = (long *)((long)plVar16 + 1);
        plVar18 = (long *)(uVar20 + bVar39);
        if (CARRY8(uVar20,(ulong)bVar39)) goto LAB_006761df;
      }
      if ((local_180 & 1) == 0) {
        local_238 = plVar26;
        plStack_230 = local_2d0;
        local_228 = plVar27;
        if (-0x7fffffffffffffff < (long)local_2b8) {
          if (local_2b8 != (long *)0xffffffffffffffff) {
                    /* try { // try from 00674e9f to 00674ea8 has its CatchHandler @ 0067667b */
            FUN_00670450(&local_2b8);
          }
        }
        local_2b8 = (long *)0x8000000000000000;
        uStack_2a0 = uStack_2a0 & 0xffffff00;
        local_288 = _DAT_0015e7f0;
        plStack_280 = _UNK_0015e7f8;
        local_298 = _DAT_0015e7e0;
        plStack_290 = _UNK_0015e7e8;
                    /* try { // try from 00674edc to 00674ef0 has its CatchHandler @ 006766f5 */
        plStack_2b0 = plVar18;
        FUN_00676d20(&local_e8,param_3,&local_298);
        lVar21 = param_3[2];
        if ((ulong)(*param_3 - lVar21) < 2) {
                    /* try { // try from 006757f5 to 0067580f has its CatchHandler @ 006766f5 */
          FUN_006710a0(param_3,lVar21,2,1,1);
          lVar21 = param_3[2];
        }
        *(undefined2 *)(param_3[1] + lVar21) = 0x203a;
        lVar21 = lVar21 + 2;
        param_3[2] = lVar21;
        if (local_298 != (long *)0x0) {
                    /* try { // try from 00674f30 to 00674f32 has its CatchHandler @ 006767da */
          (*(code *)local_298[4])(plStack_280,plStack_290,local_288);
          lVar21 = param_3[2];
        }
        if ((long *)(*param_3 - lVar21) < plVar19) {
                    /* try { // try from 00675819 to 00675877 has its CatchHandler @ 006767da */
          FUN_006710a0(param_3,lVar21,plVar19,1,1);
          lVar21 = param_3[2];
        }
        uVar12 = (*(code *)PTR_memcpy_00713ae8)(param_3[1] + lVar21,plVar5,plVar19);
        param_3[2] = (long)(lVar21 + (long)plVar19);
        local_180 = CONCAT71((int7)((ulong)uVar12 >> 8),1);
        local_88 = plVar18;
LAB_00674f74:
        bVar9 = true;
        param_6 = 1;
        break;
      }
      local_180 = CONCAT71((int7)((ulong)plVar16 >> 8),1);
      local_238 = plVar26;
      plStack_230 = local_2d0;
      local_228 = plVar27;
      if (local_88 == plVar18) break;
      if (local_188 <= (ulong)param_3[2]) {
        param_3[2] = local_188;
      }
                    /* try { // try from 0067630c to 00676310 has its CatchHandler @ 006768c0 */
      puVar14 = (undefined8 *)FUN_00676b50();
LAB_00676212:
      local_1f0[1] = puVar14;
      *local_1f0 = 0xfffffffffffffffe;
                    /* try { // try from 0067621d to 00676237 has its CatchHandler @ 00676872 */
      (**(code **)(local_1d0 + 0x20))(local_1d8,plVar5,plVar19);
                    /* try { // try from 0067623b to 00676247 has its CatchHandler @ 006768bb */
      FUN_006769c0(&local_238);
      if ((local_1c8 != 0) && (local_1c0._0_8_ != 0)) {
                    /* try { // try from 0067627b to 0067627f has its CatchHandler @ 0067680f */
        (**(code **)(local_1c0._0_8_ + 0x20))(local_1b0._8_8_,local_1c0._8_8_,local_1b0._0_8_);
      }
      if (local_1a0 != (long *)0xffffffffffffffff) {
                    /* try { // try from 0067628d to 00676299 has its CatchHandler @ 00676817 */
        FUN_00670450(&local_1a0);
      }
      if ((-0x7fffffffffffffff < (long)local_2b8) && (local_2b8 != (long *)0xffffffffffffffff)) {
                    /* try { // try from 006762b4 to 006762bd has its CatchHandler @ 00676722 */
        FUN_00670450(&local_2b8);
      }
LAB_006762be:
      if (((int)local_c8 != -1) && (local_e8 != 0)) {
        (**(code **)(local_e8 + 0x20))(local_d0,local_e0,local_d8);
      }
      return;
    }
    local_238 = plVar26;
    plStack_230 = local_2d0;
    local_228 = plVar27;
    if (!bVar9) {
      if (-0x7fffffffffffffff < (long)local_2b8) {
        if (local_2b8 != (long *)0xffffffffffffffff) {
                    /* try { // try from 00674a9a to 00674aa3 has its CatchHandler @ 006766cc */
          FUN_00670450(&local_2b8);
        }
      }
      local_2b8 = (long *)0x8000000000000000;
      plStack_2b0 = local_1f8;
      uStack_2a0 = uStack_2a0 & 0xffffff00;
      local_288 = _DAT_0015e7f0;
      plStack_280 = _UNK_0015e7f8;
      local_298 = _DAT_0015e7e0;
      plStack_290 = _UNK_0015e7e8;
                    /* try { // try from 00674adf to 00674af3 has its CatchHandler @ 0067672a */
      FUN_00676d20(&local_e8,param_3,&local_298);
      lVar21 = param_3[2];
      if ((ulong)(*param_3 - lVar21) < 2) {
                    /* try { // try from 006757af to 006757c9 has its CatchHandler @ 0067672a */
        FUN_006710a0(param_3,lVar21,2,1,1);
        lVar21 = param_3[2];
      }
      *(undefined2 *)(param_3[1] + lVar21) = 0x203a;
      lVar21 = lVar21 + 2;
      param_3[2] = lVar21;
      if (local_298 != (long *)0x0) {
                    /* try { // try from 00674b33 to 00674b35 has its CatchHandler @ 006767da */
        (*(code *)local_298[4])(plStack_280,plStack_290,local_288);
        lVar21 = param_3[2];
      }
      if ((long *)(*param_3 - lVar21) < plVar19) {
                    /* try { // try from 006757d3 to 006757eb has its CatchHandler @ 006767da */
        FUN_006710a0(param_3,lVar21,plVar19,1,1);
        goto LAB_006757ec;
      }
      goto LAB_00674b49;
    }
LAB_00674e51:
    bVar9 = true;
    break;
  case 0x20:
    local_148 = CONCAT71((int7)((ulong)((long)&switchD_00674a02::switchdataD_0015eb04 +
                                       (long)(int)(&switchD_00674a02::switchdataD_0015eb04)[uVar11])
                               >> 8),1);
switchD_00674a02_caseD_15:
                    /* try { // try from 00674929 to 00674940 has its CatchHandler @ 00676877 */
    FUN_00676d20(&local_e8,param_3,local_1c0);
    lVar24 = param_3[2];
    if ((ulong)(*param_3 - lVar24) < 2) {
                    /* try { // try from 006750ef to 0067514f has its CatchHandler @ 00676877 */
      FUN_006710a0(param_3,lVar24,2,1,1);
      lVar24 = param_3[2];
    }
    *(undefined2 *)(param_3[1] + lVar24) = 0x203a;
    lVar24 = lVar24 + 2;
    param_3[2] = lVar24;
    lVar15 = *param_3;
    if ((long *)(lVar15 - lVar24) < plVar19) {
      FUN_006710a0(param_3,lVar24,plVar19,1,1);
      lVar24 = param_3[2];
LAB_0067497f:
      (*(code *)PTR_memcpy_00713ae8)(param_3[1] + lVar24,plVar5,plVar19);
      lVar15 = *param_3;
    }
    else if (plVar19 != (long *)0x0) goto LAB_0067497f;
    pcVar25 = (char *)(lVar24 + (long)plVar19);
    param_3[2] = (long)pcVar25;
    if ((ulong)(lVar15 - (long)pcVar25) < 2) {
      FUN_006710a0(param_3,pcVar25,2,1,1);
      pcVar25 = (char *)param_3[2];
    }
    lVar24 = param_3[1];
    (pcVar25 + lVar24)[0] = '\r';
    (pcVar25 + lVar24)[1] = '\n';
    unaff_R12 = (long *)(pcVar25 + 2);
    param_3[2] = (long)unaff_R12;
                    /* try { // try from 006749be to 006749d8 has its CatchHandler @ 00676899 */
    (**(code **)(local_1d0 + 0x20))(local_1d8,plVar5,plVar19);
    goto LAB_00674730;
  case 0x44:
    local_238 = plVar26;
    plStack_230 = local_2d0;
    local_228 = plVar27;
    if (*(char *)(local_250 + 0x6a) != '\x01') {
      if (*local_240 != '\x05') {
        sVar3 = *(short *)(local_250 + 0x68);
        if (*local_240 == '\a') {
          if (199 < (ushort)(sVar3 - 100U)) goto LAB_00674ffd;
        }
        else if (99 < (ushort)(sVar3 - 100U)) {
LAB_00674ffd:
          if (sVar3 != 0xcc) {
            if (sVar3 != 0x130) {
              if (bVar9) {
                lVar21 = param_3[2];
                if ((ulong)(*param_3 - lVar21) < 2) {
                  FUN_006710a0(param_3,lVar21,2,1,1);
                  lVar21 = param_3[2];
                }
                *(undefined2 *)(param_3[1] + lVar21) = 0x202c;
                lVar21 = lVar21 + 2;
                param_3[2] = lVar21;
              }
              else {
                    /* try { // try from 00675173 to 00675187 has its CatchHandler @ 006765ee */
                local_298 = _s__0015e3a0;
                plStack_290 = _UNK_0015e3a8;
                local_288 = _DAT_0015e3b0;
                plStack_280 = _UNK_0015e3b8;
                FUN_00676d20(&local_e8,param_3,&local_298);
                lVar21 = param_3[2];
                if ((ulong)(*param_3 - lVar21) < 2) {
                    /* try { // try from 00675881 to 0067589b has its CatchHandler @ 006765ee */
                  FUN_006710a0(param_3,lVar21,2,1,1);
                  lVar21 = param_3[2];
                }
                *(undefined2 *)(param_3[1] + lVar21) = 0x203a;
                lVar21 = lVar21 + 2;
                param_3[2] = lVar21;
                if (local_298 != (long *)0x0) {
                    /* try { // try from 006751c7 to 006751c9 has its CatchHandler @ 006767da */
                  (*(code *)local_298[4])(plStack_280,plStack_290,local_288);
                  lVar21 = param_3[2];
                }
              }
              if ((long *)(*param_3 - lVar21) < plVar19) {
                FUN_006710a0(param_3,lVar21,plVar19,1,1);
                lVar21 = param_3[2];
LAB_006751e6:
                (*(code *)PTR_memcpy_00713ae8)(param_3[1] + lVar21,plVar5,plVar19);
                param_3[2] = (long)(lVar21 + (long)plVar19);
                if (&DAT_00000007 < plVar19) {
                  if (&DAT_0000001f < plVar19) {
                    plVar27 = (long *)((ulong)plVar19 & 0xffffffffffffffe0);
                    auVar82 = (undefined1  [16])0x0;
                    plVar26 = (long *)0x0;
                    auVar29 = (undefined1  [16])0x0;
                    do {
                      pcVar25 = (char *)((long)plVar5 + (long)plVar26);
                      pcVar1 = (char *)((long)(plVar5 + 2) + (long)plVar26);
                      bVar39 = *pcVar25 + DAT_00153ce0;
                      bVar41 = pcVar25[1] + DAT_00153ce0._1_1_;
                      bVar43 = pcVar25[2] + DAT_00153ce0._2_1_;
                      bVar45 = pcVar25[3] + DAT_00153ce0._3_1_;
                      bVar47 = pcVar25[4] + DAT_00153ce0._4_1_;
                      bVar49 = pcVar25[5] + DAT_00153ce0._5_1_;
                      bVar51 = pcVar25[6] + DAT_00153ce0._6_1_;
                      bVar53 = pcVar25[7] + DAT_00153ce0._7_1_;
                      bVar57 = pcVar25[8] + DAT_00153ce0._8_1_;
                      bVar58 = pcVar25[9] + DAT_00153ce0._9_1_;
                      bVar59 = pcVar25[10] + DAT_00153ce0._10_1_;
                      bVar60 = pcVar25[0xb] + DAT_00153ce0._11_1_;
                      bVar61 = pcVar25[0xc] + DAT_00153ce0._12_1_;
                      bVar62 = pcVar25[0xd] + DAT_00153ce0._13_1_;
                      bVar63 = pcVar25[0xe] + DAT_00153ce0._14_1_;
                      bVar64 = pcVar25[0xf] + DAT_00153ce0._15_1_;
                      bVar65 = *pcVar1 + DAT_00153ce0;
                      bVar66 = pcVar1[1] + DAT_00153ce0._1_1_;
                      bVar67 = pcVar1[2] + DAT_00153ce0._2_1_;
                      bVar68 = pcVar1[3] + DAT_00153ce0._3_1_;
                      bVar69 = pcVar1[4] + DAT_00153ce0._4_1_;
                      bVar70 = pcVar1[5] + DAT_00153ce0._5_1_;
                      bVar71 = pcVar1[6] + DAT_00153ce0._6_1_;
                      bVar72 = pcVar1[7] + DAT_00153ce0._7_1_;
                      bVar73 = pcVar1[8] + DAT_00153ce0._8_1_;
                      bVar74 = pcVar1[9] + DAT_00153ce0._9_1_;
                      bVar75 = pcVar1[10] + DAT_00153ce0._10_1_;
                      bVar76 = pcVar1[0xb] + DAT_00153ce0._11_1_;
                      bVar77 = pcVar1[0xc] + DAT_00153ce0._12_1_;
                      bVar78 = pcVar1[0xd] + DAT_00153ce0._13_1_;
                      bVar79 = pcVar1[0xe] + DAT_00153ce0._14_1_;
                      bVar80 = pcVar1[0xf] + DAT_00153ce0._15_1_;
                      auVar81[0] = -((byte)((DAT_00153950 < bVar39) * DAT_00153950 |
                                           (DAT_00153950 >= bVar39) * bVar39) == bVar39);
                      auVar81[1] = -((byte)((UNK_00153951 < bVar41) * UNK_00153951 |
                                           (UNK_00153951 >= bVar41) * bVar41) == bVar41);
                      auVar81[2] = -((byte)((UNK_00153952 < bVar43) * UNK_00153952 |
                                           (UNK_00153952 >= bVar43) * bVar43) == bVar43);
                      auVar81[3] = -((byte)((UNK_00153953 < bVar45) * UNK_00153953 |
                                           (UNK_00153953 >= bVar45) * bVar45) == bVar45);
                      auVar81[4] = -((byte)((UNK_00153954 < bVar47) * UNK_00153954 |
                                           (UNK_00153954 >= bVar47) * bVar47) == bVar47);
                      auVar81[5] = -((byte)((UNK_00153955 < bVar49) * UNK_00153955 |
                                           (UNK_00153955 >= bVar49) * bVar49) == bVar49);
                      auVar81[6] = -((byte)((UNK_00153956 < bVar51) * UNK_00153956 |
                                           (UNK_00153956 >= bVar51) * bVar51) == bVar51);
                      auVar81[7] = -((byte)((UNK_00153957 < bVar53) * UNK_00153957 |
                                           (UNK_00153957 >= bVar53) * bVar53) == bVar53);
                      auVar81[8] = -((byte)((UNK_00153958 < bVar57) * UNK_00153958 |
                                           (UNK_00153958 >= bVar57) * bVar57) == bVar57);
                      auVar81[9] = -((byte)((UNK_00153959 < bVar58) * UNK_00153959 |
                                           (UNK_00153959 >= bVar58) * bVar58) == bVar58);
                      auVar81[10] = -((byte)((UNK_0015395a < bVar59) * UNK_0015395a |
                                            (UNK_0015395a >= bVar59) * bVar59) == bVar59);
                      auVar81[0xb] = -((byte)((UNK_0015395b < bVar60) * UNK_0015395b |
                                             (UNK_0015395b >= bVar60) * bVar60) == bVar60);
                      auVar81[0xc] = -((byte)((UNK_0015395c < bVar61) * UNK_0015395c |
                                             (UNK_0015395c >= bVar61) * bVar61) == bVar61);
                      auVar81[0xd] = -((byte)((UNK_0015395d < bVar62) * UNK_0015395d |
                                             (UNK_0015395d >= bVar62) * bVar62) == bVar62);
                      auVar81[0xe] = -((byte)((UNK_0015395e < bVar63) * UNK_0015395e |
                                             (UNK_0015395e >= bVar63) * bVar63) == bVar63);
                      auVar81[0xf] = -((byte)((UNK_0015395f < bVar64) * UNK_0015395f |
                                             (UNK_0015395f >= bVar64) * bVar64) == bVar64);
                      auVar56[0] = -((byte)((DAT_00153950 < bVar65) * DAT_00153950 |
                                           (DAT_00153950 >= bVar65) * bVar65) == bVar65);
                      auVar56[1] = -((byte)((UNK_00153951 < bVar66) * UNK_00153951 |
                                           (UNK_00153951 >= bVar66) * bVar66) == bVar66);
                      auVar56[2] = -((byte)((UNK_00153952 < bVar67) * UNK_00153952 |
                                           (UNK_00153952 >= bVar67) * bVar67) == bVar67);
                      auVar56[3] = -((byte)((UNK_00153953 < bVar68) * UNK_00153953 |
                                           (UNK_00153953 >= bVar68) * bVar68) == bVar68);
                      auVar56[4] = -((byte)((UNK_00153954 < bVar69) * UNK_00153954 |
                                           (UNK_00153954 >= bVar69) * bVar69) == bVar69);
                      auVar56[5] = -((byte)((UNK_00153955 < bVar70) * UNK_00153955 |
                                           (UNK_00153955 >= bVar70) * bVar70) == bVar70);
                      auVar56[6] = -((byte)((UNK_00153956 < bVar71) * UNK_00153956 |
                                           (UNK_00153956 >= bVar71) * bVar71) == bVar71);
                      auVar56[7] = -((byte)((UNK_00153957 < bVar72) * UNK_00153957 |
                                           (UNK_00153957 >= bVar72) * bVar72) == bVar72);
                      auVar56[8] = -((byte)((UNK_00153958 < bVar73) * UNK_00153958 |
                                           (UNK_00153958 >= bVar73) * bVar73) == bVar73);
                      auVar56[9] = -((byte)((UNK_00153959 < bVar74) * UNK_00153959 |
                                           (UNK_00153959 >= bVar74) * bVar74) == bVar74);
                      auVar56[10] = -((byte)((UNK_0015395a < bVar75) * UNK_0015395a |
                                            (UNK_0015395a >= bVar75) * bVar75) == bVar75);
                      auVar56[0xb] = -((byte)((UNK_0015395b < bVar76) * UNK_0015395b |
                                             (UNK_0015395b >= bVar76) * bVar76) == bVar76);
                      auVar56[0xc] = -((byte)((UNK_0015395c < bVar77) * UNK_0015395c |
                                             (UNK_0015395c >= bVar77) * bVar77) == bVar77);
                      auVar56[0xd] = -((byte)((UNK_0015395d < bVar78) * UNK_0015395d |
                                             (UNK_0015395d >= bVar78) * bVar78) == bVar78);
                      auVar56[0xe] = -((byte)((UNK_0015395e < bVar79) * UNK_0015395e |
                                             (UNK_0015395e >= bVar79) * bVar79) == bVar79);
                      auVar56[0xf] = -((byte)((UNK_0015395f < bVar80) * UNK_0015395f |
                                             (UNK_0015395f >= bVar80) * bVar80) == bVar80);
                      auVar40[0] = -(*pcVar25 == s_ind_conversationtrol_00154680[0]);
                      auVar40[1] = -(pcVar25[1] == s_ind_conversationtrol_00154680[1]);
                      auVar40[2] = -(pcVar25[2] == s_ind_conversationtrol_00154680[2]);
                      auVar40[3] = -(pcVar25[3] == s_ind_conversationtrol_00154680[3]);
                      auVar40[4] = -(pcVar25[4] == s_ind_conversationtrol_00154680[4]);
                      auVar40[5] = -(pcVar25[5] == s_ind_conversationtrol_00154680[5]);
                      auVar40[6] = -(pcVar25[6] == s_ind_conversationtrol_00154680[6]);
                      auVar40[7] = -(pcVar25[7] == s_ind_conversationtrol_00154680[7]);
                      auVar40[8] = -(pcVar25[8] == s_ind_conversationtrol_00154680[8]);
                      auVar40[9] = -(pcVar25[9] == s_ind_conversationtrol_00154680[9]);
                      auVar40[10] = -(pcVar25[10] == s_ind_conversationtrol_00154680[10]);
                      auVar40[0xb] = -(pcVar25[0xb] == s_ind_conversationtrol_00154680[0xb]);
                      auVar40[0xc] = -(pcVar25[0xc] == s_ind_conversationtrol_00154680[0xc]);
                      auVar40[0xd] = -(pcVar25[0xd] == s_ind_conversationtrol_00154680[0xd]);
                      auVar40[0xe] = -(pcVar25[0xe] == s_ind_conversationtrol_00154680[0xe]);
                      auVar40[0xf] = -(pcVar25[0xf] == s_ind_conversationtrol_00154680[0xf]);
                      auVar29 = auVar29 | ~auVar40 & auVar81;
                      auVar54[0] = -(*pcVar1 == s_ind_conversationtrol_00154680[0]);
                      auVar54[1] = -(pcVar1[1] == s_ind_conversationtrol_00154680[1]);
                      auVar54[2] = -(pcVar1[2] == s_ind_conversationtrol_00154680[2]);
                      auVar54[3] = -(pcVar1[3] == s_ind_conversationtrol_00154680[3]);
                      auVar54[4] = -(pcVar1[4] == s_ind_conversationtrol_00154680[4]);
                      auVar54[5] = -(pcVar1[5] == s_ind_conversationtrol_00154680[5]);
                      auVar54[6] = -(pcVar1[6] == s_ind_conversationtrol_00154680[6]);
                      auVar54[7] = -(pcVar1[7] == s_ind_conversationtrol_00154680[7]);
                      auVar54[8] = -(pcVar1[8] == s_ind_conversationtrol_00154680[8]);
                      auVar54[9] = -(pcVar1[9] == s_ind_conversationtrol_00154680[9]);
                      auVar54[10] = -(pcVar1[10] == s_ind_conversationtrol_00154680[10]);
                      auVar54[0xb] = -(pcVar1[0xb] == s_ind_conversationtrol_00154680[0xb]);
                      auVar54[0xc] = -(pcVar1[0xc] == s_ind_conversationtrol_00154680[0xc]);
                      auVar54[0xd] = -(pcVar1[0xd] == s_ind_conversationtrol_00154680[0xd]);
                      auVar54[0xe] = -(pcVar1[0xe] == s_ind_conversationtrol_00154680[0xe]);
                      auVar54[0xf] = -(pcVar1[0xf] == s_ind_conversationtrol_00154680[0xf]);
                      auVar82 = auVar82 | ~auVar54 & auVar56;
                      plVar26 = plVar26 + 4;
                    } while (plVar27 != plVar26);
                    auVar82 = psllw(auVar82 | auVar29,7);
                    bVar28 = (((((((((((((((SUB161(auVar82 >> 7,0) & 1) != 0 ||
                                          (SUB161(auVar82 >> 0xf,0) & 1) != 0) ||
                                         (SUB161(auVar82 >> 0x17,0) & 1) != 0) ||
                                        (SUB161(auVar82 >> 0x1f,0) & 1) != 0) ||
                                       (SUB161(auVar82 >> 0x27,0) & 1) != 0) ||
                                      (SUB161(auVar82 >> 0x2f,0) & 1) != 0) ||
                                     (SUB161(auVar82 >> 0x37,0) & 1) != 0) ||
                                    (SUB161(auVar82 >> 0x3f,0) & 1) != 0) ||
                                   (SUB161(auVar82 >> 0x47,0) & 1) != 0) ||
                                  (SUB161(auVar82 >> 0x4f,0) & 1) != 0) ||
                                 (SUB161(auVar82 >> 0x57,0) & 1) != 0) ||
                                (SUB161(auVar82 >> 0x5f,0) & 1) != 0) ||
                               (SUB161(auVar82 >> 0x67,0) & 1) != 0) ||
                              (SUB161(auVar82 >> 0x6f,0) & 1) != 0) ||
                             (SUB161(auVar82 >> 0x77,0) & 1) != 0) || auVar82[0xf] < '\0';
                    uVar11 = (uint)bVar28;
                    if (plVar19 != plVar27) {
                      if (((ulong)plVar19 & 0x18) == 0) {
                        plVar26 = (long *)((long)plVar27 + (long)plVar5);
                        goto LAB_00675479;
                      }
                      goto LAB_006753fa;
                    }
                  }
                  else {
                    plVar27 = (long *)0x0;
                    uVar11 = 0;
LAB_006753fa:
                    plVar18 = (long *)((ulong)plVar19 & 0xfffffffffffffff8);
                    plVar26 = (long *)((long)plVar5 + (long)plVar18);
                    auVar82 = ZEXT416(uVar11);
                    auVar29._8_4_ = 0xffffffff;
                    auVar29._0_8_ = 0xffffffffffffffff;
                    auVar29._12_4_ = 0xffffffff;
                    do {
                      uVar12 = *(undefined8 *)((long)plVar5 + (long)plVar27);
                      bVar39 = (char)uVar12 + DAT_00154b30;
                      cVar42 = (char)((ulong)uVar12 >> 8);
                      bVar41 = cVar42 + UNK_00154b31;
                      cVar44 = (char)((ulong)uVar12 >> 0x10);
                      bVar43 = cVar44 + UNK_00154b32;
                      cVar46 = (char)((ulong)uVar12 >> 0x18);
                      bVar45 = cVar46 + UNK_00154b33;
                      cVar48 = (char)((ulong)uVar12 >> 0x20);
                      bVar47 = cVar48 + UNK_00154b34;
                      cVar50 = (char)((ulong)uVar12 >> 0x28);
                      bVar49 = cVar50 + UNK_00154b35;
                      cVar52 = (char)((ulong)uVar12 >> 0x30);
                      cVar2 = (char)((ulong)uVar12 >> 0x38);
                      bVar51 = cVar52 + UNK_00154b36;
                      bVar53 = cVar2 + UNK_00154b37;
                      auVar55[0] = -((byte)((bVar39 < DAT_00154320) * DAT_00154320 |
                                           (bVar39 >= DAT_00154320) * bVar39) == bVar39);
                      auVar55[1] = -((byte)((bVar41 < UNK_00154321) * UNK_00154321 |
                                           (bVar41 >= UNK_00154321) * bVar41) == bVar41);
                      auVar55[2] = -((byte)((bVar43 < UNK_00154322) * UNK_00154322 |
                                           (bVar43 >= UNK_00154322) * bVar43) == bVar43);
                      auVar55[3] = -((byte)((bVar45 < UNK_00154323) * UNK_00154323 |
                                           (bVar45 >= UNK_00154323) * bVar45) == bVar45);
                      auVar55[4] = -((byte)((bVar47 < UNK_00154324) * UNK_00154324 |
                                           (bVar47 >= UNK_00154324) * bVar47) == bVar47);
                      auVar55[5] = -((byte)((bVar49 < UNK_00154325) * UNK_00154325 |
                                           (bVar49 >= UNK_00154325) * bVar49) == bVar49);
                      auVar55[6] = -((byte)((bVar51 < UNK_00154326) * UNK_00154326 |
                                           (bVar51 >= UNK_00154326) * bVar51) == bVar51);
                      auVar55[7] = -((byte)((bVar53 < UNK_00154327) * UNK_00154327 |
                                           (bVar53 >= UNK_00154327) * bVar53) == bVar53);
                      auVar55[8] = -((byte)((UNK_00154b38 < UNK_00154328) * UNK_00154328 |
                                           (UNK_00154b38 >= UNK_00154328) * UNK_00154b38) ==
                                    UNK_00154b38);
                      auVar55[9] = -((byte)((UNK_00154b39 < UNK_00154329) * UNK_00154329 |
                                           (UNK_00154b39 >= UNK_00154329) * UNK_00154b39) ==
                                    UNK_00154b39);
                      auVar55[10] = -((byte)((UNK_00154b3a < UNK_0015432a) * UNK_0015432a |
                                            (UNK_00154b3a >= UNK_0015432a) * UNK_00154b3a) ==
                                     UNK_00154b3a);
                      auVar55[0xb] = -((byte)((UNK_00154b3b < UNK_0015432b) * UNK_0015432b |
                                             (UNK_00154b3b >= UNK_0015432b) * UNK_00154b3b) ==
                                      UNK_00154b3b);
                      auVar55[0xc] = -((byte)((UNK_00154b3c < UNK_0015432c) * UNK_0015432c |
                                             (UNK_00154b3c >= UNK_0015432c) * UNK_00154b3c) ==
                                      UNK_00154b3c);
                      auVar55[0xd] = -((byte)((UNK_00154b3d < UNK_0015432d) * UNK_0015432d |
                                             (UNK_00154b3d >= UNK_0015432d) * UNK_00154b3d) ==
                                      UNK_00154b3d);
                      auVar55[0xe] = -((byte)((UNK_00154b3e < UNK_0015432e) * UNK_0015432e |
                                             (UNK_00154b3e >= UNK_0015432e) * UNK_00154b3e) ==
                                      UNK_00154b3e);
                      auVar55[0xf] = -((byte)((UNK_00154b3f < UNK_0015432f) * UNK_0015432f |
                                             (UNK_00154b3f >= UNK_0015432f) * UNK_00154b3f) ==
                                      UNK_00154b3f);
                      auVar30[0] = -((char)uVar12 == s__001558f0[0]);
                      auVar30[1] = -(cVar42 == s__001558f0[1]);
                      auVar30[2] = -(cVar44 == s__001558f0[2]);
                      auVar30[3] = -(cVar46 == s__001558f0[3]);
                      auVar30[4] = -(cVar48 == s__001558f0[4]);
                      auVar30[5] = -(cVar50 == s__001558f0[5]);
                      auVar30[6] = -(cVar52 == s__001558f0[6]);
                      auVar30[7] = -(cVar2 == s__001558f0[7]);
                      auVar30[8] = -(s__001558f0[8] == '\0');
                      auVar30[9] = -(s__001558f0[9] == '\0');
                      auVar30[10] = -(s__001558f0[10] == '\0');
                      auVar30[0xb] = -(s__001558f0[0xb] == '\0');
                      auVar30[0xc] = -(UNK_001558fc == '\0');
                      auVar30[0xd] = -(UNK_001558fd == '\0');
                      auVar30[0xe] = -(UNK_001558fe == '\0');
                      auVar30[0xf] = -(UNK_001558ff == '\0');
                      auVar30 = auVar30 | auVar55;
                      auVar38._0_14_ = auVar30._0_14_;
                      auVar38[0xe] = auVar30[7];
                      auVar38[0xf] = auVar30[7];
                      auVar37._14_2_ = auVar38._14_2_;
                      auVar37._0_13_ = auVar30._0_13_;
                      auVar37[0xd] = auVar30[6];
                      auVar36._13_3_ = auVar37._13_3_;
                      auVar36._0_12_ = auVar30._0_12_;
                      auVar36[0xc] = auVar30[6];
                      auVar35._12_4_ = auVar36._12_4_;
                      auVar35._0_11_ = auVar30._0_11_;
                      auVar35[0xb] = auVar30[5];
                      auVar34._11_5_ = auVar35._11_5_;
                      auVar34._0_10_ = auVar30._0_10_;
                      auVar34[10] = auVar30[5];
                      auVar33._10_6_ = auVar34._10_6_;
                      auVar33._0_9_ = auVar30._0_9_;
                      auVar33[9] = auVar30[4];
                      auVar32._9_7_ = auVar33._9_7_;
                      auVar32._0_8_ = auVar30._0_8_;
                      auVar32[8] = auVar30[4];
                      auVar31._8_8_ = auVar32._8_8_;
                      auVar31[7] = auVar30[3];
                      auVar31[6] = auVar30[3];
                      auVar31[5] = auVar30[2];
                      auVar31[4] = auVar30[2];
                      auVar31[3] = auVar30[1];
                      auVar31[2] = auVar30[1];
                      auVar31[0] = auVar30[0];
                      auVar31[1] = auVar31[0];
                      auVar82 = auVar82 | auVar31 ^ auVar29;
                      plVar27 = plVar27 + 1;
                    } while (plVar18 != plVar27);
                    auVar82 = psllw(auVar82,7);
                    bVar28 = (((((((SUB161(auVar82 >> 7,0) & 1) != 0 ||
                                  (SUB161(auVar82 >> 0x17,0) & 1) != 0) ||
                                 (SUB161(auVar82 >> 0x27,0) & 1) != 0) ||
                                (SUB161(auVar82 >> 0x37,0) & 1) != 0) ||
                               (SUB161(auVar82 >> 0x47,0) & 1) != 0) ||
                              (SUB161(auVar82 >> 0x57,0) & 1) != 0) ||
                             (SUB161(auVar82 >> 0x67,0) & 1) != 0) ||
                             (SUB161(auVar82 >> 0x77,0) & 1) != 0;
                    if (plVar19 != plVar18) goto LAB_00675479;
                  }
                }
                else {
                  bVar28 = false;
                  plVar26 = plVar5;
LAB_00675479:
                  do {
                    lVar21 = *plVar26;
                    plVar26 = (long *)((long)plVar26 + 1);
                    bVar28 = (bool)(bVar28 | ((char)lVar21 != '\t' &&
                                             (byte)((char)lVar21 + 0x81U) < 0xa1));
                  } while (plVar26 != (long *)((long)plVar5 + (long)plVar19));
                }
                bVar9 = true;
                if (bVar28) break;
              }
              else {
                if (plVar19 != (long *)0x0) goto LAB_006751e6;
                param_3[2] = lVar21;
              }
              local_138 = (long *)0x0;
              local_118 = 0;
              local_108 = (long *)0x2c0000002c;
              uStack_100 = 1;
              local_f8 = 1;
              plStack_130 = plVar19;
              local_128 = plVar5;
              plStack_120 = plVar19;
              plStack_110 = plVar19;
              do {
                    /* try { // try from 00675515 to 00675542 has its CatchHandler @ 006767d5 */
                auVar82 = FUN_00670890(&local_138);
                if (auVar82._0_8_ == 0) {
                  plVar27 = (long *)&DAT_00000008;
                  plVar26 = (long *)0x0;
                  plVar18 = (long *)0x0;
                  goto LAB_006756de;
                }
                uVar12 = FUN_00670ba0(auVar82._0_8_,auVar82._8_8_);
                FUN_0066cbc0(&local_298,uVar12);
                lVar21 = local_278;
                plVar16 = plStack_280;
                plVar26 = local_288;
                plVar27 = plStack_290;
              } while ((int)local_298 == 1);
              plVar13 = (long *)(*(code *)PTR_malloc_00713ae0)(0x80);
              if (plVar13 == (long *)0x0) {
                    /* try { // try from 00676519 to 00676540 has its CatchHandler @ 00676597 */
                local_1e0 = (long *)lVar21;
                local_200 = plVar26;
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(8,0x80);
              }
              *plVar13 = (long)plVar27;
              plVar13[1] = (long)plVar26;
              plVar13[2] = (long)plVar16;
              plVar13[3] = lVar21;
              local_170 = (long *)&DAT_00000004;
              local_160 = (long *)0x1;
              local_258 = CONCAT62(uStack_f6,local_f8);
              uStack_260 = CONCAT71(uStack_ff,uStack_100);
              local_268 = local_108;
              local_278 = local_118;
              plStack_270 = plStack_110;
              local_288 = local_128;
              plStack_280 = plStack_120;
              local_298 = local_138;
              plStack_290 = plStack_130;
              plVar18 = (long *)0x1;
              unaff_R12 = plVar16;
              local_168 = plVar13;
              while( true ) {
                    /* try { // try from 006755fd to 0067562a has its CatchHandler @ 006767bb */
                auVar82 = FUN_00670890(&local_298);
                if (auVar82._0_8_ == 0) break;
                uVar12 = FUN_00670ba0(auVar82._0_8_,auVar82._8_8_);
                FUN_0066cbc0(&local_80,uVar12);
                plVar27 = local_60;
                lVar15 = local_68;
                lVar24 = local_70;
                lVar21 = local_78;
                if (local_80 != 1) {
                  if (plVar18 == local_170) {
                    /* try { // try from 00675668 to 00675687 has its CatchHandler @ 00676557 */
                    FUN_006710a0(&local_170,plVar18,1,8,0x20);
                    plVar13 = local_168;
                  }
                  plVar13[(long)plVar18 * 4] = lVar21;
                  plVar13[(long)plVar18 * 4 + 1] = lVar24;
                  plVar13[(long)plVar18 * 4 + 2] = lVar15;
                  plVar13[(long)plVar18 * 4 + 3] = (long)plVar27;
                  plVar18 = (long *)((long)plVar18 + 1);
                  unaff_R12 = plVar27;
                  local_160 = plVar18;
                }
              }
              plVar27 = local_168;
              plVar26 = local_170;
LAB_006756de:
              if (local_1a0 == (long *)0xffffffffffffffff) {
                local_1a0 = plVar26;
                plStack_198 = plVar27;
                local_190 = plVar18;
              }
              else {
                plStack_280 = plVar27 + (long)plVar18 * 4;
                    /* try { // try from 00675704 to 0067575f has its CatchHandler @ 006767da */
                local_298 = plVar27;
                plStack_290 = plVar27;
                local_288 = plVar26;
                FUN_00676b80(&local_1a0,&local_298);
              }
              goto LAB_00674e51;
            }
          }
        }
      }
    }
    break;
  case 0x45:
    if ((~param_6 & 1) == 0 && !bVar9) goto LAB_00675a2e;
    local_238 = plVar26;
    plStack_230 = local_2d0;
    local_228 = plVar27;
    if (*(char *)(local_250 + 0x6a) != '\x01') {
      if (*local_240 != '\x05') {
        sVar3 = *(short *)(local_250 + 0x68);
        if (*local_240 == '\a') {
          if (199 < (ushort)(sVar3 - 100U)) goto LAB_00675055;
        }
        else if (99 < (ushort)(sVar3 - 100U)) {
LAB_00675055:
          if (sVar3 != 0xcc) {
            if (sVar3 != 0x130) {
                    /* try { // try from 0067506b to 006750e9 has its CatchHandler @ 006767da */
              local_1e8 = FUN_00672ca0(plVar5,plVar19);
              local_1e8 = local_1e8 ^ 1;
              if (bVar9) {
                lVar21 = param_3[2];
                if ((ulong)(*param_3 - lVar21) < 2) {
                    /* try { // try from 006758a5 to 006758bf has its CatchHandler @ 006767da */
                  FUN_006710a0(param_3,lVar21,2,1,1);
                  lVar21 = param_3[2];
                }
                *(undefined2 *)(param_3[1] + lVar21) = 0x202c;
                lVar21 = lVar21 + 2;
                param_3[2] = lVar21;
                if ((long *)(*param_3 - lVar21) < plVar19) {
                  FUN_006710a0(param_3,lVar21,plVar19,1,1);
                  goto LAB_006757ec;
                }
LAB_00674b49:
                if (plVar19 != (long *)0x0) goto LAB_00674b4e;
              }
              else {
                if ((-0x7fffffffffffffff < (long)local_2b8) &&
                   (local_2b8 != (long *)0xffffffffffffffff)) {
                    /* try { // try from 00675230 to 00675239 has its CatchHandler @ 00676581 */
                  FUN_00670450(&local_2b8);
                }
                local_2b8 = (long *)0xffffffffffffffff;
                uStack_2a0 = uStack_2a0 & 0xffffff00;
                local_288 = _DAT_0015e0f0;
                plStack_280 = _UNK_0015e0f8;
                local_298 = _DAT_0015e0e0;
                plStack_290 = _UNK_0015e0e8;
                    /* try { // try from 00675262 to 00675276 has its CatchHandler @ 006765c1 */
                FUN_00676d20(&local_e8,param_3,&local_298);
                lVar21 = param_3[2];
                if ((ulong)(*param_3 - lVar21) < 2) {
                    /* try { // try from 006758c9 to 006758e3 has its CatchHandler @ 006765c1 */
                  FUN_006710a0(param_3,lVar21,2,1,1);
                  lVar21 = param_3[2];
                }
                *(undefined2 *)(param_3[1] + lVar21) = 0x203a;
                lVar21 = lVar21 + 2;
                param_3[2] = lVar21;
                if (local_298 != (long *)0x0) {
                    /* try { // try from 006752b6 to 006752e4 has its CatchHandler @ 006767da */
                  (*(code *)local_298[4])(plStack_280,plStack_290,local_288);
                  lVar21 = param_3[2];
                }
                if (plVar19 <= (long *)(*param_3 - lVar21)) goto LAB_00674b49;
                FUN_006710a0(param_3,lVar21,plVar19,1,1);
LAB_006757ec:
                lVar21 = param_3[2];
LAB_00674b4e:
                (*(code *)PTR_memcpy_00713ae8)(param_3[1] + lVar21,plVar5,plVar19);
              }
              param_3[2] = (long)(lVar21 + (long)plVar19);
              goto LAB_00674f74;
            }
          }
        }
      }
    }
  }
                    /* try { // try from 00674f7f to 00674f99 has its CatchHandler @ 0067681f */
  (**(code **)(local_1d0 + 0x20))(local_1d8,plVar5,plVar19);
  local_2d0 = plStack_230;
  local_1e0 = local_220;
  local_200 = local_210;
  local_140 = local_208;
  lVar21 = local_218;
  plVar27 = local_228;
  plVar26 = local_238;
  goto LAB_00674730;
}

