// FUN_00307b10

void FUN_00307b10(undefined8 *param_1,undefined8 *******param_2)

{
  undefined8 *******pppppppuVar1;
  undefined8 *******pppppppuVar2;
  byte bVar3;
  undefined8 ******ppppppuVar4;
  undefined8 uVar5;
  undefined8 ******ppppppuVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 *******pppppppuVar12;
  undefined8 *******pppppppuVar13;
  long in_FS_OFFSET;
  undefined1 auVar14 [16];
  undefined1 local_161;
  undefined8 *******local_160;
  undefined8 local_158;
  long *plStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  long *local_128;
  undefined8 *******local_120;
  long *local_118;
  undefined8 local_110;
  long *local_108;
  long *local_100;
  undefined8 *******local_f8;
  undefined8 *local_f0;
  long *local_e8;
  ulong local_e0;
  undefined8 *******local_d8;
  long *plStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 local_b8 [16];
  long *local_a8;
  undefined8 local_a0;
  long local_98;
  long *local_90;
  undefined8 local_88;
  undefined8 *******local_80;
  undefined1 local_78;
  undefined8 local_70;
  undefined8 *******local_68;
  undefined1 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48 [16];
  
  ppppppuVar4 = param_2[5];
  local_f0 = param_1;
  if (ppppppuVar4 < param_2[4]) {
    do {
      bVar3 = *(byte *)((long)param_2[3] + (long)ppppppuVar4);
      if ((0x20 < (ulong)bVar3) || ((0x100002600U >> ((ulong)bVar3 & 0x3f) & 1) == 0)) {
        if (bVar3 != 0x7b) {
          plVar7 = (long *)FUN_004e30e0(param_2,&local_161,&DAT_00705618);
          goto LAB_003085aa;
        }
        pppppppuVar1 = param_2 + 7;
        *(char *)pppppppuVar1 = *(char *)pppppppuVar1 + -1;
        if (*(char *)pppppppuVar1 == '\0') {
          local_d8 = (undefined8 *******)0x18;
          goto LAB_00307b6c;
        }
        param_2[5] = (undefined8 ******)((long)ppppppuVar4 + 1);
        local_78 = 1;
        local_80 = param_2;
        if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
          local_b8 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
        }
        else {
          local_b8 = FUN_006d1ac0();
          *(long *)(in_FS_OFFSET + -0x10) = local_b8._8_8_;
          *(undefined1 *)(in_FS_OFFSET + -8) = 1;
        }
        *(long *)(in_FS_OFFSET + -0x18) = local_b8._0_8_ + 1;
        local_d8 = (undefined8 *******)&DAT_00152dd0;
        plStack_d0 = (long *)0x0;
        uStack_c8 = 0;
        uStack_c0 = 0;
        local_f8 = param_2;
        goto LAB_00307c24;
      }
      ppppppuVar4 = (undefined8 ******)((long)ppppppuVar4 + 1);
      param_2[5] = ppppppuVar4;
    } while (param_2[4] != ppppppuVar4);
  }
  local_d8 = (undefined8 *******)0x5;
LAB_00307b6c:
  uVar5 = FUN_004e2700(param_2,&local_d8);
  goto LAB_003085b2;
LAB_00307c24:
                    /* try { // try from 00307c24 to 00307c2e has its CatchHandler @ 003086fd */
  FUN_00325a40(&local_98,&local_80);
  pppppppuVar1 = local_80;
  local_e8 = local_90;
  if (local_98 != -2) {
    if (local_98 == -1) {
      local_58 = uStack_c8;
      uStack_50 = uStack_c0;
      local_158 = local_d8;
      plStack_150 = plStack_d0;
      param_2 = local_f8;
      local_48 = local_b8;
      goto LAB_00308481;
    }
    ppppppuVar4 = local_80[4];
    ppppppuVar6 = local_80[5];
    if (ppppppuVar4 <= ppppppuVar6) {
LAB_0030833d:
      local_158 = (undefined8 *******)0x3;
                    /* try { // try from 00308346 to 0030836d has its CatchHandler @ 003086bd */
      plVar7 = (long *)FUN_004e2700(local_80,&local_158);
LAB_00308457:
      if (local_98 != 0) {
        (*(code *)PTR_free_00713af8)(local_e8);
      }
      goto LAB_0030846d;
    }
    local_70 = local_88;
    while( true ) {
      uVar10 = (ulong)*(byte *)((long)local_80[3] + (long)ppppppuVar6);
      if (0x3a < uVar10) goto LAB_003085c7;
      if ((0x100002600U >> (uVar10 & 0x3f) & 1) == 0) break;
      ppppppuVar6 = (undefined8 ******)((long)ppppppuVar6 + 1);
      local_80[5] = ppppppuVar6;
      if (ppppppuVar4 == ppppppuVar6) goto LAB_0030833d;
    }
    if (uVar10 != 0x3a) {
LAB_003085c7:
      local_158 = (undefined8 *******)&DAT_00000006;
                    /* try { // try from 003085d0 to 003085dc has its CatchHandler @ 003086bd */
      plVar7 = (long *)FUN_004e2700(local_80,&local_158);
      goto LAB_00308457;
    }
    ppppppuVar6 = (undefined8 ******)((long)ppppppuVar6 + 1);
    local_80[5] = ppppppuVar6;
    if (ppppppuVar4 <= ppppppuVar6) {
LAB_00308358:
      local_158 = (undefined8 *******)&DAT_00000005;
      plVar7 = (long *)FUN_004e2700(local_80,&local_158);
      goto LAB_00308457;
    }
    while( true ) {
      bVar3 = *(byte *)((long)local_80[3] + (long)ppppppuVar6);
      if ((0x20 < (ulong)bVar3) || ((0x100002600U >> ((ulong)bVar3 & 0x3f) & 1) == 0)) break;
      ppppppuVar6 = (undefined8 ******)((long)ppppppuVar6 + 1);
      local_80[5] = ppppppuVar6;
      if (ppppppuVar4 == ppppppuVar6) goto LAB_00308358;
    }
    if (bVar3 == 0x5b) {
      pppppppuVar12 = local_80 + 7;
      *(char *)pppppppuVar12 = *(char *)pppppppuVar12 + -1;
      if (*(char *)pppppppuVar12 == '\0') {
        local_158 = (undefined8 *******)&DAT_00000018;
                    /* try { // try from 0030864d to 00308674 has its CatchHandler @ 003086bd */
        plVar7 = (long *)FUN_004e2700(local_80,&local_158);
        goto LAB_00308457;
      }
      local_80[5] = (undefined8 ******)((long)ppppppuVar6 + 1);
      local_120 = local_80;
      local_118 = (long *)CONCAT71(local_118._1_7_,1);
                    /* try { // try from 00307f9d to 00307fd6 has its CatchHandler @ 003086f8 */
      FUN_002cd610(&local_158,&local_120);
      if ((char)local_158 == '\x01') {
        plVar7 = plStack_150;
LAB_00308085:
        pppppppuVar12 = (undefined8 *******)0xffffffffffffffff;
      }
      else {
        if (local_158._1_1_ != '\x01') {
                    /* try { // try from 0030806d to 00308081 has its CatchHandler @ 003086f8 */
          plVar7 = (long *)FUN_0064ece0(0,&PTR_s_struct_StickyConvBinding_with_2_e_007051f8,
                                        &DAT_00704090);
          goto LAB_00308085;
        }
        FUN_003232a0(&local_158,local_120);
        plVar7 = plStack_150;
        pppppppuVar12 = local_158;
        if (local_158 == (undefined8 *******)0xffffffffffffffff) goto LAB_00308085;
        uVar5 = CONCAT44(uStack_144,local_148);
                    /* try { // try from 00307ff0 to 00307ffe has its CatchHandler @ 003086b0 */
        FUN_002cd610(&local_158,&local_120);
        if ((char)local_158 == '\x01') {
          local_128 = plStack_150;
LAB_00308246:
          if (pppppppuVar12 != (undefined8 *******)0x0) {
            (*(code *)PTR_free_00713af8)(plVar7);
          }
          pppppppuVar12 = (undefined8 *******)0xffffffffffffffff;
          plVar7 = local_128;
        }
        else {
          if (local_158._1_1_ != '\x01') {
            local_128 = (long *)FUN_0064ece0(1,&PTR_s_struct_StickyConvBinding_with_2_e_007051f8,
                                             &DAT_00704090);
            goto LAB_00308246;
          }
                    /* try { // try from 0030820e to 00308245 has its CatchHandler @ 003086b0 */
          auVar14 = FUN_002f2db0(local_120);
          local_128 = auVar14._8_8_;
          if ((auVar14._0_8_ & 1) != 0) goto LAB_00308246;
          local_a0 = uVar5;
        }
      }
      *(char *)(pppppppuVar1 + 7) = *(char *)(pppppppuVar1 + 7) + '\x01';
                    /* try { // try from 00308091 to 00308098 has its CatchHandler @ 003086bf */
      plVar9 = (long *)FUN_004e38d0(pppppppuVar1);
      if (pppppppuVar12 != (undefined8 *******)0xffffffffffffffff) goto LAB_0030816a;
      if (plVar9 == (long *)0x0) {
LAB_0030841e:
        plVar9 = plVar7;
        goto LAB_0030844c;
      }
      lVar8 = *plVar9;
      if (lVar8 == 1) {
        uVar10 = plVar9[1];
        plVar11 = plVar9;
        if ((1 < ((uint)uVar10 & 3) - 2) && ((uVar10 & 3) != 0)) {
                    /* try { // try from 003083f3 to 003083f5 has its CatchHandler @ 0030867c */
          (**(code **)(uVar10 + 0x17))(uVar10 - 1);
        }
      }
      else {
LAB_00308406:
        plVar11 = plVar9;
        if ((lVar8 == 0) && (plVar9[2] != 0)) {
          (*(code *)PTR_free_00713af8)(plVar9[1]);
        }
      }
LAB_00308446:
      (*(code *)PTR_free_00713af8)(plVar11);
      plVar9 = plVar7;
LAB_0030844c:
                    /* try { // try from 0030844c to 00308456 has its CatchHandler @ 003086bd */
      plVar7 = (long *)FUN_0021b8c0(plVar9,pppppppuVar1);
      goto LAB_00308457;
    }
    if (bVar3 != 0x7b) {
                    /* try { // try from 0030860c to 0030861f has its CatchHandler @ 003086bd */
      plVar9 = (long *)FUN_004e30e0(local_80,&local_161,&DAT_00705ab8);
      goto LAB_0030844c;
    }
    pppppppuVar12 = local_80 + 7;
    *(char *)pppppppuVar12 = *(char *)pppppppuVar12 + -1;
    if (*(char *)pppppppuVar12 == '\0') {
      local_158 = (undefined8 *******)&DAT_00000018;
      plVar7 = (long *)FUN_004e2700(local_80,&local_158);
      goto LAB_00308457;
    }
    local_80[5] = (undefined8 ******)((long)ppppppuVar6 + 1);
    local_68 = local_80;
    local_60 = 1;
    local_e0 = 0;
    local_160 = (undefined8 *******)0xffffffffffffffff;
    local_100 = &local_98;
LAB_00307d60:
    do {
                    /* try { // try from 00307d60 to 00307e26 has its CatchHandler @ 00308702 */
      FUN_002cd880(&local_158,&local_68);
      pppppppuVar12 = local_68;
      pppppppuVar2 = local_160;
      if ((char)local_158 == '\x01') {
        plVar7 = plStack_150;
        break;
      }
      if (local_158._1_1_ != '\x01') {
        if (local_160 == (undefined8 *******)0xffffffffffffffff) {
          local_120 = (undefined8 *******)0x16a597;
          local_118 = (long *)&DAT_0000000a;
          local_158 = &local_120;
          plStack_150 = (long *)&LAB_0062ad60;
                    /* try { // try from 003080dd to 003080ed has its CatchHandler @ 003086a9 */
          plVar7 = (long *)FUN_00683ec0(&DAT_00161957,&local_158);
          goto LAB_003080ee;
        }
        if ((local_e0 & 1) != 0) {
          plVar7 = local_100;
          pppppppuVar12 = local_160;
          goto LAB_00308150;
        }
        local_120 = (undefined8 *******)0x16a5c6;
        local_118 = (long *)&DAT_0000000c;
        local_158 = &local_120;
        plStack_150 = (long *)&LAB_0062ad60;
                    /* try { // try from 00308125 to 00308135 has its CatchHandler @ 0030869f */
        plVar7 = (long *)FUN_00683ec0(&DAT_00161957,&local_158);
        pppppppuVar12 = (undefined8 *******)0xffffffffffffffff;
        if (pppppppuVar2 != (undefined8 *******)0x0) goto LAB_00308037;
        goto LAB_00308150;
      }
      pppppppuVar2 = local_68 + 3;
      local_68[5] = (undefined8 ******)((long)local_68[5] + 1);
      local_68[2] = (undefined8 ******)0x0;
      FUN_00687f00(&local_158,pppppppuVar2,local_68);
      pppppppuVar13 = local_160;
      plVar7 = plStack_150;
      if (local_158 == (undefined8 *******)0x2) break;
      if (CONCAT44(uStack_144,local_148) == 0xc) {
        if (!((int)plStack_150[1] != 0x736d5f64 || *plStack_150 != 0x6573755f7473616c)) {
          if (local_e0 != 0) {
            local_120 = (undefined8 *******)0x16a5c6;
            local_118 = (long *)&DAT_0000000c;
            local_158 = &local_120;
            plStack_150 = (long *)&LAB_0062ad60;
            plVar7 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_158);
LAB_00308313:
            goto LAB_00308023;
          }
          ppppppuVar4 = pppppppuVar12[5];
          if (ppppppuVar4 < pppppppuVar12[4]) {
            ppppppuVar6 = *pppppppuVar2;
            do {
              uVar10 = (ulong)*(byte *)((long)ppppppuVar6 + (long)ppppppuVar4);
              if (0x3a < uVar10) {
LAB_00307ed3:
                local_158 = (undefined8 *******)&DAT_00000006;
                local_128 = (long *)FUN_004e2700(pppppppuVar12,&local_158);
                goto LAB_00307e98;
              }
              if ((0x100002600U >> (uVar10 & 0x3f) & 1) == 0) {
                if (uVar10 != 0x3a) goto LAB_00307ed3;
                pppppppuVar12[5] = (undefined8 ******)((long)ppppppuVar4 + 1);
                auVar14 = FUN_002f2db0(pppppppuVar12);
                goto LAB_00307eb9;
              }
              ppppppuVar4 = (undefined8 ******)((long)ppppppuVar4 + 1);
              pppppppuVar12[5] = ppppppuVar4;
            } while (pppppppuVar12[4] != ppppppuVar4);
          }
          local_158 = (undefined8 *******)0x3;
                    /* try { // try from 00307e81 to 00307eed has its CatchHandler @ 0030869d */
          local_128 = (long *)FUN_004e2700(pppppppuVar12,&local_158);
LAB_00307e98:
          auVar14._8_8_ = local_128;
          auVar14._0_8_ = 1;
LAB_00307eb9:
          local_128 = auVar14._8_8_;
          if ((auVar14._0_8_ & 1) != 0) {
            plVar7 = local_128;
            goto LAB_00308023;
          }
          local_e0 = 1;
          goto LAB_00307d60;
        }
      }
      else if ((CONCAT44(uStack_144,local_148) == 10) &&
              (!((short)plStack_150[1] != 0x6469 || *plStack_150 != 0x5f746e756f636361))) {
        if (local_160 != (undefined8 *******)0xffffffffffffffff) {
          local_120 = (undefined8 *******)0x16a597;
          local_118 = (long *)&DAT_0000000a;
          local_158 = &local_120;
          plStack_150 = (long *)&LAB_0062ad60;
          plVar7 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_158);
          goto LAB_00308313;
        }
        ppppppuVar4 = pppppppuVar12[5];
        if (ppppppuVar4 < pppppppuVar12[4]) {
          ppppppuVar6 = *pppppppuVar2;
          while( true ) {
            uVar10 = (ulong)*(byte *)((long)ppppppuVar6 + (long)ppppppuVar4);
            if (0x3a < uVar10) goto LAB_0030831b;
            if ((0x100002600U >> (uVar10 & 0x3f) & 1) == 0) break;
            ppppppuVar4 = (undefined8 ******)((long)ppppppuVar4 + 1);
            pppppppuVar12[5] = ppppppuVar4;
            if (pppppppuVar12[4] == ppppppuVar4) goto LAB_00308265;
          }
          if (uVar10 != 0x3a) {
LAB_0030831b:
            local_158 = (undefined8 *******)&DAT_00000006;
            plVar7 = (long *)FUN_004e2700(pppppppuVar12,&local_158);
            goto LAB_003080ee;
          }
          pppppppuVar12[5] = (undefined8 ******)((long)ppppppuVar4 + 1);
                    /* try { // try from 00307f49 to 00307f55 has its CatchHandler @ 0030869b */
          FUN_003232a0(&local_120,pppppppuVar12);
          plVar7 = local_118;
          if (local_120 != (undefined8 *******)0xffffffffffffffff) {
            local_a0 = local_110;
            local_160 = local_120;
            local_100 = local_118;
            goto LAB_00307d60;
          }
        }
        else {
LAB_00308265:
          local_158 = (undefined8 *******)0x3;
                    /* try { // try from 00308275 to 00308337 has its CatchHandler @ 003086a9 */
          plVar7 = (long *)FUN_004e2700(pppppppuVar12,&local_158);
LAB_003080ee:
        }
        pppppppuVar12 = (undefined8 *******)0xffffffffffffffff;
        goto LAB_00308150;
      }
      plVar7 = (long *)FUN_00329580(pppppppuVar12);
    } while (plVar7 == (long *)0x0);
    pppppppuVar13 = local_160;
LAB_00308023:
    pppppppuVar12 = (undefined8 *******)0xffffffffffffffff;
    if ((undefined1 *)0x1 < (undefined1 *)((long)pppppppuVar13 + 1)) {
LAB_00308037:
      (*(code *)PTR_free_00713af8)(local_100);
      pppppppuVar12 = (undefined8 *******)0xffffffffffffffff;
    }
LAB_00308150:
    *(char *)(pppppppuVar1 + 7) = *(char *)(pppppppuVar1 + 7) + '\x01';
                    /* try { // try from 00308155 to 0030815c has its CatchHandler @ 003086cf */
    plVar9 = (long *)FUN_004e3830(pppppppuVar1);
    if (pppppppuVar12 == (undefined8 *******)0xffffffffffffffff) {
      if (plVar9 == (long *)0x0) goto LAB_0030841e;
      lVar8 = *plVar9;
      if (lVar8 != 1) goto LAB_00308406;
      uVar10 = plVar9[1];
      plVar11 = plVar9;
      if ((1 < ((uint)uVar10 & 3) - 2) && ((uVar10 & 3) != 0)) {
                    /* try { // try from 0030843d to 0030843f has its CatchHandler @ 0030867a */
        (**(code **)(uVar10 + 0x17))(uVar10 - 1);
      }
      goto LAB_00308446;
    }
LAB_0030816a:
    if (plVar9 != (long *)0x0) {
      plVar11 = plVar7;
      plVar7 = plVar9;
      if (pppppppuVar12 != (undefined8 *******)0x0) goto LAB_00308446;
      goto LAB_0030844c;
    }
    local_110 = local_a0;
    local_108 = local_128;
    local_90 = local_e8;
    local_88 = local_70;
                    /* try { // try from 003081bc to 003081dd has its CatchHandler @ 003086fd */
    local_120 = pppppppuVar12;
    local_118 = plVar7;
    FUN_004ca080(&local_158,&local_d8,&local_98,&local_120);
    if (0 < (long)local_158) {
      (*(code *)PTR_free_00713af8)(plStack_150);
    }
    goto LAB_00307c24;
  }
  plVar7 = local_90;
LAB_0030846d:
  param_2 = local_f8;
  FUN_0024ce90(&local_d8);
  local_158 = (undefined8 *******)0x0;
  plStack_150 = plVar7;
LAB_00308481:
  *(char *)(param_2 + 7) = *(char *)(param_2 + 7) + '\x01';
  local_148 = (undefined4)local_58;
  uStack_144 = local_58._4_4_;
  uStack_140 = (undefined4)uStack_50;
  uStack_13c = uStack_50._4_4_;
  local_138 = local_48._0_4_;
  uStack_134 = local_48._4_4_;
  uStack_130 = local_48._8_4_;
  uStack_12c = local_48._12_4_;
                    /* try { // try from 003084a9 to 003084b0 has its CatchHandler @ 003086e4 */
  plVar9 = (long *)FUN_004e3830(param_2);
  plVar7 = plStack_150;
  local_b8._4_4_ = uStack_134;
  local_b8._0_4_ = local_138;
  local_b8._12_4_ = uStack_12c;
  local_b8._8_4_ = uStack_130;
  uStack_c8 = CONCAT44(uStack_144,local_148);
  uStack_c0 = CONCAT44(uStack_13c,uStack_140);
  local_d8 = local_158;
  plStack_d0 = plStack_150;
  local_a8 = plVar9;
  if (local_158 == (undefined8 *******)0x0) {
    if (plVar9 != (long *)0x0) {
      if (*plVar9 == 1) {
        uVar10 = plVar9[1];
        if ((1 < ((uint)uVar10 & 3) - 2) && ((uVar10 & 3) != 0)) {
                    /* try { // try from 00308596 to 00308598 has its CatchHandler @ 00308687 */
          (**(code **)(uVar10 + 0x17))(uVar10 - 1);
        }
      }
      else if ((*plVar9 == 0) && (plVar9[2] != 0)) {
        (*(code *)PTR_free_00713af8)(plVar9[1]);
      }
      (*(code *)PTR_free_00713af8)(plVar9);
      param_2 = local_f8;
    }
  }
  else {
    if (plVar9 == (long *)0x0) {
      local_f0[4] = local_b8._0_8_;
      local_f0[5] = local_b8._8_8_;
      local_f0[2] = uStack_c8;
      local_f0[3] = uStack_c0;
      *local_f0 = local_158;
      local_f0[1] = plStack_150;
      return;
    }
    FUN_0024ce90(&local_d8);
    plVar7 = plVar9;
  }
LAB_003085aa:
  uVar5 = FUN_0021b8c0(plVar7,param_2);
LAB_003085b2:
  local_f0[1] = uVar5;
  *local_f0 = 0;
  return;
}

