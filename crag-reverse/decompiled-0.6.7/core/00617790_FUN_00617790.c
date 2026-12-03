// FUN_00617790

void FUN_00617790(undefined8 param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined **ppuVar7;
  long *plVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  long *local_248;
  long *local_238;
  long local_230;
  undefined8 local_228;
  undefined8 local_220;
  long *local_218;
  long *local_210;
  long *local_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  long *local_1f0;
  long *local_1e8;
  long *plStack_1e0;
  long *local_1d8;
  long *local_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  long *local_1b8;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  long *local_198 [5];
  undefined8 local_170 [6];
  undefined8 local_140;
  long *local_110;
  byte local_108;
  ulong local_100;
  long *local_f8;
  undefined1 local_f0 [12];
  uint local_e0;
  undefined4 uStack_dc;
  byte local_d8;
  undefined7 uStack_d7;
  long *local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  long *local_b8;
  uint local_a8;
  long *local_68;
  ulong local_60;
  
  lVar11 = 0;
  local_f0 = FUN_006bd480(0);
  uStack_1a0 = (long *)0x2;
  local_198[0] = (long *)0x16aa70;
  local_198[1] = (long *)0x5;
  local_198[2] = (long *)&DAT_00170d95;
  local_198[3] = (long *)0x11;
  do {
    FUN_006c1ed0(&local_230,param_1,param_2,local_198[lVar11 * 2],local_198[lVar11 * 2 + 1]);
    uVar13 = local_228;
                    /* try { // try from 00617855 to 00617899 has its CatchHandler @ 0061822b */
    FUN_006cfb30(&local_e0,local_228,local_220);
    plVar12 = (long *)(lVar11 + 1);
    local_110 = (long *)CONCAT44(uStack_dc,local_e0);
    if (local_d8 == 2) {
      if ((1 < (local_e0 & 3) - 2) && ((local_e0 & 3) != 0)) {
        (**(code **)((long)local_110 + 0x17))((long)local_110 + -1);
      }
      if (local_230 != 0) {
        (*(code *)PTR_free_00713af8)(uVar13);
      }
      if (plVar12 == (long *)0x2) break;
      FUN_006c1ed0(&local_230,param_1,param_2,&DAT_00170d95,0x11);
      uVar13 = local_228;
                    /* try { // try from 006178e0 to 006178ef has its CatchHandler @ 006181fa */
      FUN_006cfb30(&local_e0,local_228,local_220);
      local_110 = (long *)CONCAT44(uStack_dc,local_e0);
      plVar12 = (long *)0x2;
      if (local_d8 == 2) {
        if ((1 < (local_e0 & 3) - 2) && ((local_e0 & 3) != 0)) {
                    /* try { // try from 00617cc0 to 00617cc2 has its CatchHandler @ 006181b4 */
          (**(code **)((long)local_110 + 0x17))((long)local_110 + -1);
        }
        if (local_230 != 0) {
          (*(code *)PTR_free_00713af8)(uVar13);
        }
        break;
      }
    }
    local_170[0] = 0;
    local_140 = 0;
    local_1a8 = plVar12;
    local_108 = local_d8;
    do {
                    /* try { // try from 0061797e to 00617a34 has its CatchHandler @ 00618230 */
      FUN_006cf0a0(&local_e0,&local_110);
      plVar3 = local_d0;
      if (local_e0 != 1) {
        local_218 = (long *)0x0;
        if (local_108 != 2) {
          LOCK();
          *local_110 = *local_110 + -1;
          UNLOCK();
          if (*local_110 == 0) {
                    /* try { // try from 00617c59 to 00617c5d has its CatchHandler @ 006181ce */
            FUN_006cd300(local_110);
          }
        }
        local_108 = 2;
        local_1c8 = uStack_200;
        uStack_1c0 = (undefined4)uStack_1f8;
        uStack_1bc = uStack_1f8._4_4_;
        local_1b8 = local_1f0;
        break;
      }
      plVar2 = (long *)CONCAT71(uStack_d7,local_d8);
      if (plVar2 != (long *)0x0) {
        local_1d8 = local_b8;
        local_1e8 = (long *)CONCAT44(uStack_c4,local_c8);
        plStack_1e0 = (long *)CONCAT44(uStack_bc,uStack_c0);
      }
      local_208 = local_d0;
      local_1f0 = local_1d8;
      uStack_200 = local_1e8;
      uStack_1f8 = plStack_1e0;
      plVar4 = uStack_1f8;
      uStack_1f8._0_4_ = SUB84(plStack_1e0,0);
      uStack_1f8._4_4_ = (undefined4)((ulong)plStack_1e0 >> 0x20);
      local_1c8 = local_1e8;
      uStack_1c0 = (undefined4)uStack_1f8;
      uStack_1bc = uStack_1f8._4_4_;
      local_1b8 = local_1d8;
      if (plVar2 == (long *)0x0) {
        local_210 = plVar2;
        uStack_1f8 = plVar4;
        if ((1 < ((uint)local_d0 & 3) - 2) && (((ulong)local_d0 & 3) != 0)) {
          (**(code **)((long)local_d0 + 0x17))((undefined1 *)((long)local_d0 + -1));
        }
      }
      else {
        uStack_1f8 = local_1d8;
        local_208 = local_1e8;
        uStack_200 = plStack_1e0;
        local_210 = local_d0;
                    /* try { // try from 00617a6e to 00617a7d has its CatchHandler @ 006181f5 */
        local_218 = plVar2;
        FUN_006c1ed0(&local_1e8,plVar2[3],plVar2[4],local_d0,(undefined1 *)((long)local_1e8 + -1));
        plVar5 = local_1d8;
        plVar4 = plStack_1e0;
                    /* try { // try from 00617a8e to 00617acd has its CatchHandler @ 00618204 */
        FUN_006c1660(&local_e0,plStack_1e0,local_1d8);
        if (local_e0 == 2) {
          ppuVar7 = (undefined **)CONCAT71(uStack_d7,local_d8);
LAB_00617ab5:
          if ((1 < ((uint)ppuVar7 & 3) - 2) && (((ulong)ppuVar7 & 3) != 0)) {
            (**(code **)((long)ppuVar7 + 0x17))((long)ppuVar7 - 1);
          }
LAB_00617ae6:
          if (local_1e8 != (long *)0x0) {
            (*(code *)PTR_free_00713af8)(plVar4);
          }
          LOCK();
          *plVar2 = *plVar2 + -1;
          UNLOCK();
          if (*plVar2 == 0) {
                    /* try { // try from 00617b07 to 00617b0e has its CatchHandler @ 006181db */
            FUN_006cd300(plVar2);
          }
          *(undefined1 *)plVar3 = 0;
        }
        else {
          uVar10 = local_a8 & 0xf000;
          if (uVar10 == 0xa000) goto LAB_00617ae6;
          if (999999999 < local_60) {
            ppuVar7 = &PTR_DAT_00710d78;
            goto LAB_00617ab5;
          }
          local_1c8 = local_68;
          uStack_1c0 = (undefined4)local_60;
                    /* try { // try from 00617b4b to 00617b67 has its CatchHandler @ 00618204 */
          FUN_006bd370(&local_e0,local_f0,&local_1c8);
          if ((CONCAT71(uStack_d7,local_d8) < 0xe10) || ((char)local_e0 != '\0')) goto LAB_00617ae6;
          if (uVar10 == 0x4000) {
                    /* try { // try from 00617b90 to 00617bf0 has its CatchHandler @ 006181a0 */
            uVar9 = FUN_006ce970(plVar4,plVar5);
            if (((uVar9 != 0) && (uVar10 = (uint)uVar9 & 3, 1 < uVar10 - 2)) && (uVar10 == 1)) {
LAB_00617bea:
              (**(code **)(uVar9 + 0x17))(uVar9 - 1);
            }
          }
          else {
            uVar9 = FUN_006ce760(plVar4,plVar5);
            if (((uVar9 != 0) && (1 < ((uint)uVar9 & 3) - 2)) && ((uVar9 & 3) != 0))
            goto LAB_00617bea;
          }
          if (local_1e8 != (long *)0x0) {
            (*(code *)PTR_free_00713af8)(plVar4);
          }
          LOCK();
          *plVar2 = *plVar2 + -1;
          UNLOCK();
          if (*plVar2 == 0) {
                    /* try { // try from 00617c0e to 00617c15 has its CatchHandler @ 0061819e */
            FUN_006cd300(plVar2);
          }
          *(undefined1 *)plVar3 = 0;
        }
        if (local_208 != (long *)0x0) {
          (*(code *)PTR_free_00713af8)(plVar3);
        }
      }
    } while (local_108 != 2);
                    /* try { // try from 00617c81 to 00617c8d has its CatchHandler @ 00618229 */
    FUN_00254240(local_170);
    if (local_230 != 0) {
      (*(code *)PTR_free_00713af8)(local_228);
    }
    lVar11 = 1;
  } while (plVar12 != (long *)0x2);
  FUN_006cfb30(&local_e0,param_1,param_2);
  local_110 = (long *)CONCAT44(uStack_dc,local_e0);
  if (local_d8 == 2) {
    if ((1 < (local_e0 & 3) - 2) && ((local_e0 & 3) != 0)) {
      (**(code **)((long)local_110 + 0x17))((long)local_110 + -1);
    }
  }
  else {
    local_170[0] = 0;
    local_140 = 0;
    local_108 = local_d8;
    do {
                    /* try { // try from 00617d6e to 00617dd9 has its CatchHandler @ 006181fc */
      FUN_006cf0a0(&local_e0,&local_110);
      plVar12 = local_d0;
      if (local_e0 != 1) {
        local_218 = (long *)0x0;
        if (local_108 != 2) {
          LOCK();
          *local_110 = *local_110 + -1;
          UNLOCK();
          if (*local_110 == 0) {
                    /* try { // try from 0061812d to 00618131 has its CatchHandler @ 006181a4 */
            FUN_006cd300(local_110);
          }
        }
        local_108 = 2;
        break;
      }
      plVar3 = (long *)CONCAT71(uStack_d7,local_d8);
      local_210 = plVar3;
      if (plVar3 == (long *)0x0) {
        local_208 = local_d0;
        local_1f0 = local_198[0];
        uStack_200 = local_1a8;
        uStack_1f8 = uStack_1a0;
        if ((1 < ((uint)local_d0 & 3) - 2) && (((ulong)local_d0 & 3) != 0)) {
          (**(code **)((long)local_d0 + 0x17))((undefined1 *)((long)local_d0 + -1));
        }
      }
      else {
        local_198[0] = local_b8;
        local_1a8 = (long *)CONCAT44(uStack_c4,local_c8);
        uStack_1a0 = (long *)CONCAT44(uStack_bc,uStack_c0);
        local_208 = local_d0;
        local_1f0 = local_b8;
        uStack_200 = (long *)CONCAT44(uStack_c4,local_c8);
        plVar5 = uStack_200;
        uStack_1f8 = (long *)CONCAT44(uStack_bc,uStack_c0);
        puVar1 = (undefined1 *)((long)uStack_200 + -1);
                    /* try { // try from 00617e26 to 00617e37 has its CatchHandler @ 006181be */
        FUN_006c1ed0(&local_218,plVar3[3],plVar3[4],local_d0);
        plVar4 = local_208;
        plVar2 = local_210;
                    /* try { // try from 00617e42 to 00617e84 has its CatchHandler @ 006181c6 */
        FUN_006c1660(&local_e0,local_210,local_208);
        if (local_e0 == 2) {
          lVar11 = CONCAT71(uStack_d7,local_d8);
          if ((1 < ((uint)lVar11 & 3) - 2) && ((local_d8 & 3) != 0)) {
            (**(code **)(lVar11 + 0x17))(lVar11 + -1);
          }
LAB_00617fea:
          if (local_218 != (long *)0x0) {
            (*(code *)PTR_free_00713af8)(plVar2);
          }
          LOCK();
          *plVar3 = *plVar3 + -1;
          UNLOCK();
          if (*plVar3 == 0) {
                    /* try { // try from 00618004 to 0061800b has its CatchHandler @ 006181b6 */
            FUN_006cd300(plVar3);
          }
        }
        else {
          if ((local_a8 & 0xf000) != 0x8000) goto LAB_00617fea;
          local_f8 = local_68;
          local_100 = local_60;
          if (puVar1 == (undefined1 *)0x0) {
            local_238 = (long *)0x1;
            FUN_0065a6a0(&local_e0,1);
            if ((char)local_e0 == '\0') goto LAB_00617f4a;
            goto LAB_00617fea;
          }
          plVar8 = (long *)(*(code *)PTR_malloc_00713ae0)(puVar1);
          if (plVar8 == (long *)0x0) {
                    /* try { // try from 0061816c to 0061817a has its CatchHandler @ 006181a2 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,puVar1);
          }
          (*(code *)PTR_memcpy_00713ae8)(plVar8,plVar12,puVar1);
          FUN_0065a6a0(&local_e0,plVar8,puVar1);
          if ((char)local_e0 != '\0') {
            goto LAB_00617fe4;
          }
          local_238 = plVar8;
LAB_00617f4a:
          plVar6 = local_d0;
          if ((long)local_d0 < 0) {
            uVar13 = 0;
LAB_0061815b:
                    /* try { // try from 0061815b to 00618169 has its CatchHandler @ 0061825b */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(uVar13,local_248);
          }
          if (local_d0 == (long *)0x0) {
            plVar8 = (long *)0x1;
          }
          else {
            uVar13 = CONCAT71(uStack_d7,local_d8);
            plVar8 = (long *)FUN_0064f820(local_d0,1);
            if (plVar8 == (long *)0x0) {
              uVar13 = 1;
              local_248 = plVar6;
              goto LAB_0061815b;
            }
            (*(code *)PTR_memcpy_00713ae8)(plVar8,uVar13,plVar6);
          }
          if (puVar1 != (undefined1 *)0x0) {
            (*(code *)PTR_free_00713af8)(local_238);
          }
          local_248 = plVar8;
          if (plVar6 < &DAT_00000004) {
            if (plVar6 == (long *)0x0) goto LAB_00617fea;
LAB_00617fe4:
            (*(code *)PTR_free_00713af8)(plVar8);
            goto LAB_00617fea;
          }
          if (*(int *)((undefined1 *)((long)plVar8 + -4) + (long)plVar6) != 0x706d742e)
          goto LAB_00617fe4;
          if (local_100 < 1000000000) {
            local_1a8 = local_f8;
            uStack_1a0 = (long *)CONCAT44(uStack_1a0._4_4_,(int)local_100);
                    /* try { // try from 00618070 to 006180cd has its CatchHandler @ 00618191 */
            FUN_006bd370(&local_e0,local_f0,&local_1a8);
            if ((0xe0f < CONCAT71(uStack_d7,local_d8)) && ((char)local_e0 == '\0')) {
              uVar9 = FUN_006ce760(plVar2,plVar4);
              if ((uVar9 != 0) && ((1 < ((uint)uVar9 & 3) - 2 && ((uVar9 & 3) != 0)))) {
                (**(code **)(uVar9 + 0x17))(uVar9 - 1);
              }
            }
          }
          (*(code *)PTR_free_00713af8)(plVar8);
          if (local_218 != (long *)0x0) {
            (*(code *)PTR_free_00713af8)(plVar2);
          }
          LOCK();
          *plVar3 = *plVar3 + -1;
          UNLOCK();
          if (*plVar3 == 0) {
                    /* try { // try from 006180f7 to 006180fe has its CatchHandler @ 00618189 */
            FUN_006cd300(plVar3);
          }
        }
        *(undefined1 *)plVar12 = 0;
        if (plVar5 != (long *)0x0) {
          (*(code *)PTR_free_00713af8)(plVar12);
        }
      }
    } while (local_108 != 2);
    FUN_00254240(local_170);
  }
  return;
}

