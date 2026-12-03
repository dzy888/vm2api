// FUN_006182e0

/* WARNING: Removing unreachable block (ram,0x006187fa) */

undefined1  [16] FUN_006182e0(undefined8 param_1,long *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  char *pcVar14;
  byte *pbVar15;
  undefined8 uVar16;
  long *plVar17;
  ulong uVar18;
  uint uVar19;
  undefined1 *puVar20;
  ulong unaff_R13;
  long *plVar21;
  bool bVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined8 local_210;
  undefined8 *local_208;
  long *local_200;
  long *local_1f8;
  long *local_1f0;
  long *plStack_1e8;
  undefined1 *local_1e0;
  undefined8 local_1d8;
  undefined2 local_1d0;
  long local_1c8;
  long *local_1c0;
  int local_1b4;
  long *local_1b0;
  long *local_1a8;
  long local_1a0;
  long *local_198;
  long local_190;
  long *local_188;
  long *local_180;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 *local_168;
  ulong local_160;
  ulong local_158;
  long *local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 *local_138;
  long *local_130;
  undefined1 *local_128;
  undefined8 local_120;
  undefined8 local_100;
  uint local_f8;
  long *local_d0;
  char local_c8;
  long local_80;
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (param_3 == 0) {
    uVar16 = 0;
    goto LAB_0061901a;
  }
  local_1b4 = param_3;
  FUN_006c1ed0(&local_208,param_1,param_2,&DAT_00158a74,4);
  plVar17 = local_200;
                    /* try { // try from 0061832a to 00618364 has its CatchHandler @ 0061917f */
  FUN_0069cdd0(&local_130,local_200,local_1f8);
  if ((int)local_130 == 2) {
    if ((1 < ((uint)local_128 & 3) - 2) && (((ulong)local_128 & 3) != 0)) {
      (**(code **)(local_128 + 0x17))(local_128 + -1);
    }
joined_r0x00618e7c:
    if (local_208 != (undefined8 *)0x0) {
      (*(code *)PTR_free_00713af8)(plVar17);
    }
    if (param_2 == (long *)0x0) {
      lVar10 = 1;
    }
    else {
      lVar10 = (*(code *)PTR_malloc_00713ae0)(param_2);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_2);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar10,param_1,param_2);
    }
    local_1a8 = param_2;
    local_1a0 = lVar10;
    local_198 = param_2;
  }
  else {
    if ((local_f8 & 0xf000) != 0x4000) goto joined_r0x00618e7c;
    if (local_208 != (undefined8 *)0x0) {
      (*(code *)PTR_free_00713af8)(plVar17);
    }
    FUN_006c1ed0(&local_1a8,param_1,param_2,&DAT_00158a74,4);
  }
                    /* try { // try from 00618427 to 0061846f has its CatchHandler @ 0061918f */
  plVar17 = local_198;
  lVar10 = local_1a0;
  FUN_006cfb30(&local_130,local_1a0,local_198);
  plVar4 = local_130;
  if ((char)local_128 == '\x02') {
    if (1 < ((uint)local_130 & 3) - 2) {
      if (((ulong)local_130 & 3) != 0) {
        (**(code **)((long)local_130 + 0x17))((long)local_130 + -1);
      }
    }
LAB_00618ef4:
    local_130 = (long *)&local_1b4;
    local_128 = &LAB_0065c1e0;
                    /* try { // try from 00618f10 to 00618f2b has its CatchHandler @ 0061918f */
    FUN_00651c70(&local_48,&DAT_00162179,&local_130);
                    /* try { // try from 00618f3c to 00618f51 has its CatchHandler @ 00619166 */
    FUN_006c1ed0(&local_130,lVar10,plVar17,local_40,local_38);
    if (local_48 != 0) {
      (*(code *)PTR_free_00713af8)(local_40);
    }
    puVar20 = local_128;
                    /* try { // try from 00618f76 to 00618f82 has its CatchHandler @ 0061914d */
    FUN_006d24e0(&local_208,local_128,local_120);
    if (local_130 != (long *)0x0) {
      (*(code *)PTR_free_00713af8)(puVar20);
    }
    plVar17 = local_200;
    puVar3 = local_208;
    if (local_208 == (undefined8 *)0xffffffffffffffff) {
      if ((1 < ((uint)local_200 & 3) - 2) && (((ulong)local_200 & 3) != 0)) {
                    /* try { // try from 00618ff8 to 00618ffb has its CatchHandler @ 0061918f */
        (**(code **)((long)local_200 + 0x17))((undefined1 *)((long)local_200 + -1));
      }
      uVar16 = 0;
      goto LAB_00618ffe;
    }
                    /* try { // try from 00618fac to 00618fbf has its CatchHandler @ 00619140 */
    auVar23 = FUN_00617090(local_200,local_1f8,&DAT_00177667,6);
    unaff_R13 = auVar23._8_8_;
    uVar16 = auVar23._0_8_;
    if (puVar3 != (undefined8 *)0x0) {
      (*(code *)PTR_free_00713af8)(plVar17);
    }
    if (local_1a8 == (long *)0x0) goto LAB_0061901a;
  }
  else {
    local_130 = (long *)0x0;
    local_100 = 0;
    local_d0 = plVar4;
    local_c8 = (char)local_128;
    local_158 = 0;
    uVar18 = 0;
    do {
      while( true ) {
                    /* try { // try from 006184de to 0061856b has its CatchHandler @ 00619194 */
        FUN_006cf0a0(&local_208,&local_d0);
        plVar4 = local_1f8;
        plVar17 = local_200;
        if ((int)local_208 != 1) {
          local_190 = 0;
          if (local_c8 != '\x02') {
            LOCK();
            *local_d0 = *local_d0 + -1;
            UNLOCK();
            if (*local_d0 == 0) {
                    /* try { // try from 00618eb3 to 00618eb7 has its CatchHandler @ 00619121 */
              FUN_006cd300(local_d0);
            }
          }
          local_c8 = '\x02';
          goto LAB_00618ec0;
        }
        if (local_200 != (long *)0x0) {
          local_138 = local_1e0;
          local_148 = local_1f0;
          uStack_140 = plStack_1e8;
        }
        plVar7 = local_148;
        local_188 = local_200;
        local_180 = local_1f8;
        local_168 = local_138;
        local_178 = (undefined4)local_148;
        uStack_174 = local_148._4_4_;
        uStack_170 = (undefined4)uStack_140;
        uStack_16c = uStack_140._4_4_;
        if (local_200 != (long *)0x0) break;
        if ((1 < ((uint)local_1f8 & 3) - 2) && (((ulong)local_1f8 & 3) != 0)) {
          (**(code **)((long)local_1f8 + 0x17))((undefined1 *)((long)local_1f8 + -1));
        }
joined_r0x00618c7b:
        if (local_c8 == '\x02') goto LAB_00618ec0;
      }
      local_210 = 0;
      puVar20 = (undefined1 *)((long)local_148 + -1);
      local_160 = uVar18;
      if (puVar20 != (undefined1 *)0x0) {
        plVar11 = (long *)(*(code *)PTR_malloc_00713ae0)(puVar20);
        if (plVar11 == (long *)0x0) {
                    /* try { // try from 0061903f to 00619050 has its CatchHandler @ 00619139 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,puVar20);
        }
        (*(code *)PTR_memcpy_00713ae8)(plVar11,plVar4,puVar20);
        FUN_0065a6a0(&local_208,plVar11,puVar20);
        if ((int)local_208 != 1) {
          local_1c0 = plVar11;
          goto LAB_0061862a;
        }
        goto LAB_006185e2;
      }
      local_1c0 = (long *)0x1;
      FUN_0065a6a0(&local_208,1,0);
      if ((char)local_208 != '\0') {
LAB_00618c4c:
        LOCK();
        *plVar17 = *plVar17 + -1;
        UNLOCK();
        if (*plVar17 == 0) {
                    /* try { // try from 00618c52 to 00618c59 has its CatchHandler @ 00619131 */
          FUN_006cd300(plVar17);
        }
        *(undefined1 *)plVar4 = 0;
        uVar18 = local_160;
        if (plVar7 != (long *)0x0) {
          (*(code *)PTR_free_00713af8)(plVar4);
          uVar18 = local_160;
        }
        goto joined_r0x00618c7b;
      }
LAB_0061862a:
      plVar5 = local_1f8;
      plVar21 = local_200;
      if ((long)local_1f8 < 0) {
LAB_0061906a:
                    /* try { // try from 0061906a to 0061907b has its CatchHandler @ 00619199 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(local_210,local_150);
      }
      if (local_1f8 == (long *)0x0) {
        plVar11 = (long *)0x1;
      }
      else {
        plVar11 = (long *)(*(code *)PTR_malloc_00713ae0)();
        if (plVar11 == (long *)0x0) {
          local_210 = 1;
          local_150 = plVar5;
          goto LAB_0061906a;
        }
        (*(code *)PTR_memcpy_00713ae8)(plVar11,plVar21,plVar5);
      }
      local_150 = plVar11;
      if (puVar20 != (undefined1 *)0x0) {
        (*(code *)PTR_free_00713af8)(local_1c0);
      }
      plVar21 = local_198;
      lVar10 = local_1a0;
      if (plVar5 == (long *)0x0) goto LAB_00618c4c;
      if (plVar5 == (long *)0x1) {
        cVar1 = (char)*plVar11;
        if ((cVar1 == '+') || (cVar1 == '-')) goto LAB_006185e2;
      }
      else {
        cVar1 = (char)*plVar11;
      }
      uVar18 = (long)plVar5 - (ulong)(cVar1 == '+');
      pbVar15 = (byte *)((ulong)(cVar1 == '+') + (long)plVar11);
      if (8 < uVar18) {
        uVar12 = 0;
        while( true ) {
          bVar22 = uVar18 == 0;
          uVar18 = uVar18 - 1;
          if (bVar22) goto LAB_00618842;
          uVar9 = (uint)(uVar12 * 10);
          if ((int)(uVar12 * 10 >> 0x20) != 0) break;
          uVar19 = *pbVar15 - 0x30;
          uVar12 = (ulong)(uVar9 + uVar19);
          if ((9 < uVar19) || (pbVar15 = pbVar15 + 1, CARRY4(uVar9,uVar19))) break;
        }
        goto LAB_00618c43;
      }
      if (uVar18 != 0) {
        uVar9 = *pbVar15 - 0x30;
        uVar12 = (ulong)uVar9;
        if (uVar9 < 10) {
          if (uVar18 != 1) {
            if (9 < pbVar15[1] - 0x30) goto LAB_006185e2;
            uVar9 = (pbVar15[1] - 0x30) + uVar9 * 10;
            uVar12 = (ulong)uVar9;
            if (uVar18 != 2) {
              if (9 < pbVar15[2] - 0x30) goto LAB_006185e2;
              uVar9 = (pbVar15[2] - 0x30) + uVar9 * 10;
              uVar12 = (ulong)uVar9;
              if (uVar18 != 3) {
                if (9 < pbVar15[3] - 0x30) goto LAB_006185e2;
                uVar9 = (pbVar15[3] - 0x30) + uVar9 * 10;
                uVar12 = (ulong)uVar9;
                if (uVar18 != 4) {
                  if (9 < pbVar15[4] - 0x30) goto LAB_006185e2;
                  uVar9 = (pbVar15[4] - 0x30) + uVar9 * 10;
                  uVar12 = (ulong)uVar9;
                  if (uVar18 != 5) {
                    if (9 < pbVar15[5] - 0x30) goto LAB_006185e2;
                    uVar9 = (pbVar15[5] - 0x30) + uVar9 * 10;
                    uVar12 = (ulong)uVar9;
                    if (uVar18 != 6) {
                      if (9 < pbVar15[6] - 0x30) goto LAB_006185e2;
                      uVar9 = (pbVar15[6] - 0x30) + uVar9 * 10;
                      uVar12 = (ulong)uVar9;
                      if (uVar18 != 7) {
                        if (9 < pbVar15[7] - 0x30) goto LAB_006185e2;
                        uVar12 = (ulong)((pbVar15[7] - 0x30) + uVar9 * 10);
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_00618842;
        }
LAB_006185e2:
        (*(code *)PTR_free_00713af8)(plVar11);
        goto LAB_00618c4c;
      }
      uVar12 = 0;
LAB_00618842:
      local_148 = (long *)CONCAT44(local_148._4_4_,(int)uVar12);
      if (uVar12 == 0) {
LAB_00618c43:
        if (plVar5 == (long *)0x0) goto LAB_00618c4c;
        goto LAB_006185e2;
      }
      local_208 = &local_148;
      local_200 = (long *)&LAB_0065c1e0;
                    /* try { // try from 00618886 to 0061889e has its CatchHandler @ 006190da */
      FUN_00651c70(&local_78,&DAT_001686a4,&local_208);
      uVar16 = local_70;
                    /* try { // try from 006188af to 006188c9 has its CatchHandler @ 006190ef */
      local_80 = lVar10;
      FUN_006c1ed0(&local_208,lVar10,plVar21,local_70,local_68);
      local_1c0 = plVar21;
      if (local_78 != 0) {
        (*(code *)PTR_free_00713af8)(uVar16);
      }
      plVar21 = local_200;
                    /* try { // try from 006188ed to 006188fc has its CatchHandler @ 006190df */
      FUN_006d2cd0(&local_190,local_200,local_1f8);
      if (local_208 != (undefined8 *)0x0) {
        (*(code *)PTR_free_00713af8)(plVar21);
      }
      plVar21 = local_188;
      if (local_190 == -1) {
        if ((1 < ((uint)local_188 & 3) - 2) && (((ulong)local_188 & 3) != 0)) {
                    /* try { // try from 006189a0 to 006189a3 has its CatchHandler @ 006190da */
          (**(code **)((long)local_188 + 0x17))((undefined1 *)((long)local_188 + -1));
        }
        goto LAB_00618c43;
      }
      plVar8 = local_180;
      do {
        plVar13 = plVar8;
        lVar10 = local_190;
        if (plVar13 == (long *)0x0) goto LAB_00618c1e;
        plVar8 = (long *)((long)plVar13 + -1);
      } while (((undefined1 *)((long)local_188 + -1))[(long)plVar13] != ')');
      if (local_180 < plVar13) {
LAB_00618c1e:
        if (lVar10 != 0) {
          (*(code *)PTR_free_00713af8)(plVar21);
        }
        goto LAB_00618c43;
      }
      local_1c8 = local_190;
      FUN_0065a6a0(&local_208,(undefined1 *)((long)plVar13 + (long)local_188),
                   (long)local_180 - (long)plVar13);
      plVar6 = local_1c0;
      plVar13 = local_1f8;
      plVar8 = local_200;
      if ((int)local_208 == 1) {
LAB_00618c19:
        lVar10 = local_1c8;
        goto LAB_00618c1e;
      }
      local_1b0 = plVar21;
      local_1e0 = (undefined1 *)((long)local_200 + (long)local_1f8);
      local_208 = (undefined8 *)0x0;
      local_200 = local_1f8;
      local_1f8 = plVar8;
      local_1f0 = plVar13;
      plStack_1e8 = plVar8;
      local_1d8 = 0;
      local_1d0 = 1;
      pcVar14 = (char *)FUN_0032b0a0(&local_208);
      if (pcVar14 == (char *)0x0) {
LAB_00618c0a:
        plVar21 = local_1b0;
        goto LAB_00618c19;
      }
      cVar1 = *pcVar14;
      lVar10 = FUN_0032b0a0(&local_208);
      if (lVar10 == 0) goto LAB_00618c0a;
      auVar23 = FUN_0032b0a0(&local_208);
      lVar10 = auVar23._8_8_;
      pcVar14 = auVar23._0_8_;
      if ((pcVar14 == (char *)0x0) || (lVar10 == 0)) goto LAB_00618c0a;
      if (lVar10 == 1) {
        cVar2 = *pcVar14;
        if ((cVar2 == '+') || (cVar2 == '-')) goto LAB_00618c0a;
      }
      else {
        cVar2 = *pcVar14;
      }
      uVar18 = lVar10 - (ulong)(cVar2 == '+');
      pbVar15 = (byte *)(pcVar14 + (cVar2 == '+'));
      if (8 < uVar18) {
        uVar12 = 0;
        while( true ) {
          bVar22 = uVar18 == 0;
          uVar18 = uVar18 - 1;
          if (bVar22) goto LAB_00618bf1;
          uVar9 = (uint)(uVar12 * 10);
          if ((int)(uVar12 * 10 >> 0x20) != 0) break;
          uVar19 = *pbVar15 - 0x30;
          uVar12 = (ulong)(uVar9 + uVar19);
          if ((9 < uVar19) || (pbVar15 = pbVar15 + 1, CARRY4(uVar9,uVar19))) break;
        }
        goto LAB_00618c0a;
      }
      if (uVar18 == 0) {
        uVar12 = 0;
      }
      else {
        uVar9 = *pbVar15 - 0x30;
        uVar12 = (ulong)uVar9;
        if (9 < uVar9) goto LAB_00618c0a;
        if (uVar18 != 1) {
          if (9 < pbVar15[1] - 0x30) goto LAB_00618c0a;
          uVar9 = (pbVar15[1] - 0x30) + uVar9 * 10;
          uVar12 = (ulong)uVar9;
          if (uVar18 != 2) {
            if (9 < pbVar15[2] - 0x30) goto LAB_00618c0a;
            uVar9 = (pbVar15[2] - 0x30) + uVar9 * 10;
            uVar12 = (ulong)uVar9;
            if (uVar18 != 3) {
              if (9 < pbVar15[3] - 0x30) goto LAB_00618c0a;
              uVar9 = (pbVar15[3] - 0x30) + uVar9 * 10;
              uVar12 = (ulong)uVar9;
              if (uVar18 != 4) {
                if (9 < pbVar15[4] - 0x30) goto LAB_00618c0a;
                uVar9 = (pbVar15[4] - 0x30) + uVar9 * 10;
                uVar12 = (ulong)uVar9;
                if (uVar18 != 5) {
                  if (9 < pbVar15[5] - 0x30) goto LAB_00618c0a;
                  uVar9 = (pbVar15[5] - 0x30) + uVar9 * 10;
                  uVar12 = (ulong)uVar9;
                  if (uVar18 != 6) {
                    if (9 < pbVar15[6] - 0x30) goto LAB_00618c0a;
                    uVar9 = (pbVar15[6] - 0x30) + uVar9 * 10;
                    uVar12 = (ulong)uVar9;
                    if (uVar18 != 7) {
                      if (9 < pbVar15[7] - 0x30) goto LAB_00618c0a;
                      uVar12 = (ulong)((pbVar15[7] - 0x30) + uVar9 * 10);
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_00618bf1:
      lVar10 = local_1c8;
      plVar21 = local_1b0;
      if ((cVar1 == 'Z') || (local_1b4 != (int)uVar12)) goto LAB_00618c1e;
      local_208 = &local_148;
      local_200 = (long *)&LAB_0065c1e0;
                    /* try { // try from 00618cf7 to 00618d0f has its CatchHandler @ 00619095 */
      FUN_00651c70(&local_60,&DAT_00162179,&local_208);
      uVar16 = local_58;
                    /* try { // try from 00618d20 to 00618d37 has its CatchHandler @ 006190b4 */
      FUN_006c1ed0(&local_208,local_80,plVar6,local_58,local_50);
      if (local_60 != 0) {
        (*(code *)PTR_free_00713af8)(uVar16);
      }
      plVar21 = local_200;
                    /* try { // try from 00618d56 to 00618d65 has its CatchHandler @ 006190a7 */
      FUN_006d24e0(&local_190,local_200,local_1f8);
      if (local_208 != (undefined8 *)0x0) {
        (*(code *)PTR_free_00713af8)(plVar21);
      }
      plVar21 = local_188;
      lVar10 = local_190;
      if (local_190 == -1) {
        if ((1 < ((uint)local_188 & 3) - 2) && (((ulong)local_188 & 3) != 0)) {
                    /* try { // try from 00618dff to 00618e03 has its CatchHandler @ 00619095 */
          (**(code **)((long)local_188 + 0x17))((undefined1 *)((long)local_188 + -1));
        }
      }
      else {
                    /* try { // try from 00618d95 to 00618da8 has its CatchHandler @ 0061909a */
        auVar23 = FUN_00617090(local_188,local_180,&DAT_00177667,6);
        if (auVar23._0_8_ == 1) {
          bVar22 = CARRY8(local_158,auVar23._8_8_);
          local_158 = local_158 + auVar23._8_8_;
          if (bVar22) {
            local_158 = 0xffffffffffffffff;
          }
          local_160 = CONCAT71((int7)(local_158 >> 8),1);
        }
        if (lVar10 != 0) {
          (*(code *)PTR_free_00713af8)(plVar21);
        }
      }
      if (local_1c8 != 0) {
        (*(code *)PTR_free_00713af8)(local_1b0);
      }
      if (plVar5 != (long *)0x0) {
        (*(code *)PTR_free_00713af8)(plVar11);
      }
      LOCK();
      *plVar17 = *plVar17 + -1;
      UNLOCK();
      if (*plVar17 == 0) {
                    /* try { // try from 00618e30 to 00618e37 has its CatchHandler @ 0061907e */
        FUN_006cd300(plVar17);
      }
      *(undefined1 *)plVar4 = 0;
      if (plVar7 != (long *)0x0) {
        (*(code *)PTR_free_00713af8)(plVar4);
      }
      uVar18 = local_160;
    } while (local_c8 != '\x02');
LAB_00618ec0:
                    /* try { // try from 00618ec0 to 00618ecc has its CatchHandler @ 0061913e */
    FUN_00254240(&local_130);
    uVar16 = 1;
    unaff_R13 = local_158;
    if ((uVar18 & 1) == 0) {
      plVar17 = local_198;
      lVar10 = local_1a0;
      goto LAB_00618ef4;
    }
LAB_00618ffe:
    auVar23._8_8_ = unaff_R13;
    auVar23._0_8_ = uVar16;
    if (local_1a8 == (long *)0x0) goto LAB_0061901a;
    lVar10 = local_1a0;
  }
  unaff_R13 = auVar23._8_8_;
  uVar16 = auVar23._0_8_;
  (*(code *)PTR_free_00713af8)(lVar10);
LAB_0061901a:
  auVar24._8_8_ = unaff_R13;
  auVar24._0_8_ = uVar16;
  return auVar24;
}

